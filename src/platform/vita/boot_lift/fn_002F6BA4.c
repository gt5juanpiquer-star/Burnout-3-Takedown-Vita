/* 0x002F6BA4 — elevado automáticamente de 154 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4349(void);
extern void fn_002F436E(void);
extern void fn_002F4515(void);
extern void fn_002F4C04(void);
extern void fn_002F67F4(void);
extern void fn_002F8E1B(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F6BA4(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7135);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_2F6BA4: ;
    /* 2F6BA4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6BA5: mov ebp, esp */
    ebp = esp;
    /* 2F6BA7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6BA8: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F6BAD: cmp dword ptr [0x300840], 0 */
    (void)lf_sub(&fl, U32(0x00300840u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6BB4: movzx eax, al */
    eax = LO8(eax);
    /* 2F6BB7: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2F6BBA: je 0x2f6bd2 */
    if (CC_E(fl)) goto L_2F6BD2;
    /* 2F6BBC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6BBE: je 0x2f6bcb */
    if (CC_E(fl)) goto L_2F6BCB;
    /* 2F6BC0: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F6BC5: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F6BCB: ;
    /* 2F6BCB: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F6BD0: jmp 0x2f6c3a */
    goto L_2F6C3A;
L_2F6BD2: ;
    /* 2F6BD2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6BD3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6BD4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6BD5: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 2F6BD8: call 0x2f4349 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4349)();
    /* 2F6BDD: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2F6BE0: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2F6BE3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F6BE5: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6BE8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6BE9: call 0x2f67f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F67F4)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F6BEE: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2F6BF1: call 0x2f8e1b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F8E1B)(ecx);
    /* 2F6BF6: lea ebx, [esi + 0x10] */
    ebx = (esi + 0x10u);
    /* 2F6BF9: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 2F6BFB: jmp 0x2f6c08 */
    goto L_2F6C08;
L_2F6BFD: ;
    /* 2F6BFD: lea eax, [edi - 0x14] */
    eax = (edi + 0xFFFFFFECu);
    /* 2F6C00: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6C01: call 0x2f4c04 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4C04)(P_U32(esp, 0));
    esp += 4;
    /* 2F6C06: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
L_2F6C08: ;
    /* 2F6C08: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6C0A: jne 0x2f6bfd */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F6BFD; }
    /* 2F6C0C: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2F6C0F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6C11: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 2F6C14: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2F6C17: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 2F6C1A: mov dword ptr [eax + 0x80], edi */
    U32((eax + 0x80u), 0) = (uint32_t)(edi);
    /* 2F6C20: call 0x2f436e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F436E)();
    /* 2F6C25: cmp dword ptr [ebp - 4], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6C28: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F6C29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F6C2A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F6C2B: je 0x2f6c38 */
    if (CC_E(fl)) goto L_2F6C38;
    /* 2F6C2D: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F6C32: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F6C38: ;
    /* 2F6C38: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2F6C3A: ;
    /* 2F6C3A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F6C3B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
