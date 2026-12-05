// VERIFICADA A MANO (MMIO de la GPU 0xFD…; el banco no lo cubre)
/* 0x00356590 — guarda la base de registros de la GPU en [EAX] (=0xFD000000), pone el bit 2 de [0xFD001804] y limpia [0xFD600140] y [0xFD009140]. Devuelve 1. Registro oculto: EAX (puntero). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00356590(uint32_t eax)
{
    U32(eax, 0) = 0xFD000000u;
    U32(0xFD001804u, 0) = U32(0xFD001804u, 0) | 4u;
    U32(0xFD600140u, 0) = 0;
    U32(0xFD009140u, 0) = 0;
    return 1;
}
