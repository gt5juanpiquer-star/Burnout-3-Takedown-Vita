// @difftest args=ecx:ptr,edx:ptr,eax:idx4,s0:ptr,s1:ptr ret=void campos=a0+4:ptr,a3+0x154:ptr globales=D_0060EDE0:ptr calls=fn_00174390:ecx,edx,s0:pop:u8|fn_00173FA0:ecx,edx,edi:u8|fn_00178860:ecx,edx,s0:pop cases=6000 min=100
/* 0x00178EC0 — recorre la cadena de tramos adyacentes a partir de (obj, idx) según el sentido
 * devuelto por fn_00174390 (bit 0 → lado 0, bit 1 → lado 1; si ninguno, copia los 16 bytes de p en
 * out), comprobando cada enlace con fn_00173FA0 / el tipo 5 de su tabla en D_0060EDE0 y evaluando
 * fn_00178860 hasta que devuelva el bit 4 o se alcance un enlace inválido (0xFF).
 * Convención: obj en ECX, p en EDX, idx en EAX (u16), a y out en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00178EC0(uint32_t obj, uint32_t p, uint16_t idx, uint32_t a, uint32_t out)
{
    XB_COV(738);
    uint32_t lado, nodo, res, off, tab, arr;
    uint16_t sig, cur, cnt;
    uint8_t r, id, cl;

    r = fn_00174390(idx, obj, p);
    if (r & 1) {
        lado = 0;
    } else if (r & 2) {
        lado = 1;
    } else {
        uint32_t w0 = U32(p, 0), w1 = U32(p, 4), w2 = U32(p, 8), w3 = U32(p, 0xC);
        U32(out, 0) = w0;
        U32(out, 4) = w1;
        U32(out, 8) = w2;
        U32(out, 0xC) = w3;
        return;
    }

    nodo = U32(U32(obj, 4), 8) + (uint32_t)idx * 10;
    id = U8(nodo, lado + 4);
    sig = U16(nodo, lado * 2 + 6);
    if (id == 0xFF) {
        res = 4;
    } else {
        off = (uint32_t)id << 3;
        if (!fn_00173FA0(sig, 1, U32(0x0060EDE0, off))) {
            res = 4;
        } else {
            res = fn_00178860(0x0060EDDC + off, U32(a, 0x154) + 0x1A00, sig);
        }
    }

    if (res & 4) return;

    for (;;) {
        cl = U8(nodo, lado + 4);
        if (res & 1) {
            nodo = U32(U32(0x0060EDE0, (uint32_t)cl * 8), 8) + (uint32_t)sig * 10;
        } else {
            uint16_t k = U16(nodo, lado * 2 + 6);
            nodo = U32(U32(0x0060EDE0, (uint32_t)cl * 8), 8) + (uint32_t)k * 10;
        }

        id = U8(nodo, lado + 4);
        sig = U16(nodo, lado * 2 + 6);
        if (id == 0xFF) {
            res = 4;
        } else {
            off = (uint32_t)id << 3;
            tab = U32(0x0060EDE0, off);
            arr = U32(tab, 8);
            cnt = 1;
            cur = sig;
            do {
                cnt--;
                if ((U8(arr, (uint32_t)cur * 10 + 3) & 7) == 5) {
                    res = 4;
                    goto comprobar;
                }
                tab = U32(0x0060EDE0, off);
                cur++;
                if (cur >= U16(tab, 0xC)) {
                    if (U8(tab, 0xE) == 0) break;
                    cur = 0;
                }
            } while (cnt != 0);
            res = fn_00178860(0x0060EDDC + off, U32(a, 0x154) + 0x1A00, sig);
        }
comprobar:
        if (res & 4) return;
    }
}
