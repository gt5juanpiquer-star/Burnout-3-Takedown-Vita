// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_001FF140: zonas=16 cases=1500 min=150 finitos=1
/* 0x00202360 — elevado automáticamente de 16 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00202360(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 80 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_202360: ;
    /* 202360: mov dword ptr [esp + 8], 0x30810 */
    U32((esp + 0x8u), 0) = (uint32_t)(0x30810u);
    /* 202368: jmp 0x1ff140 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(U32(esp, 0), U32(esp, 4));      /* (3-dic) salto de cola a rwaMalloc: el elevador lo llamaba SIN argumentos y el tamaño era
                                                                         * basura (0x88xx0000): fallaba la reserva del flujo de audio (crash2.rws) y el juego se colgaba en
                                                                         * «LOADING» al terminar las pruebas del modo choque */
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
