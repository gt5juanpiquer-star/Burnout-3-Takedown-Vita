// @difftest args=eax:ptr,ecx:ptr,esi:ptr,s0:ptr ret=u8 campos=a2+0x444:=a2+0x500,a2+0x500:idxp6 calls=fn_00013D60:eax,s0,s1:ret0|fn_00011640:eax mascara=fn_00013D60.0:0,fn_00013D60.2:0,fn_00011640.0:0 ignorar=a2+0x51C:4,a2+0x53C:4,a2+0x55C:4,a2+0x57C:4,a2+0x59C:4,a2+0x5BC:4,a2+0x5DC:4,a2+0x5FC:4 finitos=1 min=200
/* 0x000452F0 — añade un punto p (x, y + D_003882B8, z; w sin inicializar en el original) a la polilínea
 * de un objeto (+0x444: contador en +0, puntos de 32 bytes: punto en +0x10.., normal en +0x20..).
 * Si hay matriz (ECX) transforma el punto con fn_00013D60. Con puntos previos: d = p - anterior; si
 * |d|² < D_003B1CDC devuelve 0; normaliza d y calcula n = d × a (w = D_0060EDD0). Si es el primer segmento
 * y no está el bit 2 de +0x10 sobreescribe la normal del primero; si no, y n·normal_previa > D_003B20B8,
 * actualiza el último punto y devuelve 1; en otro caso añade un punto nuevo (contador+1, +0x1C = contador
 * como float). Guarda D_0060EDD0 en esi+4. Con la lista vacía la normal que se guarda es basura de pila.
 * Convención: p en EAX, matriz en ECX, objeto en ESI, a en la pila (ret 4). */
/* NOMBRE: (sin nombre) — añade un punto p (x, y + D_003882B8, z; w sin inicializar en el original) a la polilínea * de un objeto (+0x444: contador en +0, puntos de 32 bytes: punto en +0x10.., normal en +0x20..). * Si hay matriz (ECX) transforma el punto con fn_0001 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_000452F0(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t a)
{
    XB_COV(195);
    XB_SIN_ENT("fn_000452F0"); /* SINENT */
    uint32_t sp = xb_pila_sp, B = xb_local(0x60);
    uint32_t P = B + 0x28, N = B + 0x38, d = B + 8, L, count, last, ebx, k;
    float T = F32(0x0060EDD0u, 0);
    float len, dot, ax, ay, az, dx, dy, dz;

    U8(esi, 0x10) = U8(esi, 0x10) | 1;
    F32(P, 0) = F32(eax, 0);
    F32(P, 4) = F32(eax, 4) + F32(0x003882B8u, 0);
    F32(P, 8) = F32(eax, 8);
    U32(P, 12) = 0;                  /* basura de pila en el original; no se comprueba (ignorar) */
    U32(N, 12) = U32(0x0060EDD0u, 0);
    if (ecx) {
        for (k = 0; k < 16; k += 4) U32(B + 8, k) = U32(P, k);
        fn_00013D60(B + 0x18, ecx, B + 8);
        F32(P, 0) = F32(B + 0x18, 0);
        F32(P, 4) = F32(B + 0x18, 4);
        F32(P, 8) = F32(B + 0x18, 8);
    }
    L = U32(esi, 0x444);
    count = U32(L, 0);
    if (count != 0) {
        last = L + count * 32u;
        ebx = last;
        dx = F32(P, 0) - F32(last, 0 - 0x10);
        dy = F32(P, 4) - F32(last, 4 - 0x10);
        dz = F32(P, 8) - F32(last, 8 - 0x10);
        F32(d, 0) = dx; F32(d, 4) = dy; F32(d, 8) = dz;
        F32(d, 12) = F32(P, 12) - F32(last, 12 - 0x10);
        len = (dx * dx + dy * dy) + dz * dz;
        if (F32(0x003B1CDCu, 0) > len) { xb_local_fin(sp); return 0; }
        fn_00011640(d);
        ax = F32(a, 0); ay = F32(a, 4); az = F32(a, 8);
        dx = F32(d, 0); dy = F32(d, 4); dz = F32(d, 8);
        F32(N, 0) = dy * az - dz * ay;
        F32(N, 4) = dz * ax - dx * az;
        F32(N, 8) = dx * ay - dy * ax;
        if (count == 1 && !(U8(esi, 0x10) & 2)) {
            for (k = 0; k < 16; k += 4) U32(L, 0x20 + k) = U32(N, k);
        } else {
            dot = (F32(ebx, 0) * F32(N, 0) + F32(ebx, 4) * F32(N, 4)) + F32(ebx, 8) * F32(N, 8);
            if (dot > F32(0x003B20B8u, 0)) {
                for (k = 0; k < 16; k += 4) U32(ebx - 0x10, k) = U32(P, k);
                for (k = 0; k < 16; k += 4) U32(ebx, k) = U32(N, k);
                F32(esi, 4) = T;
                xb_local_fin(sp);
                return 1;
            }
        }
    }
    L = U32(esi, 0x444);
    count = U32(L, 0);
    for (k = 0; k < 16; k += 4) U32(L + count * 32u + 0x10, k) = U32(P, k);
    for (k = 0; k < 16; k += 4) U32(L + (count + 1) * 32u, k) = U32(N, k);
    U32(L, 0) = U32(L, 0) + 1;
    L = U32(esi, 0x444);
    F32(L, 0x1C) = (float)(int32_t)U32(L, 0);
    F32(esi, 4) = T;
    xb_local_fin(sp);
    return 1;
}
