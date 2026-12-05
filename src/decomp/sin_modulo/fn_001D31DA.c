// @difftest args=s0:u32,s1:u32 ret=s32 calls=fn_002435C5:s0,s1,s2|fn_001D2EA6:s0,s1,s2,s3,s4,s5:pop mascara=fn_002435C5.0:0,fn_001D2EA6.2:0
/* 0x001D31DA — compone una cadena en un búfer local con 'a' mediante fn_002435C5 y ejecuta hasta dos
 * llamadas a fn_001D2EA6: si la primera devuelve un resultado negativo (< 0), termina retornándolo;
 * en caso contrario ejecuta la segunda llamada pasando 'b' y devuelve su código de retorno.
 * Convención: stdcall (a y b en la pila, ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

int32_t fn_001D31DA(uint32_t a, uint32_t b)
{
    uint32_t sp = xb_pila_sp;
    uint32_t buf = xb_local(16);
    int32_t res;

    fn_002435C5(buf, 0x0036BF08, a);
    res = fn_001D2EA6(0x003C06C0, 0x003C06C8, buf, 1, 0, 0);
    if (res >= 0) {
        res = fn_001D2EA6(0x003C06D0, 0x003C06D8, buf, 1, b, 0);
    }
    xb_local_fin(sp);
    return res;
}
