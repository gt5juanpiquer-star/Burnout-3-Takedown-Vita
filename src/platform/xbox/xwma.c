/* xwma.c — ver xwma.h. En la Vita debe compilarse con -fno-short-enums (cabeceras de FFmpeg). */
#include "xwma.h"

#include <stdlib.h>
#include <string.h>

#include <libavcodec/avcodec.h>
#include <libavformat/avformat.h>
#include <libavutil/log.h>
#include <libavutil/mem.h>

struct XWma {
    const uint8_t *src;
    size_t len, pos;
    AVIOContext *io;
    AVFormatContext *fmt;
    AVCodecContext *dec;
    AVPacket *pkt;
    AVFrame *frm;
    int stream, rate, channels;
    int fpos;                        /* fotogramas ya entregados del AVFrame actual */
    int eof;
    uint8_t *prog; size_t avail, leido;   /* modo progresivo: ASF que llega por trozos (leido = mayor posición pedida por FFmpeg) */
};

static int mem_read(void *op, uint8_t *buf, int n)
{
    XWma *w = op;
    size_t lim = w->prog ? w->avail : w->len, left = lim > w->pos ? lim - w->pos : 0;
    if (!left) return w->prog && w->avail < w->len ? AVERROR(EAGAIN) : AVERROR_EOF;
    if ((size_t)n > left) n = (int)left;
    memcpy(buf, w->src + w->pos, (size_t)n);
    w->pos += (size_t)n;
    if (w->pos > w->leido) w->leido = w->pos;
    return n;
}

static int64_t mem_seek(void *op, int64_t off, int whence)
{
    XWma *w = op;
    int64_t p;
    if (whence == AVSEEK_SIZE) return (int64_t)w->len;
    whence &= ~AVSEEK_FORCE;
    p = whence == SEEK_SET ? off : whence == SEEK_CUR ? (int64_t)w->pos + off : (int64_t)w->len + off;
    if (p < 0 || p > (int64_t)w->len) return -1;
    w->pos = (size_t)p;
    return p;
}

void xwma_close(XWma *w)
{
    if (!w) return;
    av_frame_free(&w->frm);
    av_packet_free(&w->pkt);
    avcodec_free_context(&w->dec);
    avformat_close_input(&w->fmt);
    if (w->io) { av_freep(&w->io->buffer); avio_context_free(&w->io); }
    free(w);
}

static XWma *abrir(const void *asf, size_t len, int progresivo, size_t avail);
XWma *xwma_open(const void *asf, size_t len) { return abrir(asf, len, 0, len); }

/* Modo progresivo: el ASF (len bytes en total) llega por trozos a xwma_prog_buf(); xwma_prog_avail() dice cuántos hay. */
XWma *xwma_open_prog(void *buf, size_t len, size_t avail)
{
    return abrir(buf, len, 1, avail);
}
void xwma_prog_avail(XWma *w, size_t n) { w->avail = n; }
size_t xwma_prog_leido(const XWma *w) { return w->leido; }

int xwma_error;
static XWma *abrir(const void *asf, size_t len, int progresivo, size_t avail)
{
    XWma *w = calloc(1, sizeof(*w));
    const AVCodec *codec;
    unsigned char *iobuf;
    if (!w) return NULL;
    av_log_set_level(AV_LOG_ERROR);
    w->src = asf;
    w->len = len;
    if (progresivo) { w->prog = (uint8_t *)asf; w->avail = avail; }
    iobuf = av_malloc(4096);
    w->io = iobuf ? avio_alloc_context(iobuf, 4096, 0, w, mem_read, NULL, progresivo ? NULL : mem_seek) : NULL;
    w->fmt = avformat_alloc_context();
    if (!w->io || !w->fmt) goto fail;
    w->fmt->pb = w->io;
    if ((xwma_error = avformat_open_input(&w->fmt, NULL, av_find_input_format("asf"), NULL)) < 0) { w->fmt = NULL; xwma_error -= 1000000; goto fail; }
    if ((xwma_error = avformat_find_stream_info(w->fmt, NULL)) < 0) { xwma_error -= 2000000; goto fail; }
    w->stream = av_find_best_stream(w->fmt, AVMEDIA_TYPE_AUDIO, -1, -1, &codec, 0);
    if (w->stream < 0 || !codec) { xwma_error = -3000000; goto fail; }
    w->dec = avcodec_alloc_context3(codec);
    if (!w->dec || avcodec_parameters_to_context(w->dec, w->fmt->streams[w->stream]->codecpar) < 0) goto fail;
    if (avcodec_open2(w->dec, codec, NULL) < 0) goto fail;
    w->pkt = av_packet_alloc();
    w->frm = av_frame_alloc();
    if (!w->pkt || !w->frm) goto fail;
    w->rate = w->dec->sample_rate;
    w->channels = w->dec->ch_layout.nb_channels;
    if (w->channels < 1 || w->channels > 2) goto fail;
    return w;
fail:
    xwma_close(w);
    return NULL;
}

void xwma_info(const XWma *w, int *rate, int *channels)
{
    if (rate) *rate = w->rate;
    if (channels) *channels = w->channels;
}

static int16_t to_s16(float x)
{
    int v = (int)(x * 32768.0f + (x >= 0 ? 0.5f : -0.5f));
    return (int16_t)(v > 32767 ? 32767 : v < -32768 ? -32768 : v);
}

/* Trae el siguiente AVFrame decodificado. 1 = hay frame, 0 = fin, <0 = error */
static int next_frame(XWma *w)
{
    int r;
    for (;;) {
        r = avcodec_receive_frame(w->dec, w->frm);
        if (r == 0) { w->fpos = 0; return 1; }
        if (r == AVERROR_EOF) return 0;
        if (r != AVERROR(EAGAIN)) return r;
        if (w->eof) return 0;
        r = av_read_frame(w->fmt, w->pkt);
        if (r < 0) { w->eof = 1; avcodec_send_packet(w->dec, NULL); continue; }
        if (w->pkt->stream_index == w->stream) avcodec_send_packet(w->dec, w->pkt);
        av_packet_unref(w->pkt);
    }
}

int xwma_read(XWma *w, int16_t *out, int frames)
{
    int done = 0, r, c, n, i;
    while (done < frames) {
        if (!w->frm->data[0] || w->fpos >= w->frm->nb_samples) {
            av_frame_unref(w->frm);
            r = next_frame(w);
            if (r <= 0) return done ? done : r;
        }
        n = w->frm->nb_samples - w->fpos;
        if (n > frames - done) n = frames - done;
        for (c = 0; c < w->channels; c++) {
            if (w->frm->format == AV_SAMPLE_FMT_FLTP) {
                const float *s = (const float *)w->frm->extended_data[c] + w->fpos;
                for (i = 0; i < n; i++) out[(done + i) * w->channels + c] = to_s16(s[i]);
            } else if (w->frm->format == AV_SAMPLE_FMT_FLT) {
                const float *s = (const float *)w->frm->data[0] + (size_t)w->fpos * w->channels + c;
                for (i = 0; i < n; i++) out[(done + i) * w->channels + c] = to_s16(s[i * w->channels]);
            } else {
                return -1;                                  /* wmav2 siempre da float */
            }
        }
        w->fpos += n;
        done += n;
    }
    return done;
}

int xwma_rewind(XWma *w)
{
    av_frame_unref(w->frm);
    w->eof = 0;
    avcodec_flush_buffers(w->dec);
    return av_seek_frame(w->fmt, w->stream, 0, AVSEEK_FLAG_BACKWARD | AVSEEK_FLAG_BYTE) < 0 ? -1 : 0;
}

/* ---------------------------------------------------------------- bancos XACT */

static uint32_t rd32(const uint8_t *p) { return p[0] | (p[1] << 8) | (p[2] << 16) | ((uint32_t)p[3] << 24); }

int xwb_open(XwbBank *b, const void *file, size_t len)
{
    const uint8_t *d = file;
    uint32_t bankOff, entOff, dataOff;
    memset(b, 0, sizeof(*b));
    if (len < 0x28 || memcmp(d, "WBND", 4) != 0 || rd32(d + 4) != 3) return 0;
    bankOff = rd32(d + 8);
    entOff = rd32(d + 16);
    dataOff = rd32(d + 32);
    if (bankOff + 0x18 > len || entOff > len || dataOff > len) return 0;
    b->count = rd32(d + bankOff + 4);
    memcpy(b->name, d + bankOff + 8, 16);
    if (entOff + (size_t)b->count * 24 > len) return 0;
    b->entries = d + entOff;
    b->dataOffset = dataOff;
    return 1;
}

int xwb_wave(const XwbBank *b, uint32_t i, XwbWave *w)
{
    const uint8_t *e;
    uint32_t f;
    if (i >= b->count) return 0;
    e = b->entries + i * 24;
    f = rd32(e + 4);
    w->tag = f & 3;
    w->channels = (f >> 2) & 7;
    w->rate = (f >> 5) & 0x3FFFFFF;
    w->offset = b->dataOffset + rd32(e + 8);
    w->length = rd32(e + 12);
    return 1;
}
