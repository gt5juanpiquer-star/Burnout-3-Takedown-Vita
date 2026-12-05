// @difftest args=edi:ptr ret=void campos=a0+0:vtab,a0+0x2E04:idx2,a0+0x520:ptr globales=D_003FAA70:idxm3,D_003FAA14:idx3,D_003FAA6C:idx2,D_00412250:vtab,D_004A2254:ptr virtuales=t0,t1 vtabla=3:t0,1:t1 minv=20 calls=fn_001529E0:eax,esi|fn_001CA710:esi,s0:pop:lee1.32|fn_001F74E0:s0,s1,s2,s3|fn_001F7B50:s0|fn_001F7BA0:s0|fn_001F7B90:s0|fn_0013ECC0:ebx|fn_00135A80:esi,fs0:pop|fn_001AF1C0:s0,s1,s2,fs3,fs4,s5,edx,ecx,al:pop mascara=fn_001CA710.1:0 cases=1000 min=100 finitos=1
/* 0x00135380 — arranca el motor de música/efectos (objeto en EDI): si +0x2E04 es 0 llama a su método 3,
 * llama a fn_001529E0(+0x2DFC, +0x6910), rellena el bloque de configuración (0xB, 0x3EC3B0, 2, 4, 2, un valor
 * según D_003FAA70/6C, D_003FAA74, D_004AF15C, …) y se lo pasa a fn_001CA710; crea los dos canales de D_00412250
 * (fn_001F74E0 dos veces, fn_001F7B50/7BA0), los enlaza en +0x520/+0x524/+0x528, llama a su método 1 con 0 y a
 * fn_001F7B90 (2 o 3), prepara el sonido de +0x2E10 (fn_0013ECC0), fn_00135A80(1,0) y fn_001AF1C0 y pone
 * +0x6B50/54/58/5C = 0 y +0x6B60 = 1. Convención: objeto en EDI. */
/* NOMBRE: (sin nombre) — arranca el motor de música/efectos (objeto en EDI): si +0x2E04 es 0 llama a su método 3, * llama a fn_001529E0(+0x2DFC, +0x6910), rellena el bloque de configuración (0xB, 0x3EC3B0, 2, 4, 2, un valor * según D_003FAA70/6C, D_003FAA74, D_004A */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm0_t)(uint32_t self);
typedef uint32_t (*vm1_t)(uint32_t self, uint32_t a);

void fn_00135380(uint32_t edi)
{
    XB_COV(508);
    XB_SIN_ENT("fn_00135380"); /* SINENT */
    uint32_t sp = xb_pila_sp, s = xb_local(0x50), eax, ecx, v, h;

    U8(edi, 4) = 0;
    if (U8(edi, 0x2E04) == 0)
        XFNV(vm0_t, U32(U32(edi, 0), 0xC))(edi);
    fn_001529E0(U32(edi, 0x2DFC), edi + 0x6910);
    eax = U32(0x003FAA70u, 0);
    U32(s, 0) = 0xB;
    U32(s, 4) = 0x003EC3B0u;
    U32(s, 8) = 2;
    U32(s, 0xC) = 4;
    U32(s, 0x28) = 0x0047A424u;
    U32(s, 0x2C) = 2;
    U32(s, 0x30) = 0x13;
    U32(s, 0x34) = 0x14;
    U32(s, 0x44) = 0x18;
    U32(s, 0x40) = 0x17;
    U32(s, 0x38) = 0x15;
    U32(s, 0x3C) = 0x16;
    U8(s, 0x48) = U8(edi, 4);
    U32(s, 0x1C) = U32(0x004AF15Cu, 0);
    U32(s, 0x10) = 2;
    if ((int32_t)eax >= 0 && eax != U32(0x003FAA14u, 0)) {
        v = 0;
    } else if (U32(0x003FAA6Cu, 0) != 0) {
        v = 0;
    } else {
        v = U32(0x003FAA78u, 0);
        U32(0x003FAA6Cu, 0) = 0xFFFFFFFFu;
    }
    U32(s, 0x14) = v;
    U32(s, 0x18) = U32(0x003FAA74u, 0);
    fn_001CA710(edi, s);
    U32(0x00412258u, 0) = fn_001F74E0(0, 4, 0, 0);
    F32(0x00412254u, 0) = 0.0f;
    U32(0x00412260u, 0) = 0;
    U32(0x00412274u, 0) = fn_001F74E0(0, 4, 0, 0);
    F32(0x00412270u, 0) = 0.0f;
    U32(0x0041227Cu, 0) = 0;
    U32(edi, 0x520) = 0x00412250u;
    fn_001F7B50(U32(0x00412258u, 0));
    fn_001F7BA0(U32(0x00412258u, 0));
    U32(edi, 0x524) = 0x0041226Cu;
    fn_001F7B50(U32(0x00412274u, 0));
    U32(edi, 0x528) = 1;
    h = U32(edi, 0x520);
    XFNV(vm1_t, U32(U32(h, 0), 4))(h, 0);
    fn_001F7B90(U32(edi, 0x528) == 1 ? 2 : 3);
    fn_0013ECC0(edi + 0x2E10);
    fn_00135A80(edi, 1.0f);
    ecx = U32(0x003EC3A8u, 0);
    U32(edi, 0x6B50) = 0;
    U32(edi, 0x6B54) = 0;
    U32(edi, 0x6B58) = 0;
    fn_001AF1C0(U32(0x004A2254u, 0) + 0x10, 0x003EC39Cu, U32(0x003EC3A4u, 0), 0.0f, 0.0f, 0, 0x003AD568u, ecx, 0);
    U32(edi, 0x6B5C) = 0;
    U32(edi, 0x6B60) = 1;
    xb_local_fin(sp);
}
