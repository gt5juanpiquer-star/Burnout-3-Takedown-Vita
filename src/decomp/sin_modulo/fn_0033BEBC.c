// @difftest ret=u32 calls=fn_0033EE73:ecx
/* 0x0033BEBC — llamada de destrucción o limpieza del objeto global en 0x0041D04C
 * delegada en fn_0033EE73. Convención: atexit / función sin argumentos ni retorno;
 * llamado en ECX (thiscall). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0033BEBC(void)
{
return fn_0033EE73(U32(0x0041D04C, 0), 0);
}
