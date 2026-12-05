/* 0x0024A836 — elevado automáticamente de 175 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1790(void);
extern void fn_001D1CEB(void);
extern void fn_0024A45E(void);
extern void fn_0024A467(void);
extern void fn_0024A8D4(void);
extern void fn_0024C18D(void);
extern void fn_0024C1CE(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024A836(uint32_t a_s0)
{
    XB_COV(6527);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24A836: ;
    /* 24A836: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 24A838: push 0x374bc8 */
    esp -= 4;
    P_U32(esp, 0) = 0x374BC8u;
    /* 24A83D: call 0x244b34 */
    /* inline de 0x244B34 (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B34: push 0x244b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x244B88u;
        /* 244B39: mov eax, dword ptr fs:[0] */
    eax = U32(0x00002000u, 0);
        /* 244B3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B40: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
        /* 244B44: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
        /* 244B48: lea ebp, [esp + 0x10] */
    ebp = (esp + 0x10u);
        /* 244B4C: sub esp, eax */
    esp = lf_sub(&fl, esp, eax, 0xFFFFFFFFu, 0x80000000u);
        /* 244B4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B51: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
        /* 244B54: mov dword ptr [ebp - 0x18], esp */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esp);
        /* 244B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B58: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
        /* 244B5B: mov dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xFFFFFFFFu);
        /* 244B62: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
        /* 244B65: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
        /* 244B68: mov dword ptr fs:[0], eax */
    U32(0x00002000u, 0) = (uint32_t)(eax);
        /* 244B6E: ret  */
    esp += 4;
    /* 24A842: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 24A845: cmp ebx, dword ptr [0x76bbc0] */
    (void)lf_sub(&fl, ebx, U32(0x0076BBC0u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24A84B: jae 0x24a8dc */
    if (CC_AE(fl)) goto L_24A8DC;
    /* 24A851: mov eax, ebx */
    eax = ebx;
    /* 24A853: sar eax, 5 */
    eax = lf_sar(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A856: lea edi, [eax*4 + 0x76bbe0] */
    edi = (eax * 4 + 0x76BBE0u);
    /* 24A85D: mov eax, ebx */
    eax = ebx;
    /* 24A85F: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A862: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 24A865: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A868: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24A86A: test byte ptr [eax + esi + 4], 1 */
    (void)lf_logic(&fl, U8((eax + esi + 0x4u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 24A86F: je 0x24a8dc */
    if (CC_E(fl)) goto L_24A8DC;
    /* 24A871: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A872: call 0x24c1ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C1CE)(P_U32(esp, 0));
    /* 24A877: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A878: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24A87C: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24A87E: test byte ptr [eax + esi + 4], 1 */
    (void)lf_logic(&fl, U8((eax + esi + 0x4u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 24A883: je 0x24a8b4 */
    if (CC_E(fl)) goto L_24A8B4;
    /* 24A885: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A886: call 0x24c18d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C18D)(P_U32(esp, 0));
    /* 24A88B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A88C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A88D: call 0x1d1790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1790)(P_U32(esp, 0));
    esp += 4;
    /* 24A892: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A894: jne 0x24a8a0 */
    if (CC_NE(fl)) goto L_24A8A0;
    /* 24A896: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 24A89B: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 24A89E: jmp 0x24a8a4 */
    goto L_24A8A4;
L_24A8A0: ;
    /* 24A8A0: and dword ptr [ebp - 0x1c], 0 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_24A8A4: ;
    /* 24A8A4: cmp dword ptr [ebp - 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A8A8: je 0x24a8c3 */
    if (CC_E(fl)) goto L_24A8C3;
    /* 24A8AA: call 0x24a467 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A467)();
    /* 24A8AF: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 24A8B2: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_24A8B4: ;
    /* 24A8B4: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24A8B9: mov dword ptr [eax], 9 */
    U32((eax), 0) = (uint32_t)(0x9u);
    /* 24A8BF: or dword ptr [ebp - 0x1c], 0xffffffff */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE4u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_24A8C3: ;
    /* 24A8C3: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24A8C7: call 0x24a8d4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A8D4)();
    /* 24A8CC: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 24A8CF: jmp 0x24a8ea */
    goto L_24A8EA;
L_24A8DC: ;
    /* 24A8DC: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24A8E1: mov dword ptr [eax], 9 */
    U32((eax), 0) = (uint32_t)(0x9u);
    /* 24A8E7: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_24A8EA: ;
    /* 24A8EA: call 0x244b6f */
    /* inline de 0x244B6F (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B6F: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
        /* 244B72: mov dword ptr fs:[0], ecx */
    U32(0x00002000u, 0) = (uint32_t)(ecx);
        /* 244B79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
        /* 244B7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
        /* 244B7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
        /* 244B7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
        /* 244B7D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
        /* 244B7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B7F: ret  */
    esp += 4;
    /* 24A8EF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
