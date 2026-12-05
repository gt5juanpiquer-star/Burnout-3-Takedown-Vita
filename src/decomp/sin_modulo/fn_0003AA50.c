/* 0x0003AA50 — dibuja copias (instancias) de un objeto: s0 = objeto, s1 = nº (s8), s2 = matrices de 64 bytes, s3 = sin_dorso (u8).
 * Por matriz m: d = m.fila3 − cámara ([0x4D6B90]); s = (d0² + d1²) + d2²; se descarta si (modo [obj+0xCC] = 1 y s > [obj+0xD0]),
 * (modo 2 y [obj+0xD0] > s) o s > [obj+0xD4]; si s3 = 0 también si d·(−V) < 0 (V = [0x4D6BC0], vista). Si pasa:
 * fn_0034ED40(eax=1, ecx=2, ebx=m, &(m03, m13, m23, m33)) (stdcall), copia de m con m03 = m13 = m23 = 0 y m33 = [0x3B1A4C],
 * producto por filas con la matriz global [0x4D6AF0] (cada componente r0 + (r1 + (r2 + r3)), como el SSE original) →
 * fn_0034FC90(0x70, resultado) (constantes del programa) y fn_001D80D0(6, malla[+0xC], malla[+0x10]) con malla = [obj+0xC8]
 * (o la copia de objeto con el renderizador propio, nativo_inst, como en la elevada). stdcall (ret 0x10).
 * Nativa (19-nov): caliente en carrera en el perfil del Mac. Verificada con el selector comparador (caliente/fn_0003AA50_cal.c). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include <string.h>

extern volatile int xk_diagp;
extern void fn_0034ED40(void);
extern void fn_0034FC90(void);
extern void fn_001D80D0(void);

/* registro para el comparador (caliente/fn_0003AA50_cal.c): con aa50_modo = 1 la elevada anota lo que pasa a D3D; con 2 la nativa
 * lo anota SIN llamar (segunda pasada sin efectos) */
typedef struct { uint32_t m, L[4], R[16], p1, p2; } aa50_reg_t;
int aa50_modo; unsigned aa50_n; aa50_reg_t aa50_reg[2][64];
void aa50_anota(int q, uint32_t m, const uint32_t *Lv, uint32_t R, uint32_t p1, uint32_t p2)
{
    aa50_reg_t *r; int k;
    if (aa50_n >= 64u) { aa50_n++; return; }
    r = &aa50_reg[q][aa50_n++]; r->m = m; r->p1 = p1; r->p2 = p2;
    for (k = 0; k < 4; k++) r->L[k] = Lv[k];
    for (k = 0; k < 16; k++) r->R[k] = U32(R, 4 * k);
}

uint32_t fn_0003AA50(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1524);
    uint32_t sp0 = xb_pila_sp, base = xb_local(0x80), L = (base + 15u) & ~15u, R = L + 16u, m = a_s2;
    int32_t n = (int8_t)(uint8_t)a_s1, k;
    float c[4], nv[4];
    xb_pila_sp = L - 16u;
    for (k = 0; k < 4; k++) {
        uint32_t v = U32(0x004D6BC0u, 4 * k) ^ 0x80000000u; memcpy(&nv[k], &v, 4);
        c[k] = F32(0x004D6B90u, 4 * k);
    }
    for (; n > 0; n--, m += 0x40u) {
        float d[4], s, M[16], B[4];
        uint32_t modo = U32(a_s0, 0xCC);
        for (k = 0; k < 4; k++) d[k] = F32(m, 0x30 + 4 * k) - c[k];
        s = (d[0] * d[0] + d[1] * d[1]) + d[2] * d[2];
        if (modo == 1u && s > F32(a_s0, 0xD0)) continue;
        if (modo == 2u && F32(a_s0, 0xD0) > s) continue;
        if (s > F32(a_s0, 0xD4)) continue;
        if ((uint8_t)a_s3 == 0) { float p = (d[0] * nv[0] + d[1] * nv[1]) + d[2] * nv[2]; if (0.0f > p) continue; }
        for (k = 0; k < 16; k++) M[k] = F32(m, 4 * k);
        U32(L, 0) = U32(m, 0x0C); U32(L, 4) = U32(m, 0x1C); U32(L, 8) = U32(m, 0x2C); U32(L, 12) = U32(m, 0x3C);
        if (aa50_modo != 2) ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0034ED40)(1u, 2u, m, L);
        M[3] = M[7] = M[11] = 0.0f;
        { uint32_t u = U32(0x003B1A4Cu, 0); memcpy(&M[15], &u, 4); }
        for (k = 0; k < 4; k++) {
            int j;
            for (j = 0; j < 4; j++) B[j] = F32(0x004D6AF0u, 16 * k + 4 * j);
            for (j = 0; j < 4; j++) {
                const float *r = &M[4 * j];
                F32(R, 16 * k + 4 * j) = (r[0] * B[0]) + ((r[1] * B[1]) + ((r[2] * B[2]) + (r[3] * B[3])));
            }
        }
        if (aa50_modo != 2) ((uint32_t (*)(uint32_t, uint32_t))fn_0034FC90)(0x70u, R);
        {   uint32_t ma = U32(a_s0, 0xC8), p1 = U32(ma, 0xC), p2 = U32(ma, 0x10);
            if (aa50_modo == 2) { uint32_t Lv[4] = { U32(L, 0), U32(L, 4), U32(L, 8), U32(L, 12) }; aa50_anota(1, m, Lv, R, p1, p2); continue; }
            extern int nativo_obj_on(void); extern int nativo_inst(uint32_t, uint32_t); extern uint32_t nat_m_reg, nat_vb_paso;
            { extern int nat_sonda(uint32_t); if (__builtin_expect(xk_diagp, 0)) nat_sonda(0x3ACBCU); }
            if (nativo_obj_on() && nat_m_reg == 0x70u && nat_vb_paso == 20u && nativo_inst(p1, p2)) ;
            else ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001D80D0)(6u, p1, p2); }
    }
    xb_local_fin(sp0);
    return (int8_t)(uint8_t)a_s1 > 0 ? 0u : (uint32_t)(int32_t)(int8_t)(uint8_t)a_s1;      /* EAX del x86: el contador (0 al acabar) */
}
