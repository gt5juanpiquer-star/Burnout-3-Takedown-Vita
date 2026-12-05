/* 0x0032196C — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_0032A5F8(void);
extern void fn_0032A69F(void);
extern void fn_0032B5B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0032196C(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7694);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32196C: ;
    /* 32196C: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 321970: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321971: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321972: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321974: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321976: cmp dword ptr [eax + 0x5c], ebp */
    (void)lf_sub(&fl, U32((eax + 0x5Cu), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321979: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32197A: mov esi, ecx */
    esi = ecx;
    /* 32197C: je 0x3219fa */
    if (CC_E(fl)) goto L_3219FA;
    /* 32197E: mov dword ptr [eax + 0x5c], ebp */
    U32((eax + 0x5Cu), 0) = (uint32_t)(ebp);
    /* 321981: mov eax, dword ptr [esi + 0x14dc] */
    eax = U32((esi + 0x14DCu), 0);
    /* 321987: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321989: je 0x3219bd */
    if (CC_E(fl)) goto L_3219BD;
    /* 32198B: mov ecx, dword ptr [esi + 0x14e0] */
    ecx = U32((esi + 0x14E0u), 0);
    /* 321991: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321993: je 0x3219bd */
    if (CC_E(fl)) goto L_3219BD;
    /* 321995: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321996: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321997: mov ecx, esi */
    ecx = esi;
    /* 321999: call 0x32b5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B5B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32199E: mov ebx, eax */
    ebx = eax;
    /* 3219A0: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3219A2: jl 0x3219bd */
    if (CC_L(fl)) goto L_3219BD;
    /* 3219A4: mov dword ptr [esi + 0x14dc], ebp */
    U32((esi + 0x14DCu), 0) = (uint32_t)(ebp);
L_3219AA: ;
    /* 3219AA: push dword ptr [esi + 0x14e0] */
    { uint32_t lf_v = U32((esi + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3219B0: mov ecx, esi */
    ecx = esi;
    /* 3219B2: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3219B7: mov ebx, eax */
    ebx = eax;
    /* 3219B9: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3219BB: je 0x3219aa */
    if (CC_E(fl)) { XB_PUNTO(); goto L_3219AA; }
L_3219BD: ;
    /* 3219BD: mov eax, dword ptr [esi + 0x14dc] */
    eax = U32((esi + 0x14DCu), 0);
    /* 3219C3: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3219C5: je 0x3219d5 */
    if (CC_E(fl)) goto L_3219D5;
    /* 3219C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3219C8: mov ecx, esi */
    ecx = esi;
    /* 3219CA: call 0x32a69f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A69F)(P_U32(esp, 0));
    esp += 4;
    /* 3219CF: mov dword ptr [esi + 0x14dc], ebp */
    U32((esi + 0x14DCu), 0) = (uint32_t)(ebp);
L_3219D5: ;
    /* 3219D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3219D6: lea edi, [esi + 0x14e0] */
    edi = (esi + 0x14E0u);
    /* 3219DC: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3219DE: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3219E0: je 0x3219ec */
    if (CC_E(fl)) goto L_3219EC;
    /* 3219E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3219E3: mov ecx, esi */
    ecx = esi;
    /* 3219E5: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3219EA: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
L_3219EC: ;
    /* 3219EC: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3219EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3219EF: jge 0x3219fa */
    if (CC_GE(fl)) goto L_3219FA;
    /* 3219F1: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3219F3: mov ecx, esi */
    ecx = esi;
    /* 3219F5: call 0x32a5f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032A5F8)(ecx, P_U32(esp, 0));
    esp += 4;
L_3219FA: ;
    /* 3219FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3219FB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3219FC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3219FD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
