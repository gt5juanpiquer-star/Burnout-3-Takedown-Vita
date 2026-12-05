// @difftest args=eax:ptr,s0:ptr,s1:u32,s2:u32 ret=u32 virtuales=c1,c2,c3,c4 vtabla=1:c2,2:c1,3:c4,8:c3,10:c1 vret=ptr mascara=vF30090.1:0,vF30090.2:0,vF30090.3:0,vF300A0.1:0,vF300A0.2:0,vF300A0.3:0,vF300B0.1:0,vF300B0.2:0,vF300B0.3:0,vF300C0.1:0,vF300C0.2:0,vF300C0.3:0 campos=a1+0x6C:ptr zonas=16 cases=40000 min=5 minv=3 calls=fn_001DF270::vobj|fn_001FF140:s0,s1:ptr|fn_001B9430:s0|fn_002F58BC:s0,s1,s2,s3,s4:pop
/* 0x0020A7A0 — carga un fichero completo a memoria: abre el nombre eax (o 0x36EDD8 si es 0) con el método +4 de la interfaz de ficheros
 * (fn_001DF270), mide su tamaño (+0x20 al final, +0x28, +0x20 al inicio), lo lee entero a un búfer reservado con fn_001FF140 (tamaño
 * redondeado a 2048) con +0xC y, si se leyó todo, lo procesa con fn_002F58BC(obj+0x6C, búfer, tamaño, obj+0x80, obj+0x88) guardando s1/s2
 * en obj+0x80/+0x84. Cierra siempre el fichero (+8) y libera el búfer; devuelve 1 si va bien y 0 si falla. Registro eax = nombre, s0 = obj. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vt_a_t)(uint32_t, uint32_t);
typedef uint32_t (*vt_b_t)(uint32_t);
typedef uint32_t (*vt_c_t)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*vt_d_t)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0020A7A0(uint32_t name, uint32_t obj, uint32_t s1, uint32_t s2)
{
    uint32_t esi = name, edi, ebx, size, r, t;

    if (esi == 0) esi = 0x0036EDD8;
    t = fn_001DF270();
    esi = XFN(vt_a_t, U32(t, 4))(esi, 0x0036CC3C);
    if (esi == 0) return 0;

    t = fn_001DF270();
    if (XFN(vt_c_t, U32(t, 0x20))(esi, 0, 2) != 0) {
        t = fn_001DF270();
        XFN(vt_b_t, U32(t, 8))(esi);
        return 0;
    }
    t = fn_001DF270();
    size = XFN(vt_b_t, U32(t, 0x28))(esi);
    edi = ((size + 0x7FFu) >> 11) << 11;
    t = fn_001DF270();
    if (XFN(vt_c_t, U32(t, 0x20))(esi, 0, 0) != 0) {
        t = fn_001DF270();
        XFN(vt_b_t, U32(t, 8))(esi);
        return 0;
    }
    ebx = fn_001FF140(edi, 0x00010801);
    t = fn_001DF270();
    if (ebx == 0) {
        XFN(vt_b_t, U32(t, 8))(esi);
        return 0;
    }
    r = XFN(vt_d_t, U32(t, 0x0C))(ebx, 1, edi, esi);
    if (size != r) {
        fn_001B9430(ebx);
        t = fn_001DF270();
        XFN(vt_b_t, U32(t, 8))(esi);
        return 0;
    }
    t = fn_001DF270();
    XFN(vt_b_t, U32(t, 8))(esi);
    U32(obj, 0x80) = s1;
    U32(obj, 0x84) = s2;
    r = fn_002F58BC(U32(obj, 0x6C), ebx, edi, obj + 0x80u, obj + 0x88u);
    fn_001B9430(ebx);
    return ((int32_t)r < 0) ? 0 : 1;
}
