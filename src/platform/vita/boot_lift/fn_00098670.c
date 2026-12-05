/* 0x00098670 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000986E0(void);
extern void fn_00098980(void);
extern void fn_00098BD0(void);
extern void fn_00098E90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00098670(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2242);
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_98670: ;
    /* 98670: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98671: mov ebp, esp */
    ebp = esp;
    /* 98673: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 98676: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 9867D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9867E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9867F: mov ebx, ecx */
    ebx = ecx;
    /* 98681: jne 0x986bf */
    if (CC_NE(fl)) goto L_986BF;
    /* 98683: mov eax, dword ptr [ebx + 0xe0] */
    eax = U32((ebx + 0xE0u), 0);
    /* 98689: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 9868C: ja 0x986bf */
    if (CC_A(fl)) goto L_986BF;
    /* 9868E: jmp dword ptr [eax*4 + 0x986c8] */
    switch (eax) {
    case 0: goto L_98695;
    case 1: goto L_986A2;
    case 2: goto L_986A2;
    case 3: goto L_986AE;
    case 4: goto L_986AE;
    case 5: goto L_986B9;
    default: goto Lret;
    }
L_98695: ;
    /* 98695: mov edi, ebx */
    edi = ebx;
    /* 98697: call 0x986e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000986E0)(edi);
    /* 9869C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9869D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9869E: mov esp, ebp */
    esp = ebp;
    /* 986A0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 986A1: ret  */
    goto Lret;
L_986A2: ;
    /* 986A2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 986A3: call 0x98980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00098980)(P_U32(esp, 0));
    esp += 4;
    /* 986A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 986A9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 986AA: mov esp, ebp */
    esp = ebp;
    /* 986AC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 986AD: ret  */
    goto Lret;
L_986AE: ;
    /* 986AE: call 0x98bd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00098BD0)(ebx);
    /* 986B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 986B4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 986B5: mov esp, ebp */
    esp = ebp;
    /* 986B7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 986B8: ret  */
    goto Lret;
L_986B9: ;
    /* 986B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 986BA: call 0x98e90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00098E90)(P_U32(esp, 0));
    esp += 4;
L_986BF: ;
    /* 986BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 986C0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 986C1: mov esp, ebp */
    esp = ebp;
    /* 986C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 986C4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
