/* 0x001A4AB0 — dibujo del tráfico (s0 = gestor de tráfico m, s1 = vista; stdcall, ret 8). Lo llama 1AE6E0.
 * 1) Vehículos de tráfico del tramo de la vista (lista m+0x35C24+k·0xFE, n en m+0x36350+k; k = [0x73BF3C + vista·0x27E0]):
 *    distancia² a la cámara ([0x4D68E0]+0x68, +0x30) → LOD 0/1/2 con los umbrales (0x4D65A8/0x4D65A4 · cam+0x90)²; zona visible
 *    (1A4830 + visibles del recorrido de 19DAB0 con 1A47C0); prueba de pantalla 1B0A80; dentro de la caja del coche (40CF0, 13D60)
 *    marca +0x17A |= 2 y no se dibuja; si no, a la lista de cercanos (+0x174 bit 2, máx. 16) o a la general (máx. 64).
 * 2) Otros vehículos de [0x732240] (n en 0x73234C): misma prueba y lista de 64 en +0x548 (16 bytes por entrada).
 * 3) Ordena (243870 con 1A4A50/1A4A70/1A4A90), recorta a 8 cercanos y 32 en total, sonda de luz (19D7A0) de cada uno,
 *    prepara (318A0), por cada vehículo: matrices de las ruedas (1A48E0 + 116E0) en m+0x363C0.. y el modelo (305E0);
 *    luego los de la lista 2 (305E0), 31A10, sombras de luz (188010) y faros (1A5970) de los grupos de m y de la máscara m+0x36320.
 * Nativa a mano 1:1 con el desensamblado (19-dic; antes elevada, 3744 bytes). El marco del original (and esp,−16; sub 0xE74;
 * 3 push) vive en la pila del juego: E = esp tras los push (alineado a 16), con los mismos desplazamientos, porque los llamados
 * reciben punteros a él (la lista de 19DAB0/1A47C0 en E+0x180, con su contador en E+0xB30). */
#include "decomp/decomp.h"
#ifndef XB_PRUEBA
#include "platform/vita/efectos_carrera.h"
#define INT_(x) xb_int(x)
#else
#define INT_(x) 1
#endif

extern uint32_t fn_000116E0(uint32_t a, uint32_t out, uint32_t b);
extern uint32_t fn_00013D60(uint32_t out, uint32_t m, uint32_t v);
extern uint32_t fn_000305E0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
extern uint32_t fn_00031700(uint32_t edi, uint32_t a_s0);
extern uint32_t fn_000318A0(uint32_t edi);
extern uint32_t fn_00031A10(void);
extern void fn_00040CF0(uint32_t m);
extern uint32_t fn_00188010(uint32_t ebx, uint32_t esi, uint32_t edi);
extern uint32_t fn_0019D7A0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
extern uint32_t fn_0019DAB0(uint32_t edi, uint32_t a_s0, uint32_t a_s1);
extern uint32_t fn_001A4830(uint32_t ecx, uint32_t esi);
extern uint32_t fn_001A48E0(uint32_t eax, uint32_t a_s0, uint32_t a_s1);
extern void fn_001A5970(uint32_t obj, uint32_t idx, uint32_t s0, uint32_t s1, uint32_t s2);
extern uint32_t fn_001B0A80(uint32_t eax, uint32_t esi);
extern uint32_t fn_00243870(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3);

static inline uint32_t f2u(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }
static inline void cp16(uint32_t d, uint32_t o) { U32(d, 0) = U32(o, 0); U32(d, 4) = U32(o, 4); U32(d, 8) = U32(o, 8); U32(d, 12) = U32(o, 12); }
static inline void cp64(uint32_t d, uint32_t o) { cp16(d, o); cp16(d + 16u, o + 16u); cp16(d + 32u, o + 32u); cp16(d + 48u, o + 48u); }
static inline float dist2(uint32_t a, uint32_t b)      /* subps, mulps, (x + y) + z */
{
    float x = F32(a, 0) - F32(b, 0), y = F32(a, 4) - F32(b, 4), z = F32(a, 8) - F32(b, 8);
    return (x * x + y * y) + z * z;
}
/* ¿la zona r está entre las del recorrido (E+0xB00, n en E+0xB30) y es visible (E+0xB24)? */
static inline int zona_visible(uint32_t E, int8_t r)
{
    int32_t n = S32(E, 0xB30), c;
    for (c = 0; c < n; c++) if (S32(E + 0xB00u, 4u * (uint32_t)c) == (int32_t)r) return U8(E + 0xB24u, (uint32_t)c) != 0;
    return 0;
}
/* E+0x20 = (E+0x80 × (v·s))·k, con la w como el original: (a.w·b.w − a.w·b.w)·k */
static inline void faro_dir(uint32_t E, uint32_t v, float k)
{
    float s = F32(0x003B1A80u, 0);
    float b0 = F32(v, 0) * s, b1 = F32(v, 4) * s, b2 = F32(v, 8) * s, b3 = F32(v, 12) * s;
    float a0 = F32(E, 0x80), a1 = F32(E, 0x84), a2 = F32(E, 0x88), a3 = F32(E, 0x8C);
    F32(E, 0x20) = (a1 * b2 - a2 * b1) * k;
    F32(E, 0x24) = (a2 * b0 - a0 * b2) * k;
    F32(E, 0x28) = (a0 * b1 - a1 * b0) * k;
    F32(E, 0x2C) = (a3 * b3 - a3 * b3) * k;
}

uint32_t fn_001A4AB0(uint32_t m, uint32_t vista)
{
    const uint32_t sp = xb_pila_sp, ho_edi = xb_ho_edi, E = xb_local(0xE80);
    uint32_t cam, edi, ebx;
    int32_t i, n, c;
    float d;

    cam = U32(0x004D68E0u, 0);
    U32(E, 0x3C) = U32(cam, 0x68);
    cp16(E + 0x50u, U32(cam, 0x68) + 0x30u);
    F32(E, 0x80) = 0.0f; U32(E, 0x84) = U32(0x003B1A4Cu, 0); F32(E, 0x88) = 0.0f;
    if (U32(m, 0) == 0 || U8(0x004D658Du, 0) == 0) goto fin;
    { float a = F32(0x004D65A8u, 0) * F32(cam, 0x90), b = F32(0x004D65A4u, 0) * F32(cam, 0x90);
      F32(E, 0x24) = a * a; F32(E, 0x20) = b * b; }
    edi = vista * 0x1CCu + 0x00739B78u;
    S32(E, 0x14) = S8(vista * 0x27E0u + 0x0073BF3Cu, 0);
    U32(E, 0xB30) = 0; U32(E, 0x480) = 0; U32(E, 0x544) = 0; U32(E, 0x948) = 0;
    U32(E, 0x18) = edi;
    xb_pila_sp = E;
    fn_0019DAB0(edi, 0x001A47C0u, E + 0x180u);
    /* visibilidad de cada zona del recorrido */
    for (i = 0; i < S32(E, 0xB30); i++) {
        uint8_t al;
        int32_t z = S32(E + 0xB00u, 4u * (uint32_t)i);
        if (U8(edi, 0x44) == 0) al = 1;
        else if (z == -1) al = 0;
        else {
            uint32_t v = U32(edi + 4u * (uint32_t)z, 0x17C); int k;
            al = 1;
            for (k = 0; k < 0x11; k++) if (U32(edi + 0xC4u, 4u * (uint32_t)k) == v) { al = (U8(edi + 2u * (uint32_t)k, 0x58) & 3u) != 0; break; }
        }
        U8(E + 0xB24u, (uint32_t)i) = al;
    }
    /* 1) tráfico del tramo */
    {
        const uint32_t fila = (uint32_t)S32(E, 0x14) * 0xFEu + m + 0x35C24u;
        U32(E, 0xC) = 0;
        if (U8(m + (uint32_t)S32(E, 0x14), 0x36350) != 0) {
            U32(E, 0x1C) = fila;
            do {
                uint8_t al, r;
                uint32_t lod;
                edi = U8(fila, U32(E, 0xC)) * 0x180u + m + 0x127D0u;
                al = U8(edi, 0x174);
                if (!(al & 1u)) goto sig1;
                d = dist2(edi + 0xA0u, E + 0x50u);
                F32(E, 0x10) = d;
                if (d > F32(0x0060ECF4u, 0) && !(al & 4u)) goto sig1;
                lod = d > F32(E, 0x24) ? 0u : d > F32(E, 0x20) ? 1u : 2u;
                xb_pila_sp = E;
                r = (uint8_t)fn_001A4830(edi + 0xA0u, E + 0x180u);
                U8(edi, 0xCA) = r;
                if (!(al & 4u) && !zona_visible(E, (int8_t)r)) goto sig1;
                F32(E, 0x40) = F32(edi, 0xA0); F32(E, 0x44) = F32(edi, 0xA4); F32(E, 0x48) = F32(edi, 0xA8);
                F32(E, 0x4C) = F32(U32(edi, 0xB0), 0x14);
                xb_pila_sp = E;
                r = (uint8_t)fn_001B0A80(E + 0x40u, 0x004D6BB0u);
                U8(edi, 0xCB) = r;
                if (r == 0) goto sig1;
                if ((U32(vista * 0xC50u + 0x004D0B00u, 0) & 4u) && r == 1u) {
                    float rr = F32(U32(edi, 0xB0), 0x14);
                    if (rr * rr > d) {
                        uint32_t o, b;
                        float x, y, z;
                        cp64(E + 0xA0u, edi + 0x70u);
                        xb_pila_sp = E;
                        fn_00040CF0(E + 0xA0u);
                        b = U32(edi, 0xB0);
                        cp16(E + 0x60u, b + 0xE80u); cp16(E + 0x70u, b + 0xE90u);
                        xb_pila_sp = E;
                        o = fn_00013D60(E + 0x120u, E + 0xA0u, E + 0x50u);
                        cp16(E + 0x90u, o);
                        x = F32(E, 0x90); y = F32(E, 0x94); z = F32(E, 0x98);
                        if (x >= F32(E, 0x70) && y >= F32(E, 0x74) && z >= F32(E, 0x78) && F32(E, 0x60) >= x && F32(E, 0x64) >= y && F32(E, 0x68) >= z) {
                            U8(edi, 0x17A) = U8(edi, 0x17A) | 2u;      /* dentro de la caja: no se dibuja */
                            goto sig1;
                        }
                        d = F32(E, 0x10);
                    }
                }
                if (U8(edi, 0x174) & 4u) {
                    c = S32(E, 0x544);
                    if (c < 0x10) {
                        const uint32_t e = E + 12u * (uint32_t)c;
                        U8(e, 0x48C) = (uint8_t)lod; U32(e, 0x484) = edi; F32(e, 0x488) = d; U8(e, 0x48D) = U8(edi, 0x176);
                        U32(E, 0x544) = (uint32_t)c + 1u;
                    }
                } else {
                    c = S32(E, 0x480);
                    if (c < 0x40) {
                        const uint32_t e = E + 12u * (uint32_t)c;
                        U8(e, 0x188) = (uint8_t)lod; U32(e, 0x180) = edi; F32(e, 0x184) = d; U8(e, 0x189) = U8(edi, 0x176);
                        U32(E, 0x480) = (uint32_t)c + 1u;
                    }
                }
                U8(edi, 0x17A) = U8(edi, 0x17A) & 0xFDu;
            sig1:
                U32(E, 0xC) = U32(E, 0xC) + 1u;
            } while (S32(E, 0xC) < (int32_t)U8(m + (uint32_t)S32(E, 0x14), 0x36350));
        }
    }
    /* 2) otros vehículos ([0x732240], n en 0x73234C) */
    for (U32(E, 0xC) = 0; S32(E, 0xC) < S32(0x0073234Cu, 0); U32(E, 0xC) = U32(E, 0xC) + 1u) {
        uint8_t r;
        ebx = U32(0x00732240u, 4u * U32(E, 0xC));
        d = dist2(U32(ebx, 0x204) + 0x30u, E + 0x50u);
        F32(E, 0x1C) = d;
        if (d > F32(0x0060ECF4u, 0)) continue;
        U32(E, 0x10) = d > F32(E, 0x24) ? 0u : d > F32(E, 0x20) ? 1u : 2u;
        xb_pila_sp = E;
        r = (uint8_t)fn_001A4830(ebx + 0x1390u, E + 0x180u);
        U8(ebx, 0x13BA) = r;
        if (!zona_visible(E, (int8_t)r)) continue;
        xb_pila_sp = E;
        fn_00031700(ebx + 0x1360u, ebx + 0x13E0u);
        if (U8(ebx, 0x13BB) == 0 && U8(ebx, 0x2402) == 0) continue;
        c = S32(E, 0x948);
        if (c >= 0x40) continue;
        U32(E + 16u * (uint32_t)c, 0x550) = U32(E, 0x10);
        U32(E + 16u * (uint32_t)c, 0x548) = ebx;
        F32(E + 16u * (uint32_t)c, 0x54C) = d;
        U32(E, 0x948) = (uint32_t)c + 1u;
    }
    /* 3) orden y recorte */
    xb_pila_sp = E;
    if (INT_(INT_TRAF_FAROS)) fn_00243870(E + 0x484u, U32(E, 0x544), 0xCu, 0x001A4A50u);
    xb_pila_sp = E;
    if (INT_(INT_TRAF_FAROS)) fn_00243870(E + 0x180u, U32(E, 0x480), 0xCu, 0x001A4A50u);
    xb_pila_sp = E;
    if (INT_(INT_TRAF_FAROS)) fn_00243870(E + 0x548u, U32(E, 0x948), 0x10u, 0x001A4A50u);
    c = S32(E, 0x544);
    if (c > 8) { c = 8; U32(E, 0x544) = 8u; }
    if (S32(E, 0x480) > 0x20 - c) U32(E, 0x480) = (uint32_t)(0x20 - c);
    if (S32(E, 0x948) > 0x20) U32(E, 0x948) = 0x20u;
    for (i = 0; i < c; i++) {
        const uint32_t dst = E + 12u * (uint32_t)(S32(E, 0x480) + i) + 0x180u, src = E + 0x484u + 12u * (uint32_t)i;
        U32(dst, 0) = U32(src, 0); U32(dst, 4) = U32(src, 4); U32(dst, 8) = U32(src, 8);
    }
    U32(E, 0x480) = (uint32_t)(S32(E, 0x480) + c);
    xb_pila_sp = E;
    if (INT_(INT_TRAF_FAROS)) fn_00243870(E + 0x180u, U32(E, 0x480), 0xCu, 0x001A4A70u);
    xb_pila_sp = E;
    if (INT_(INT_TRAF_FAROS)) fn_00243870(E + 0x548u, U32(E, 0x948), 0x10u, 0x001A4A90u);
    n = S32(E, 0x480);
    S32(E, 0x14) = n;
    for (i = 0; i < n; i++) {
        const uint32_t e = E + 0x180u + 12u * (uint32_t)i, v = U32(e, 0);
        U8(E + 0x60u, (uint32_t)i) = U8(e, 8);
        U32(E + 0xB40u, 4u * (uint32_t)i) = v;
        xb_pila_sp = E;
        if (INT_(INT_TRAF_LUZ)) fn_0019D7A0((uint32_t)(int32_t)S8(v, 0xCA), U32(E, 0x18), v + 0xA0u, v + 0xCCu, U32(U32(v, 0xB0), 0x14));
    }
    S32(E, 0x1C) = S32(E, 0x948);
    for (i = 0; i < S32(E, 0x948); i++) {
        U32(E + 0xBC0u, 4u * (uint32_t)i) = U32(E + 0x548u, 16u * (uint32_t)i);
        U8(E + 0x120u, (uint32_t)i) = U8(E + 0x550u, 16u * (uint32_t)i);
    }
    xb_pila_sp = E;
    fn_000318A0(0x004D7050u);
    { uint32_t k; for (k = 0; k < 0x410u; k++) U32(m + 0x363C0u, 4u * k) = 0; }
    /* modelos de la lista 1, del último al primero */
    for (i = n - 1, S32(E, 0xC) = i; i >= 0; i = S32(E, 0xC) - 1, S32(E, 0xC) = i) {
        uint32_t esi, k;
        int32_t nr;
        float inv;
        ebx = U32(E + 0xB40u, 4u * (uint32_t)i);
        esi = U32(m + 4u * U8(ebx, 0x176), 0x343F0);
        inv = F32(0x003B1A4Cu, 0) / F32(esi, 0x18);
        F32(E, 0x18) = inv;
        for (k = 0; (int32_t)k < S8(esi, 0xD); k++) U32(m + 0x36890u, 4u * k) = U32(esi, 0x18);
        for (k = 0; (int32_t)k < S8(esi, 0xC); k++) cp64(m + 0x36540u + 0x40u * k, esi + 0xD00u + 0x40u * k);
        xb_pila_sp = E;
        (void)fn_001A48E0(E + 0xD80u, 0x004179C0u, U32(ebx, 0x128));
        cp64(E + 0xE0u, E + 0xD80u);
        xb_pila_sp = E;
        (void)fn_001A48E0(E + 0xD40u, 0x004179C0u, f2u(0.0f - F32(ebx, 0x128)));
        cp64(E + 0xA0u, E + 0xD40u);
        xb_pila_sp = E;
        (void)fn_001A48E0(E + 0xDC0u, 0x004179D0u, f2u(0.0f - F32(ebx, 0x130)));
        cp64(E + 0x140u, E + 0xDC0u);
        nr = S8(esi, 0xD);
        for (k = 0; (int32_t)k < nr; k = k + 1u, nr = S8(esi, 0xD)) {
            uint32_t r;
            F32(m + 4u * k, 0x368A8) = F32(ebx, 0xC4) * inv;
            xb_pila_sp = E;
            if (k == 0) r = fn_000116E0(fn_000116E0(E + 0xE0u, E + 0xCC0u, E + 0x140u), E + 0xC80u, esi + 0xB80u);
            else if (k == 1) r = fn_000116E0(fn_000116E0(E + 0xA0u, E + 0xE00u, E + 0x140u), E + 0xD00u, esi + 0xBC0u);
            else if (!(k & 1u)) r = fn_000116E0(E + 0xE0u, E + 0xE40u, esi + ((k + 0x2Eu) << 6));
            else r = fn_000116E0(E + 0xA0u, E + 0xC40u, esi + ((k + 0x2Eu) << 6));
            cp64(m + ((k + 0xD8Fu) << 6), r);
        }
        U8(m, 0x373E3) = 0;
        U32(m, 0x373E4) = S8(esi, 0x16C8) > 0 ? U32(esi, 0x16C0) + U8(ebx, 0x171) * 12u : 0u;
        xb_pila_sp = E;
        if (INT_(INT_TRAF_MODELO)) fn_000305E0((uint32_t)(int32_t)S8(E + 0x60u, (uint32_t)i), 0x004D7050u, ebx + 0x70u, m + 0x363C0u);
    }
    /* modelos de la lista 2 */
    S32(E, 0x18) = S32(E, 0x1C) - 1;
    for (i = S32(E, 0x18); i >= 0; i--) {
        const uint32_t v = U32(E + 0xBC0u, 4u * (uint32_t)i);
        xb_pila_sp = E;
        if (INT_(INT_TRAF_MODELO)) fn_000305E0((uint32_t)(int32_t)S8(E + 0x120u, (uint32_t)i), 0x004D7050u, v + 0x1360u, v + 0x13E0u);
    }
    xb_pila_sp = E;
    fn_00031A10();
    for (i = 0; i < S32(E, 0x14); i++) {
        const uint32_t v = U32(E + 0xB40u, 4u * (uint32_t)i);
        xb_pila_sp = E;
        if (U8(v, 0xC8)) fn_00188010(0, v + 0x70u, 0x005A9DB0u);
    }
    for (i = S32(E, 0x18); i >= 0; i--) {
        const uint32_t v = U32(E + 0xBC0u, 4u * (uint32_t)i);
        xb_pila_sp = E;
        if (U8(v, 0x13B8)) fn_00188010(0, v + 0x1360u, 0x005A9DB0u);
    }
    /* faros: grupos de m */
    {
        uint32_t g, grp = m + 0x117CCu;
        for (g = 0; (int32_t)g < S32(U32(m, 0), 0x38); g++, grp += 0x18u) {
            uint32_t t = U8(grp, 0x14), j;
            if (t == 0) { cp16(E + 0x40u, 0x00417A10u); cp16(E + 0x20u, 0x00417A30u); }
            else if (t == 2) { cp16(E + 0x40u, 0x004179F0u); cp16(E + 0x20u, 0x00417A20u); }
            else { cp16(E + 0x40u, 0x00417A00u); F32(E, 0x20) = 0.0f; F32(E, 0x24) = 0.0f; F32(E, 0x28) = 0.0f; F32(E, 0x2C) = 0.0f; }
            for (j = 0; j < U8(U32(grp, 0), 0x14); j++) {
                const uint32_t e = U8(U32(grp, 0) + j, 0x10);
                if (U8(m, 0x363BA) == 0) {
                    const uint32_t v = U32(U32(m, 0), 0xAC) + (e << 5) + 0x10u, t2 = U8(grp, 0x14);
                    if (t2 == 0) faro_dir(E, v, F32(0x003B1A44u, 0));
                    else if (t2 == 2) faro_dir(E, v, F32(0x003B1A64u, 0));
                }
                xb_pila_sp = E;
                if (INT_(INT_TRAF_FAROS)) fn_001A5970(m, e, E + 0x20u, E + 0x40u, U32(E, 0x3C));
            }
        }
    }
    /* faros: máscara de bits m+0x36320 (bit a 0 = encendido) */
    {
        uint32_t bit = 1u, w = U32(m, 0x36320), pw = m + 0x36320u, off = 0;
        cp16(E + 0x40u, 0x00417A10u); cp16(E + 0x20u, 0x00417A30u);
        for (ebx = 0; (int32_t)ebx < S32(U32(m, 0), 0xB0); ebx++, off += 0x20u) {
            if (bit & ~w) {
                if (U8(m, 0x363BA) == 0) faro_dir(E, U32(U32(m, 0), 0xAC) + off + 0x10u, F32(0x003B1A44u, 0));
                xb_pila_sp = E;
                if (INT_(INT_TRAF_FAROS)) fn_001A5970(m, ebx, E + 0x20u, E + 0x40u, U32(E, 0x3C));
            }
            if (bit >= 0x7F000000u) { pw += 4u; w = U32(pw, 0); bit = 1u; } else bit <<= 1;
        }
    }
fin:
    xb_ho_edi = ho_edi;
    xb_local_fin(sp);
    return 0;
}
