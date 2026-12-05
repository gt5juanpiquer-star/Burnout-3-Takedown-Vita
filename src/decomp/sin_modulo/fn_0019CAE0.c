// @difftest args=s0:ptr,s1:u8,s2:u32 ret=u8 campos=a0+0x8:idx5,a0+0xC:idx5,a0+0x10:idx26,a0+0x19:idx2,a0+0x154:u32,a0+0x158:u32,a0+0x15C:u32,a0+0x17C:u32,a0+0x180:u32,a0+0x184:u32 globales=D_00739F14:idx2,D_00739F10:vobj,D_00739B64:ptr,D_0073A008:idx64 virtuales=t0 vtabla=7:t0 vret=idx2 calls=fn_0019DE70:esi,edi|fn_0019DF30:esi,edi|fn_0019DE10:edi:ret3|fn_0019DED0:edi:ret3|fn_0019D0B0:s0:pop zonas=16 minv=20 cases=3000 min=300
/* 0x0019CAE0 — máquina de estados de la sesión de intercambio o (+0x10): 1 o 24 la inicia (guarda el
 * modo b y el dato c, colas de 10 envíos y 18 recepciones) y sigue como 2, que vacía las colas
 * (devolviendo sus huecos con fn_0019DE70/fn_0019DF30) y pasa a 4, salvo en modo servidor sin red
 * (+0x19 = 0 y D_00739F14 = 0), que salta a 5; 4 espera a que el gestor D_00739F10 esté listo (método
 * 7), reserva los huecos (fn_0019DE10/fn_0019DED0) y fija los turnos (+0x50/+0x54) a partir del
 * reloj D_0073A008; 5 da un paso (fn_0019D0B0) y, si terminó (+0x44), deja las colas en 8/4 y vuelve a
 * 2. Convención: o, b y c en la pila (ret 0xC); devuelve 1 si no hay nada que hacer o termina. */
/* NOMBRE: (sin nombre) — máquina de estados de la sesión de intercambio o (+0x10): 1 o 24 la inicia (guarda el * modo b y el dato c, colas de 10 envíos y 18 recepciones) y sigue como 2, que vacía las colas * (devolviendo sus huecos con fn_0019DE70/fn_0019DF30) y pa */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);

static uint8_t paso5(uint32_t o)
{
    U32(o, 0x10) = 5;
    fn_0019D0B0(o);
    if (!U8(o, 0x44)) {
        {   /*DIAG*/ static unsigned nd_, nl_; extern void boot_log(const char *, ...); uint32_t g_ = U32(0x00739F10u, 0); if ((nd_++ % 400) == 0 && nl_++ < 3000) boot_log("DIAGP5 sesion=%X io=%X io+20(estado)=%X io+24=%X d0b0+38=%X +3C=%X +40=%X +20=%d +24=%d +28=%d +2C=%d +44=%u", o, g_, U32(g_, 0x20), U32(g_, 0x24), U32(o, 0x38), U32(o, 0x3C), U32(o, 0x40), S32(o, 0x20), S32(o, 0x24), S32(o, 0x28), S32(o, 0x2C), U8(o, 0x44)); }   /*DIAG*/
        return 0;
    }
    U32(o, 4) = 8;
    U32(o, 0) = 4;
    U32(o, 0x4C) = 8;
    U32(o, 0x48) = 4;
    U32(o, 0x10) = 2;
    return 1;
}

uint8_t fn_0019CAE0(uint32_t o, uint32_t b, uint32_t c)
{
    XB_COV(854);
    XB_SIN_ENT("fn_0019CAE0"); /* SINENT */
    static const uint8_t caso[24] = { 0, 1, 4, 2, 3, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 0 };
    uint32_t s = U32(o, 0x10) - 1, i, p, g, r;
    int32_t d;
    { static uint32_t ps_ = 0xFFFF; static unsigned nlg_; if (U32(o, 0x10) != ps_ && nlg_++ < 40) { extern void boot_log(const char *, ...); boot_log("E19CAE0 o=%X estado=%u b=%u c=%u", o, U32(o, 0x10), b, c); ps_ = U32(o, 0x10); } }
    if (s > 0x17) return 1;
    switch (caso[s]) {
    case 0:
        U32(0x004952B8u, 0) = 0xFFFFFFFFu;
        U8(o, 0x18) = (uint8_t)b;
        U32(o, 0x1C) = c;
        U8(o, 0x47) = 0;
        U8(o, 0x44) = 0;
        U8(o, 0x45) = 0;
        U8(o, 0x46) = 0;
        U32(o, 0x38) = 0;
        U32(o, 0x3C) = 0;
        U32(o, 0x40) = 0;
        U32(o, 0x14) = 0;
        U32(o, 0x34) = 0xFFFFFFFFu;
        U32(o, 0x30) = 0xFFFFFFFFu;
        U32(o, 0x24) = 0xFFFFFFFFu;
        U32(o, 0x20) = 0xFFFFFFFFu;
        U32(o, 0x2C) = 0xFFFFFFFFu;
        U32(o, 0x28) = 0xFFFFFFFFu;
        U32(o, 0x4C) = 0xFFFFFFFFu;
        U32(o, 0x48) = 0xFFFFFFFFu;
        U32(o, 8) = 0xA;
        U32(o, 0xC) = 0x12;
        U8(o, 0x19) = 1;
        U32(o, 0x10) = 2;
        /* sigue como el estado 2 */
    case 1:
        for (i = 0; i < 9; i++) U32(o, 0x58 + i * 4) = 0;
        for (i = 0; i < 0x12; i++) {
            U32(o, 0x7C + i * 4) = 0;
        }
        for (i = 0; i < 0x12; i++) U32(o, 0xC4 + i * 4) = 0;
        for (i = 0; i < 0x12; i++) U32(o, 0x10C + i * 4) = 0;
        U32(o, 0x1C4) = 0;
        U32(o, 0x1C8) = 0;
        if (!U8(o, 0x19) && !U8(0x00739F14u, 0)) return paso5(o);
        U32(0x004952B8u, 0) = 0xFFFFFFFFu;
        U8(o, 0x47) = 0;
        for (i = 0; (int32_t)i < S32(o, 8); i++) {
            p = o + 0x154 + i * 4;
            if (U32(p, 0)) {
                fn_0019DE70(0x00739F10u, U32(p, 0));
                U32(p, 0) = 0;
            }
        }
        for (i = 0; (int32_t)i < S32(o, 0xC); i++) {
            p = o + 0x17C + i * 4;
            if (U32(p, 0)) {
                fn_0019DF30(0x00739F10u, U32(p, 0));
                U32(p, 0) = 0;
            }
        }
        U32(o, 0x10) = 4;
        return 0;
    case 2:
        d = S16(U32(0x00739B64u, 0), 0x54);
        g = U32(0x00739F10u, 0);
        {   /* PROVISIONAL (sin red): el gestor de red no llega nunca a «listo» sin XNet; en una carrera en solitario se continúa igualmente */
            uint32_t lst = XFNV(m0, U32(U32(g, 0), 0x1C))(g);
            if (lst != 1) { static unsigned nl_; extern void boot_log(const char *, ...); if (nl_++ < 3) boot_log("19CAE0: gestor de red no listo (estado %u): se continua sin red", lst); }
        }
        for (i = 0; (int32_t)i < S32(o, 8) - 1; i++) {
            p = o + 0x154 + i * 4;
            if (!U32(p, 0)) {
                r = fn_0019DE10(0x00739F10u);
                U32(p, 0) = r;
                if (!r) { static unsigned nf_; extern void boot_log(const char *, ...); if (nf_++ < 5) boot_log("19CAE0: sin hueco en cola de envio i=%u n8=%d E8=%d D_3FAA14=%X", i, (int)S32(o, 8), (int)S32(0x00739F10u, 0xE8), U32(0x003FAA14u, 0)); return 0; }
            }
        }
        for (i = 0; (int32_t)i < S32(o, 0xC) - 1; i++) {
            p = o + 0x17C + i * 4;
            if (!U32(p, 0)) {
                r = fn_0019DED0(0x00739F10u);
                U32(p, 0) = r;
                if (!r) { static unsigned ng_; extern void boot_log(const char *, ...); if (ng_++ < 5) boot_log("19CAE0: sin hueco en cola de recepcion i=%u nC=%d EC=%d", i, (int)S32(o, 0xC), (int)S32(0x00739F10u, 0xEC)); return 0; }
            }
        }
        U8(o, 0x44) = 0;
        U8(o, 0x45) = 0;
        U8(o, 0x46) = 0;
        U32(o, 0x38) = 0;
        U32(o, 0x3C) = 0;
        U32(o, 0x40) = 0;
        U32(o, 0x20) = 0;
        U32(o, 0x24) = 0;
        U32(o, 0x4C) = 0;
        U32(o, 0x48) = 0;
        U32(o, 0x54) = (S32(0x0073A008u, 0) + d - 8) % d;
        r = (uint32_t)((S32(0x0073A008u, 0) + d - 4) % d);
        U32(o, 0x2C) = 0x11;
        U32(o, 0x28) = 9;
        U8(o, 0x19) = 0;
        U32(o, 0x50) = r;
        return paso5(o);
    case 3:
        return paso5(o) ;
    default:
        return 1;
    }
}
