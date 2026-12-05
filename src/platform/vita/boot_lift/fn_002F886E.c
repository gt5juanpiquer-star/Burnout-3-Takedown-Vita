/* 0x002F886E — elevado automáticamente de 99 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FE060(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F886E(uint32_t ecx)
{
    XB_COV(7193);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2F886E: ;
    /* 2F886E: mov eax, dword ptr [0x300e34] */
    eax = U32(0x00300E34u, 0);
    /* 2F8873: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8874: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8875: mov esi, dword ptr [0x300fb8] */
    esi = U32(0x00300FB8u, 0);
    /* 2F887B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F887C: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 2F887E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F887F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F8880: mov dword ptr [0x300e34], eax */
    U32(0x00300E34u, 0) = (uint32_t)(eax);
    /* 2F8885: lea edi, [ecx + 8] */
    edi = (ecx + 0x8u);
    /* 2F8888: not eax */
    eax = ~eax;
    /* 2F888A: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 2F888C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F888E: mov ecx, edi */
    ecx = edi;
    /* 2F8890: call 0x2fe060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE060)(P_U32(esp, 0));
    esp += 4;
    /* 2F8895: mov eax, dword ptr [0x300fbc] */
    eax = U32(0x00300FBCu, 0);
    /* 2F889A: mov dword ptr [0xfe801324], eax */
    U32(0xFE801324u, 0) = (uint32_t)(eax);
    /* 2F889F: mov eax, dword ptr [0x300e34] */
    eax = U32(0x00300E34u, 0);
    /* 2F88A4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F88A6: mov ecx, edi */
    ecx = edi;
    /* 2F88A8: mov dword ptr [0xfe801334], eax */
    U32(0xFE801334u, 0) = (uint32_t)(eax);
    /* 2F88AD: call 0x2fe060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE060)(P_U32(esp, 0));
    esp += 4;
    /* 2F88B2: jmp 0x2f88c3 */
    goto L_2F88C3;
L_2F88B4: ;
    /* 2F88B4: mov eax, ebx */
    eax = ebx;
    /* 2F88B6: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F88B7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F88B9: je 0x2f88cd */
    if (CC_E(fl)) goto L_2F88CD;
    /* 2F88BB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F88BD: call dword ptr [0x36bcdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCDCu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F88C3: ;
    /* 2F88C3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F88C5: cmp eax, dword ptr [0x300e34] */
    (void)lf_sub(&fl, eax, U32(0x00300E34u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F88CB: jne 0x2f88b4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F88B4; }
L_2F88CD: ;
    /* 2F88CD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F88CE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F88CF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F88D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
