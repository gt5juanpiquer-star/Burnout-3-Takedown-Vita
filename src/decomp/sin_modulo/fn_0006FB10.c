// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:ptr,s3:u32 ret=void campos=a0+0x18:idx10 calls=fn_001BD460:esi,s0:pop:u8|fn_000B27C0:esi|fn_000B48F0:eax,s0,s1:pop|fn_00096B40:eax,s0,s1:pop|fn_000B0700:s0,s1,s2,s3:pop|fn_000AE350:s0,s1:pop|fn_00076020:eax,ebx,s0,s1:pop|fn_000AF840:s0:pop|fn_001BD4A0:esi|fn_0006F560:ecx,eax|fn_0006F680:eax,ecx|fn_0006F710:ecx,eax|fn_0006F7A0:ecx,eax|fn_0006F910:esi,eax|fn_0006F830:esi,eax|fn_0006F8A0:esi,eax|fn_0006F970:eax|fn_0006F9B0:ecx,eax
/* 0x0006FB10 — despachador de eventos/mensajes de conexión según el comando a1: comando 0 limpia el
 * estado (+0x18 a 0); comando 2 invoca fn_001BD4A0; comando 3 verifica la cabecera en a3 (+8 y +0xC)
 * y el estado de enlace con fn_001BD460 (en error o fallo transiciona a estado 7 y llama a fn_00076020;
 * en éxito ejecuta el manejador del estado actual 1..8); comando 5 despacha el subevento según el
 * estado actual (+0x18) a fn_0006F560..fn_0006F9B0. Convención: thiscall (ECX), 4 argumentos de pila
 * (ret 16). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006FB10(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    switch (a1) {
    case 0:
        U8(o, 0x18) = 0;
        return;
    case 1:
        return;
    case 2:
        fn_001BD4A0(0x0057C0AC);
        return;
    case 3:
        if (U32(a3, 8) == 0x8A91F137 && U32(a3, 0xC) == 0x94413E2F) {
            if (!fn_001BD460(0x0057C0AC, 0x003AC5FC)) {
                U8(o, 0x18) = 7;
                fn_00076020(2, 0x44F, 0x0055A65C, 0x81);
                return;
            }
            switch (S8(o, 0x18)) {
            case 1:
                fn_000B27C0(0x00566110);
                return;
            case 2:
                fn_000B48F0(0x00560570, U32(0x00566118, 0), U32(0x0056611C, 0));
                return;
            case 3:
                fn_00096B40(0x00562C50, U32(0x00566120, 0), U32(0x00566124, 0));
                return;
            case 4:
                switch (U16(0x00560510, 0)) {
                case 1:
                    fn_000B0700(0x00560590, 1, 0, 0);
                    return;
                case 2:
                    fn_000B0700(0x00560590, 2, 0, 0);
                    return;
                case 3:
                    fn_000B0700(0x00560590, 3, 0, 0);
                    return;
                case 4:
                    fn_000B0700(0x00560590, 4, 0, 0);
                    return;
                default:
                    fn_000B0700(0x00560590, 0, 0, 0);
                    return;
                }
            case 5:
                if (U16(0x00560574, 0) == 1) {
                    fn_000B0700(0x00560590, 6, U32(0x00566118, 0), U32(0x0056611C, 0));
                } else {
                    fn_000B0700(0x00560590, 5, U32(0x00566118, 0), U32(0x0056611C, 0));
                }
                return;
            case 6:
                if (U16(0x00562C54, 0) == 1) {
                    fn_000B0700(0x00560590, 8, U32(0x00566120, 0), U32(0x00566124, 0));
                } else {
                    fn_000B0700(0x00560590, 7, U32(0x00566120, 0), U32(0x00566124, 0));
                }
                return;
            case 7:
                return;
            case 8:
                fn_000AE350(0x005654F0, 0x00560594);
                return;
            default:
                fn_000AF840(0x0056050C);
                return;
            }
        } else {
            if (!fn_001BD460(0x0057C0AC, 0x003AC5FC)) {
                U8(o, 0x18) = 7;
                fn_00076020(2, 0x44F, 0x0055A65C, 0x81);
                return;
            }
            U8(o, 0x18) = 0;
            fn_000AF840(0x0056050C);
            return;
        }
    case 4:
        return;
    case 5:
        switch (S8(o, 0x18)) {
        case 0:
            AJ_fn_0006F560(o, a3);
            return;
        case 1:
            fn_0006F680(o, a3);
            return;
        case 2:
            AJ_fn_0006F710(o, a3);
            return;
        case 3:
            AJ_fn_0006F7A0(o, a3);
            return;
        case 4:
            AJ_fn_0006F910(o, a3);
            return;
        case 5:
            AJ_fn_0006F830(o, a3);
            return;
        case 6:
            AJ_fn_0006F8A0(o, a3);
            return;
        case 7:
            fn_0006F970(a3);
            return;
        case 8:
            AJ_fn_0006F9B0(o, a3);
            return;
        default:
            return;
        }
    default:
        return;
    }
}
