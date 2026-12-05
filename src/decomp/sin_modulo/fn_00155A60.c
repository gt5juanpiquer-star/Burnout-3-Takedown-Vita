// @difftest args=eax:ptr ret=void globales=D_003FAA60:idx3,D_003FAA14:idx3,D_003FAA5C:idx2,D_003FAA68:u32,D_003FAA64:u32 calls=fn_002F7819:s0,s1:pop:lee0.8|fn_002F64B0:s0,s1:pop|fn_00156150:esi,s0,s1,s2,s3:pop|fn_002F5AF1:s0,s1:pop|fn_001D0635:s0:pop|fn_001D0616:s0,s1:pop:ret3|fn_001D11A6:s0:pop mascara=fn_002F7819.0:0,fn_001D0635.0:0,fn_001D0616.1:0 campos=a0+0x90:ptr zonas=16 cases=3000 min=200
/* 0x00155A60 — inicializa el flujo de sonido (objeto EAX): arma en la pila un formato PCM (44100 Hz,
 * 16 bits, estéreo) y una descripción de búfer, crea el flujo con fn_002F7819 (en +0x90) y lo
 * configura (+0x48/+8.. con fn_002F64B0, fn_00156150(1.0, 0.83, 0, 0.14), fn_002F5AF1); toma el
 * dispositivo de D_003FAA60/..14/..5C/..68 en +0xA0 y D_003FAA64 en +0xBC; recorre con
 * fn_001D0635/fn_001D0616 y cuenta en +0xB8; pone a cero +0x50..+0x8F y los campos de estado y fija
 * D_0047A440/D_0047A444. Convención: objeto en EAX; void. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00155A60(uint32_t esi)
{
    uint32_t sp = xb_pila_sp, S = xb_local(0x78);
    uint32_t edi, eax, h, i;
    for (i = 0; i < 0x78; i += 4) P_U32(S, i) = 0;
    P_U16(S, 0xE) = 0x10;
    edi = esi + 0x90;
    P_U16(S, 0) = 1;
    P_U16(S, 2) = 2;
    P_U32(S, 4) = 0xAC44u;
    P_U16(S, 0xC) = 4;
    P_U32(S, 8) = 0x2B110u;
    P_U32(S, 0x18) = 0x10;
    P_U32(S, 0x1C) = S;
    P_U32(S, 0x20) = 0x00155FE0u;
    P_U32(S, 0x24) = esi;
    fn_002F7819(S + 0x14, edi);
    U32(esi, 0x48) = 6;
    U32(esi, 8) = 0;
    U32(esi, 0x10) = 1;
    U32(esi, 0x18) = 4;
    U32(esi, 0x20) = 5;
    U32(esi, 0x28) = 2;
    U32(esi, 0x30) = 3;
    U32(esi, 0x4C) = esi + 8;
    fn_002F64B0(U32(edi, 0), esi + 0x48);
    fn_00156150(esi, 0x3F800000u, 0x3F547AE1u, 0, 0x3E0F5C29u);
    fn_002F5AF1(U32(edi, 0), 0);
    eax = U32(0x003FAA60, 0);
    if ((int32_t)eax >= 0 && eax != U32(0x003FAA14, 0)) {
        eax = 0;
    } else if (U32(0x003FAA5C, 0) != 0) {
        eax = 0;
    } else {
        eax = U32(0x003FAA68, 0);
        U32(0x003FAA5C, 0) = 0xFFFFFFFFu;
    }
    U32(esi, 0xA0) = eax;
    U32(esi, 0xBC) = U32(0x003FAA64, 0);
    h = fn_001D0635(S + 0x2C);
    if (h != 0xFFFFFFFFu) {
        do {
            U32(esi, 0xB8) = U32(esi, 0xB8) + 1;
        } while (fn_001D0616(h, S + 0x2C) != 0);
        fn_001D11A6(h);
    }
    for (i = 0; i < 0x10; i++) U32(esi, 0x50 + i * 4) = 0;
    U32(esi, 0x94) = 0;
    U32(esi, 0xB0) = 0;
    U32(esi, 0xB4) = 0;
    U32(esi, 0xC4) = 0;
    U32(esi, 0) = 0;
    U32(esi, 0x9C) = 0;
    U32(esi, 0x98) = 0xFFFFFFFFu;
    U32(esi, 0xC0) = 6;
    U32(esi, 0xA8) = 1;
    F32(esi, 4) = 0.0f;
    U32(0x0047A444, 0) = 0x02B9D6F8u;
    U32(0x0047A440, 0) = 0xFD462907u;
    xb_local_fin(sp);
}

