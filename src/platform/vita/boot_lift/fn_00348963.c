/* 0x00348963 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003427F6(void);
extern void fn_003492A5(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00348963(uint32_t ecx)
{
    XB_COV(8343);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_348963: ;
    /* 348963: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348964: mov esi, ecx */
    esi = ecx;
    /* 348966: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 348968: test ah, ah */
    (void)lf_logic(&fl, HI8(eax) & HI8(eax), 0xFFu, 0x80u);
    /* 34896A: jns 0x34898a */
    if (CC_NS(fl)) goto L_34898A;
    /* 34896C: mov ecx, 0x40000 */
    ecx = 0x40000u;
    /* 348971: test ecx, eax */
    (void)lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348973: jne 0x34898a */
    if (CC_NE(fl)) goto L_34898A;
    /* 348975: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348976: mov ecx, esi */
    ecx = esi;
    /* 348978: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34897D: lea eax, [esi + 0x278] */
    eax = (esi + 0x278u);
    /* 348983: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348984: call dword ptr [0x36bd14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD14u, 0))(P_U32(esp, 0));
    esp += 4;
L_34898A: ;
    /* 34898A: mov ecx, esi */
    ecx = esi;
    /* 34898C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34898D: jmp 0x3427f6 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003427F6)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
