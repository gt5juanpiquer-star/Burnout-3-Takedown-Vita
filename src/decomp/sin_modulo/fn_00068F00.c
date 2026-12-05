// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=void globales=D_004D45FD:u8,D_0055AF3C:u32,D_00556BEA:u8,D_003F9F74:ptr,D_003F9F78:u32 calls=fn_00064700|fn_000147A0:s0,s1,s2,edi:pop|fn_000D1830:ecx|fn_0007FD20:esi,edi|fn_000CE1C0:ecx,al,s0:pop|fn_0007FFB0:ecx,eax|fn_00080330:esi|fn_00080410:eax
/* 0x00068F00 — despachador de eventos de menú/FSM (mensajes 3, 4 y 5) sobre el objeto D_0055AF34:
 * con mensaje 3 actualiza con fn_0007FD20 pasando d != 0; con mensaje 4 avisa al receptor en
 * D_003F9F74 (método virtual 0); con mensaje 5 según el subcomando c (en s2) realiza transiciones
 * de estado en la FSM D_00567530 para c = 3, gestiona la máquina D_0055AF34 según su estado
 * D_0055AF3C para c = 0x19..0x1B, o delega los comandos 0x2E..0x3C en fn_0007FFB0.
 * Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m_v0)(uint32_t self, uint32_t msg, uint32_t val, uint32_t p1, uint32_t p2);

void fn_00068F00(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    XB_COV(264);
    (void)b;

    /* DIAG RACE: registrar transiciones de la pantalla de opciones sin inundar el log. */
    if (a == 3 || a == 4 || a == 5) {
        extern void boot_log(const char *, ...);
        static unsigned n;
        if (++n <= 120) boot_log("RACE68F00 n=%u msg=%X b=%X sub=%X d=%X state=%X menu=%X", n, a, b, c, d, U32(0x00567534, 0), U32(0x0055AF3C, 0));
    }

    if (a == 3) {      /* (20-nov) corregido: el x86 (0x6918F) pone [0x55AF38] = (d != 0) y abre la página con fn_0007F390 (ESI = 0x55AF34);
                        * la versión anterior llamaba a fn_0007FD20, otra función (manejador de entrada) */
        extern uint32_t fn_0007F390(uint32_t esi);
        U8(0x0055AF38u, 0) = (uint8_t)(d != 0);
        (void)fn_0007F390(0x0055AF34u);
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
        if (U8(0x004D45FD, 0)) {
            U8(0x004D45FD, 0) = 0;
            fn_00064700();
        } else {
            fn_000147A0(0x00567530, 0x552CB1E0u, 0x94413FC1u, 0);
        }
        return;

    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x31: {
        uint32_t st = U32(0x0055AF3C, 0);
        if (st > 0xE) return;
        switch (st) {
        case 0:
        case 2:
        case 4:
        case 12:
            U32(0x0055AF3C, 0) = 1;
            if (U8(0x00556BEA, 0)) {
                fn_000D1830(0x00556BE0);
            }
            return;

        case 1:
        case 5:
        case 10:
            U32(0x0055AF3C, 0) = 1;
            fn_0007FD20(0x0055AF34, 1);
            return;

        case 9:
        case 13:
            U32(0x0055AF3C, 0) = 1;
            fn_0007FD20(0x0055AF34, 1);
            AJ_fn_000CE1C0(0x00551230, 0, 0);
            return;

        case 14:
            fn_00080410(0x0055AF34);
            return;

        default:
            return;
        }
    }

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
        AJ_fn_0007FFB0(0x0055AF34, c);
        return;

    default:
        return;
    }
}
