// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32,s3:u32 ret=void calls=fn_00077720:ebx|fn_00018320:edx|fn_000182D0:edx:f32|fn_00063870:eax|fn_000147A0:s0,s1,s2,edi:pop
/* 0x000679B0 — maneja eventos/comandos del sistema según s0: si s0 == 3, actualiza +0x18 con el float
 * de 0x004AE5C0, inicializa el subsistema con fn_00077720 y ejecuta fn_00018320; si s0 == 4 y el valor
 * retornado por fn_000182D0 supera a D_003A82F4, o si s0 == 5 con s2 == 1, cierra el sistema previo si
 * 0x00557E30 está activo (fn_00063870) y cambia de estado mediante fn_000147A0.
 * Convención: thiscall en ECX, 4 argumentos en pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000679B0(uint32_t o, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3)
{
    (void)s1;
    (void)s3;

    switch (s0) {
    case 3:
        F32(o, 0x18) = F32(0x004AE5C0, 0);
        fn_00077720(0x0055C950);
        fn_00018320(0x004AE5CC);
        return;
    case 4:
        {   /* DIAGNÓSTICO (pantalla_larga.on): en Vita3K el reloj hace que esta pantalla temporizada se salte al instante; con el fichero se queda abierta hasta una pulsación (caso 5), como en la Vita real */
            extern int sceIoGetstat(const char *, void *); static int pl_ = -1; if (pl_ < 0) { char st_[128]; pl_ = sceIoGetstat("ux0:data/burnout3/pantalla_larga.on", st_) >= 0; }
            if (pl_) return;
        }
        if (U8(0x0055C950, 0x8C)) return;      /* (3-dic) ya se eligió idioma: la página carga sus textos (GlobalXx/HeadXx) y se cierra sola; si el tiempo
                                                 * vence a mitad de la carga, la página se cerraba sin instalarlos (fn_000776A0) y todo el texto salía en cuadros */
        if (fn_000182D0(0x004AE5CC) > F32(0x003A82F4, 0)) {
            break;
        }
        return;
    case 5:
        if (s2 == 1) {
            break;
        }
        return;
    default:
        return;
    }

    if (U32(0x00557E30, 0)) {
        fn_00063870(0x00557C40);
    }
    fn_000147A0(0x00567530, 0x35B0F871, 0x94413FC0, 0);
}


