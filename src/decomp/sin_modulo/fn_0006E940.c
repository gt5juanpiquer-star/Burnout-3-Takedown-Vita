// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:ptr,s3:u32 ret=void campos=a0+0x18:idx6 mascara=fn_001B2F30.1:0,fn_001BDE00.2:0 calls=fn_0006EC60:eax,s0:pop|fn_0006ECD0:eax,ecx|fn_0006EDB0:eax,s0:pop|fn_0006EB60:eax|fn_000A4CF0:s0,s1,s2:pop|fn_000ABC40:eax|fn_00097AD0:eax,s0,s1:pop|fn_000AE350:s0,s1:pop|fn_001B2F30:eax,ecx,s0|fn_001BDE00:eax,ecx,edx,s0,s1:pop|fn_00211A80:s0,s1,s2|fn_00211A90:s0,s1,s2,s3,s4|fn_000A6530:s0:pop
/* 0x0006E940 — despachador de eventos: si a1 == 0 limpia +0x18; si a1 == 5 delega según el estado
 * (+0x18) en fn_0006EC60, fn_0006ECD0, fn_0006EDB0 o fn_0006EB60; si a1 == 3 comprueba el
 * identificador del evento (+8, +0xC), despachando según +0x18 o inicializando textos con
 * fn_001B2F30 y notificando a fn_001BDE00, fn_00211A80 y fn_00211A90. Convención: thiscall (ECX),
 * 4 argumentos en la pila (ret 16). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006E940(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (a1 == 0) {
        U32(o, 0x18) = 0;
        return;
    }

    if (a1 == 5) {
        switch (U32(o, 0x18)) {
        case 1:
            fn_0006EC60(a3, o);
            return;
        case 2:
            fn_0006ECD0(a3, o);
            return;
        case 3:
        case 4:
            fn_0006EDB0(a3, o);
            return;
        default:
            fn_0006EB60(a3);
            return;
        }
    }

    if (a1 != 3) return;

    if (U32(a3, 8) == 0x8A91F137 && U32(a3, 0xC) == 0x94413E2F) {
        switch (U32(o, 0x18)) {
        case 1:
            fn_000A4CF0(0x005614C0, 0xFFFFFFFF, 0);
            return;
        case 2:
            fn_000ABC40(0x00566770);
            return;
        case 3:
            fn_00097AD0(0x00566774, 0x00560330, 0);
            return;
        case 4:
            fn_000AE350(0x005654F0, 0x00566774);
            return;
        default:
            fn_000A6530(0x0055E310);
            return;
        }
    }

    if (U32(a3, 8) != 0xF8535FC2 || U32(a3, 0xC) != 0x94414018) {
        U32(o, 0x18) = 0;
        fn_000A6530(0x0055E310);
        return;
    }

    U32(o, 0x18) = 1;
    fn_000A4CF0(0x005614C0, 0xFFFFFFFF, 0);

    {
        uint32_t sp = xb_pila_sp;
        uint32_t buf = xb_local(0xD0);
        uint32_t edx = U32(U32(0x004D56EC, 0), 0xC);

        fn_001B2F30(U32(edx, 0x58), buf + 0x68, 0x64);
        edx = U32(U32(0x004D56EC, 0), 0xC);
        fn_001B2F30(U32(edx, 0x2FD0), buf, 0x64);

        fn_001BDE00(0x00383480, 0x0057C57C, buf, buf, U32(0x003A6DA8, U32(0x0045BD7C, 0) * 4));

        if (U32(0x0057C64C, 0) == 6) {
            xb_local_fin(sp);
            return;
        }

        U32(0x0057C64C, 0) = 1;
        fn_00211A80(U32(0x0057C694, 0), 0x0057C5E0, 0x0057C644);
        fn_00211A90(U32(0x0057C694, 0), 1, U32(0x0057C698, 0), 0x0057C57C, 0);

        xb_local_fin(sp);
    }
}
