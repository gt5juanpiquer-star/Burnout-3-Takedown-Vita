/* 0x00341DBB — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003492A5(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00341DBB(uint32_t ecx)
{
    XB_COV(8241);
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
L_341DBB: ;
    /* 341DBB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341DBC: mov esi, ecx */
    esi = ecx;
    /* 341DBE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 341DC0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341DC1: mov edi, 0x100 */
    edi = 0x100u;
    /* 341DC6: test edi, eax */
    (void)lf_logic(&fl, edi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341DC8: jne 0x341df0 */
    if (CC_NE(fl)) goto L_341DF0;
    /* 341DCA: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 341DCC: je 0x341de8 */
    if (CC_E(fl)) goto L_341DE8;
    /* 341DCE: lea eax, [esi + 0x1a8] */
    eax = (esi + 0x1A8u);
    /* 341DD4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341DD5: call dword ptr [0x36bc84] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC84u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 341DDB: lea eax, [esi + 0x18c] */
    eax = (esi + 0x18Cu);
    /* 341DE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341DE2: call dword ptr [0x36bd14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD14u, 0))(P_U32(esp, 0));
    esp += 4;
L_341DE8: ;
    /* 341DE8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341DE9: mov ecx, esi */
    ecx = esi;
    /* 341DEB: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
L_341DF0: ;
    /* 341DF0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 341DF1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 341DF2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
