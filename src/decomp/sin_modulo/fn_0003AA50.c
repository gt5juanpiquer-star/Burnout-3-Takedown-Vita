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
    int rap_ = 0, ult_rap_ = 0; uint32_t ult_m_ = 0, il_ini_ = 0, il_n_ = 0;      /* il_: tramo abierto de la lista de copias (nativo_instl) */
    extern int nativo_il_poner(const float *, uint32_t, uint32_t *); extern int nativo_instl(uint32_t, uint32_t, uint32_t, uint32_t);      /* (14-dic) camino rápido: ver abajo */
    /* (14-dic) SEGUIR ENTRE LLAMADAS: 1AE100 y 1AD1A0 llaman muchas veces seguidas a 3AA50 con el mismo objeto y material. Si desde el final de
     * la llamada anterior (que dejó una copia propia registrada y el estado de D3D de su última copia) no se ha escrito ningún registro
     * (d3d_r_algo cuenta las escrituras), ni constantes (d3d_kgen), ni registrado otro dibujo, ni cambiado el búfer de vértices, la malla o
     * estados de RenderWare/texturas pendientes (los que aplica 1D7400), esta llamada empieza ya por el camino rápido. */
    extern uint32_t d3d_r_algo, nat_vb_act, nat_vb_paso; extern volatile uint32_t d3d_kgen, nat_escritos;
    static int sv_ok; static uint32_t sv_algo, sv_kgen, sv_esc, sv_obj, sv_ma, sv_vb, sv_paso;
    extern int a950_pend; extern void a950_aplicar(void);
    if (sv_ok && aa50_modo == 0 && !a950_pend && d3d_r_algo == sv_algo && d3d_kgen == sv_kgen && nat_escritos == sv_esc && a_s0 == sv_obj && U32(a_s0, 0xC8) == sv_ma
        && nat_vb_act == sv_vb && nat_vb_paso == sv_paso && !U32(0x75DF20u, 0) && !U32(0x75DD00u, 0) && !U32(0x75DD04u, 0) && !U32(0x75DD08u, 0) && !U32(0x75DD0Cu, 0)
        && U32(0x75DF30u, 0) == U32(0x41ADF4u, 0) && U32(0x75DF34u, 0) == U32(0x41ADF8u, 0) && U32(0x75DF38u, 0) == U32(0x41ADFCu, 0) && U32(0x75DF3Cu, 0) == U32(0x41AE00u, 0))
        rap_ = 2;      /* 2: sigue (foto vacía para su primer tramo, nativo_instl) */
    sv_ok = 0;
    {   extern int nativo_obj_on(void); extern int nativo_inst_listo(void);      /* (14-dic) primera copia también por la lista */
        if (!rap_ && aa50_modo == 0 && !a950_pend && (int8_t)(uint8_t)a_s1 > 0 && nativo_obj_on() && nat_vb_paso == 20u && nativo_inst_listo()) rap_ = 1; }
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
        if (a950_pend) {      /* (14-dic) primera copia visible del grupo: ahora el material (3A950 aplazado) */
            extern int nativo_obj_on(void); extern int nativo_inst_listo(void);
            a950_aplicar(); rap_ = 0;      /* (con material pendiente no se sigue: rap_ no es 2) */
            if (aa50_modo == 0 && nativo_obj_on() && nat_vb_paso == 20u && nativo_inst_listo()) rap_ = 1;
        }
        /* (14-dic) CAMINO RÁPIDO: tras una copia ya registrada con el renderizador propio en esta misma llamada, el estado de D3D solo cambia
         * en el color (constante de píxel 2 → 0xA60) y en la matriz c112..c115, y el dibujo propio lleva los dos en su registro
         * (nativo_inst_rap): no se llama a 34ED40 ni a 34FC90 ni se toma la foto de estado. La última copia rápida repite las dos
         * llamadas al final para dejar el estado de D3D como el original. */
        if (rap_ && aa50_modo == 0) {
            extern int p34ed40_color(uint32_t, uint32_t, uint32_t *); extern int nativo_inst_rap(uint32_t, uint32_t, uint32_t, uint32_t);
            uint32_t col_, ma_ = U32(a_s0, 0xC8);
            uint32_t i_;
            (void)nativo_inst_rap; (void)ma_;
            if (p34ed40_color(2u, L, &col_) && nativo_il_poner(M, col_, &i_)) {      /* (14-dic) la matriz y el dibujo, en el hilo de la GPU */
                if (!il_n_) il_ini_ = i_;
                il_n_++; ult_rap_ = 1; ult_m_ = m; continue;
            }
            rap_ = 0;
        }
        if (il_n_) { uint32_t q_ = U32(a_s0, 0xC8); extern int nat_instl_sigue; nat_instl_sigue = rap_ == 2; nativo_instl(U32(q_, 0xC), U32(q_, 0x10), il_ini_, il_n_); il_n_ = 0; }      /* el tramo va antes de lo que sigue */
        ult_rap_ = 0;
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
            if (nativo_obj_on() && nat_m_reg == 0x70u && nat_vb_paso == 20u && nativo_inst(p1, p2)) rap_ = 1;
            else ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001D80D0)(6u, p1, p2); }
    }
    if (il_n_) { uint32_t q_ = U32(a_s0, 0xC8); extern int nat_instl_sigue; nat_instl_sigue = rap_ == 2; nativo_instl(U32(q_, 0xC), U32(q_, 0x10), il_ini_, il_n_); il_n_ = 0; }
    if (ult_rap_) {      /* (14-dic) el estado de D3D de la última copia: su matriz mundo·cámara (c112) y su color */
        float M[16], B[4];
        for (k = 0; k < 16; k++) M[k] = F32(ult_m_, 4 * k);
        M[3] = M[7] = M[11] = 0.0f;
        { uint32_t u = U32(0x003B1A4Cu, 0); memcpy(&M[15], &u, 4); }
        for (k = 0; k < 4; k++) {
            int j;
            for (j = 0; j < 4; j++) B[j] = F32(0x004D6AF0u, 16 * k + 4 * j);
            for (j = 0; j < 4; j++) { const float *r = &M[4 * j]; F32(R, 16 * k + 4 * j) = (r[0] * B[0]) + ((r[1] * B[1]) + ((r[2] * B[2]) + (r[3] * B[3]))); }
        }
        U32(L, 0) = U32(ult_m_, 0x0C); U32(L, 4) = U32(ult_m_, 0x1C); U32(L, 8) = U32(ult_m_, 0x2C); U32(L, 12) = U32(ult_m_, 0x3C);
        {   /* (14-dic) solo el estado sombra de 34ED40(1, 2, L) y 34FC90(0x70, R): las órdenes del búfer no las atiende nadie (CORTE) */
            extern int p34ed40_color(uint32_t, uint32_t, uint32_t *); extern void p34ed40_sombra(uint32_t, uint32_t);
            extern volatile uint32_t d3d_kgen; extern uint64_t d3d_k_masc; extern uint32_t nat_m_reg, nat_m_act; uint32_t c_;
            if (p34ed40_color(2u, L, &c_)) p34ed40_sombra(2u, c_);
            else ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0034ED40)(1u, 2u, ult_m_, L);
            d3d_kgen++; d3d_k_masc |= 3ull << (0x70u >> 2); nat_m_reg = 0x70u; nat_m_act = R;
            for (k = 0; k < 16; k++) U32(0x360198u + 0x700u, 4 * k) = U32(R, 4 * k);
        }
    }
    if (rap_ && aa50_modo == 0) {      /* (14-dic) estado al salir: la siguiente llamada puede seguir por el camino rápido */
        sv_ok = 1; sv_algo = d3d_r_algo; sv_kgen = d3d_kgen; sv_esc = nat_escritos; sv_obj = a_s0; sv_ma = U32(a_s0, 0xC8); sv_vb = nat_vb_act; sv_paso = nat_vb_paso;
    }
    xb_local_fin(sp0);
    return (int8_t)(uint8_t)a_s1 > 0 ? 0u : (uint32_t)(int32_t)(int8_t)(uint8_t)a_s1;      /* EAX del x86: el contador (0 al acabar) */
}
