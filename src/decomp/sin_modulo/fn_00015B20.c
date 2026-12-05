// @difftest args=s0:ptr ret=void campos=a0+0x2CE68:vtab,a0+0x2D0F0:vtab,a0+0x2D430:vtab,a0+0x2D5F8:vtab,a0+0x2D7C8:vtab,a0+0x2D9A0:vtab,a0+0x2D9EC:vtab,a0+0x2DA38:vtab,a0+0x2DA88:vtab,a0+0x2DAFC:vtab,a0+0x2DB54:vtab,a0+0x2DC04:vtab,a0+0x2DBAC:vtab,a0+0x2DC5C:vtab,a0+0x2DCB4:vtab,a0+0x2DD00:vtab,a0+0x2DD74:vtab,a0+0x2DDD8:vtab,a0+0x2DE5C:vtab,a0+0x2DED0:vtab,a0+0x2DF44:vtab,a0+0x2E068:vtab,a0+0x2E070:vtab,a0+0x2E0D0:vtab virtuales=t0 vtabla=0:t0 globales=D_0045BD80:idx2 zonas=24 minv=10 calls=fn_001D1CDE::|fn_001D1DDB:s0,s1,s2,s3,s4,s5,s6:pop|fn_00023060:ecx|fn_00020870:esi|fn_001B5C20:esi,fs0,fs1:pop|fn_00013BE0:eax|fn_00062D40:eax|fn_00011030:edx|fn_0003CAB0:eax|fn_00013F70:esi|fn_000FC820:eax|fn_001A9FF0:s0:pop|fn_00063250:esi|fn_001C6A20:ecx,edx,s0,s1,s2,s3:pop|fn_001B4510:ecx,s0,s1,s2:pop|fn_00021D20:eax|fn_00167720:ecx,eax cases=400 min=100 finitos=1
/* 0x00015B20 — inicializa el objeto del juego o (0x4A7560, EBP): estados y banderas a sus valores iniciales,
 * las semillas del generador aleatorio (0x2AE38/0x2AE3C), el hilo principal (fn_001D1CDE/fn_001D1DDB), los
 * subsistemas de arranque (fn_00023060, fn_00020870, fn_00013BE0, fn_00062D40, fn_00011030, fn_0003CAB0,
 * fn_00013F70, fn_000FC820, fn_001A9FF0, fn_00063250, fn_001C6A20, fn_001B4510, fn_00021D20), el bloque de
 * 0x3640 palabras de +0x8E10, los 24 constructores de los subobjetos embutidos (método 0 de su vtable) y los
 * dos mandos de cámara (fn_00167720). Deja el estado de carga en 1 y el pedido en 0.
 * Convención: o en la pila (ret 4). */
/* NOMBRE: CB3Game__Construct [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm0_t)(uint32_t self);

uint32_t fn_00015B20(uint32_t o)
{
    XB_COV(54);
    XB_SIN_ENT("fn_00015B20"); /* SINENT */
    uint32_t i, edx, edi;
    float x;

    U8(o, 0x2E209) = 0;
    U8(o, 0x2E208) = 0;
    U8(o, 0x2E21C) = 1;
    U8(o, 0x2E21D) = 0;
    U8(o, 0x2E21E) = 0;
    U8(o, 0x2E188) = 1;
    U8(o, 0x2AE44) = 0;
    U32(o, 0x2AE40) = 0;
    U8(o, 0x2AE4C) = 0;
    U8(o, 0x2AE4D) = 0;
    U32(o, 0x2AE64) = 0;
    U8(o, 0x2CE60) = 0;
    U32(o, 0x2BE64) = 0;
    U8(o, 0x2CE61) = 0;
    U8(o, 0x2E20A) = 0;
    U32(o, 0x2AE3C) = 0x02B9D6F8u;
    U32(o, 0x2AE38) = 0xFD462907u;
    U32(o, 0x2E1F8) = 1;
    U32(0x0049FE14u, 0) = 0;
    U32(0x0049FE1Cu, 0) = 0;
    U32(0x0049FE24u, 0) = 0;
    U32(0x0049FE2Cu, 0) = 0;
    U32(0x0049FE18u, 0) = fn_001D1CDE();
    fn_001D1DDB(0, 0xFFFFFFFEu, 0, 0x0049FE14u, 0, 0, 0);
    fn_00023060(0x003FA090u);
    fn_00020870(o + 0x7000);
    U32(0x004A2278u, 0) = 0;
    U8(0x003F7EE4u, 0) = 1;
    U32(0x004A2274u, 0) = 0;
    if (U8(0x0045BD80u, 0) != 0) {
        x = F32(0x003B1DC8u, 0);
        U32(0x0049C4DCu, 0) = 0x14;
        F32(0x0049C4E0u, 0) = x;
        fn_001B5C20(o + 0x2E198, 20.0f, 0.0f);
    } else {
        x = F32(0x003B1BF8u, 0);
        U32(0x0049C4DCu, 0) = 0x10;
        F32(0x0049C4E0u, 0) = x;
        fn_001B5C20(o + 0x2E198, 16.666666f, 0.0f);
    }
    U32(o, 0x7054) = U32(0x004A2274u, 0);
    U32(o, 0x7040) = 0;
    U32(o, 0x7044) = 0;
    U32(o, 0x7048) = 0;
    U32(o, 0x704C) = 0;
    U32(o, 0x7050) = 0;
    U32(o, 0x7058) = 1;
    U32(o, 0x7064) = 1;
    U8(o, 0x7068) = 0;
    F32(o, 0x705C) = 0.0f;
    F32(o, 0x7060) = 0.0f;
    fn_00013BE0(0x00420FA0u);
    U32(0x00420FA0u, 0) = 0;
    U32(0x00420FB0u, 0) = 0;
    U32(0x00420FA4u, 0) = 0;
    U32(0x00420FC4u, 0) = 0;
    U32(0x00420FA8u, 0) = 0;
    U32(0x00420FACu, 0) = 0;
    U32(0x00420FB4u, 0) = 0;
    U32(0x00420FB8u, 0) = 0;
    U32(0x00420FBCu, 0) = 0;
    U32(0x00420FC0u, 0) = 0;
    U32(0x00420FC8u, 0) = 0;
    fn_00062D40(0x004643D8u);
    U32(o, 0x2E18C) = 0;
    U32(o, 0x2E190) = 0;
    fn_00011030(o + 0x7C3C);
    fn_0003CAB0(0x004D6530u);
    fn_00013F70(0x004A4F50u);
    fn_000FC820(0x00572D30u);
    fn_001A9FF0(0x0060EDB0u);
    fn_00063250(0x00557C40u);
    U32(0x0045BED0u, 0) = 0;
    U32(0x0045BED4u, 0) = 0;
    U32(0x0045BED8u, 0) = 0;
    U32(0x00567E98u, 0) = 0;
    fn_001C6A20(0xF0, 1, 0x0045BE90u, 1, 0, 0x0045BDA0u);
    fn_001B4510(0x00567530u, o, 0x0038ACB0u, 0x004AE5A0u);
    U32(0x0044D380u, 0) = 0;
    U32(0x0044D37Cu, 0) = 0x0044CEE0u;
    fn_00021D20(0x0044CE68u);
    edx = o + 0x83E0;
    U32(edx, 0x20) = 0x6C8;
    U32(edx, 0x14) = 0;
    edi = edx + 0xC30;
    U32(edx, 0x1C) = edi;
    for (i = 0; i < 0x3640; i++)
        U32(edi, i * 4) = 0;
    U8(edx, 0xC2C) = 0;
    U32(edx, 0xC24) = 0;
    U32(edx, 0xC28) = 0;
    U32(0x004A2254u, 0) = edx;
    U32(0x0049A208u, 0) = 0;
    U8(o, 0x2E1D8) = 0;
    U32(o, 0x2E1D0) = 0;
    U32(o, 0x2E1D4) = 0;
    U32(o, 0x2AE40) = 0;
    XFNV(vm0_t, U32(U32(o, 0x2CE68), 0))(o + 0x2CE68);
    XFNV(vm0_t, U32(U32(o, 0x2D0F0), 0))(o + 0x2D0F0);
    XFNV(vm0_t, U32(U32(o, 0x2D430), 0))(o + 0x2D430);
    XFNV(vm0_t, U32(U32(o, 0x2D5F8), 0))(o + 0x2D5F8);
    XFNV(vm0_t, U32(U32(o, 0x2D7C8), 0))(o + 0x2D7C8);
    XFNV(vm0_t, U32(U32(o, 0x2D9A0), 0))(o + 0x2D9A0);
    XFNV(vm0_t, U32(U32(o, 0x2D9EC), 0))(o + 0x2D9EC);
    XFNV(vm0_t, U32(U32(o, 0x2DA38), 0))(o + 0x2DA38);
    XFNV(vm0_t, U32(U32(o, 0x2DA88), 0))(o + 0x2DA88);
    XFNV(vm0_t, U32(U32(o, 0x2DAFC), 0))(o + 0x2DAFC);
    XFNV(vm0_t, U32(U32(o, 0x2DB54), 0))(o + 0x2DB54);
    XFNV(vm0_t, U32(U32(o, 0x2DC04), 0))(o + 0x2DC04);
    XFNV(vm0_t, U32(U32(o, 0x2DBAC), 0))(o + 0x2DBAC);
    XFNV(vm0_t, U32(U32(o, 0x2DC5C), 0))(o + 0x2DC5C);
    XFNV(vm0_t, U32(U32(o, 0x2DCB4), 0))(o + 0x2DCB4);
    XFNV(vm0_t, U32(U32(o, 0x2DD00), 0))(o + 0x2DD00);
    XFNV(vm0_t, U32(U32(o, 0x2DD74), 0))(o + 0x2DD74);
    XFNV(vm0_t, U32(U32(o, 0x2DDD8), 0))(o + 0x2DDD8);
    XFNV(vm0_t, U32(U32(o, 0x2DE5C), 0))(o + 0x2DE5C);
    XFNV(vm0_t, U32(U32(o, 0x2DED0), 0))(o + 0x2DED0);
    XFNV(vm0_t, U32(U32(o, 0x2DF44), 0))(o + 0x2DF44);
    XFNV(vm0_t, U32(U32(o, 0x2E068), 0))(o + 0x2E068);
    XFNV(vm0_t, U32(U32(o, 0x2E070), 0))(o + 0x2E070);
    XFNV(vm0_t, U32(U32(o, 0x2E0D0), 0))(o + 0x2E0D0);
    U8(o, 0x28950) = 0;
    U32(o, 0x28948) = 0;
    U8(o, 0x28974) = 0;
    U32(o, 0x2896C) = 1;
    fn_00167720(o + 0x28980, 0);
    fn_00167720(o + 0x295D0, 1);
    U32(o, 0x2E1E8) = 1;
    U32(o, 0x2E1F8) = 1;
    U8(o, 0x2E1EC) = 0;
    U8(o, 0x2CE62) = 0;
    U32(o, 0x2E1FC) = 0;
    U32(o, 0x2E200) = 0;
    U32(o, 0x2E218) = 0;
    U32(o, 0x2E214) = 0;
    U32(o, 0x2E1E0) = 0xFFFFFFFFu;
    U32(o, 0x2E1E4) = 0xFFFFFFFFu;
    U32(o, 0x2E1DC) = 0xFFFFFFFFu;
}
