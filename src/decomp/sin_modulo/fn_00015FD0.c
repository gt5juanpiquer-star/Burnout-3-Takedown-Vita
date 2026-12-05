// @difftest args=s0:ptr ret=u8 campos=a0+0x2E1E8:idxp25,a0+0x28948:idx4,a0+0x2896C:idx4 globales=D_0040E4E0:idx3,D_0045BD80:idx2,D_004D56EC:ptr,D_004D6EEC:u32,D_004AE5C0:f32 zonas=16 cases=1500 min=150 calls=fn_000110E0:edi|fn_00021890:ebx:u8|fn_001B46B0:esi:u8|fn_00018CC0:ecx,edx:ptr|fn_00011240:s0,s1,s2,s3,s4:pop|fn_000147F0:esi|fn_00017470:edi,esi,s0:pop:esc0.4:esc1.4|fn_00020A30:eax,ecx:u8|fn_00159A50:esi,eax|fn_00158090::|fn_001579C0::|fn_00040A30:s0:pop|fn_0002F360:s0:pop:u8|fn_0001B6D0:ebx|fn_0001EF60:esi:u8|fn_00135380:edi|fn_00135580:eax:u8|fn_000FC9D0:eax,s0:pop:u8|fn_00062DD0:edi:u8|fn_001B5E60:ecx|fn_00063790:esi|fn_001C6AB0:eax|fn_001C6C10:eax,ecx,s0:pop|fn_0002DF40:edi|fn_001B5B40:al,edi|fn_00021C40:edi|fn_001AF5A0:ecx,eax|fn_0016B310:eax|fn_001907D0::|fn_0017A430::|fn_0001F8D0::|fn_00020900:eax|fn_00135690:eax,ebx mascara=fn_00017470.0:0,fn_00017470.1:0 finitos=1
/* 0x00015FD0 — máquina de estados de la carga de la partida (objeto o en EBP, estado en +0x2E1E8): ejecuta
 * los pasos de carga desde el estado actual hasta el primero que no termina (devuelve 0) o hasta el
 * final (devuelve 1). Estados: 1/0x18 abre los ajustes de entrada (fn_00021890, fn_001B46B0); 2 pide el
 * catálogo 0x3FA094 y lanza la lectura (fn_00011240 sobre la cola +0x7C3C); 3 y 4 los catálogos de sonido
 * (+0x2E1FC/+0x2E200); 5–7 las tablas; 8 el sonido (fn_00040A30, fn_0002F360, fn_0001EF60); 9–0xA el
 * sistema de red (fn_00135380/00135580, fn_000FC9D0); 0xB limpia 0x3000 bytes de o y lanza la última lectura;
 * 0xC–0xD fn_00062DD0. Al final (0xE y siguientes) inicializa los subsistemas del juego (jugadores, textos
 * de los dos mandos, ajustes de vídeo), pone el estado 0x17 y el pedido +0x2E214 = 1 y devuelve 1.
 * Convención: o en la pila (ret 4); devuelve AL. */
/* NOMBRE: CB3Game__Prepare [shipa-2:community] — the boot state machine `FUN_00015F10` with **EAX = 0x0047A140** (the static || | `pveh/vlist.bin` | `0x003AA390` | `FUN_00015F10` | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void copia_texto(uint32_t dst, uint32_t src)
{
    uint32_t end = dst + 0x10;
    U16(dst, 0) = U16(src, 0);
    if (dst < end) {
        for (;;) {
            if (U16(src, 0) == 0)
                return;
            U16(dst + 2, 0) = U16(src, 2);
            src += 2;
            dst += 2;
            if (!(dst < end))
                break;
        }
    }
    U16(end, 0) = 0;
}

uint8_t fn_00015FD0(uint32_t o)
{
    XB_COV(55);
    XB_SIN_ENT("fn_00015FD0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l1 = xb_local(8), l2 = xb_local(8);
    uint32_t edi = o + 0x7C3C, ecx, eax, st, idx, w, edx, i, p, d;

    fn_000110E0(edi);
    st = U32(o, 0x2E1E8);
    idx = st - 1;
    if (idx > 0x17)
        w = 13;
    else if (idx <= 12)
        w = idx;
    else
        w = (idx == 23) ? 0 : 13;

    switch (w) {
    case 0:
        if (!(uint8_t)fn_00021890(o)) goto fail;
        fn_001B46B0(o + 0x2A220);
        U8(o, 0x2CE62) = 1;
        U32(o, 0x2E1E8) = 2;
        /* fallthrough */
    case 1:
        eax = fn_00018CC0(0x003FA094u, U32(0x003FAA14u, 0));
        U32(o, 0x2AE40) = eax;
        if (eax == 0) goto fail;
        fn_00011240(0x004AF19Cu, 0x003AA768u, o + 0x2AE44, eax, U32(0x003FA09Cu, 0));
        U32(o, 0x2E1E8) = 3;
        /* fallthrough */
    case 2:
        if (U8(o, 0x2AE44) == 0) goto fail;
        fn_000147F0(U32(o, 0x2AE40));
        U32(o, 0x2E1FC) = fn_00018CC0(0x003FA0A4u, U32(0x003FAA14u, 0));
        eax = fn_00018CC0(0x003FA0B4u, U32(0x003FAA14u, 0));
        ecx = U32(o, 0x2E1FC);
        U32(o, 0x2E200) = eax;
        if (ecx == 0) goto fail;
        if (eax == 0) goto fail;
        fn_00017470(l2, l1, o);
        fn_00011240(edi, U32(l2, 0), o + 0x2AE4C, U32(o, 0x2E1FC), U32(0x003FA0ACu, 0));      /* la primera petición usa el nombre de EDI (l2: Global*.bin), la segunda el de ESI (l1: Head*.bin) */
        fn_00011240(edi, U32(l1, 0), o + 0x2AE4D, U32(o, 0x2E200), U32(0x003FA0BCu, 0));
        U32(o, 0x2E1E8) = 4;
        /* fallthrough */
    case 3:
        if (U8(o, 0x2AE4C) == 0) goto fail;
        if (U8(o, 0x2AE4D) == 0) goto fail;
        fn_00020A30(U32(o, 0x2E1FC), o + 0x2E18C);
        fn_00020A30(U32(o, 0x2E200), o + 0x2E190);
        fn_00011240(edi, 0x003AA758u, o + 0x2CE60, o + 0x2AE60, 0x1000);
        U32(o, 0x2E1E8) = 5;
        /* fallthrough */
    case 4:
        if (U8(o, 0x2CE60) == 0) goto fail;
        fn_00011240(edi, 0x003AA744u, o + 0x2CE61, o + 0x2BE60, 0x1000);
        U32(o, 0x2E1E8) = 6;
        /* fallthrough */
    case 5:
        if (U8(o, 0x2CE61) == 0) goto fail;
        eax = fn_00018CC0(0x003FA0C4u, U32(0x003FAA14u, 0));
        U32(o, 0x2E204) = eax;
        if (eax == 0) goto fail;
        fn_00011240(edi, 0x003AA730u, o + 0x2AE4E, eax, U32(0x003FA0CCu, 0));
        U32(o, 0x2E1E8) = 7;
        /* fallthrough */
    case 6:
        if (U8(o, 0x2AE4E) == 0) goto fail;
        eax = U32(o, 0x2E204);
        U32(o, 0x2AE48) = eax;
        fn_00159A50(eax, eax);
        ecx = U32(U32(o, 0x2AE48), 4);
        if (S32(ecx, 4) >= 7)
            S32(ecx, 4) = S32(ecx, 4) - 1;
        fn_00158090();
        fn_001579C0();
        U32(o, 0x2E1E8) = 8;
        /* fallthrough */
    case 7:
        fn_00040A30(0x004D69D8u);
        if (!(uint8_t)fn_0002F360(0x004D6530u)) goto fail;
        fn_0001B6D0(0x0044CEE0u);
        U32(0x0044D37Cu, 0) = 0x0044CEE0u;
        if (!(uint8_t)fn_0001EF60(0x0044DA40u)) goto fail;
        U32(o, 0x2E1E8) = 9;
        /* fallthrough */
    case 8:
        if (S32(0x0040E4E0u, 0) < 1)
            fn_00135380(0x0040B6E0u);
        if (!(uint8_t)fn_00135580(0x0040B6E0u)) goto fail;
        U32(o, 0x2E1E8) = 0xA;
        /* fallthrough */
    case 9:
        if (!(uint8_t)fn_000FC9D0(0x00572D30u, 1)) goto fail;
        U32(o, 0x2E1E8) = 0xB;
        /* fallthrough */
    case 10:
        U8(o, 0x2AE4F) = 0;
        for (i = 0; i < 0xC00; i++)
            U32(o, i * 4) = 0;
        fn_00011240(o + 0x7C3C, 0x003AA71Cu, o + 0x2AE4F, o, 0x3000);
        U32(o, 0x2E1E8) = 0xC;
        /* fallthrough */
    case 11:
        if (U8(o, 0x2AE4F) == 0) goto fail;
        U32(o, 0x2E1E8) = 0xD;
        /* fallthrough */
    case 12:
        if (!(uint8_t)fn_00062DD0(0x004643D8u)) goto fail;
        U32(o, 0x2E1E8) = 0xE;
        break;
    default:
        break;
    }

    if (U8(0x0045BD80u, 0) != 0) {
        U32(0x004A2278u, 0) = U32(0x004D6EECu, 0);
        U8(0x003F7EE4u, 0) = 0;
    } else {
        U32(0x004A2278u, 0) = U32(0x004D6EECu, 0);
        U8(0x003F7EE4u, 0) = 1;
    }
    ecx = o + 0x7040;
    U32(ecx, 0x18) = 1;
    U32(ecx, 0x24) = 1;
    F32(ecx, 0x1C) = F32(0x0049C4E0u, 0);
    U32(ecx, 0x14) = U32(0x004A2274u, 0);
    U32(ecx, 0) = 0;
    U32(ecx, 4) = 0;
    U32(ecx, 8) = 0;
    U32(ecx, 0xC) = 0;
    U32(ecx, 0x10) = 0;
    U8(ecx, 0x28) = 0;
    F32(ecx, 0x20) = 0.0f;
    fn_001B5E60(ecx);
    U8(ecx, 0x28) = 1;
    U32(0x00421020u, 0) = 0;
    U8(0x004A7559u, 0) = 0;
    U32(0x004A755Cu, 0) = 0;
    U8(0x004A4F52u, 0) = 0;
    U8(0x004A4F53u, 0) = 0;
    U8(0x004A2034u, 0) = 0;
    U8(0x004A2035u, 0) = 0;
    U8(0x004A2036u, 0) = 0;
    U8(0x004A2037u, 0) = 0;
    U8(0x004A2038u, 0) = 0;
    U8(0x004A2039u, 0) = 0;
    U8(0x004A4F50u, 0) = 1;
    U8(0x004A4F51u, 0) = 1;
    fn_00063790(0x00557C40u);
    fn_001C6AB0(0x0045BE90u);
    eax = fn_001C6C10(0, 0x0045BE90u, U32(0x0045BEA4u, 0));
    U32(0x0045BEC4u, 0) = eax;
    fn_0002DF40(eax);
    F32(0x0045BEC8u, 0) = F32(0x004AE5C0u, 0);
    F32(0x0045BECCu, 0) = 0.0f;
    U32(0x0045BED0u, 0) = 0;
    U32(0x0045BED4u, 0) = 0;
    U32(0x0045BED8u, 0) = 0;
    edx = (uint32_t)(int32_t)S8(0x004AF105u, (uint32_t)(int32_t)S8(o, 0x28948));
    U32(o, 0x28930) = edx * 0x188u + 0x004AEAE4u;
    F32(o, 0x2894C) = F32(0x004AE5C0u, 0);
    copia_texto(o + 0x28934, U32(U32(U32(0x004D56ECu, 0), 0xC), 0x690));
    edx = (uint32_t)(int32_t)S8(0x004AF105u, (uint32_t)(int32_t)S8(o, 0x2896C));
    U32(o, 0x28954) = edx * 0x188u + 0x004AEAE4u;
    F32(o, 0x28970) = F32(0x004AE5C0u, 0);
    copia_texto(o + 0x28958, U32(U32(U32(0x004D56ECu, 0), 0xC), 0x694));
    U32(o, 0x2E1E0) = 0xFFFFFFFFu;
    U32(o, 0x2E1E4) = 0xFFFFFFFFu;
    U32(o, 0x2E1DC) = 0xFFFFFFFFu;
    d = o + 0x706C;
    if (U8(d, 0xB7C) != 0) {
        fn_001B5B40(0, d);
        U8(d, 0xB7C) = 0;
    }
    U16(d, 0xB7D) = 0x0101;
    fn_00021C40(d);
    U8(o, 0x2E1EC) = 0;
    U8(o, 0x2E1ED) = 0;
    U8(o, 0x2E1EE) = 0;
    U32(o, 0x2E1F0) = 1;
    U32(o, 0x2E1F4) = 3;
    fn_001AF5A0(U32(o, 0x7BFC), 0x003AA70Cu, o + 0x83E0);
    fn_0016B310(0x0047A500u);
    fn_001907D0();
    fn_0017A430();
    fn_0001F8D0();
    U32(o, 0x2E20C) = 1;
    fn_00020900(o + 0x7000);
    fn_00135690(0x0040B6E0u, o + 0x7000);
    U32(o, 0x2E1D4) = o + 0x2CE68;
    U32(o, 0x2E1E8) = 0x17;
    U32(o, 0x2E218) = 1;
    U32(o, 0x2E214) = 1;
    xb_local_fin(sp);
    return 1;
fail:
    xb_local_fin(sp);
    return 0;
}
