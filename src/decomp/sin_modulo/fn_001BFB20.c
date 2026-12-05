// @difftest ret=void calls=fn_001DAF60:s0|fn_001DAF90:s0|fn_001D7400:
/* 0x001BFB20 — inicialización del subsistema de render/dispositivos: reinicia contadores globales
 * en 0x75DF30..3C, registra en 0x75D660 los tipos activos para los cuatro canales, rellena la tabla
 * de capacidades en 0x75E1E0 actualizando 0x75DF20 y los flags correspondientes, y delega al final
 * en fn_001D7400. Convención: void(void). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static inline void agregar_nodo(uint32_t i, uint32_t flag_addr, uint32_t val)
{
    if (U32(flag_addr, i * 4) == 0) {
        uint32_t edx = U32(0x0075DD00, i * 4);
        U32(flag_addr, i * 4) = 1;
        U32(0x0075D660, (i + edx * 4) * 4) = val;
        U32(0x0075DD00, i * 4) = edx + 1;
    }
}

void fn_001BFB20(void)
{
    uint32_t val_3b1a4c = U32(0x003B1A4C, 0);
    uint32_t i, eax;

    fn_001DAF60(0);
    fn_001DAF90(0);

    U32(0x0075DF30, 0) = 0;
    U32(0x0075DF34, 0) = 0;
    U32(0x0075DF38, 0) = 0;
    U32(0x0075DF3C, 0) = 0;

    for (i = 0; i < 4; i++) {
        agregar_nodo(i, 0x0075DDE0, 0xC);

        U32(0x0075DBC0, i * 4) = 1;
        agregar_nodo(i, 0x0075DE20, 0x10);

        U32(0x0075DC00, i * 4) = 1;
        agregar_nodo(i, 0x0075DD20, 0);

        U32(0x0075DB00, i * 4) = 1;
        agregar_nodo(i, 0x0075DD30, 1);

        U32(0x0075DB10, i * 4) = 1;
        agregar_nodo(i, 0x0075DD40, 2);

        U32(0x0075DB20, i * 4) = 1;
        agregar_nodo(i, 0x0075DD50, 3);

        U32(0x0075DB30, i * 4) = 2;
        agregar_nodo(i, 0x0075DD60, 4);

        U32(0x0075DB40, i * 4) = 2;
        agregar_nodo(i, 0x0075DD70, 5);

        U32(0x0075DB50, i * 4) = 1;
        agregar_nodo(i, 0x0075DD80, 6);

        U32(0x0075DB60, i * 4) = 0;
        agregar_nodo(i, 0x0075DD90, 7);

        U32(0x0075DB70, i * 4) = 0;
        agregar_nodo(i, 0x0075DDB0, 9);

        U32(0x0075DB90, i * 4) = 0;
        agregar_nodo(i, 0x0075DDC0, 0xA);

        U32(0x0075DBA0, i * 4) = 0;
        agregar_nodo(i, 0x0075DDD0, 0xB);

        U32(0x0075DBB0, i * 4) = 0;
        agregar_nodo(i, 0x0075DE70, 0x15);

        U32(0x0075DC50, i * 4) = 0;
        agregar_nodo(i, 0x0075DE60, 0x14);

        U32(0x0075DC40, i * 4) = 1;
    }

    eax = U32(0x0075DF20, 0);

#define REGISTRAR(flag, val) do { \
    if (U32(flag, 0) == 0) { \
        U32(0x0075E1E0, eax * 4) = (val); \
        eax++; \
        U32(flag, 0) = 1; \
        U32(0x0075DF20, 0) = eax; \
    } \
} while (0)

    REGISTRAR(0x0075E024, 0x39);

    U32(0x0075D944, 0) = 0x203;
    REGISTRAR(0x0075E038, 0x3E);

    U32(0x0075D958, 0) = 0x302;
    REGISTRAR(0x0075E03C, 0x3F);

    U32(0x0075D95C, 0) = 0x303;
    REGISTRAR(0x0075E044, 0x41);

    U32(0x0075D964, 0) = 0;
    REGISTRAR(0x0075E048, 0x42);

    U32(0x0075D968, 0) = 0x1D01;
    REGISTRAR(0x0075E04C, 0x43);

    U32(0x0075D96C, 0) = 0x10101;
    REGISTRAR(0x0075E068, 0x4A);

    U32(0x0075D988, 0) = 0x8006;
    REGISTRAR(0x0075E070, 0x4C);

    U32(0x0075D990, 0) = 4;
    REGISTRAR(0x0075E074, 0x4D);

    U32(0x0075D994, 0) = 0;
    REGISTRAR(0x0075E078, 0x4E);

    U32(0x0075D998, 0) = 0;
    REGISTRAR(0x0075E07C, 0x4F);

    U32(0x0075D99C, 0) = 0;
    REGISTRAR(0x0075E080, 0x50);

    U32(0x0075D9A0, 0) = 0;
    REGISTRAR(0x0075E084, 0x51);

    U32(0x0075D9A4, 0) = 0;
    REGISTRAR(0x0075E088, 0x52);

    U32(0x0075D9A8, 0) = 1;
    REGISTRAR(0x0075E08C, 0x53);

    U32(0x0075D9AC, 0) = 0;
    REGISTRAR(0x0075E0B0, 0x5C);

    U32(0x0075D9D0, 0) = 0;
    REGISTRAR(0x0075E0B4, 0x5D);

    U32(0x0075D9D4, 0) = 3;
    REGISTRAR(0x0075E0C0, 0x60);

    U32(0x0075D9E0, 0) = val_3b1a4c;
    REGISTRAR(0x0075E0C4, 0x61);

    U32(0x0075D9E4, 0) = 0;
    REGISTRAR(0x0075E0C8, 0x62);

    U32(0x0075D9E8, 0) = 0;
    REGISTRAR(0x0075E0CC, 0x63);

    U32(0x0075D9EC, 0) = 0;
    REGISTRAR(0x0075E0D0, 0x64);

    U32(0x0075D9F0, 0) = 0;
    REGISTRAR(0x0075E0D4, 0x65);

    U32(0x0075D9F4, 0) = 0;
    REGISTRAR(0x0075E0D8, 0x66);

    U32(0x0075D9F8, 0) = 0;
    REGISTRAR(0x0075E0DC, 0x67);

    U32(0x0075D9FC, 0) = 0;
    REGISTRAR(0x0075E0E0, 0x68);

    U32(0x0075DA00, 0) = 1;
    REGISTRAR(0x0075E0E4, 0x69);

    U32(0x0075DA04, 0) = 1;
    REGISTRAR(0x0075E0E8, 0x6A);

    U32(0x0075DA08, 0) = 2;
    REGISTRAR(0x0075E0EC, 0x6B);

    U32(0x0075DA0C, 0) = 1;
    REGISTRAR(0x0075E0F0, 0x6C);

    U32(0x0075DA10, 0) = 2;
    REGISTRAR(0x0075E0F4, 0x6D);

    U32(0x0075DA14, 0) = 0;
    REGISTRAR(0x0075E0F8, 0x6E);

    U32(0x0075DA18, 0) = 2;
    REGISTRAR(0x0075E0FC, 0x6F);

    U32(0x0075DA1C, 0) = 1;
    REGISTRAR(0x0075E100, 0x70);

    U32(0x0075DA20, 0) = 2;
    REGISTRAR(0x0075E104, 0x71);

    U32(0x0075DA24, 0) = 0;
    REGISTRAR(0x0075E108, 0x72);

    U32(0x0075DA28, 0) = 0;
    REGISTRAR(0x0075E10C, 0x73);

    U32(0x0075DA2C, 0) = 0;
    REGISTRAR(0x0075E118, 0x76);

    U32(0x0075DA38, 0) = 0;
    REGISTRAR(0x0075E164, 0x89);

    U32(0x0075DA84, 0) = 0;
    REGISTRAR(0x0075E168, 0x8A);

    U32(0x0075DA88, 0) = 0;
    REGISTRAR(0x0075E16C, 0x8B);

    U32(0x0075DA8C, 0) = 0x1B02;
    REGISTRAR(0x0075E170, 0x8C);

    U32(0x0075DA90, 0) = 0x1B02;
    REGISTRAR(0x0075E174, 0x8D);

    U32(0x0075DA94, 0) = 0;
    REGISTRAR(0x0075E178, 0x8E);

    U32(0x0075DA98, 0) = 0;
    REGISTRAR(0x0075E17C, 0x8F);

    U32(0x0075DA9C, 0) = 1;
    REGISTRAR(0x0075E180, 0x90);

    U32(0x0075DAA0, 0) = 0;
    REGISTRAR(0x0075E188, 0x92);

    U32(0x0075DAA8, 0) = 0x901;
    REGISTRAR(0x0075E18C, 0x93);

    U32(0x0075DAAC, 0) = 0x900;
    REGISTRAR(0x0075E194, 0x95);

    U32(0x0075DAB4, 0) = 0;
    REGISTRAR(0x0075E198, 0x96);

    U32(0x0075DAB8, 0) = 0;
    REGISTRAR(0x0075E19C, 0x97);

    U32(0x0075DABC, 0) = 0;
    REGISTRAR(0x0075E1A0, 0x98);

    U32(0x0075DAC0, 0) = 1;
    REGISTRAR(0x0075E1A4, 0x99);

    U32(0x0075DAC4, 0) = 0xFFFFFFFF;
    REGISTRAR(0x0075E1AC, 0x9B);

    U32(0x0075DACC, 0) = 0;
    REGISTRAR(0x0075E1B0, 0x9C);

    U32(0x0075DAD0, 0) = 0x200;
    REGISTRAR(0x0075E1B4, 0x9D);

    U32(0x0075DAD4, 0) = val_3b1a4c;
    REGISTRAR(0x0075E1BC, 0x9F);

    U32(0x0075DADC, 0) = 1;
    REGISTRAR(0x0075E1C0, 0xA0);

    U32(0x0075DAE0, 0) = 0;
    REGISTRAR(0x0075E1C4, 0xA1);

    U32(0x0075DAE4, 0) = 1;
    REGISTRAR(0x0075E1C8, 0xA2);

    U32(0x0075DAE8, 0) = 1;
    REGISTRAR(0x0075E1CC, 0xA3);

    U32(0x0075DAEC, 0) = 0;
    REGISTRAR(0x0075E1D0, 0xA4);

    U32(0x0075DAF0, 0) = 0;
    REGISTRAR(0x0075E1D4, 0xA5);

#undef REGISTRAR

    U32(0x0075DAF4, 0) = 0;

    fn_001D7400();
}
