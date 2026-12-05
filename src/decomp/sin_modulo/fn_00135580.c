// @difftest args=eax:ptr ret=u8 calls=fn_00018CC0:ecx,edx|fn_001CA860:edi,s0,s1,s2,s3:pop:u8|fn_001CA040:s0,s1,s2,s3:pop|fn_00153650:ebx|fn_001F5BD0|fn_001CDB20:s0:pop|fn_001CC480:eax|fn_001CE5B0:ebx|fn_001F5C00|fn_00135690:eax,ebx globales=D_003FAA14:idx4,D_003FAA50:idxm4,D_003FAA4C:idx2,D_003FAA58:u32 zonas=16
/* 0x00135580 — prepara el reproductor de audio o para la partida: elige (si no lo tiene) el perfil
 * activo (+0x6B54, fn_00018CC0 sobre D_003FA0D4 con D_003FAA14) y el perfil invitado (+0x6B58:
 * D_003FAA58 si D_003FAA50 es negativo o igual a D_003FAA14 y D_003FAA4C está libre —lo marca con
 * −1—; si no, 0), los aplica (fn_001CA860; 0 → devuelve 0) y abre el fichero D_003EC398 en +0x4E4
 * (+0x6B50, fn_001CA040; si falla, 0). Luego cierra el guardado (+0x62D8), vacía sus gestores de
 * sonido (+0x534, +0x2DC4 y +8, con el audio de EA parado), pasa al estado 0x17 (+0x2E00), borra
 * el byte +0x6B65 y arranca el modo D_004AE560 (fn_00135690). Devuelve 1. Convención: o en EAX;
 * devuelve AL. */
/* NOMBRE: (sin nombre) — | `FUN_00135240`, `FUN_0013dbc0` | generic bank preload | `sound\generic.awd` | string xref | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003FAA14, D_003FAA4C, D_003FAA58, D_003EC398;
extern int32_t D_003FAA50;
extern uint8_t D_003FA0D4[], D_004AE560[];

uint8_t fn_00135580(uint32_t o)
{
    XB_COV(509);
    XB_SIN_ENT("fn_00135580"); /* SINENT */
    uint32_t v, f;
    if (!U32(o, 0x6B54)) U32(o, 0x6B54) = fn_00018CC0(XA(D_003FA0D4), (int32_t)D_003FAA14);
    if (!U32(o, 0x6B58)) {
        if (D_003FAA50 >= 0 && (uint32_t)D_003FAA50 != D_003FAA14) v = 0;
        else if (D_003FAA4C) v = 0;
        else {
            v = D_003FAA58;
            D_003FAA4C = 0xFFFFFFFFu;
        }
        U32(o, 0x6B58) = v;
    }
    if (!fn_001CA860(o, U32(o, 0x6B54), U32(o, 0x6B58), 0x801C0, 0x400E0)) return 0;
    if (!U32(o, 0x6B50)) {
        f = fn_001CA040(o + 0x4E4, D_003EC398, 1, 0x2000);
        U32(o, 0x6B50) = f;
        if (!f) return 0;
    }
    fn_00153650(o + 0x62D8);
    fn_001F5BD0();
    fn_001CDB20(o + 0x534);
    fn_001CC480(o + 0x2DC4);
    fn_001CE5B0(o + 8);
    fn_001F5C00();
    U32(o, 0x2E00) = 0x17;
    U8(o, 0x6B65) = 0;
    fn_00135690(o, XA(D_004AE560));
    return 1;
}
