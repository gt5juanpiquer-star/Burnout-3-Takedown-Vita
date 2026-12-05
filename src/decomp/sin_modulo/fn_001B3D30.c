// @difftest args=eax:ptr ret=u32 calls=fn_001D11FC:s0,s1,s2,s3,s4,s5,s6:pop|fn_001B3BF0:esi|fn_001D17F5:s0,s1:pop
/* 0x001B3D30 — abre un fichero (CreateFileA con la ruta en +0x38, acceso de lectura 0x80000000,
 * compartido 1, apertura de existente 3 y atributos 0x28000000) mediante fn_001D11FC y guarda el
 * manejador en +0x30. Si falla (-1), delega en fn_001B3BF0. Si tiene éxito, consulta su tamaño con
 * fn_001D17F5, lo guarda en +0x10, limpia +0x14 y +0x140, pone a 1 el estado en +0x20 y devuelve 0.
 * Convención: objeto en EAX; retorno en EAX (0 o código devuelto por fn_001B3BF0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001B3D30(uint32_t eax)
{
    uint32_t h = fn_001D11FC(eax + 0x38, 0x80000000u, 1, 0, 3, 0x28000000u, 0);
    U32(eax, 0x30) = h;
    if (h == 0xFFFFFFFFu) {
        return fn_001B3BF0(eax);
    }
    U32(eax, 0x10) = fn_001D17F5(h, 0);
    U32(eax, 0x14) = 0;
    U32(eax, 0x140) = 0;
    U32(eax, 0x20) = 1;
    return 0;
}
