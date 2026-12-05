// @difftest args=edi:ptr ret=void
/* 0x00016DC0 — cierra el estado del juego en curso (objeto en EDI): libera la lista de +0x7C3C
 * (fn_00011080), los recursos de 0x4D6530 (fn_0002EF70), el catálogo D_00411A54 si existe (fn_00155F40 sobre
 * 0x4119C0) y llama al método 1 (stdcall) de D_00411A50; fija D_003FAA5C = 2, libera 0x40B6E0 (fn_001CA9E0 y
 * método 4 de su vtable), D_003FAA6C = 2, y llama a fn_001AAF70 (0x60EDB0), fn_001B4590 (0x567530) y
 * fn_000FCF30 (0x572D30). Reinicia +0x2E1D8/+0x2E1D0/+0x2E1D4 y los subobjetos +0x28980/+0x295D0 (método 1),
 * +0x2E18C/+0x2E190, libera tres recursos (fn_001D033A) y pone +0x2E218 = +0x2E214 = 3.
 * Convención: objeto en EDI. Sin prueba del banco: el mismo método 1 de la vtable se llama con convenciones
 * distintas (stdcall en D_00411A50, thiscall en los subobjetos). */
/* NOMBRE: (sin nombre) — cierra el estado del juego en curso (objeto en EDI): libera la lista de +0x7C3C * (fn_00011080), los recursos de 0x4D6530 (fn_0002EF70), el catálogo D_00411A54 si existe (fn_00155F40 sobre * 0x4119C0) y llama al método 1 (stdcall) de D_0041 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm0_t)(uint32_t self);
typedef uint32_t (*vs1_t)(uint32_t self);

void fn_00016DC0(uint32_t edi)
{
    XB_COV(57);
    XB_SIN_ENT("fn_00016DC0"); /* SINENT */
    uint32_t o;

    fn_00011080(edi + 0x7C3C);
    fn_0002EF70(0x004D6530u);
    if (U32(0x00411A54u, 0) != 0)
        fn_00155F40(0x004119C0u);
    o = U32(0x00411A50u, 0);
    XFNV(vs1_t, U32(U32(o, 0), 4))(o);
    U32(0x003FAA5Cu, 0) = 2;
    fn_001CA9E0(0x0040B6E0u);
    XFNV(vm0_t, U32(U32(0x0040B6E0u, 0), 0x10))(0x0040B6E0u);
    U32(0x003FAA6Cu, 0) = 2;
    fn_001AAF70(0x0060EDB0u);
    fn_001B4590(0x00567530u);
    fn_000FCF30(0x00572D30u);
    U8(edi, 0x2E1D8) = 0;
    U32(edi, 0x2E1D0) = 0;
    U32(edi, 0x2E1D4) = 0;
    XFNV(vm0_t, U32(U32(edi, 0x28980), 4))(edi + 0x28980);
    XFNV(vm0_t, U32(U32(edi, 0x295D0), 4))(edi + 0x295D0);
    U32(edi, 0x2E18C) = 0;
    U32(edi, 0x2E190) = 0;
    fn_001D033A(U32(0x003FAA7Cu, 0));
    fn_001D033A(U32(0x003FAA80u, 0));
    fn_001D033A(U32(0x003FAA84u, 0));
    U32(edi, 0x2E218) = 3;
    U32(edi, 0x2E214) = 3;
}
