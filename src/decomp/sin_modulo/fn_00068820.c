// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=void globales=D_004D45FC:u8,D_0055AF64:u32,D_00556BEA:u8,D_003F9F74:ptr,D_003F9F78:u32 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_000D1830:ecx|fn_0007DBA0:esi,edi|fn_0007DEC0:ecx,eax|fn_0007E1D0:esi|fn_0007E290:eax
/* 0x00068820 — despachador de eventos de menú/FSM (mensajes 3, 4 y 5): con mensaje 4 avisa al
 * receptor en D_003F9F74 (método virtual 0); con mensaje 5 según el subcomando c (en s2) realiza
 * transiciones de estado en la FSM D_00567530 (fn_000147A0 para c = 3, 4), gestiona la máquina
 * D_0055AF60 según su estado D_0055AF64 (c = 0x19, 0x1A, 0x1B, 0x31) o delega los comandos
 * 0x2E..0x3C en fn_0007DEC0. Convención: 4 argumentos en la pila (ret 0x10). */
/* NOMBRE: (sin nombre) — despachador de eventos de menú/FSM (mensajes 3, 4 y 5) */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m_v0)(uint32_t self, uint32_t msg, uint32_t val, uint32_t p1, uint32_t p2);

void fn_00068820(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    XB_COV(262);
    XB_SIN_ENT("fn_00068820"); /* SINENT */
    { extern void boot_log(const char *, ...); static unsigned n; if ((a == 3 || a == 4 || a == 5) && ++n <= 120) boot_log("RACE68820 n=%u msg=%X b=%X sub=%X d=%X cur=%X state=%X", n, a, b, c, d, U32(0x00567534,0), U32(0x0055AF64,0)); }
    (void)b;
    (void)d;

    if (a == 3) {      /* (20-nov) faltaba: al entrar abre su página (x86 0x68AB1: ESI = 0x55AF60, call 0x7D030) */
        extern uint32_t fn_0007D030(uint32_t esi);
        (void)fn_0007D030(0x0055AF60u);
        return;
    }
    if (a == 4) {
        uint32_t obj = U32(0x003F9F74, 0);
        if (obj) {
            uint32_t val = U32(0x003F9F78, 0);
            XFNV(m_v0, U32(U32(obj, 0), 0))(obj, 4, val, 0, 0);
        }
        return;
    }

    if (a != 5) return;

    switch (c) {
    case 3:
        if (!U8(0x004D45FC, 0)) {
            fn_000147A0(0x00567530, 0x552CB1E0u, 0x94413FC1u, 0);
        } else {
            fn_000147A0(0x00567530, 0xCD875C80u, 0x94413E2Eu, 0);
        }
        return;

    case 4:
        U8(0x004D45FC, 0) = 0;
        fn_000147A0(0x00567530, 0x35B0F871u, 0x94413FC0u, 0);
        return;

    case 0x19: {
        uint32_t st = U32(0x0055AF64, 0);
        if (st == 0 || st == 5 || st == 13 || st == 16) {
            U32(0x0055AF64, 0) = 2;
            if (U8(0x00556BEA, 0)) {
                fn_000D1830(0x00556BE0);
            }
        } else if (st == 2 || st == 6 || st == 14) {
            fn_0007E1D0(0x0055AF60);
        } else if (st == 3 || st == 12) {
            fn_0007E290(0x0055AF60);
        }
        return;
    }

    case 0x1A:
        U32(0x0055AF64, 0) = 2;
        fn_0007DBA0(0x0055AF60, 2);
        return;

    case 0x1B:
        fn_0007E1D0(0x0055AF60);
        return;

    case 0x31:
        fn_0007E290(0x0055AF60);
        return;

    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3A:
    case 0x3B:
    case 0x3C:
        AJ_fn_0007DEC0(0x0055AF60, c);
        return;

    default:
        return;
    }
}
