/* 0x0032CCC3 — elevado automáticamente de 238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D1891(void);
extern void fn_001D25F8(void);
extern void fn_0033BF39(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032CCC3(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7857);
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32CCC3: ;
    /* 32CCC3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CCC4: mov ebp, esp */
    ebp = esp;
    /* 32CCC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CCC7: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32CCCB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CCCC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CCCD: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 32CCD0: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 32CCD3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CCD4: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 32CCD7: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32CCD9: mov ebx, ecx */
    ebx = ecx;
    /* 32CCDB: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 32CCDE: jae 0x32cd00 */
    if (CC_AE(fl)) goto L_32CD00;
    /* 32CCE0: test byte ptr [esi + 0x1a], 2 */
    (void)lf_logic(&fl, U8((esi + 0x1Au), 0) & 0x2u, 0xFFu, 0x80u);
    /* 32CCE4: je 0x32ccf2 */
    if (CC_E(fl)) goto L_32CCF2;
    /* 32CCE6: mov dword ptr [ebp - 4], 0x80150012 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80150012u);
    /* 32CCED: jmp 0x32cd8e */
    goto L_32CD8E;
L_32CCF2: ;
    /* 32CCF2: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 32CCF5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CCF6: mov ecx, ebx */
    ecx = ebx;
    /* 32CCF8: call dword ptr [edx + eax*4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((edx + eax * 4), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32CCFB: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32CCFE: jmp 0x32cd0c */
    goto L_32CD0C;
L_32CD00: ;
    /* 32CD00: je 0x32cd0c */
    if (CC_E(fl)) goto L_32CD0C;
    /* 32CD02: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* 32CD05: mov dword ptr [esi + 0xc], 0x80004001 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x80004001u);
L_32CD0C: ;
    /* 32CD0C: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 32CD0F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32CD11: jne 0x32cd42 */
    if (CC_NE(fl)) goto L_32CD42;
    /* 32CD13: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 32CD15: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32CD17: lea eax, [esi + 0x12c] */
    eax = (esi + 0x12Cu);
    /* 32CD1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CD1E: mov ecx, ebx */
    ecx = ebx;
    /* 32CD20: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 32CD25: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 32CD28: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32CD2B: jl 0x32cd3e */
    if (CC_L(fl)) goto L_32CD3E;
    /* 32CD2D: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32CD30: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32CD32: je 0x32cd38 */
    if (CC_E(fl)) goto L_32CD38;
    /* 32CD34: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 32CD36: jmp 0x32cd3e */
    goto L_32CD3E;
L_32CD38: ;
    /* 32CD38: mov dword ptr [eax], 0x1500f0 */
    U32((eax), 0) = (uint32_t)(0x1500F0u);
L_32CD3E: ;
    /* 32CD3E: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 32CD40: jmp 0x32cd8b */
    goto L_32CD8B;
L_32CD42: ;
    /* 32CD42: cmp eax, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32CD45: je 0x32cd6d */
    if (CC_E(fl)) goto L_32CD6D;
    /* 32CD47: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 32CD4C: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 32CD4F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32CD51: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 32CD54: je 0x32cd6d */
    if (CC_E(fl)) goto L_32CD6D;
    /* 32CD56: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 32CD59: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32CD5B: je 0x32cd6d */
    if (CC_E(fl)) goto L_32CD6D;
    /* 32CD5D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CD5E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CD5F: lea eax, [esi + 0x12c] */
    eax = (esi + 0x12Cu);
    /* 32CD65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CD66: mov ecx, ebx */
    ecx = ebx;
    /* 32CD68: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
L_32CD6D: ;
    /* 32CD6D: cmp dword ptr [esi + 0x1c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32CD71: je 0x32cd8e */
    if (CC_E(fl)) goto L_32CD8E;
    /* 32CD73: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 32CD78: sub eax, dword ptr [esi + 0x20] */
    eax = lf_sub(&fl, eax, U32((esi + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32CD7B: cmp eax, dword ptr [esi + 0x1c] */
    (void)lf_sub(&fl, eax, U32((esi + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32CD7E: jb 0x32cd8e */
    if (CC_B(fl)) goto L_32CD8E;
    /* 32CD80: mov eax, 0x800705b4 */
    eax = 0x800705B4u;
    /* 32CD85: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* 32CD88: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_32CD8B: ;
    /* 32CD8B: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_32CD8E: ;
    /* 32CD8E: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 32CD91: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32CD93: je 0x32cda3 */
    if (CC_E(fl)) goto L_32CDA3;
    /* 32CD95: test byte ptr [esi + 0x1b], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0x1Bu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 32CD99: jne 0x32cda3 */
    if (CC_NE(fl)) goto L_32CDA3;
    /* 32CD9B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32CD9C: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 32CDA1: jmp 0x32cda7 */
    goto L_32CDA7;
L_32CDA3: ;
    /* 32CDA3: and byte ptr [esi + 0x1b], 0xdf */
    U8((esi + 0x1Bu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1Bu), 0) & 0xDFu, 0xFFu, 0x80u));
L_32CDA7: ;
    /* 32CDA7: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32CDAA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32CDAB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32CDAC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32CDAD: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32CDAE: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
