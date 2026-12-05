// @difftest args=esi:ptr ret=u32 globales=D_0035FEE8:ptr,D_0045BD78:idx2,D_0045BD80:idx2 campos=a0+0xD:idx2,D_0035FEE8+0x1A08:ptr calls=fn_001DB5C0:s0,s1,s2|fn_001DD6D0:s0|fn_001ED5C0:|fn_001DD850:s0:esc0.20|fn_001CFCAA::ret3|fn_001CFCD3::u8|fn_001D0340:|fn_001DB510:s0:lee0.44|fn_001DB0B0::ret1|fn_001DB180:|fn_001DB1E0:|fn_0034CC00:s0:pop|fn_0034C680:s0,s1,s2,s3,s4,s5:pop|fn_00351430:s0:pop mascara=fn_001DD850.0:0,fn_001DB510.0:0,fn_001DB510.1:0 zonas=16 cases=400 min=40 finitos=1
/* 0x0003D8A0 — abre RenderWare / crea el dispositivo D3D del gestor gráfico (objeto en ESI): fija la resolución
 * por defecto (0x280×0x1E0, +0/+4/+0x3BC/+0x3C0, +8 = 0x20, +0x9A8.. = 0x280/0x1C0/0x10/0/0), limpia los
 * indicadores D_0045BD78/80, inicializa la biblioteca (fn_001DB5C0(0,1,0x4000), fn_001DD6D0(0), fn_001ED5C0)
 * y lee el modo de vídeo actual (fn_001DD850) en un bloque de parámetros de presentación; según el estándar
 * de vídeo (fn_001CFCAA == 3: NTSC-J/PAL, bits de fn_001CFCD3; fn_001D0340 == 1 con bit 8) elige banderas
 * (0x100/0x110 | 0x20/0x40) y el segundo parámetro 0x3C/0x32 (+0xE y D_0045BD80/78 según el caso), rellena el
 * bloque {…, ancho, alto, 0x12, 1, 0x11, …, 0x2E, banderas, hz, 1} y crea el dispositivo con fn_001DB510; si
 * fn_001DB0B0 falla ejecuta fn_001DB180/fn_001DB1E0 y termina; si no recoge el objeto D_0035FEE8[0x1A08]
 * (cuenta de referencias +1 y, si es un recurso físico tipo 5, fn_0034CC00 de su +0x14), lo guarda en +0x868 y
 * limpia las dos capas con fn_0034C680(0,0,0xF0,0,0,0) + fn_00351430(0) (dos veces). Devuelve el EAX del último
 * ayudante. Convención: esi = objeto. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*f34C680_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0003D8A0(uint32_t esi)
{
    uint32_t sp = xb_pila_sp, L = xb_local(0x30), eax, ecx, edx;
    U32(esi, 8) = 0x20;
    U32(esi, 0) = 0x280;
    U32(esi, 4) = 0x1E0;
    U32(esi, 0x3BC) = 0x280;
    U32(esi, 0x3C0) = 0x1E0;
    U8(esi, 0xE) = 0;
    U8(0x0045BD80u, 0) = 0;
    U8(0x0045BD78u, 0) = 0;
    U32(esi, 0x9B0) = 0;
    U32(esi, 0x9B4) = 0;
    U32(esi, 0x9B8) = 0x10;
    U32(esi, 0x9A8) = 0x280;
    U32(esi, 0x9AC) = 0x1C0;
    fn_001DB5C0(0, 1, 0x4000);
    fn_001DD6D0(0);
    fn_001ED5C0();
    fn_001DD850(L + 4);
    P_U32(L, 0) = L + 4;
    P_U32(L, 0x20) = 0x100;
    if (U8(esi, 0xD) != 0) P_U32(L, 0x20) = 0x110;
    if (fn_001CFCAA() == 3) {
        if (fn_001CFCD3() & 0x40) {
            eax = P_U32(L, 0x20);
            P_U32(L, 0x24) = 0x3C;
            eax |= 0x20;
        } else {
            eax = P_U32(L, 0x20);
            U8(esi, 0xE) = 1;
            U32(esi, 0x3C0) = 0x1E0;
            P_U32(L, 0x24) = 0x32;
            U8(0x0045BD80u, 0) = 1;
            eax |= 0x20;
        }
    } else {
        if (fn_001D0340() == 1 && (fn_001CFCD3() & 8)) {
            eax = P_U32(L, 0x20) | 0x40;
            U8(0x0045BD78u, 0) = 1;
        } else {
            eax = P_U32(L, 0x20) | 0x20;
        }
        P_U32(L, 0x24) = 0x3C;
    }
    edx = U32(esi, 0x3BC);
    P_U32(L, 0x20) = eax;
    eax = U32(esi, 0x3C0);
    P_U32(L, 0x10) = 1;
    P_U32(L, 4) = edx;
    P_U32(L, 8) = eax;
    P_U32(L, 0xC) = 0x12;
    P_U32(L, 0x1C) = 0x2E;
    P_U32(L, 0x14) = 0x11;
    P_U32(L, 0x28) = 1;
    fn_001DB510(L);
    if (fn_001DB0B0() == 0) {
        fn_001DB180();
        eax = fn_001DB1E0();
        xb_local_fin(sp);
        return eax;
    }
    edx = U32(0x0035FEE8u, 0);
    ecx = U32(edx, 0x1A08);
    if (ecx != 0) {
        eax = U32(ecx, 0);
        if ((eax & 0xFFFFu) == 0 && (eax & 0x70000u) == 0x50000u && U32(ecx, 0x14) != 0) {
            fn_0034CC00(U32(ecx, 0x14));
        }
        U32(ecx, 0) = U32(ecx, 0) + 1;
    }
    U32(esi, 0x868) = ecx;
    ((f34C680_t)fn_0034C680)(0, 0, 0xF0, 0, 0, 0);
    fn_00351430(0);
    ((f34C680_t)fn_0034C680)(0, 0, 0xF0, 0, 0, 0);
    eax = fn_00351430(0);
    xb_local_fin(sp);
    return eax;
}

