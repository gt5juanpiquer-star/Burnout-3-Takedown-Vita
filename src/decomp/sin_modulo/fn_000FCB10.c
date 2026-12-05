// @difftest args=esi:ptr ret=void campos=a0+0x30A84:k17,a0+0:k17,a0+0x30DD8:idx2,a0+0x28:idx4,a0+0x937C:vtab,a0+0x996D:idx2,a0+0x9964:u32,a0+0x91B8:u32 globales=D_0057BEE8:u32,D_0057BFD0:idx3,D_0057BFD4:idx2,D_004A2144:u32,D_004D6EEC:u32,D_0057C698:idx2,D_0057C694:u32 virtuales=t0 vtabla=2:t0 minv=20 calls=fn_00242AF0:s0|fn_00242B20:s0,s1,s2|fn_00242B10:s0,s1|fn_00242B00:s0,s1|fn_001B8290:s0:pop|fn_00215D60::|fn_00102090:eax|fn_00212CC0:s0|fn_00211A40:s0|fn_00211B00:s0,s1|fn_000FDC30:s0:pop zonas=16 cases=2000 min=200 finitos=1
/* 0x000FCB10 — un fotograma de la sesión en red (objeto ESI, solo con +0x30A84 = 0x17): consulta el estado
 * del canal D_0057BEE8 (fn_00242AF0, bit 6) y abre o cierra la reserva D_0057BFD0 con fn_00242B20 (clave 'rkps'),
 * fn_00242B10 y fn_00242B00; suma el tiempo de D_004AE5BC a +0x30D98; calcula la diferencia entre los contadores
 * circulares D_004A2144 y D_004D6EEC (con envoltura de 32 bits) en +0x30DD4 y guarda el contador en +0x88;
 * llama a fn_001B8290, fn_00215D60, a fn_00102090 de cada jugador, al método 2 de +0x937C, a fn_00212CC0/00211A40
 * si hay sesión y a fn_00211B00 si cambia el estado de D_0057C698; termina con fn_000FDC30(esi).
 * Convención: objeto en ESI. */
/* NOMBRE: CB3NetworkManager__Update [shipa-2:community] — un fotograma de la sesión en red (objeto ESI, solo con +0x30A84 = 0x17): consulta el estado * del canal D_0057BEE8 (fn_00242AF0, bit 6) y abre o cierra la reserva D_0057BFD0 con fn_00242B20 (clave 'rkps'), * fn_00242B10 y fn_00242B00; suma  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm0_t)(uint32_t self);

void fn_000FCB10(uint32_t esi)
{
    XB_COV(291);
    XB_SIN_ENT("fn_000FCB10"); /* SINENT */
    uint32_t eax, ecx, edx, d, edi, ebp, r;
    uint8_t bit6;

    if (U32(esi, 0x30A84) != 0x17)
        return;
    eax = U32(0x0057BEE8u, 0);
    if (eax != 0) {
        r = fn_00242AF0(eax);
        bit6 = (uint8_t)((r >> 6) & 1);
        if (bit6 != 0)
            goto L67;
        eax = U32(0x0057BEE8u, 0);
    }
    ecx = U32(0x0057BFD0u, 0);
    if (ecx == 0 && eax != 0) {
        fn_00242B20(eax, 0x73706B72u, 1);
        U32(0x0057BFD0u, 0) = 1;
    }
    goto LBF;
L67:
    ecx = U32(0x0057BFD0u, 0);
    if (ecx != 0 && U32(0x0057BFD4u, 0) == 0) {
        eax = U32(0x0057BEE8u, 0);
        if (eax != 0) {
            if (ecx == 2) {
                fn_00242B10(eax, 0xFFFFFFFFu);
                eax = U32(0x0057BEE8u, 0);
                fn_00242B00(eax, 0xFFFFFFFFu);
                eax = U32(0x0057BEE8u, 0);
            }
            fn_00242B20(eax, 0x73706B72u, 0);
            U32(0x0057BFD0u, 0) = 0;
        }
    }
LBF:
    F32(0x00478CE8u, 0) = F32(0x003B1A78u, 0);
    edx = U32(0x004A2144u, 0);
    F32(0x00468CE4u, 0) = F32(0x003B1A78u, 0);
    F32(esi, 0x30D98) = F32(esi, 0x30D98) + F32(0x004AE5BCu, 0);
    if (U8(esi, 0x30DD8) == 0) {
        U32(esi, 0x30DD4) = 0;
    } else {
        eax = U32(0x004D6EECu, 0);
        if (edx >= 0x55555555u || !(eax > 0xAAAAAAAAu)) {
            if (eax >= 0x55555555u || !(edx > 0xAAAAAAAAu)) {
                if (!(edx > eax))
                    goto L66;
            } else {
                goto L66;
            }
        }
        /* edx por delante de eax */
        if (edx >= 0x55555555u || !(eax > 0xAAAAAAAAu)) {
            d = edx - eax;
            U32(esi, 0x30DD4) = U32(esi, 0x30DD0) - d;
        } else {
            d = edx - eax - 1;
            U32(esi, 0x30DD4) = U32(esi, 0x30DD0) - d;
        }
        goto L98;
L66:
        if (eax >= 0x55555555u || !(edx > 0xAAAAAAAAu))
            d = eax - edx;
        else
            d = eax - edx - 1;
        d = 0u - d;
        U32(esi, 0x30DD4) = U32(esi, 0x30DD0) - d;
    }
L98:
    eax = edx;
    if ((eax & 0xFFFF) == 0xFFFF)
        eax = 0;
    U32(esi, 0x88) = eax & 0xFFFF;
    if (U32(esi, 0) == 0x17) {
        fn_001B8290(esi);
        edx = U32(0x004A2144u, 0);
    }
    edi = edx;
    if ((edi & 0xFFFF) == 0xFFFF)
        edi = 0;
    fn_00215D60();
    U32(esi, 0x92B8) = edi & 0xFFFF;
    edi = 0;
    if (S32(esi, 0x28) > 0) {
        ebp = esi + 8;
        do {
            eax = U32(ebp, 0);
            if (eax != 0)
                fn_00102090(eax);
            edi++;
            ebp += 4;
        } while ((int32_t)edi < S32(esi, 0x28));
    }
    ecx = esi + 0x937C;
    XFNV(vm0_t, U32(U32(esi, 0x937C), 8))(ecx);
    if (U8(esi, 0x996D) != 0) {
        eax = U32(esi, 0x9964);
        if (eax != 0) {
            fn_00212CC0(eax);
            fn_00211A40(U32(esi, 0x9964));
        }
    }
    eax = U32(esi, 0x91B8);
    if (eax != 0) {
        r = fn_00242AF0(eax);
        eax = (uint32_t)((int32_t)(int8_t)r) & 0x40u;
        eax >>= 6;
        ecx = U32(0x0057C698u, 0);
        if (ecx != eax) {
            ecx = U32(0x0057C694u, 0);
            U32(0x0057C698u, 0) = eax;
            if (ecx != 0)
                fn_00211B00(ecx, eax);
        }
    }
    fn_000FDC30(esi);
}
