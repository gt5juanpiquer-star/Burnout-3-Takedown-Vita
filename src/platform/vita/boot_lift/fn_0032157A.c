/* 0x0032157A — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032CF89(void);
extern void fn_0033C308(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_0032157A(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7686);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32157A: ;
    /* 32157A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32157B: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 32157F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321580: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321581: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 321583: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321584: mov edi, ecx */
    edi = ecx;
    /* 321586: call 0x32cf89 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_0032CF89)(P_U32(esp, 0), P_U32(esp, 4));
    /* 32158B: mov esi, eax */
    esi = eax;
    /* 32158D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32158F: jne 0x321598 */
    if (CC_NE(fl)) goto L_321598;
    /* 321591: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 321596: jmp 0x3215c6 */
    goto L_3215C6;
L_321598: ;
    /* 321598: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 32159C: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 32159E: add ebx, -0x20 */
    ebx = lf_add(&fl, ebx, 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3215A1: lea eax, [edi + 0x14c8] */
    eax = (edi + 0x14C8u);
    /* 3215A7: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 3215AA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3215AC: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 3215AF: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3215B1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3215B3: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 3215B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3215B7: mov ecx, edi */
    ecx = edi;
    /* 3215B9: call 0x33c308 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C308)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3215BE: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 3215C2: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 3215C4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3215C6: ;
    /* 3215C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3215C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3215C8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3215C9: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
