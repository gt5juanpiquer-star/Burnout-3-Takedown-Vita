// @difftest args=eax:ptr,s0:ptr,s1:idx2,ecx:vobj ret=void campos=a1+0x1920:idx4,a1+0x19BC:idx4,a1+0x1798:ptr,a0+0x1CB80:vtab,a0+0x21650:vtab,a0+0x26120:vtab,a0+0x276A0:vtab,a0+0x2CCA0:vtab,a0+0x2E200:vtab virtuales=t1 vtabla=6:t1 calls=fn_00040CF0:s0:pop|fn_0011FC90:s0,s1:pop|fn_00114670:eax zonas=64 cases=2000 min=200
/* 0x00111630 — da de alta el coche del jugador p en el gestor de choques g: elige su cuerpo según
 * el tipo de coche (+0x1920: 0 → g+0x1CB80 + i·0x4AD0, 1 → g+0x26120 + i·0x1580, 2 → g+0x2CCA0 +
 * i·0x1560; otro → el cuerpo que llega en ECX), lo inicializa (método 6 con p), rellena la entrada
 * del equipo de p (+0x19BC; entradas de 0x30 desde g+0x70: tipo 2/0/1, cuerpo, matriz y su +0x1D0,
 * i) y le copia la matriz del coche (+0x1798 → +0) a su +0x204 y +0x70; la prepara (fn_00040CF0),
 * avisa a fn_0011FC90 (0, 0) y registra la entrada (fn_00114670). Convención: g en EAX, p e i en la
 * pila (ret 8), cuerpo por defecto en ECX. */
/* NOMBRE: (sin nombre) — da de alta el coche del jugador p en el gestor de choques g: elige su cuerpo según * el tipo de coche (+0x1920: 0 → g+0x1CB80 + i·0x4AD0, 1 → g+0x26120 + i·0x1580, 2 → g+0x2CCA0 + * i·0x1560; otro → el cuerpo que llega en ECX), lo inicializ */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m1)(uint32_t self, uint32_t a);

static void copia16(uint32_t d, uint32_t w0, uint32_t w1, uint32_t w2, uint32_t w3)
{
    U32(d, 0) = w0; U32(d, 4) = w1; U32(d, 8) = w2; U32(d, 12) = w3;
}

void fn_00111630(uint32_t g, uint32_t p, uint32_t i, uint32_t cuerpo)
{
    XB_COV(396);
    XB_SIN_ENT("fn_00111630"); /* SINENT */
    {   /*DIAG*/ extern void boot_log(const char *, ...); static int n_; if (n_++ < 6) boot_log("DIAGCOCHE alta g=%X p=%X i=%u cuerpo=%X tipo(+1920)=%u equipo(+19BC)=%u matriz(p+1798): %g %g %g %g | %g %g %g %g | %g %g %g %g | %g %g %g %g", g, p, i, cuerpo, U32(p, 0x1920), U32(p, 0x19BC), F32(p,0x1798), F32(p,0x179C), F32(p,0x17A0), F32(p,0x17A4), F32(p,0x17A8), F32(p,0x17AC), F32(p,0x17B0), F32(p,0x17B4), F32(p,0x17B8), F32(p,0x17BC), F32(p,0x17C0), F32(p,0x17C4), F32(p,0x17C8), F32(p,0x17CC), F32(p,0x17D0), F32(p,0x17D4)); }   /*DIAG*/
    uint32_t c, e, m, t;
    uint32_t w[16];
    int k;
    t = U32(p, 0x1920);
    if (t == 0) c = g + 0x1CB80 + i * 0x4AD0;
    else if (t == 1) c = g + 0x26120 + i * 0x1580;
    else if (t == 2) c = g + 0x2CCA0 + i * 0x1560;
    else c = cuerpo;
    XFNV(m1, U32(U32(c, 0), 0x18))(c, p);
    e = g + 0x70 + (uint32_t)(int32_t)S8(p, 0x19BC) * 0x30;
    t = U32(p, 0x1920);
    if (t == 0) U8(e, 0) = 2;
    else if (t == 1) U8(e, 0) = 0;
    else if (t == 2) U8(e, 0) = 1;
    U32(e, 0xC) = c;
    m = U32(U32(p, 0x1798), 0);
    for (k = 0; k < 16; k++) w[k] = U32(m, k * 4);
    m = U32(c, 0x204);
    for (k = 0; k < 4; k++) copia16(m + k * 16, w[k * 4], w[k * 4 + 1], w[k * 4 + 2], w[k * 4 + 3]);
    for (k = 0; k < 4; k++) copia16(c + 0x70 + k * 16, w[k * 4], w[k * 4 + 1], w[k * 4 + 2], w[k * 4 + 3]);
    fn_00040CF0(c + 0x70);
    fn_0011FC90(c, 0, 0);
    U32(e, 8) = U32(e, 0xC) + 0x1D0;
    U32(e, 4) = U32(U32(e, 0xC), 0x204);
    U8(e, 1) = 0;
    U8(e, 2) = (uint8_t)i;
    fn_00114670(e);
}
