// @difftest args=esi:ptr ret=void campos=a0+0x1b4:ptr,a0+0x1d8:ptr,a0+0x1f0:vobj globales=D_00567534:vobj calls=fn_00063870:eax|fn_000C3190:ecx,s0:pop|fn_00017860:edx:u8|fn_000147A0:s0,s1,s2,edi:pop cases=4000 min=200
/* 0x000638D0 — actualización por fotograma del sistema (ESI = objeto): escribe en +0x1B4 (+8, +0xC)
 * dos valores calculados a partir de las dimensiones de pantalla. Si D_004A4F50 está activo, avanza la
 * máquina de estados +0x1E4 (0..4), con temporizador +0x1DC y factor +0x1E0, y con dt = D_004AE5BC.
 * Cuando corresponde (+0x19FD a 0, modo 0x17/0x18/1 y estado finalizado), cierra el sistema
 * (fn_00063870) y avisa al objeto D_00567534. Luego llama a los métodos del objeto +0x1F0 y de la
 * lista +0x1D8 (con dt) o a fn_000C3190. Si no hay pausa, ajusta banderas (D_0055611A/B, D_004D5740).
 * Finalmente, si +0x19FD, cambia de estado (fn_000147A0) y lo pone a 0. Convención: obj en ESI. */
/* NOMBRE: CB3MenuPageManager__Update [shipa-2:community] — actualización por fotograma del sistema (ESI = objeto): escribe en +0x1B4 (+8, +0xC) * dos valores calculados a partir de las dimensiones de pantalla. Si D_004A4F50 está activo, avanza la * máquina de estados +0x1E4 (0..4), con temporizador */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m5)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
typedef void (*m0)(uint32_t self);
typedef void (*m1)(uint32_t self, uint32_t dt);

#define CHKB(tag) do { extern void chk464b(const char *, int); chk464b("638D0:" tag, __LINE__); } while (0)
void fn_000638D0(uint32_t o)
{
    XB_COV(254);
    XB_SIN_ENT("fn_000638D0"); /* SINENT */
    float dt, t, f, x, y;
    uint32_t cl = 0, st, dtb, e, ptr;
    union { float f; uint32_t u; } cv;
    int32_t n;

    { extern void boot_log(const char *, ...); static uint32_t p1 = 1, p2 = 1, p3 = 1; uint32_t a = U32(o, 0x1F0), b = U32(o, 0x1D8), c = U32(o, 0x1E4); if (a != p1 || b != p2 || c != p3) { boot_log("F638D0 o=%X 1F0=%X 1D8=%X 1E4=%u 19FD=%u 557E24=%X 4A4F50=%u", o, a, b, c, U8(o, 0x19FD), U32(0x557E24, 0), U8(0x004A4F50, 0)); p1 = a; p2 = b; p3 = c; } }
    {   extern void boot_log(const char *, ...); static unsigned nq; if ((nq++ % 240) == 0) boot_log("F638D0 periodico #%u 1E4=%u 1DC=%f 1E0=%f dt=%f 557BF8=%f 557E24=%X 1F0=%X 4D4604=%X", nq, U32(o, 0x1E4), F32(o, 0x1DC), F32(o, 0x1E0), F32(0x004AE5BC, 0), F32(0x00557BF8, 0), U32(0x557E24, 0), U32(o, 0x1F0), U32(0x4D4604, 0)); }
    n = (int32_t)(U32(0x004D68EC, 0) - U32(0x004D6EE4, 0) - U32(0x004D6EE0, 0));
    dt = F32(0x004AE5BC, 0);
    x = (float)n;
    x = x * F32(0x00557C30, 0);
    x = x * F32(0x003B2000, 0);
    n = (int32_t)(U32(0x004D68F0, 0) - (U32(0x004D6EE8, 0) + U32(0x004D6EE8, 0)));
    y = (float)n;
    y = y * F32(0x00559688, 0);
    y = y * F32(0x003B1FF8, 0);
    ptr = U32(o, 0x1B4);
    F32(ptr, 8) = x;
    F32(ptr, 0xC) = y;
    cv.f = dt;
    dtb = cv.u;

    if (U8(0x004A4F50, 0)) {
        st = U32(o, 0x1E4);
        if (st <= 4) {
            switch (st) {
            case 0: {
                float a = F32(o, 0x1DC), b = F32(0x003B1AA8, 0);
                if (!(a < b)) {
                    U32(o, 0x1E4) = 2;
                    F32(o, 0x1DC) = 0.0f;
                    F32(o, 0x1E0) = 0.0f;
                    break;
                }
                t = dt + F32(o, 0x1DC);
                F32(o, 0x1DC) = t;
                if (t >= b) {
                    F32(o, 0x1E0) = F32(0x003B1A4C, 0);
                } else {
                    F32(o, 0x1E0) = t * F32(0x00557C14, 0);
                }
                break;
            }
            case 2: {
                float a = F32(o, 0x1DC), b = F32(0x00557BF8, 0);
                if (!(a < b)) {
                    U32(o, 0x1E4) = 5;
                    break;
                }
                t = dt + F32(o, 0x1DC);
                F32(o, 0x1DC) = t;
                if (t < b) {
                    F32(o, 0x1E0) = t * F32(0x00557C28, 0);
                } else {
                    F32(o, 0x1E0) = F32(0x003B1A4C, 0);
                }
                break;
            }
            case 3:
            case 4:
                if (!(0.0f >= F32(o, 0x1DC))) {
                    f = F32(o, 0x1DC) - dt;
                    F32(o, 0x1DC) = f;
                    if (!(0.0f >= f)) {
                        F32(o, 0x1E0) = f * F32(0x00557C28, 0);
                    } else {
                        F32(o, 0x1E0) = 0.0f;
                    }
                    break;
                }
                if (U8(o, 0x19FF)) {
                    F32(o, 0x1DC) = F32(0x003B1AA8, 0);
                    F32(o, 0x1E0) = F32(0x003B1A4C, 0);
                    U32(o, 0x1E4) = 1;
                    U8(o, 0x19FF) = 0;
                    break;
                }
                F32(o, 0x1DC) = 0.0f;
                cl = 1;
                break;
            case 1:
                if (!(0.0f >= F32(o, 0x1DC))) {
                    f = F32(o, 0x1DC) - dt;
                    F32(o, 0x1DC) = f;
                    if (!(0.0f >= f)) {
                        F32(o, 0x1E0) = f * F32(0x00557C14, 0);
                    } else {
                        F32(o, 0x1E0) = 0.0f;
                    }
                    break;
                }
                F32(o, 0x1DC) = 0.0f;
                cl = 1;
                break;
            }
        }

        if (!U8(o, 0x19FD)) {
            e = U32(0x004D4604, 0);
            if ((e == 0x17 || e == 0x18 || e == 1) && (cl & 0xFF)) {
                uint32_t edx, eax, c;
                fn_00063870(o); CHKB("63870");
                { extern void boot_log(const char *, ...); boot_log("F638D0: tras cierre; 1E8=%X 1EC=%X c=%X", U32(o, 0x1E8), U32(o, 0x1EC), U32(0x00567534, 0)); }
                edx = U32(o, 0x1E8);
                if ((int32_t)edx < 3) eax = U32(o, 0x1EC);
                else eax = 0;
                c = U32(0x00567534, 0);
                if (c) {
                    { extern void boot_log(const char *, ...); boot_log("F638D0: aviso m5 a c=%X vt0=%X (5,%X,%X,%X)", c, U32(U32(c, 0), 0), U32(0x00567538, 0), edx, eax); }
                    XFNV(m5, U32(U32(c, 0), 0))(c, 5, U32(0x00567538, 0), edx, eax); CHKB("m5");
                    { extern void boot_log(const char *, ...); boot_log("F638D0: aviso hecho"); }
                }
            }
        }

        ptr = U32(o, 0x1F0);
        if (ptr) {
            uint32_t p;
            XFNV(m0, U32(U32(ptr, 0), 0))(ptr); CHKB("m0pagina");
            p = U32(o, 0x1D8);
            {   extern void boot_log(const char *, ...); static int nvol; if (nvol < 3 && U32(0x00567534, 0) == 0x005678C8) { uint32_t q = p; int k; nvol++; for (k = 0; k < 10 && q; k++, q = U32(q, 4)) boot_log("F638D0 cadena[%d] p=%X vt=%X sig=%X +8=%X +A=%u", k, q, U32(q, 0), U32(q, 4), U32(q, 8), U8(q, 0xA)); } }
            {   unsigned guarda = 0;      /* puerto: una lista circular colgaba el hilo principal sin punto de cesión */
            while (p) {
                if (p == 0x550360) { extern void boot_log(const char *, ...); static unsigned nv; if (nv++ < 5 || (nv % 300) == 0) boot_log("HIJO550360 #%u +A=%u hsm=%X 1E4=%u", nv, U8(p, 0xA), U32(0x567534, 0), U32(o, 0x1E4)); }
                if (U8(p, 0xA)) {
                    { extern void boot_log(const char *, ...); static int nlg; if (U32(0x00567534, 0) == 0x005678C8 && nlg++ < 60) boot_log("F638D0 hijo p=%X m0=%X", p, U32(U32(p, 0), 0)); }
                    XFNV(m1, U32(U32(p, 0), 0))(p, dtb); CHKB("m1hijo");
                }
                p = U32(p, 4);
                if (guarda == 6 && p) { extern void boot_log(const char *, ...); static unsigned nh6_; if (nh6_++ < 3) boot_log("F638D0: el hijo nº 6 es p=%X (+0=%X +4=%X +A=%u)", p, U32(p, 0), U32(p, 4), U8(p, 0xA)); }
                if (!p && (guarda % 1) == 0) { extern void boot_log(const char *, ...); static unsigned nz; static unsigned ultg; if (guarda != ultg) { ultg = guarda; boot_log("HIJOS longitud=%u hsm=%X", guarda + 1, U32(0x567534, 0)); } (void)nz; }
                if (++guarda > 512) { extern void boot_log(const char *, ...); boot_log("F638D0: lista +0x1D8 con más de 512 elementos o circular (p=%X): se corta", p); break; }
            } }
        } else {
            uint32_t p = U32(o, 0x1D8);
            (void)p;
            if (U8(0x0055611A, 0)) {
                fn_000C3190(0x00556110, dtb); CHKB("C3190");
            }
        }

        if (!fn_00017860(0x004AE5CC)) {
            if (U32(o, 0x1F0) != 0x0055A34C && U32(0x004D5774, 0) != 4) {
                if (!U8(0x005A3B09, 0)) {
                    if (!U8(0x0055611A, 0)) {
                        U8(0x0055611A, 0) = 1;
                        U8(0x0055611B, 0) = 0;
                    }
                    if (U32(0x004D573C, 0) == 0xFFFFFFFFu && U32(o, 0x1F0) == 0) {
                        uint32_t idx = (uint32_t)((int32_t)S8(0x004AF105, 0) * 0x188);
                        uint32_t d = U32(0x004AEAE8, idx);
                        U32(0x004D5740, 0) = (U32(d, 0x11C) != 0xFFFFFFFFu) ? 1u : 0u;
                    }
                } else {
                    if (!U8(0x0055611A, 0)) {
                        U8(0x0055611A, 0) = 1;
                        U8(0x0055611B, 0) = 0;
                    }
                }
            }
        }
    }

    if (U8(o, 0x19FD)) {
        if (U32(o, 0x1F0) == 0) {
            fn_000147A0(0x00567530, 0x37AAA797u, 0x94413FA7u, 0);
        }
        U8(o, 0x19FD) = 0;
    }
}
