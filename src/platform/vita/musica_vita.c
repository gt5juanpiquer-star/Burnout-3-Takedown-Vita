/* musica_vita.c — prueba de extremo a extremo del audio: reproduce una onda WMA de un banco
 * .xwb por el mismo camino que usará el juego (stream DirectSound → mezclador → sceAudioOut).
 * Banco de pruebas, no es código 1:1 del juego. */
#include "musica_vita.h"

#include <stdlib.h>
#include <string.h>

#include "xapi.h"
#include "xdsound.h"
#include "xwma.h"

#define NPAQ 4
#define PAQ_FRAMES 4096

static struct {
    unsigned char *file;
    XWma *wma;
    IDirectSoundStream *str;
    HANDLE hilo, ev[NPAQ];
    int16_t pcm[NPAQ][PAQ_FRAMES * 2];
    XMEDIAPACKET pk[NPAQ];
    DWORD status[NPAQ], done[NPAQ];
    volatile int parar, paquetes;
    int canales;
} m;

static int llenar(int i)
{
    int k = xwma_read(m.wma, m.pcm[i], PAQ_FRAMES);
    if (k <= 0) return 0;
    memset(&m.pk[i], 0, sizeof(m.pk[i]));
    m.pk[i].pvBuffer = m.pcm[i];
    m.pk[i].dwMaxSize = (DWORD)(k * m.canales * 2);
    m.pk[i].pdwStatus = &m.status[i];
    m.pk[i].pdwCompletedSize = &m.done[i];
    m.pk[i].hCompletionEvent = m.ev[i];
    return IDirectSoundStream_Process(m.str, &m.pk[i], NULL) == DS_OK;
}

static DWORD alimentador(void *arg)
{
    int i, vivos = 0;
    (void)arg;
    for (i = 0; i < NPAQ; i++) vivos += llenar(i);
    while (!m.parar && vivos) {
        for (i = 0; i < NPAQ && !m.parar; i++) {
            if (m.status[i] != XMEDIAPACKET_STATUS_PENDING) continue;
            if (WaitForSingleObject(m.ev[i], 100) != WAIT_OBJECT_0) continue;
            m.paquetes++;
            vivos--;
            vivos += llenar(i);
        }
    }
    return 0;
}

int musica_vita_start(const char *banco, int onda, void (*log_fn)(const char *fmt, ...))
{
    size_t len;
    XwbBank b;
    XwbWave w;
    WAVEFORMATEX f;
    DSSTREAMDESC sd;
    int rate, i;
    memset(&m, 0, sizeof(m));
    m.file = xwma_load_file(banco, &len);
    if (!m.file) { log_fn("Musica: no esta %s", banco); return 0; }
    if (!xwb_open(&b, m.file, len) || !xwb_wave(&b, (uint32_t)onda, &w) || w.tag != 2 ||
        !(m.wma = xwma_open(m.file + w.offset, w.length))) {
        log_fn("Musica: onda %d de %s no valida", onda, banco);
        free(m.file);
        return 0;
    }
    xwma_info(m.wma, &rate, &m.canales);
    memset(&f, 0, sizeof(f));
    f.wFormatTag = WAVE_FORMAT_PCM;
    f.nChannels = (uint16_t)m.canales;
    f.nSamplesPerSec = (uint32_t)rate;
    f.wBitsPerSample = 16;
    f.nBlockAlign = (uint16_t)(2 * m.canales);
    f.nAvgBytesPerSec = f.nSamplesPerSec * f.nBlockAlign;
    memset(&sd, 0, sizeof(sd));
    sd.dwMaxAttachedPackets = NPAQ;
    sd.lpwfxFormat = &f;
    if (DirectSoundCreateStream(&sd, &m.str) != DS_OK) { log_fn("Musica: no se pudo crear el stream"); return 0; }
    for (i = 0; i < NPAQ; i++) m.ev[i] = CreateEventA(0, 0, 0, 0);
    m.hilo = CreateThread(0, 0, alimentador, 0, 0, 0);
    log_fn("Musica: %s onda %d (WMA %d Hz, %d canales) sonando", b.name, onda, rate, m.canales);
    return 1;
}

void musica_vita_stop(void (*log_fn)(const char *fmt, ...))
{
    int i;
    if (!m.str) return;
    m.parar = 1;
    WaitForSingleObject(m.hilo, INFINITE);
    CloseHandle(m.hilo);
    IDirectSoundStream_Flush(m.str);
    IDirectSoundStream_Release(m.str);
    for (i = 0; i < NPAQ; i++) CloseHandle(m.ev[i]);
    xwma_close(m.wma);
    free(m.file);
    log_fn("Musica: %d paquetes de %d fotogramas reproducidos", m.paquetes, PAQ_FRAMES);
    m.str = NULL;
}
