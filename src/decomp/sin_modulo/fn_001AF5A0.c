// @difftest args=ecx:ptr,eax:u32,ebx:ptr ret=u8 virtuales=t0,t2 calls=fn_001B3740:esi,s0,s1:pop:vobj|fn_001AF490:esi vtabla=1:t0,2:t2 minv=100
/* 0x001AF5A0 — carga el banco de sonidos x del gestor o en el búfer de m: abre el recurso
 * (fn_001B3740(o, x, 1); 0 si falla), lee su contenido redondeado a 2 KB (+0x10) en m+0xE540
 * (método 2), prepara el gestor de m+0x10 (fn_001AF490) y cierra el recurso (método 1). Devuelve
 * 1. Convención: o en ECX, x en EAX, m en EBX; devuelve AL; métodos thiscall. */
/* NOMBRE: GtComms__CGtCommsToolBase__Prepare [shipa-2:community] — carga el banco de sonidos x del gestor o en el búfer de m: abre el recurso * (fn_001B3740(o, x, 1); 0 si falla), lee su contenido redondeado a 2 KB (+0x10) en m+0xE540 * (método 2), prepara el gestor de m+0x10 (fn_001AF490) y cierra el recu */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m0)(uint32_t self);
typedef void (*m2)(uint32_t self, uint32_t a, uint32_t b);

uint8_t fn_001AF5A0(uint32_t o, uint32_t x, uint32_t m)
{
    XB_COV(975);
    XB_SIN_ENT("fn_001AF5A0"); /* SINENT */
    uint32_t r = fn_001B3740(o, x, 1);
    if (!r) return 0;
    XFNV(m2, U32(U32(r, 0), (2) * 4))(r, m + 0xE540, (U32(r, 0x10) + 0x7FF) & ~0x7FFu);
    fn_001AF490(m + 0x10);
    XFNV(m0, U32(U32(r, 0), (1) * 4))(r);
    return 1;
}
