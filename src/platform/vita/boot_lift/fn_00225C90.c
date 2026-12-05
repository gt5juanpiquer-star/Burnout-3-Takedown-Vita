/* 0x00225C90 — elevado automáticamente de 156 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002435C5_impl(void);
extern void fn_0031AE20(void);
extern void fn_0031AE2B(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00225C90(uint32_t a_s0)
{
    XB_COV(6007);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(4144), esp;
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
    esp = lf_base + 4144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_225C90: ;
    /* 225C90: sub esp, 0xfa0 */
    esp = lf_sub(&fl, esp, 0xFA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 225C96: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225C97: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225C98: mov edi, dword ptr [esp + 0xfac] */
    edi = P_U32((esp + 0xFACu), 0);
    /* 225C9F: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 225CA2: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225CA4: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225CA6: je 0x225d23 */
    if (CC_E(fl)) goto L_225D23;
    /* 225CA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225CA9: call 0x31ae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 225CAE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225CB0: je 0x225d23 */
    if (CC_E(fl)) goto L_225D23;
    /* 225CB2: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 225CB5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225CB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225CB7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 225CB9: call 0x31ae2b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE2B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 225CBE: cmp dword ptr [edi + 0x55f4], ebp */
    (void)lf_sub(&fl, U32((edi + 0x55F4u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 225CC4: mov dword ptr [edi + 0x14], ebp */
    U32((edi + 0x14u), 0) = (uint32_t)(ebp);
    /* 225CC7: mov byte ptr [esp + 0xc], bl */
    P_U8((esp + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* 225CCB: jbe 0x225d06 */
    if (CC_BE(fl)) goto L_225D06;
    /* 225CCD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225CCE: lea esi, [edi + 0x4654] */
    esi = (edi + 0x4654u);
L_225CD4: ;
    /* 225CD4: cmp ebp, 0xf8c */
    (void)lf_sub(&fl, ebp, 0xF8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 225CDA: jge 0x225d05 */
    if (CC_GE(fl)) goto L_225D05;
    /* 225CDC: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 225CDF: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 225CE1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225CE2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225CE3: lea eax, [esp + ebp + 0x18] */
    eax = (esp + ebp + 0x18u);
    /* 225CE7: push 0x371384 */
    esp -= 4;
    P_U32(esp, 0) = 0x371384u;
    /* 225CEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225CED: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 225CF2: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225CF4: mov eax, dword ptr [edi + 0x55f4] */
    eax = U32((edi + 0x55F4u), 0);
    /* 225CFA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 225CFD: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 225CFE: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 225D01: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225D03: jb 0x225cd4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_225CD4; }
L_225D05: ;
    /* 225D05: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_225D06: ;
    /* 225D06: mov eax, dword ptr [edi + 0x4644] */
    eax = U32((edi + 0x4644u), 0);
    /* 225D0C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225D0E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 225D0F: je 0x225d23 */
    if (CC_E(fl)) goto L_225D23;
    /* 225D11: mov ecx, dword ptr [edi + 0x4648] */
    ecx = U32((edi + 0x4648u), 0);
    /* 225D17: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225D18: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 225D1C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225D1D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 225D1E: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 225D20: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_225D23: ;
    /* 225D23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 225D24: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 225D25: add esp, 0xfa0 */
    esp = lf_add(&fl, esp, 0xFA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 225D2B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
