// @difftest args=edi:ptr ret=u8 campos=a0+0x6FC:ptr,a0+0x704:vobj,a0+0x6B4:idx24 virtuales=t0 vtabla=2:t2 calls=fn_00018CC0:ecx,edx|fn_001B3740:esi,s0,s1:pop
/* 0x00062DD0 — máquina de estados de carga/streaming de un recurso: si hay un descriptor de E/S en
 * +0x704, mira su estado (método virtual índice 7, this=descriptor, sin argumentos); si es 0 o 2
 * (aún no listo/error) devuelve falso. Si no tiene buffer en +0x6FC, lo pide al pool 0x3FA104..
 * 0x3FA184 (fn_00018CC0, "who" = [0x3FAA14]); si falla, falso. Según el estado en +0x6B4:
 *   1/2: abre el recurso (fn_001B3740, nombre 0x0038A62C, modo 0x11), guarda el descriptor en +0x704
 *        y, si tiene éxito, pasa a estado 3; siempre devuelve falso.
 *   3  : lanza una lectura de 0x800 bytes en el buffer (método virtual índice 2 del descriptor,
 *        this + buf + tamaño), pasa a estado 4 y devuelve falso.
 *   4  : copia N bloques de 16 bytes (N = *buf, con signo) desde buf+8 al principio del objeto,
 *        libera el descriptor (método virtual índice 1) y sigue directamente (sin salir) al estado 5.
 *   5  : rellena las 8 entradas del pool a partir de +0x6BC (mismo fn_00018CC0), pasa a estado 0x17
 *        y devuelve verdadero (si una petición falla, deja de rellenar pero igualmente termina bien).
 *   23 : ya terminado del todo: devuelve verdadero sin hacer nada más.
 *   cualquier otro: devuelve falso.
 * Convención: objeto en EDI, sin argumentos de pila ni limpieza (ret simple). */
/* NOMBRE: (sin nombre) — máquina de estados de carga/streaming de un recurso: si hay un descriptor de E/S en * +0x704, mira su estado (método virtual índice 7, this=descriptor, sin argumentos); si es 0 o 2 * (aún no listo/error) devuelve falso. Si no tiene buffer e */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm_t0)(uint32_t self);
typedef uint32_t (*vm_read)(uint32_t self, uint32_t buf, uint32_t size);

uint8_t fn_00062DD0(uint32_t o)
{
    XB_COV(249);
    XB_SIN_ENT("fn_00062DD0"); /* SINENT */
    uint32_t obj704 = U32(o, 0x704);
    uint32_t st;

    if (obj704 != 0) {
        uint32_t r = XFNV(vm_t0, U32(U32(obj704, 0), 0x1C))(obj704);
        if (r == 0 || r == 2) return 0;
    }

    if (U32(o, 0x6FC) == 0) {
        uint32_t r = fn_00018CC0(0x003FA184, U32(0x003FAA14, 0));
        U32(o, 0x6FC) = r;
        if (r == 0) return 0;
    }

    st = U32(o, 0x6B4);

    switch (st) {
    case 1:
    case 2: {
        uint32_t e = U32(0x004AF15C, 0);
        uint32_t r = fn_001B3740(e, 0x0038A62C, 0x11);
        U32(o, 0x704) = r;
        if (r != 0) U32(o, 0x6B4) = 3;
        return 0;
    }
    case 3: {
        uint32_t v = U32(o, 0x704);
        uint32_t buf = U32(o, 0x6FC);
        XFNV(vm_read, U32(U32(v, 0), 8))(v, buf, 0x800);
        U32(o, 0x6B4) = 4;
        return 0;
    }
    case 4: {
        uint32_t p = U32(o, 0x6FC);
        int8_t cnt = S8(p, 0);
        int n;
        U8(o, 0x708) = (uint8_t)cnt;
        if (cnt > 0) {
            uint32_t src = p + 8;
            for (n = 0; n < cnt; n++) {
                uint32_t s = src + (uint32_t)n * 0x10;
                uint32_t d = o + (uint32_t)n * 0x10;
                U32(d, 0) = U32(s, 0);
                U32(d, 4) = U32(s, 4);
                U32(d, 8) = U32(s, 8);
                U32(d, 0xC) = U32(s, 0xC);
            }
        }
        {
            uint32_t v = U32(o, 0x704);
            XFNV(vm_t0, U32(U32(v, 0), 4))(v);
        }
        U32(o, 0x704) = 0;
        U32(0x003FA184, 0) = 2;
        U32(o, 0x6B4) = 5;
        /* fallthrough */
    }
    case 5: {
        int i;
        for (i = 0; i < 8; i++) {
            uint32_t slot = o + 0x6BC + (uint32_t)i * 4;
            if (U32(slot, 0) == 0) {
                uint32_t r = fn_00018CC0(0x003FA104 + (uint32_t)i * 0x10, U32(0x003FAA14, 0));
                U32(slot, 0) = r;
                if (r == 0) break;
            }
        }
        U32(o, 0x6B4) = 0x17;
        return 1;
    }
    case 23:
        return 1;
    default:
        return 0;
    }
}
