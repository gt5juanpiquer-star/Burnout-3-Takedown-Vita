// @difftest args=s0:u32 ret=u8 globales=D_00557E30:u32,D_00463EB0:idx4,D_005502F8:idx4,D_00557E0C:ptr calls=fn_00063870:eax|fn_001C6C10:eax,ecx,s0:pop:u32|fn_001C1C60:ecx,edx,esi,s0,s1:pop:lee0.8:lee1.8:lee2.8|fn_000CB990:ebx,s0:pop mascara=fn_001C1C60.0:0,fn_001C1C60.1:0,fn_001C1C60.2:0
/* 0x00077BA0 — inicializa el sistema en D_00557E30 con a0 (cerrando antes 0x00557C40 con fn_00063870
 * si D_00557E30 == 0x0055A34C) y configura los recursos y animaciones según el modo D_00463EB0 (0..3)
 * mediante fn_001C6C10, fn_001C1C60 y fn_000CB990. Devuelve 1 en AL.
 * Convención: stdcall (a0 en la pila, ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00077BA0(uint32_t a0)
{
    uint32_t sp = xb_pila_sp, l = xb_local(0x20);
    if (U32(0x00557E30, 0) == 0x0055A34Cu) {
        fn_00063870(0x00557C40u);
        U8(0x0055963D, 0) = 0;
    }
    U32(0x00557E30, 0) = a0;
    uint32_t mode = U32(0x00463EB0, 0);
    U8(0x0055963F, 0) = 0;
    F32(0x00557E1C, 0) = 0.0f;
    U32(0x00557E24, 0) = 2;

    switch (mode) {
    case 0:
        U32(0x004D4610, 0) = 0x5E03E9D1u;
        U32(0x004D4614, 0) = 0x94413FA7u;
        break;
    case 1:
    case 3: {
        int32_t idx = S16(0x005502F8, 0);
        uint32_t esi = U32(0x00557DF4, 0);
        uint32_t edi = U32(0x00557E0C, 0);
        float v1 = F32(0x003B1A80, 0);
        U8(0x0055963D, 0) = 1;
        U8(0x005502FA, 0) = 1;
        U8(0x005502FB, 0) = 0;
        U8(0x00550359, 0) = 6;
        U8(0x00550354, 0) = 1;
        F32(0x0055034C, 0) = v1;
        F32(0x00550350, 0) = v1;
        U8(0x00550358, 0) = 0;
        U32(edi, (uint32_t)(idx + 2) << 4) = 0x10;
        U32(U32(0x00557E0C, 0), (uint32_t)(idx + 1) << 4) = 8;
        uint32_t r = fn_001C6C10((uint32_t)idx, 0x00557DE0u, esi);
        U32(0x00550310, 0) = r;
        F32(l, 0x00) = F32(0x00570110, 0);
        F32(l, 0x04) = F32(0x005701A0, 0);
        F32(l, 0x08) = 0.0f;
        F32(l, 0x0C) = 0.0f;
        F32(l, 0x10) = 0.0f;
        F32(l, 0x14) = 0.0f;
        fn_001C1C60(l + 0x00, l + 0x08, l + 0x10, r, 0x00557D40u);
        fn_000CB990(0x005511F8u, 0);
        break;
    }
    case 2: {
        int32_t idx = S16(0x005502F8, 0);
        uint8_t dl = U8(0x0055963D, 0);
        uint32_t edi = U32(0x00557DF4, 0);
        float v1 = F32(0x003B1A80, 0);
        U8(0x00550354, 0) = dl;
        uint32_t edx = U32(0x00557E0C, 0);
        U8(0x0055963C, 0) = 1;
        U8(0x005502FA, 0) = 1;
        U8(0x005502FB, 0) = 0;
        U8(0x00550359, 0) = 6;
        F32(0x0055034C, 0) = v1;
        F32(0x00550350, 0) = v1;
        U8(0x00550358, 0) = 0;
        U32(edx, (uint32_t)(idx + 2) << 4) = 0x10;
        U32(U32(0x00557E0C, 0), (uint32_t)(idx + 1) << 4) = 8;
        uint32_t r = fn_001C6C10((uint32_t)idx, 0x00557DE0u, edi);
        U32(0x00550310, 0) = r;
        F32(l, 0x10) = F32(0x00570110, 0);
        F32(l, 0x14) = F32(0x005701A0, 0);
        F32(l, 0x08) = 0.0f;
        F32(l, 0x0C) = 0.0f;
        F32(l, 0x00) = 0.0f;
        F32(l, 0x04) = 0.0f;
        fn_001C1C60(l + 0x10, l + 0x08, l + 0x00, r, 0x00557D40u);
        fn_000CB990(0x005511F8u, 1);
        break;
    }
    default:
        break;
    }
    xb_local_fin(sp);
    return 1;
}
