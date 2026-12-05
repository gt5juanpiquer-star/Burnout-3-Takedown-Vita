// @difftest args=ebx:ptr ret=u8 campos=a0+0x2E1F8:idx26 calls=fn_000219A0:esi|fn_00018220:edx:u8|fn_001B4100:eax,s0,s1,s2:pop|fn_001B3530::|fn_001B36C0:esi,eax,ecx|fn_001F5A60:s0|fn_001F5A70:s0|fn_00135380:edi|fn_00242790:s0,s1,s2 globales=D_00412190:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x00021890 — máquina de estados de la carga de la pantalla (estado en +0x2E1F8 del objeto EBX): en los
 * estados 1 y 0x18 reinicia los ajustes de entrada de o + 0x706C (fn_000219A0, fn_00018220) y pasa
 * al 2; en el 2 monta la tabla de 5 elementos en 0x3F9410 (fn_001B4100, fn_001B3530, fn_001B36C0),
 * registra dos rutinas (fn_001F5A60/70), llama a fn_00135380 y a fn_00242790, y pasa al 3. En todos los
 * casos pone +0x2E1E8 = 0x17 y devuelve 1. Convención: objeto en EBX; devuelve AL. */
/* NOMBRE: (sin nombre) — máquina de estados de la carga de la pantalla (estado en +0x2E1F8 del objeto EBX): en los * estados 1 y 0x18 reinicia los ajustes de entrada de o + 0x706C (fn_000219A0, fn_00018220) y pasa * al 2; en el 2 monta la tabla de 5 elementos en 0x */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00021890(uint32_t ebx)
{
    XB_COV(130);
    XB_SIN_ENT("fn_00021890"); /* SINENT */
    uint32_t st = U32(ebx, 0x2E1F8), esi;

    if (st == 1 || st == 0x18 || st == 2) {
        if (st != 2) {
            esi = ebx + 0x706C;
            fn_000219A0(esi);
            fn_00018220(esi);
            U32(ebx, 0x2E1F8) = 2;
        }
        U32(ebx, 0x7BFC) = 0x003F9410u;
        fn_001B4100(0x003F9410u, 5, 0x003F9440u, 0x003AB17Cu);
        U32(0x003F9434u, 0) = 0x000215B0u;
        U32(0x003F9438u, 0) = 0;
        U32(0x004A226Cu, 0) = 0x003F9410u;
        fn_001B3530();
        U32(0x003F9B68u, 0) = 0xFFFFFFFFu;
        U32(0x003F9BA0u, 0) = 0xFFFFFFFFu;
        U32(0x003F9BD8u, 0) = 0xFFFFFFFFu;
        U32(0x003F9C10u, 0) = 0xFFFFFFFFu;
        U32(0x003F9C48u, 0) = 0xFFFFFFFFu;
        U32(0x003F9B30u, 0) = 0x003F9B38u;
        fn_001B36C0(0x003F9B20u, 5, 0x003AB178u);
        fn_001F5A60(0x001B39A0u);
        fn_001F5A70(0x001B39B0u);
        fn_00135380(0x0040B6E0u);
        U32(ebx, 0x2E1F8) = 3;
        U32(0x0057BEE8u, 0) = 0;
        fn_00242790(U32(U32(0x00412190u, 0), 0x88), 0x12, 0x1A);
    }
    U32(ebx, 0x2E1E8) = 0x17;
    return 1;
}
