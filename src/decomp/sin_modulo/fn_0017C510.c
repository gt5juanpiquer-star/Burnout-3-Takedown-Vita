// @difftest args=s0:ptr,s1:f32 ret=void campos=a0+0x0:ptr,a0+0x8:idx2 globales=D_004D5730:ptr,D_0073A54C:idx2,D_0064B73C:ptr,D_0064B76C:ptr,D_0073A558:ptr,D_0073A55C:ptr virtuales=t0 cases=6000 min=300 mascara=fn_00040CF0.0:0,fn_00013D60.0:0,fn_00013D60.1:0,fn_001B2330.0:0,fn_001B2330.1:0 calls=fn_00040CF0:s0:pop|fn_00013D60:eax,s0,s1:ptr|fn_001B2330:eax,ecx|fn_0017B170:ecx:ptr|fn_0017A870:esi,fs0:pop|fn_000173D0:eax:u8|fn_00011510:s0,s1|fn_0017C490:esi|fn_0010E070:s0,s1,s2,esi,edi:pop|fn_00141B80:eax|fn_0017E090:eax,ecx,s0:pop|fn_00141B20:esi|fn_00141B50:esi|fn_00141A90:eax|fn_00141AF0:eax|fn_0017C4D0:esi finitos=1
/* 0x0017C510 — para cada jugador i (0..D_0073A54C-1) procesa un objeto 'a' (+0 → posición, +4 tiempo f,
 * +8 activado, +9, +0xA jugador): si aún no está activado y el coche del jugador (matriz +0x204, traslación
 * +0x30) está a menos de D_003B1A74 de la posición, se invierte la matriz, se transforma el punto,
 * se prueba una esfera (radio según el tipo +0x10 del objeto) contra la caja del jugador (+0x1D0) con
 * fn_001B2330; si entra se marca activado (+8, +9, +0xA = i), se toma un hueco del anillo
 * (fn_0017B170, se rellena con 0, 0x1D, 0, 0.0) y se guarda f en +4; según el tipo (+0x10, 0..8) se
 * dispara una frase de prioridad 0xC8..0xD0 con sonido y mensajes (fn_00141xxx), etc. Si ya estaba activado
 * y es el jugador +0xA con tipo 0, marca +0x4AC4 según f - tiempo < D_003A7D24.
 * Convención: a y f en la pila (stdcall, ret 8); f es un float pasado como bits. */
/* NOMBRE: (sin nombre) — `0x00112959`, `FUN_0011BE50` @`0x0011C27F`, `FUN_0017C170` @`0x0017C4B6`, */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm0)(uint32_t self);
typedef uint32_t (*vm1)(uint32_t self, uint32_t a);
typedef uint32_t (*vm2)(uint32_t self, uint32_t a, uint32_t b);
typedef uint32_t (*fn_ret_t)(uint32_t);

static uint32_t modo_juego(void)
{
    uint32_t c = U32(U32(0x004D5730u, 0), 0x1B8);
    return XFNV(vm0, U32(U32(c, 0), 0x40))(c);
}

/* bloque inline repetido: pide la frase de prioridad p (sonido 0). */
static void frase(uint32_t o, int32_t p)
{
    if (!fn_000173D0(0x004A7560u) && S32(o, 0x130) > p) {
        if (modo_juego())
            U32(o, 0x134) = (uint32_t)fn_00011510(0, S32(o, 0x134));
        return;
    }
    U8(o, 0x11) = 1;
    modo_juego();
    {
        int32_t r;
        uint32_t old = U32(o, 0x134);
        U32(o, 0x130) = (uint32_t)p;
        r = fn_00011510(0, (int32_t)old);
        U32(o, 0x138) = U32(U32(o, 0x148), 0x10DC);
        U32(o, 0x134) = (uint32_t)r;
    }
    U8(o, 0x10) = 1;
}

void fn_0017C510(uint32_t a, float f)
{
    XB_COV(747);
    XB_SIN_ENT("fn_0017C510"); /* SINENT */
    uint32_t sp = xb_pila_sp;
    uint32_t l50 = xb_local(64);
    uint32_t out = xb_local(16);
    uint32_t sph = xb_local(16);
    uint32_t box = xb_local(32);
    float fv;
    uint32_t i = 0;
    uint8_t b12 = 0, b13 = 0;

    fv = f;

    if (S32(0x0073A54Cu, 0) <= 0) { xb_local_fin(sp); return; }
    do {
        uint32_t edi = U32(0x0064B73Cu + i * 0x30u, 0);
        if (U8(a, 8) == 0) {
            uint32_t m = U32(edi, 0x204);
            uint32_t pos = U32(a, 0);
            float d0 = F32(m, 0x30) - F32(pos, 0);
            float d1 = F32(m, 0x34) - F32(pos, 4);
            float d2 = F32(m, 0x38) - F32(pos, 8);
            float s, dist, r;
            int k;
            d0 = d0 * d0; d1 = d1 * d1; d2 = d2 * d2;
            s = d0 + d1;
            s = s + d2;
            dist = sse_sqrt(s);
            if (F32(0x003B1A74u, 0) > dist) {
                for (k = 0; k < 32; k += 4) U32(box, k) = U32(edi, 0x1D0 + k);
                for (k = 0; k < 64; k += 4) U32(l50, k) = U32(m, k);
                fn_00040CF0(l50);
                fn_00013D60(out, l50, U32(a, 0));
                F32(sph, 0) = F32(out, 0);
                F32(sph, 4) = F32(out, 4);
                F32(sph, 8) = F32(out, 8);
                if (U8(U32(a, 0), 0x10) == 4) {
                    r = F32(0x003B1F54u, 0);
                } else {
                    uint32_t g = U32(0x004D5730u, 0);
                    if (g == 0x004D4B58u || U8(0x005A3B09u, 0))
                        r = F32(0x003A35E4u, 0);
                    else
                        r = F32(0x003A3110u, 0);
                }
                F32(sph, 0xC) = r;
                if (fn_001B2330(sph, box) != 0) {
                    uint32_t esi = U32(U32(0x004D5730u, 0), 0x1B8);
                    uint32_t c, ecx;
                    b12 = (uint8_t)XFNV(vm0, U32(U32(esi, 0), 0xA0))(esi);
                    b13 = (uint8_t)XFNV(vm0, U32(U32(esi, 0), 0x9C))(esi);
                    U8(a, 8) = 1;
                    U8(a, 9) = 1;
                    U8(a, 0xA) = (uint8_t)i;
                    ecx = U32(U32(edi, 0x13F4), 0x1348);
                    if (ecx) {
                        uint32_t e = ((fn_ret_t)(void *)fn_0017B170)(ecx); /* devuelve la entrada en EAX */
                        U32(e, 0) = 0;
                        U32(e, 4) = 0x1D;
                        U32(e, 8) = 0;
                        F32(e, 0xC) = 0.0f;
                    }
                    F32(a, 4) = f;
                    c = U8(U32(a, 0), 0x10);
                    if (c <= 8) {
                        switch (c) {
                        case 0: {
                            uint32_t o = U32(edi, 0x13F4);
                            uint32_t s2 = o + 0x119C;
                            float bf = F32(o, 0x11D0);
                            U8(s2, 0x50) = 1;
                            fn_0017A870(s2, bf);
                            frase(U32(edi, 0x13F4) + 0x11F4, 0xC8);
                            break;
                        }
                        case 1:
                            fn_0017E090(i, 0x0073A010u, 1);
                            frase(U32(edi, 0x13F4) + 0x11F4, 0xC9);
                            fn_00141B20(0x00411930u);
                            break;
                        case 2:
                            fn_0017E090(i, 0x0073A010u, 2);
                            frase(U32(edi, 0x13F4) + 0x11F4, 0xCA);
                            fn_00141B20(0x00411930u);
                            break;
                        case 3:
                            fn_0017E090(i, 0x0073A010u, 3);
                            frase(U32(edi, 0x13F4) + 0x11F4, 0xCB);
                            fn_00141B20(0x00411930u);
                            break;
                        case 4:
                            U8(0x0073A4B9u + i * 3u, 0) = 1;
                            frase(U32(edi, 0x13F4) + 0x11F4, 0xCC);
                            if (b13) {
                                uint32_t j = (i == 0);
                                uint32_t pj = U32(0x0064B73Cu + j * 0x30u, 0);
                                U8(0x0073A4B9u + j * 3u, 0) = 1;
                                frase(U32(pj, 0x13F4) + 0x11F4, 0xCC);
                            }
                            fn_00141B50(0x00411930u);
                            break;
                        case 5:
                            U8(0x0073A4BAu + i * 3u, 0) = 1;
                            frase(U32(edi, 0x13F4) + 0x11F4, 0xCD);
                            fn_00141A90(0x00411930u);
                            break;
                        case 6:
                            U8(0x0073A4BBu + i * 3u, 0) = 1;
                            frase(U32(edi, 0x13F4) + 0x11F4, 0xCE);
                            fn_00141A90(0x00411930u);
                            break;
                        case 7:
                            if (U32(U32(0x0073A558u + i * 4u, 0), 0x1920) == 0) {
                                uint32_t idx;
                                if (b12) {
                                    idx = (i == 0);
                                    fn_0017C490(0x00572D30u);
                                } else {
                                    idx = i;
                                }
                                if (U32(U32(0x0073A558u + idx * 4u, 0), 0x1920) == 0) {
                                    uint32_t eb = U32(0x0064B73Cu + idx * 0x30u, 0);
                                    fn_0010E070(0x0064B098u, eb, idx, 0, 0);
                                    XFNV(vm2, U32(U32(eb, 0), 8))(eb, idx, 0);
                                    XFNV(vm1, U32(U32(eb, 0), 0x20))(eb, 1);
                                    F32(eb, 0x3A74) = F32(0x0060EDD0u, 0);
                                }
                            }
                            fn_00141B80(0x00411930u);
                            break;
                        case 8:
                            if (U8(edi, 0x215) == 3) { xb_local_fin(sp); return; }
                            U8(0x0073A50Bu, 0) = 1;
                            if (U8(0x005A3B09u, 0)) {
                                frase(U32(edi, 0x13F4) + 0x11F4, 0xD0);
                                fn_00141AF0(0x00411930u);
                                fn_0017C4D0(0x00572D30u);
                            }
                            break;
                        }
                    }
                }
            }
        } else {
            if (U32(U32(0x0073A558u + i * 4u, 0), 0x1920) == 0
                && i == (uint32_t)(int32_t)S8(a, 0xA)
                && U8(U32(a, 0), 0x10) == 0) {
                float d = fv - F32(a, 4);
                if (F32(0x003A7D24u, 0) > d) U8(edi, 0x4AC4) = 1;
                else U8(edi, 0x4AC4) = 0;
            }
        }
        i++;
    } while ((int32_t)i < S32(0x0073A54Cu, 0));
    xb_local_fin(sp);
}
