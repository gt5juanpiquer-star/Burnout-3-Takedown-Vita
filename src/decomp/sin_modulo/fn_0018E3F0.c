// @difftest args=eax:ptr,s0:idx4 ret=void calls=fn_00198A40:esi,s0:pop globales=D_004D5730:ptr,D_0064B73C:ptr*48,D_0064B6BC:u8,D_0073A53C:u32 campos=a0+0x19BC:idx4 virtuales=t2 minv=100 cases=3000 min=300
/* 0x0018E3F0 — coloca al corredor o en la parrilla con el modo k: avisa al gestor (objeto +0x1B8 de
 * D_004D5730, método 31 con (o, k)), copia +0x18D0 en +0x18F0, toma en +0x18F4 el byte con signo
 * +0x216 del corredor de su ranura (byte +0x19BC: D_0064B73C + ranura·0x30), prepara su bloque
 * +0x10D0 (fn_00198A40 con k) y, si no hay repetición (D_0064B6BC), lo copia (200 bytes) en +0x16D0;
 * con k = 1 le da el número siguiente de D_0073A53C en su primer u16.
 * Convención: o en EAX, k en la pila (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — | 11 crash director | **the whole `FUN_0015E550` executed** + image bytes | the camera law over 7 seeded wreck attitudes (eye / quat / FOV / pitch / yaw per frame), the "messages 4 and 5 are the dispatcher's default" negative, `FUN_00018B90 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m2)(uint32_t self, uint32_t a, uint32_t b);

extern uint32_t D_004D5730, D_0073A53C;
extern uint8_t D_0064B6BC;

void fn_0018E3F0(uint32_t o, uint32_t k)
{
    XB_COV(820);
    XB_SIN_ENT("fn_0018E3F0"); /* SINENT */
    uint32_t c = U32(D_004D5730, 0x1B8), i;
    XFNV(m2, U32(U32(c, 0), 0x7C))(c, o, k);
    U32(o, 0x18F0) = U32(o, 0x18D0);
    U32(o, 0x18F4) = (uint32_t)(int32_t)S8(U32((uint32_t)(int32_t)S8(o, 0x19BC) * 0x30 + 0x0064B73Cu, 0), 0x216);
    fn_00198A40(o + 0x10D0, k);
    if (D_0064B6BC) return;
    for (i = 0; i < 0xC8; i += 4) U32(o, 0x16D0 + i) = U32(o, 0x10D0 + i);
    if (k == 1) {
        D_0073A53C += 1;
        U16(o, 0x16D0) = (uint16_t)D_0073A53C;
    }
}
