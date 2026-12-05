// @difftest args= ret=u32 globales=D_0075E038:idx2,D_0075E03C:idx2,D_0075E068:idx2,D_0075E04C:idx2,D_0075E02C:idx2,D_0075E030:idx2,D_0075E040:idx2,D_0075E180:idx2,D_0075E18C:idx2,D_0075E17C:idx2,D_0075DE00:idx2,D_0075DE10:idx2,D_0075DE40:idx2,D_0075DE50:idx2,D_0075DD20:idx2,D_0075DD30:idx2,D_0075DD50:idx2,D_0075DD60:idx2,D_0075DD70:idx2,D_004A1E50:idx6,D_004A1E54:idx6,D_004A1E58:idx6,D_004A1E70:idx6,D_004A1E74:idx6,D_004A1E78:idx6,D_004A1EC0:idx6,D_004A1EC4:idx6,D_004A1EC8:idx6,D_004A1EF4:idx6,D_004A1EF8:idx6,D_004A1EFC:idx6,D_004A1EE4:idx6,D_004A1EE8:idx6,D_004A1EEC:idx6,D_004A1F28:idx6,D_004A1F2C:idx6,D_004A1F30:idx6,D_004A1F14:idx6,D_004A1F18:idx6,D_004A1F1C:idx3,D_004A1EE0:idx3,D_004A1F24:idx3,D_0075DF20:idx8,D_0075DD00:idx8,D_0035DA48:u8,D_004A1F58:u8,D_0035FEE8:ptr,D_004A1F54:u32 campos=D_0035FEE8+0xF98:ptr,D_0035FEE8+0x2C:u32 calls=fn_001DAF60:s0|fn_001DAF90:s0|fn_0034CAF0:edi|fn_0034FD40:ecx,edx,s0:pop zonas=16 cases=3000 min=100
/* 0x001C6EF0 — reinicia el estado de render (por fotograma): vacía el estado actual (0x4A1F38),
 * llama a fn_001DAF60/fn_001DAF90, libera la referencia de +0xF98 del objeto en 0x35FEE8 (copia
 * +0x2C a +8, resta 0x80000 al contador y llama a fn_0034CAF0 si llega a cero en 0x78FFFF),
 * copia 8 palabras de 0x4A1EA0 a 0x360D78 si el bit 4 de 0x35DA48 es 0 y llama a fn_0034FD40; luego
 * añade a las colas de estados (0x75E1E0 / tabla de 16 bytes en 0x75D660) los no marcados y fija
 * los valores del estado actual desde las tablas indexadas por 0x4A1F1C/0x4A1EE0/0x4A1F24.
 * Convención: sin argumentos; devuelve el contador de la cola de 0x75E1E0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define COLA(flag, val) if (!U32(flag, 0)) { U32(0x0075E1E0 + eax * 4, 0) = (val); eax++; U32(flag, 0) = 1; U32(0x0075DF20, 0) = eax; }
#define TABLA(flag, val) if (!U32(flag, 0)) { U32(0x0075D660 + ecx * 16, 0) = (val); ecx++; U32(flag, 0) = 1; U32(0x0075DD00, 0) = ecx; }

uint32_t fn_001C6EF0(void)
{
    uint32_t eax, ecx, edx, esi;
    U32(0x004A1F38, 0) = 0;
    fn_001DAF60(U32(0x004A1F54, 0));
    fn_001DAF90(0);
    esi = U32(0x0035FEE8, 0);
    eax = U32(esi, 0xF98);
    if (eax != 0) {
        U32(eax, 8) = U32(esi, 0x2C);
        uint32_t edi = U32(esi, 0xF98);
        ecx = U32(edi, 0) + 0xFFF80000u;
        U32(edi, 0) = ecx;
        if ((ecx & 0x0078FFFFu) == 0) fn_0034CAF0(edi);
    }
    U32(esi, 0xF98) = 0;
    if (!(U8(0x0035DA48, 0) & 0x10)) {
        for (int i = 0; i < 8; i++) U32(0x00360D78 + i * 4, 0) = U32(0x004A1EA0 + i * 4, 0);
    }
    fn_0034FD40(0xBE, 0x004A1EA0, 8);
    ecx = U32(0x0075DD00, 0);
    TABLA(0x0075DE00, 0xE)
    U32(0x0075DBE0, 0) = 0;
    TABLA(0x0075DE10, 0xF)
    U32(0x0075DBF0, 0) = 2;
    TABLA(0x0075DE40, 0x12)
    U32(0x0075DC20, 0) = 0;
    TABLA(0x0075DE50, 0x13)
    edx = U32(0x004A1F1C, 0);
    esi = U32(0x004A1E50 + edx * 4, 0);
    U32(0x0075DC30, 0) = 2;
    eax = U32(0x0075DF20, 0);
    COLA(0x0075E038, 0x3E)
    U32(0x0075D958, 0) = esi;
    esi = U32(0x004A1E70 + edx * 4, 0);
    COLA(0x0075E03C, 0x3F)
    U32(0x0075D95C, 0) = esi;
    esi = U32(0x004A1EC0 + edx * 4, 0);
    COLA(0x0075E068, 0x4A)
    edx = U32(0x004A1EF4 + edx * 4, 0);
    U32(0x0075D988, 0) = esi;
    COLA(0x0075E04C, 0x43)
    U32(0x0075D96C, 0) = edx;
    COLA(0x0075E02C, 0x3B)
    U32(0x0075D94C, 0) = 1;
    COLA(0x0075E030, 0x3C)
    edx = U32(0x004A1EE0, 0);
    esi = U32(0x004A1EE4 + edx * 4, 0);
    U32(0x0075D950, 0) = 0;
    TABLA(0x0075DD20, 0)
    edx = U32(0x004A1F28 + edx * 4, 0);
    U32(0x0075DB00, 0) = esi;
    TABLA(0x0075DD30, 1)
    U32(0x0075DB10, 0) = edx;
    edx = U32(U32(0x004A1F24, 0) * 4 + 0x004A1F14, 0);
    TABLA(0x0075DD50, 3)
    U32(0x0075DB30, 0) = edx;
    TABLA(0x0075DD60, 4)
    U32(0x0075DB40, 0) = edx;
    TABLA(0x0075DD70, 5)
    U32(0x0075DB50, 0) = 0;
    COLA(0x0075E040, 0x40)
    U32(0x0075D960, 0) = 0;
    COLA(0x0075E180, 0x90)
    COLA(0x0075E18C, 0x93)
    U32(0x0075DAA0, 0) = 0;
    ecx = U32(0x0075E17C, 0);
    U32(0x0075DAAC, 0) = 0;
    COLA(0x0075E17C, 0x8F)
    U32(0x0075DA9C, 0) = U8(0x004A1F58, 0) ? 1 : 0;
    return eax;
}

