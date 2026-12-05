// @difftest args=s0:u32 ret=u32 globales=D_0035FEE8:ptr,D_0035FEF0:u32 campos=D_0035FEE8+8:u32,D_0035FEE8+0x8D4:u32,D_0035FEE8+0x8D8:u32,D_0035FEE8+0x2478:u32,D_0035FEE8+0x1974:ptr,D_0035FEE8+0x1978:ptr calls=fn_00351830:s0:pop|fn_00351B10:eax,s0:pop|fn_00350FB0:esi,s0:pop|fn_00351150:esi|fn_003513F0:eax|fn_00359AE0:s0:pop|fn_00359B90:s0:pop min=20
/* 0x00351430 — cierra/envía el cuadro D3D según las banderas del argumento (0 = 5): si [ctx+8] tiene 0x4000 y los bits 0-1 están activos, inserta una valla (fn_00351830(0)), libera el recurso del anillo [ctx+0x1974+4·((n-1)&1)] con fn_00351B10(x,1) y avanza el contador [ctx+0x2478]; llama a fn_00350FB0; con el bit 2 hace lo mismo sin 0x4000 más fn_00351150, y fn_003513F0(ctx); si el bit 2 estaba activo marca 0xFF1000 sucio. Los avisos de depuración fn_00359AE0/fn_00359B90 solo se llaman si [ctx+0x8D4] o [ctx+0x8D8] ≠ 0. Devuelve el contador [ctx+0x2478]. stdcall, 1 arg (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern void fn_00359AE0(void);
extern void fn_00359B90(void);
extern uint32_t fn_00350FB0(uint32_t esi, uint32_t a_s0);
extern uint32_t fn_00351150(uint32_t esi);

static void b3_valla_y_anillo(uint32_t esi)
{
    uint32_t n, eax;
    fn_00351830(0);
    n = (U32(esi, 0x2478) - 1) & 1;
    eax = U32(esi + n * 4, 0x1974);
    if (eax)
        ((uint32_t (*)(uint32_t, uint32_t))fn_00351B10)(eax, 1);
    U32(esi, 0x2478) += 1;
}

uint32_t fn_00351430(uint32_t a)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t ebx = a, edi;
    if (U32(esi, 0x8D4) || U32(esi, 0x8D8))
        ((void (*)(void))fn_00359AE0)();
    if (ebx == 0)
        ebx = 5;
    if (U32(esi, 8) & 0x4000) {
        if (ebx & 3)
            b3_valla_y_anillo(esi);
        fn_00350FB0(esi, ebx);
        edi = ebx & 4;
        if (edi)
            fn_003513F0(esi);
    } else {
        edi = ebx & 4;
        if (edi) {
            b3_valla_y_anillo(esi);
            fn_00351150(esi);
            fn_003513F0(esi);
        }
    }
    if (edi) {
        U32(0x0035FEF0, 0) |= 0x00FF1000;
        if (U32(esi, 0x8D4) || U32(esi, 0x8D8))
            ((void (*)(void))fn_00359B90)();
    }
    return U32(esi, 0x2478);
}
