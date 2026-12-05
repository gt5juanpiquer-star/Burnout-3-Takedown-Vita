/* 0x001FC4C0 — RwaVoiceManagerReInsertVoice: recalcula la prioridad de la voz ESI ([+0x60], u8) y la recoloca en la lista doble
 * ordenada de voces (cabeza/centinela 0x41BC10, cola en 0x41BC14; nodo: [+0] siguiente, [+4] anterior).
 * Prioridad (si [+0x5D] ≠ 0): vol = 1 ([0x3B1A4C]) si la voz no es 3D (([+0x3C])[+0x54] & 2 == 0); si es 3D, fn_001F7D40
 * ([0x41BC30], esi − 0xFA0, {pos +8, dir +0x14, …, [+0x54], [+0x58]}, salida, 0, 1) → los datos (entrada/salida) a [+0x20..] y [+0x2C..], y
 * vol = [+0x5D]·k·salida[0] (k = [0x3B1A6C]); si vol ≤ [0x3B1AA0], prioridad 0. Si no, a = [+0x5F]·k, b = [+0x5C]·k,
 * prioridad = ftol((1 − a)·(vol·[0x3B1A84]) + (b·a)·[0x3B1A84]).
 * Lista: si [+0x62] & 1 (ya estaba), sube o baja comparando con los vecinos (x87, el anterior redondeado a float, −1 en la
 * cabeza) y la inserta delante del nodo encontrado; si no, la inserta delante del primero con prioridad mayor (o al final).
 * Siempre [+0x62] |= 1. El valor devuelto no se usa (el llamante 1FC9D0 lo pisa).
 * Nativa (19-nov). OJO: la elevada tiene un fallo de pila x87 en la ruta no 3D: el x86 deja en la pila el resultado de
 * fn_001F7D40 sin sacarlo y el elevador indexa con una profundidad de más, así que allí la elevada usa vol = 0 en vez de 1.
 * La nativa sigue al x86 (vol = 1). El comparador (caliente/fn_001FC4C0_cal.c) solo compara la ruta 3D y la de [+0x5D] = 0. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

#define CAB_ 0x0041BC10u
extern float fn_001F7D40(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

/* (20-nov) guarda: la corrupción de memoria de fondo (floats donde van punteros, sin causa conocida desde el 16-nov) deja a veces
 * un nodo de la lista de voces apuntando a basura (p. ej. 0x3F800060) y el recorrido no acababa nunca (juego congelado con
 * EAMALO2 sin fin). Con un nodo fuera de la memoria del juego o más de 1024 pasos se deja la voz donde está y se anota. */
static inline int voz_ok_(uint32_t p) { return p == CAB_ || (p >= 0x10000u && p < 0x4000000u); }
static void lista_rota_(uint32_t esi, uint32_t c, uint32_t s, uint32_t a, unsigned n)
{
    extern void boot_log(const char *, ...); static unsigned k_;
    if (k_++ < 20) boot_log("GUARDA 1FC4C0: lista de voces corrupta (voz %X nodo %X sig %X ant %X, %u pasos): no se recoloca", esi, c, s, a, n);
}
static inline x87_t kf_(uint32_t a) { return x87_ld(xb_u2f(U32(a, 0))); }

void fn_001FC4C0(uint32_t esi)
{
    XB_COV(5156);
    U8(esi, 0x60) = 0;
    if (U8(esi, 0x5D) != 0) {
        x87_t vol; int sigue = 1;
        if (!(U8(U32(esi, 0x3C), 0x54) & 2u)) vol = kf_(0x003B1A4Cu);
        else {
            uint32_t sp0 = xb_pila_sp, T = xb_local(0x50), s = T + 0x20u;      /* mismo marco que el x86: salida en T+0xC, datos en T+0x20 */
            uint16_t sw;
            xb_pila_sp = T - 16u;
            U32(s, 0) = U32(esi, 8); U32(s, 4) = U32(esi, 0xC); U32(s, 8) = U32(esi, 0x10);
            U32(s, 0xC) = U32(esi, 0x14); U32(s, 0x10) = U32(esi, 0x18); U32(s, 0x14) = U32(esi, 0x1C);
            U32(s, 0x24) = U32(esi, 0x54); U32(s, 0x28) = U32(esi, 0x58);
            (void)fn_001F7D40(U32(0x0041BC30u, 0), esi - 0xFA0u, s, T + 0xCu, 0u, 1u);
            U32(esi, 0x20) = U32(s, 0); U32(esi, 0x24) = U32(s, 4); U32(esi, 0x28) = U32(s, 8);      /* los datos tras la llamada */
            U32(esi, 0x2C) = U32(s, 0xC); U32(esi, 0x30) = U32(s, 0x10); U32(esi, 0x34) = U32(s, 0x14);
            vol = x87_mul(x87_mul(x87_ild((int32_t)U8(esi, 0x5D)), kf_(0x003B1A6Cu)), x87_ld(xb_u2f(U32(T, 0xC))));
            sw = lf_fcom_sw(vol, kf_(0x003B1AA0u));
            if ((sw >> 8) & 0x41u) sigue = 0;      /* jne: menor, igual o sin orden */
            xb_local_fin(sp0);
        }
        if (sigue) {
            x87_t a = x87_mul(x87_ild((int32_t)U8(esi, 0x5F)), kf_(0x003B1A6Cu));
            x87_t p = x87_mul(x87_sub(kf_(0x003B1A4Cu), a), x87_mul(vol, kf_(0x003B1A84u)));
            x87_t q = x87_mul(x87_mul(x87_mul(x87_ild((int32_t)U8(esi, 0x5C)), kf_(0x003B1A6Cu)), a), kf_(0x003B1A84u));
            U8(esi, 0x60) = (uint8_t)x87_ftol64(x87_add(p, q));
        }
    }
    if (U8(esi, 0x62) & 1u) {      /* ya en la lista: buscar su sitio desde ella */
        x87_t x = x87_mul(x87_ild((int32_t)U8(esi, 0x60)), kf_(0x003B1A6Cu));
        uint32_t c = esi; unsigned vueltas_ = 0;
        for (;;) {
            uint32_t sig = U32(c, 0), ant = U32(c, 4), pvb, v;
            if (++vueltas_ > 1024u || !voz_ok_(sig) || !voz_ok_(ant)) { lista_rota_(esi, c, sig, ant, vueltas_); c = esi; break; }      /* lista corrupta: se deja la voz donde está */
            x87_t nx = sig == CAB_ ? kf_(0x003B1A48u) : x87_mul(x87_ild((int32_t)U8(sig, 0x60)), kf_(0x003B1A6Cu));
            pvb = ant == CAB_ ? 0xBF800000u : lf_f2u(x87_f32d(x87_mul(x87_ild((int32_t)U8(ant, 0x60)), kf_(0x003B1A6Cu))));
            if (!((lf_fcom_sw(x, nx) >> 8) & 0x41u)) { c = sig; continue; }      /* x > siguiente: avanza */
            v = (lf_fcom_sw(x, x87_ld(xb_u2f(pvb))) >> 8) & 5u;
            if (__builtin_popcount(v) & 1) { c = ant; continue; }      /* jp no salta (paridad impar: x < anterior): retrocede */
            break;
        }
        if (c != esi) {
            U32(U32(esi, 4), 0) = U32(esi, 0);
            U32(U32(esi, 0), 4) = U32(esi, 4);
            U32(esi, 4) = U32(c, 4);
            U32(esi, 0) = c;
            U32(U32(c, 4), 0) = esi;
            U32(c, 4) = esi;
        }
    } else {      /* nueva: quitar e insertar delante del primero con prioridad mayor */
        uint32_t e;
        U32(U32(esi, 4), 0) = U32(esi, 0);
        U32(U32(esi, 0), 4) = U32(esi, 4);
        e = U32(CAB_, 0);
        { unsigned vueltas_ = 0;
          while (e != CAB_ && !(U8(esi, 0x60) < U8(e, 0x60))) { e = U32(e, 0); if (++vueltas_ > 1024u || !voz_ok_(e)) { lista_rota_(esi, e, 0, 0, vueltas_); e = CAB_; break; } } }
        if (e != CAB_) {
            U32(esi, 4) = U32(e, 4); U32(esi, 0) = e; U32(U32(e, 4), 0) = esi; U32(e, 4) = esi;
        } else {
            U32(esi, 4) = U32(CAB_, 4); U32(esi, 0) = CAB_; U32(U32(CAB_, 4), 0) = esi; U32(CAB_, 4) = esi;
        }
    }
    U8(esi, 0x62) |= 1u;
    return;
}
