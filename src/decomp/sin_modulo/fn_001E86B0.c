// @difftest ret=u32 calls=fn_001E8E20:s0|fn_001E1390:s0,s1,s2,s3,s4,s5|fn_001E8DD0:s0|fn_001EACD0:s0 globales=D_0041B1BC:idx,D_00759598:idx1
/* 0x001E86B0 — Inicializa el subsistema si no estaba ya activo (D_0041B1BC == 0): obtiene un recurso con
 * fn_001E8E20, inicializa el servicio principal con fn_001E1390 y lo asigna al contexto D_00759598; si falla,
 * libera el recurso con fn_001E8DD0 y devuelve 0. Si tiene éxito, enlaza la estructura con fn_001EACD0,
 * limpia sus contadores y devuelve 1. Convención: cdecl sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E86B0(void)
{
    if (U32(0x0041B1BC, 0) != 0) {
        return 0;
    }

    uint32_t h = fn_001E8E20(U32(0x003C10AC, 0));
    U32(0x0041B1C0, 0) = h;
    if (h == 0) {
        return 0;
    }

    uint32_t res = fn_001E1390(0x34, U32(0x003C10B4, 0), 4, U32(0x003C10B8, 0), 0x0041B198, 0x40409);
    uint32_t ctx = U32(0x00759598, 0);
    U32(ctx, 0x00759660) = res;
    if (res == 0) {
        fn_001E8DD0(U32(0x0041B1C0, 0));
        U32(0x0041B1C0, 0) = 0;
        return 0;
    }

    U32(ctx, 0x00759698) = U32(0x003C10B0, 0);
    fn_001EACD0(ctx + 0x00759664);

    ctx = U32(0x00759598, 0);
    U32(ctx, 0x00759694) = 0;
    U32(ctx, 0x00759690) = 0;
    U32(0x0041B1BC, 0) = 1;
    return 1;
}
