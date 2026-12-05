// @difftest args=edi:ptr ret=void campos=a0+0x28:idx4,a0+0x9964:u32,a0+0x937C:vtab,a0+0x92A8:vtab,a0+0x996C:idx2,a0+0x996D:idx2 globales=D_0036BC8C:vfn21,D_0035FEE8:ptr virtuales=t0,s5 vtabla=0:t0,1:t0,5:t0 minv=20 calls=fn_00242980:s0|fn_00214BD0:s0|fn_001B6E30:esi:u8|fn_00211F70:s0|fn_00212CC0:s0|fn_00211F90:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x000FCDF0 — cierra la sesión en línea de la partida (objeto en EDI): libera el búfer +0x91B8 (fn_00242980) y
 * +0x30E1C (fn_00214BD0), llama al método 1 de los jugadores de +8.. (hasta +0x28), repite fn_001B6E30 sobre
 * +0x4E0 (poniendo +0x7C/+0x94 a 0 y, si lo consigue, +0 = 0x18) esperando con el kernel
 * (importación 0x36BC8C sobre D3D+0x1DBC) hasta que lo logra, y si hay sesión (+0x996D) cierra su identificador
 * (+0x9964 con fn_00211F70/00212CC0/00211F90), llama a los métodos de +0x937C (método 5) y +0x92A8 (método 0)
 * y repone +0x30E08/+0x30E0C/+0x30E02/+0x30E03 a 0 y +0x30A84 = 1. Convención: objeto en EDI. */
/* NOMBRE: (sin nombre) — cierra la sesión en línea de la partida (objeto en EDI): libera el búfer +0x91B8 (fn_00242980) y * +0x30E1C (fn_00214BD0), llama al método 1 de los jugadores de +8.. (hasta +0x28), repite fn_001B6E30 sobre * +0x4E0 (poniendo +0x7C/+0x94 a 0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm0_t)(uint32_t self);
typedef uint32_t (*vs5_t)(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);

void fn_000FCDF0(uint32_t edi)
{
    XB_COV(293);
    XB_SIN_ENT("fn_000FCDF0"); /* SINENT */
    uint32_t eax, ecx, ebx, esi, dev;
    uint8_t ok;

    fn_00242980(U32(edi, 0x91B8));
    U32(edi, 0x91B8) = 0;
    eax = U32(edi, 0x30E1C);
    if (eax != 0) {
        fn_00214BD0(eax);
        U32(edi, 0x30E1C) = 0;
    }
    ebx = 0;
    if (S32(edi, 0x28) > 0) {
        esi = edi + 8;
        do {
            ecx = U32(esi, 0);
            if (ecx != 0)
                XFNV(vm0_t, U32(U32(ecx, 0), 4))(ecx);
            ebx++;
            esi += 4;
        } while ((int32_t)ebx < S32(edi, 0x28));
    }
    esi = edi + 0x4E0;
    do {
        U32(edi, 0x7C) = 0;
        U32(edi, 0x94) = 0;
        ok = (uint8_t)fn_001B6E30(esi);
        if (ok != 0)
            U32(edi, 0) = 0x18;
        dev = U32(0x0035FEE8u, 0);
        U32(dev, 0x1DC0) = 0;
        XFNV(vs5_t, U32(0x0036BC8Cu, 0))(dev + 0x1DBC, 6, 1, 0, 0);
    } while (ok == 0);
    if (U8(edi, 0x996D) != 0) {
        if (U8(edi, 0x996C) != 0) {
            fn_00211F70(U32(edi, 0x9964));
            fn_00212CC0(U32(edi, 0x9964));
        }
        eax = U32(edi, 0x9964);
        U8(edi, 0x996D) = 0;
        U8(edi, 0x9918) = 0;
        U8(edi, 0x996C) = 0;
        fn_00211F90(eax);
        U32(edi, 0x9964) = 0;
    }
    ecx = edi + 0x937C;
    XFNV(vm0_t, U32(U32(edi, 0x937C), 0x14))(ecx);
    ecx = edi + 0x92A8;
    XFNV(vm0_t, U32(U32(edi, 0x92A8), 0))(ecx);
    U32(edi, 0x30E08) = 0;
    U32(edi, 0x30E0C) = 0;
    U8(edi, 0x30E02) = 0;
    U8(edi, 0x30E03) = 0;
    U32(edi, 0x30A84) = 1;
}
