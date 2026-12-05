/* 0x001D19E8 — recorre la lista circular de ganchos con centinela en 0x003C0554, bajo la sección crítica 0x003C0538 (importaciones 0x0036BC20 entrar y 0x0036BC1C salir), llamando a cada nodo con su rutina [nodo+8](s0) (stdcall, 1 argumento); devuelve el resultado de la importación de salida. stdcall (ret 4). VERIFICADA A MANO (lista con punteros que el banco no genera). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D19E8(uint32_t a)
{
    typedef uint32_t (*imp_t)(uint32_t);
    typedef uint32_t (*gancho_t)(uint32_t);
    uint32_t nodo;
    XFN(imp_t, U32(0x0036BC20, 0))(0x003C0538);
    nodo = U32(0x003C0554, 0);
    while (nodo != 0x003C0554) {
        uint32_t actual = nodo;
        nodo = U32(nodo, 0);
        XFN(gancho_t, U32(actual, 8))(a);
    }
    return XFN(imp_t, U32(0x0036BC1C, 0))(0x003C0538);
}
