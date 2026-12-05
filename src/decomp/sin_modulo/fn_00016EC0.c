// @difftest args=edi:ptr ret=u8 campos=a0+0x2E1D0:vobj virtuales=t0 vtabla=1:t0 calls=fn_001F5BD0::|fn_001CA8F0:eax,s0,s1,s2,s3:pop|fn_001F5C00::|fn_001B5C20:esi,fs0,fs1:pop globales=D_0045BD80:idx2 finitos=1 cases=1500 min=150
/* 0x00016EC0 — actualiza el audio de un fotograma (objeto en EDI): entre fn_001F5BD0 y fn_001F5C00 llama
 * a fn_001CA8F0(0x40B6E0, b, D_003EC3A0, D_004AE5C0, a) con a = (int)D_004D576C·D_004AE5BC y
 * b = D_00412244·D_003B1A6C·D_003EC39C. Pregunta al método 1 del objeto +0x2E1D0 (devuelve 0 → 0). Si el
 * objeto es el de +0x2CE68 (o su +0x1B8 es +0x2DE5C/+0x2DED0) llama a fn_001B5C20(0x4D56F8, 40 o 33,33, 0) y
 * si no, con 20 o 16,67 (según D_0045BD80); copia +0x1B4 del objeto a D_00649F4B y devuelve 1.
 * Convención: objeto en EDI; AL. */
/* NOMBRE: (sin nombre) — actualiza el audio de un fotograma (objeto en EDI): entre fn_001F5BD0 y fn_001F5C00 llama * a fn_001CA8F0(0x40B6E0, b, D_003EC3A0, D_004AE5C0, a) con a = (int)D_004D576C·D_004AE5BC y * b = D_00412244·D_003B1A6C·D_003EC39C. Pregunta al métod */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm0_t)(uint32_t self);

static uint32_t f2u_(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }

uint8_t fn_00016EC0(uint32_t edi)
{
    XB_COV(58);
    XB_SIN_ENT("fn_00016EC0"); /* SINENT */
    uint32_t o, p;
    float a, b, x;

    fn_001F5BD0();
    a = (float)S32(0x004D576Cu, 0) * F32(0x004AE5BCu, 0);
    b = (float)(int32_t)U8(0x00412244u, 0) * F32(0x003B1A6Cu, 0);
    b = b * F32(0x003EC39Cu, 0);
    fn_001CA8F0(0x0040B6E0u, f2u_(b), U32(0x003EC3A0u, 0), U32(0x004AE5C0u, 0), f2u_(a));
    fn_001F5C00();
    o = U32(edi, 0x2E1D0);
    if (!(uint8_t)XFNV(vm0_t, U32(U32(o, 0), 4))(o))
        return 0;
    o = U32(edi, 0x2E1D0);
    p = 0;
    if (o == edi + 0x2CE68)
        p = 1;
    else {
        uint32_t q = U32(o, 0x1B8);
        if (q != 0 && (q == edi + 0x2DE5C || q == edi + 0x2DED0))
            p = 1;
    }
    if (p)
        x = U8(0x0045BD80u, 0) ? 40.0f : 33.333332f;
    else
        x = U8(0x0045BD80u, 0) ? 20.0f : 16.666666f;
    fn_001B5C20(0x004D56F8u, x, 0.0f);
    U8(0x00649F4Bu, 0) = U8(U32(edi, 0x2E1D0), 0x1B4);
    return 1;
}
