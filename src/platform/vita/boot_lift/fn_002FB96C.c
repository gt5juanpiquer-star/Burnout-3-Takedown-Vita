/* 0x002FB96C — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FB154(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FB96C(uint32_t ecx)
{
    XB_COV(7299);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2FB96C: ;
    /* 2FB96C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB96D: mov esi, ecx */
    esi = ecx;
    /* 2FB96F: test byte ptr [esi + 0x12], 1 */
    (void)lf_logic(&fl, U8((esi + 0x12u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FB973: je 0x2fb986 */
    if (CC_E(fl)) goto L_2FB986;
    /* 2FB975: jmp 0x2fb97e */
    goto L_2FB97E;
L_2FB977: ;
    /* 2FB977: mov ecx, esi */
    ecx = esi;
    /* 2FB979: call 0x2fb154 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB154)(ecx);
L_2FB97E: ;
    /* 2FB97E: test word ptr [esi + 0x12], 0x8000 */
    (void)lf_logic(&fl, U16((esi + 0x12u), 0) & 0x8000u, 0xFFFFu, 0x8000u);
    /* 2FB984: jne 0x2fb977 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FB977; }
L_2FB986: ;
    /* 2FB986: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB987: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
