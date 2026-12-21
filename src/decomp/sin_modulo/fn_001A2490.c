/* 0x001A2490 — paso del gestor de tráfico (ebx = gestor, 0x613B90 en carrera; 2-3 llamadas por fotograma). Si el gestor está
 * activo ([+0x363BB]): (1) avanza la cola de retiradas [+0x36370] con sus 32 contadores [+0x36378] y pasa los vehículos que
 * caducan a la cola libre [+0x36364/68]; (2) pide a cada jugador (0x73A580, paso 0x27E0, 1 o 2) su tramo de pista (virtual +0x18)
 * y elige el de mayor [+0x1358]; decide si el tráfico se detiene ([+0x363BD], 1A3E80); (3) copia a la pila, por coche de la
 * carrera ([0x73A54C] coches, 0x73A558[]), matriz, posición (virtual +0x14 o 13F10 en repetición) y datos (0x70 bytes cada uno);
 * (4) recorre los mapas de bits de vehículos activos ([+0x36300], 8×32, bloques de 0x50 desde +0x2A4D0) llamando 19F900, 19F560
 * y 19F750; (5) recorre los coches de tráfico ([+0x362E0], bloques de 0x180 desde +0x127D0) con 1A6EE0 y 1A89E0; (6) 19BC30 y
 * 19EA70 sobre los grupos [+0x363B0]/[+0x363AF]; (7) según el modo, 1A34B0 por jugador o 1A5C20 por carril y jugador.
 * Nativa (11-dic) desde el desensamblado: mismo marco en la pila simulada (L = esp tras los dos push), mismas lecturas sin
 * iniciar de [esp+0x14]/[esp+0x23] cuando no hay jugador candidato, mismas llamadas en el mismo orden. Selector y comparador:
 * src/platform/vita/caliente/fn_001A2490_cal.c (gen_comparador.py). */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
#ifndef XB_PRUEBA
#include "platform/vita/efectos_carrera.h"
#define TRAF_IA_() xb_int(INT_TRAF_IA)      /* (17-dic) ablación */
#else
#define TRAF_IA_() 1
#endif

typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_0019F900(uint32_t p, int32_t count, uint8_t a, uint8_t bflag);
extern uint8_t fn_0019F560(uint32_t o, uint32_t arg);
extern uint8_t fn_0019F750(uint32_t c);
extern void fn_0019BC30(uint32_t s, uint8_t c, float t);
extern void fn_001A5C20(uint8_t modo, uint32_t o, uint32_t a, uint32_t b, float f, uint8_t c);
extern void fn_001A6EE0(uint32_t o, uint32_t v, uint32_t n);
extern void fn_0019EA70(uint32_t o, float t);
extern void fn_001A89E0(uint32_t o);
extern void fn_001A3E80(uint32_t m, float t);
extern uint32_t fn_00013F10(uint32_t s, uint32_t out);
extern uint32_t fn_001A34B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);

static B3_INL void cp16_(uint32_t d, uint32_t s) { memcpy((void *)&U8(d, 0), (const void *)&U8(s, 0), 16); }

void fn_001A2490(uint32_t ebx)
{
    uint32_t sp0 = xb_pila_sp, base = xb_local(2000), L, nj, i, n, k, dl;
    float dt;
    L = (((base + 2000u - 4u - 4u) & 0xFFFFFFF0u) - 0x728u) - 8u;
    if (!U8(ebx, 0x363BB)) goto fin;
    /* (1) cola de retiradas */
    {
        uint32_t eax = U32(ebx, 0x36370);
        if (eax) {
            uint32_t edx = U8(ebx, 0x36398);
            for (;;) {
                int sale = 0; uint32_t esi;
                if (--U8(ebx + edx, 0x36378) == 0) {
                    uint32_t c = U32(U32(ebx, 0x36370), 0x108); uint8_t b;
                    if (c) U32(ebx, 0x36370) = c; else { U32(ebx, 0x36370) = 0; U32(ebx, 0x36374) = 0; }
                    U32(eax, 0x108) = 0;
                    b = (uint8_t)(U8(ebx, 0x36398) + 1u); U8(ebx, 0x36398) = b < 0x20u ? b : 0;
                    if (!U32(ebx, 0x36364)) { U32(ebx, 0x36364) = eax; U32(ebx, 0x36368) = eax; U32(eax, 0x108) = 0; }
                    else { U32(U32(ebx, 0x36368), 0x108) = eax; U32(eax, 0x108) = 0; U32(ebx, 0x36368) = eax; }
                    U8(ebx, 0x363AC)--;
                    sale = 1;
                }
                esi = U32(ebx, 0x36370);
                if (!esi || eax == U32(ebx, 0x36374)) break;
                if (sale) { eax = esi; edx = U8(ebx, 0x36398); continue; }
                eax = U32(eax, 0x108);
                if ((int32_t)++edx >= 0x20) edx = 0;
            }
        }
    }
    /* (2) tramo de cada jugador */
    if (U8(ebx, 0x363B9)) {
        float mejor = 0.0f; uint32_t p;
        U32(L, 0x2C) = 2;
        for (p = 0x0073A580u, i = 0; p < 0x0073F540u; p += 0x27E0u, i++) {
            uint32_t r;
            U32(L, 0x30 + i * 4u) = p;
            r = XFNV(lfn1, U32(U32(p, 0), 0x18))(p);
            U16(L, 0x28 + i * 2u) = (uint16_t)r;
            if (F32(p, 0x1358) > mejor) { U32(L, 0x14) = r; U8(L, 0x23) = (uint8_t)(U8(p, 0x10E4) + 1u); mejor = F32(p, 0x1358); }
        }
        dl = U8(L, 0x23);
    } else {
        uint32_t r;
        U32(L, 0x2C) = 1;
        r = XFNV(lfn1, U32(U32(0x0073A580u, 0), 0x18))(0x0073A580u);
        dl = (uint8_t)(U8(0x0073B664u, 0) + 1u);
        U32(L, 0x14) = r; U16(L, 0x28) = (uint16_t)r;
    }
    U32(L, 0x1C) = U32(0x0060EDD0u, 0); dt = F32(L, 0x1C);
    if (U8(ebx, 0x363BD)) fn_001A3E80(ebx, dt);
    else if (U8(ebx, 0x363B7)) {
        float x = F32(ebx, 0x363A0);
        if (x > F32(0x003B1AA0u, 0) && dt > x) U8(ebx, 0x363BD) = 1;
    } else {
        uint32_t a = U16(ebx, 0x363A4), c = U8(ebx, 0x363A6), di = U16(L, 0x14);
        if ((int32_t)(a + c) > 0 && di >= a && (int32_t)di <= (int32_t)(U32(ebx, 0x36340) + a) && (uint8_t)dl == (uint8_t)c) U8(ebx, 0x363BD) = 1;
    }
    /* (3) datos de los coches de la carrera, 0x70 bytes cada uno desde L+0x490 */
    n = U32(0x0073A54Cu, 0); U32(L, 0x24) = n;
    for (i = 0; (int32_t)i < (int32_t)n; i++) {
        uint32_t c = U32(0x0073A558u + i * 4u, 0), e = L + 0x490u + i * 0x70u, q = U32(0x0064B73Cu + i * 0x30u, 0), src;
        uint8_t xm[16];
        memcpy(xm, (const void *)&U8(q, 0xB0), 16);
        if (!U32(c, 0x1920)) {
            uint32_t m = U32(c, 0x50);
            U8(e, 0x69) = U8(c, 0x18FD);
            memcpy((void *)&U8(e, 0x40), xm, 16);
            U32(e, 0x64) = U32(m, 0xE88); U8(e, 0x68) = 1; U32(e, 0x60) = U32(m, 0xE80);
            if (U8(0x00753130u, 0)) {
                uint32_t r = fn_00013F10(0x004D0150u, L + 0x50u);
                cp16_(e, r); cp16_(e + 0x10u, r + 0x10u); cp16_(e + 0x20u, r + 0x20u); cp16_(e + 0x30u, r + 0x30u);
                cp16_(e + 0x50u, 0x004D0160u);
                continue;
            }
            src = L + 0x30u;
        } else {
            uint32_t m = U32(c, 0x50);
            U32(e, 0x60) = U32(m, 0xE80); U32(e, 0x64) = U32(m, 0xE88);
            U8(e, 0x68) = 0; memcpy((void *)&U8(e, 0x40), xm, 16); U8(e, 0x69) = 0;
            src = L + 0x40u;
        }
        cp16_(e, c + 0x10u); cp16_(e + 0x10u, c + 0x20u); cp16_(e + 0x20u, c + 0x30u); cp16_(e + 0x30u, c + 0x40u);
        {   uint32_t r = XFNV(lfs_uint32_t_u_u, U32(U32(c, 0), 0x14))(c, src); cp16_(e + 0x50u, r); }
    }
    for (i = 0; (int32_t)i < (int32_t)n; i++) { U8(ebx + i, 0x36350) = 0; U8(ebx + i, 0x36356) = 0; U8(ebx + i, 0x3635C) = 0; }
    /* (4) vehículos activos: mapas de bits [+0x36300] (8 palabras; la última, 31 bits), bloques de 0x50 */
    {
        uint32_t esi = ebx + 0x2A4D0u, w, cnt = 0;
        for (w = 0; w < 8u * 0x20u - 2u; w += 0x20u) {
            uint32_t bits = U32(ebx + (w >> 5) * 4u, 0x36300), m = 1, j, nb = w < 0xDEu ? 0x20u : 0x1Fu;
            for (j = 0; j < nb; j++, m <<= 1, esi += 0x50u) if (bits & m) U32(L, 0x98 + cnt++ * 4u) = esi;
        }
        k = U32(0x0073234Cu, 0);
        for (i = 0; i < cnt; i++) fn_0019F900(U32(L, 0x98 + i * 4u), (int32_t)k, U8(ebx, 0x363B7), U8(ebx, 0x363B8));
        for (i = 0; i < cnt; i++) (void)fn_0019F560(U32(L, 0x98 + i * 4u), U8(ebx, 0x363B8));
        for (i = 0; i < cnt; i++) { uint32_t c = U32(L, 0x98 + i * 4u); if (U8(c, 0x4B) & 1u) (void)fn_0019F750(c); }
    }
    /* (5) coches de tráfico: mapas [+0x362E0] hasta [+0x363AB] coches, bloques de 0x180 */
    {
        uint32_t esi = ebx + 0x127D0u, w = 0, cnt = 0, bits = U32(ebx, 0x362E0), idx = 0;
        if (U8(ebx, 0x363AB)) {
            do {
                uint32_t m = 1, j, nb = w < 0xDEu ? 0x20u : 0x1Fu;
                for (j = 0; j < nb; j++, m <<= 1, esi += 0x180u) if (bits & m) U32(L, 0x98 + cnt++ * 4u) = esi;
                idx = (idx + 1u) & 0xFFFFu;
                bits = U32(ebx + idx * 4u, 0x362E0);
                w += 0x20u;
            } while ((int32_t)w < (int32_t)U8(ebx, 0x363AB));
        }
        if (TRAF_IA_()) for (i = 0; i < cnt; i++) fn_001A6EE0(U32(L, 0x98 + i * 4u), L + 0x490u, n);
        if (TRAF_IA_()) for (i = 0; i < cnt; i++) { uint32_t c = U32(L, 0x98 + i * 4u); if (U32(c, 0x10C)) fn_001A89E0(c); }
    }
    /* (6) grupos */
    for (i = 0; i < U8(ebx, 0x363B0); i++) fn_0019BC30(ebx + 0x116ECu + i * 0x20u, U8(ebx, 0x363BA), dt);
    for (i = 0; i < U8(ebx, 0x363AF); i++) fn_0019EA70(ebx + 0x117CCu + i * 0x18u, dt);
    /* (7) por jugador */
    if (U8(ebx, 0x363BD)) goto fin;
    nj = U32(L, 0x2C);
    if (!U8(ebx, 0x363B8) && !U8(ebx, 0x363B7)) {
        for (i = 0; (int32_t)i < (int32_t)nj; i++) (void)fn_001A34B0(U16(L, 0x28 + i * 2u), ebx, U32(L, 0x1C), i);
    } else {
        uint32_t c;
        U32(L, 0x28) = 0;
        for (c = 0; c < U8(ebx, 0x363AD); c++) {
            uint32_t esi = ebx + 4u + c * 0x118u;
            for (i = 0; (int32_t)i < (int32_t)nj; i++) fn_001A5C20(U8(ebx, 0x363B8), esi, i, 0, dt, U8(ebx, 0x363B7));
            U32(L, 0x28) = c + 1u;
        }
    }
fin:
    xb_local_fin(sp0);
}
