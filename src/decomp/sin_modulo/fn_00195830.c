/* 0x00195830 — puntuación por cercanía de los rivales y del tráfico (EAX = s, estado del jugador; coche = s+0xC8). N = [0x73A54C].
 * Velocidad del coche (+0x64 · [0x389D0C]) por debajo de [0x3F77B0]: limpia las marcas s+0x438[i] y pone s+0x440[i] = [0x3B1A80].
 * Si no: por cada rival i (objeto [0x64B73C + 0x30·i], coche [0x73A558 + 4i], índice +0x218) y por cada coche del tráfico de su vía
 * (0x64B6C0 + vía·16, nº en 0x64B720 + vía; coches [0x732240 + 4·id]), con su tiempo s+0x458[k] ya pasado, prueba fn_00196990 (marca B[k]) y
 * con distancia < [0x3B1A58] y altura relativa en ([0x3B1A4C], [0x3B1A74]) anota s+0x488[k] y s+0x470[k]. Después, por cada k: el contador
 * s+0x440[k] (cuenta atrás) y, al vencer, suma puntos (s+0x104/+0x108 con +0x114/+0x118 · [0x3F77B4] y la virtual +0xAC del modo de juego
 * [[0x4D5730]+0x1B8], salvo en los modos 6/3/4/5) y avisa con fn_00199E50.
 * Convención: EAX = s; devuelve EAX (sin uso: el llamador 193990 carga EDI para la siguiente).
 * (30-nov) NATIVA. 195830_elev.on vuelve a la elevada; 195830_verifica.on ejecuta las dos sobre una copia de s+0..+0x700 y compara. */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"
#include <string.h>
#include <math.h>
extern uint32_t fn_00195830_elev(uint32_t eax);
extern uint32_t fn_00196990(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1);
extern uint32_t fn_00199E50(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5);
#if defined(__vita__) && !defined(XB_PRUEBA)
#include <psp2/io/stat.h>
extern void boot_log(const char *, ...);
static int b58_bandera(const char *n) { SceIoStat st; return sceIoGetstat(n, &st) >= 0; }
#endif
typedef uint32_t (*b58_v_t)(uint32_t);
typedef float (*b58_f_t)(uint32_t);
static inline uint32_t b58_vcall(uint32_t o, uint32_t off) { return XFNV(b58_v_t, U32(U32(o, 0), off))(o); }

static uint32_t b58_nat(uint32_t esi)
{
    uint8_t fr[0x40];      /* marco local del original (esp + 0x00..0x3F tras los push): B en +0x20, A en +0x28, vector temporal en +0x30 */
    uint32_t car = U32(esi, 0xC8), eax = 0, k;
    int32_t N = (int32_t)U32(0x0073A54Cu, 0), i, lane;
    float spd = F32(car, 0x64) * F32(0x00389D0Cu, 0);
    lane = (int32_t)(int8_t)U8(car, 0x19BC);
    memset(fr, 0xCC, sizeof fr);
    if (N > 0) { int32_t n_ = N > 0x18 ? 0x18 : N; memset(fr + 0x28, 0, (size_t)n_); n_ = N > 0x20 ? 0x20 : N; memset(fr + 0x20, 0, (size_t)n_); }
    if (F32(0x003F77B0u, 0) > spd) {
        if (N <= 0) return 0u;
        for (i = 0; i < (int32_t)U32(0x0073A54Cu, 0); i++) { U8(esi, 0x438u + (uint32_t)i) = 0; F32(esi, 0x440u + 4u * (uint32_t)i) = F32(0x003B1A80u, 0); }
        return (uint32_t)i;
    }
#define A_(x) fr[0x28 + (x)]
#define B_(x) fr[0x20 + (x)]
    for (i = 0; i < (int32_t)U32(0x0073A54Cu, 0); i++) {      /* rivales */
        uint32_t obj = U32(0x0064B73Cu + (uint32_t)i * 0x30u, 0), ebx = U32(0x0073A558u + (uint32_t)i * 4u, 0), r; int32_t edi = (int32_t)(int8_t)U8(obj, 0x218);
        float dy, d;
        if (edi == -1 || ebx == U32(esi, 0xC8) || !U8(ebx, 0x18FA)) continue;
        if (U32(ebx, 0x15DC) == U32(esi, 0xC8)) { A_(edi) = 1; continue; }
        if (!(F32(esi, 0xC) > F32(esi, 0x458u + 4u * (uint32_t)edi) + F32(0x003F77ACu, 0))) continue;
        r = fn_00196990(esi, (uint32_t)edi, ebx + 0x10u, U32(ebx, 0x50) + 0xE80u) & 0xFFu;
        B_(edi) = (uint8_t)r;
        if (!r) continue;
        {   uint32_t c2 = U32(esi, 0xC8), sp = xb_pila_sp, l = xb_local(16); int q; float v4[4];
            dy = F32(ebx, 0x44) - F32(c2, 0x44);
            for (q = 0; q < 4; q++) v4[q] = F32(ebx, 0x40 + 4 * q) - F32(c2, 0x40 + 4 * q);
            memcpy(fr + 0x30, v4, 16); for (q = 0; q < 4; q++) F32(l, 4 * q) = v4[q];
            d = fn_00013CD0(l); xb_local_fin(sp); }
        if (!(F32(0x003B1A58u, 0) > d)) continue;
        if (!(dy > F32(0x003B1A4Cu, 0))) continue;
        if (!(F32(0x003B1A74u, 0) > dy)) continue;
        F32(esi, 0x488u + 4u * (uint32_t)edi) = dy; U32(esi, 0x470u + 4u * (uint32_t)edi) = 0xCu;
    }
    {   uint32_t n2_ = U8(0x0064B720u + (uint32_t)lane, 0); int32_t j = 0;      /* tráfico de la vía */
        eax = 0;
        if (n2_) {
            for (j = 0; j < (int32_t)U8(0x0064B720u + (uint32_t)lane, 0); j++) {
                uint32_t id = U8(0x0064B6C0u + (uint32_t)lane * 16u + (uint32_t)j, 0), ebx = U32(0x00732240u + id * 4u, 0), r, v, c2; int32_t edi = (int32_t)(int8_t)U8(ebx, 0x218);
                float sq[4], dy2, d; int q;
                if (edi == -1) continue;
                if (!(F32(esi, 0xC) > F32(esi, 0x458u + 4u * (uint32_t)edi) + F32(0x003F77ACu, 0))) continue;
                r = fn_00196990(esi, (uint32_t)edi, U32(ebx, 0x204), U32(ebx, 0x13A0) + 0xE80u) & 0xFFu;
                B_(edi) = (uint8_t)r;
                if (!r) continue;
                v = U32(ebx, 0x204); c2 = U32(esi, 0xC8);
                dy2 = F32(v, 0x34) - F32(c2, 0x44);
                for (q = 0; q < 4; q++) { float t = F32(v, 0x30 + 4 * q) - F32(c2, 0x40 + 4 * q); sq[q] = t * t; }
                sq[0] = sqrtf((sq[0] + sq[1]) + sq[2]);
                memcpy(fr + 0x30, sq, 16);
                d = sq[0];
                if (!(F32(0x003B1A58u, 0) > d)) continue;
                if (!(dy2 > F32(0x003B1A4Cu, 0))) continue;
                if (!(F32(0x003B1A74u, 0) > dy2)) continue;
                F32(esi, 0x488u + 4u * (uint32_t)edi) = dy2; U32(esi, 0x470u + 4u * (uint32_t)edi) = U32(ebx, 0x2420);
            }
            eax = (uint32_t)j;
        }
    }
    if ((int32_t)U32(0x0073A54Cu, 0) <= 0) return eax;
    for (k = 0; (int32_t)k < (int32_t)U32(0x0073A54Cu, 0); k++) {      /* cuentas atrás */
        uint32_t e = esi + 0x440u + 4u * k;
        if (A_(k)) { F32(e, 0) = F32(0x003B1A80u, 0); U32(e, 0x18) = U32(esi, 0xC); goto cola; }
        if (U8(esi, 0x438u + k) && !B_(k)) U32(e, 0) = U32(esi, 0xC);
        {   float v0 = F32(e, 0), c = F32(0x003B1AA0u, 0);
            if (v0 < c || v0 != v0 || c != c) goto cola; }      /* jb: menor o sin orden */
        if (!(F32(esi, 0xC) > F32(0x003F77A8u, 0) + F32(e, 0))) goto cola;
        F32(e, 0) = F32(0x003B1A80u, 0); U32(e, 0x18) = U32(esi, 0xC);
        U32(esi, 0x434) = U32(esi, 0x434) + 1u;
        {   uint32_t g = U32(0x004D5730u, 0), o; float f1 = F32(0x003F77B4u, 0), x;
            int salta = 0;
            if (g && (o = U32(g, 0x1B8))) {
                if (b58_vcall(o, 0x90) == 6u || b58_vcall(o, 0x94) == 3u || b58_vcall(o, 0x94) == 4u || b58_vcall(o, 0x94) == 5u) salta = 1;
                g = U32(0x004D5730u, 0);
            }
            if (!salta) {
                x = (F32(esi, 0x118) + F32(esi, 0x114)) * f1;
                if (g && (o = U32(g, 0x1B8))) { x87_t f_ = x87_ld(XFNV(b58_f_t, U32(U32(o, 0), 0xAC))(o)); f_ = x87_mul(f_, x87_ld(x)); x = x87_f32d(f_); }
                {   float y = x + F32(esi, 0x104), z = x + F32(esi, 0x108);
                    F32(esi, 0x108) = z; F32(esi, 0x104) = y;
                    if (y > F32(esi, 0x100)) U32(esi, 0x104) = U32(esi, 0x100); }
            }
        }
        fn_00199E50(esi + 0x124u, k, 0, 0, 0, 0, 0, 0);
        U32(e, 0x30) = 0; F32(e, 0x48) = F32(0x003B1A80u, 0); F32(e, 0x60) = F32(0x003B1A80u, 0);
    cola:
        U8(esi, 0x438u + k) = B_(k);
    }
#undef A_
#undef B_
    return U32(0x0073A54Cu, 0);
}

uint32_t fn_00195830(uint32_t eax)
{
    XB_COV(3260);
#if defined(__vita__) && !defined(XB_PRUEBA)
    {   static int el_ = -1, ve_ = -1; extern int nat_ab_func; extern volatile int nat_ab_modo;
        if (el_ < 0) { el_ = b58_bandera("ux0:data/burnout3/195830_elev.on"); ve_ = b58_bandera("ux0:data/burnout3/195830_verifica.on"); }
        if (el_ || (nat_ab_func == 16 && !nat_ab_modo)) return fn_00195830_elev(eax);
        if (ve_) {
            static uint8_t s_[0x700], a_[0x700], b_[0x700]; static unsigned nv_, nd_; uint32_t ra, rb;
            memcpy(s_, (const void *)xb_ea(eax), sizeof s_); ra = fn_00195830_elev(eax); memcpy(a_, (const void *)xb_ea(eax), sizeof a_);
            memcpy((void *)xb_ea(eax), s_, sizeof s_); rb = b58_nat(eax); memcpy(b_, (const void *)xb_ea(eax), sizeof b_); nv_++;
            if (memcmp(a_, b_, sizeof a_) || ra != rb) { int q_; for (q_ = 0; q_ < (int)sizeof a_ && a_[q_] == b_[q_]; q_++) {} if (nd_++ < 20) boot_log("B58VERIF distinto en +%X (eax %X/%X)", q_, ra, rb); }
            if (!(nv_ & 2047u)) boot_log("B58VERIF comprobadas=%u diferencias=%u", nv_, nd_);
            return rb; }
    }
#endif
    return b58_nat(eax);
}
