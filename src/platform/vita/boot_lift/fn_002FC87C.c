/* 0x002FC87C — elevado automáticamente de 176 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FB1A8(void);
extern void fn_002FBE61(void);
extern void fn_002FC0FD(void);
extern void fn_002FC23E(void);
extern void fn_002FC82E(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FC87C(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7326);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FC87C: ;
    /* 2FC87C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC87D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC87E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC87F: mov esi, ecx */
    esi = ecx;
    /* 2FC881: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC887: test dword ptr [eax + 8], 0x182000 */
    (void)lf_logic(&fl, U32((eax + 0x8u), 0) & 0x182000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC88E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC88F: je 0x2fc896 */
    if (CC_E(fl)) goto L_2FC896;
    /* 2FC891: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC893: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC894: jmp 0x2fc89a */
    goto L_2FC89A;
L_2FC896: ;
    /* 2FC896: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
L_2FC89A: ;
    /* 2FC89A: mov ecx, esi */
    ecx = esi;
    /* 2FC89C: call 0x2fc82e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC82E)(ecx);
    /* 2FC8A1: mov ebp, eax */
    ebp = eax;
    /* 2FC8A3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC8A5: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC8A7: jl 0x2fc923 */
    if (CC_L(fl)) goto L_2FC923;
    /* 2FC8A9: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 2FC8AC: je 0x2fc8bf */
    if (CC_E(fl)) goto L_2FC8BF;
    /* 2FC8AE: test byte ptr [esi + 0x12], 0x42 */
    (void)lf_logic(&fl, U8((esi + 0x12u), 0) & 0x42u, 0xFFu, 0x80u);
    /* 2FC8B2: jne 0x2fc8bf */
    if (CC_NE(fl)) goto L_2FC8BF;
    /* 2FC8B4: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 2FC8B6: mov ecx, esi */
    ecx = esi;
    /* 2FC8B8: call 0x2fb1a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FB1A8)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC8BD: mov ebp, eax */
    ebp = eax;
L_2FC8BF: ;
    /* 2FC8BF: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC8C1: jl 0x2fc923 */
    if (CC_L(fl)) goto L_2FC923;
    /* 2FC8C3: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC8C9: test byte ptr [eax + 9], 0x20 */
    (void)lf_logic(&fl, U8((eax + 0x9u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 2FC8CD: je 0x2fc8d8 */
    if (CC_E(fl)) goto L_2FC8D8;
    /* 2FC8CF: mov ecx, esi */
    ecx = esi;
    /* 2FC8D1: call 0x2fbe61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FBE61)(ecx);
    /* 2FC8D6: jmp 0x2fc923 */
    goto L_2FC923;
L_2FC8D8: ;
    /* 2FC8D8: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 2FC8DB: jne 0x2fc8ed */
    if (CC_NE(fl)) goto L_2FC8ED;
    /* 2FC8DD: test word ptr [esi + 0x12], 0x446 */
    (void)lf_logic(&fl, U16((esi + 0x12u), 0) & 0x446u, 0xFFFFu, 0x8000u);
    /* 2FC8E3: jne 0x2fc8ed */
    if (CC_NE(fl)) goto L_2FC8ED;
    /* 2FC8E5: mov eax, dword ptr [esi + 0x148] */
    eax = U32((esi + 0x148u), 0);
    /* 2FC8EB: jmp 0x2fc8ef */
    goto L_2FC8EF;
L_2FC8ED: ;
    /* 2FC8ED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FC8EF: ;
    /* 2FC8EF: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC8F1: mov dword ptr [esi + 0x148], edi */
    U32((esi + 0x148u), 0) = (uint32_t)(edi);
    /* 2FC8F7: mov ecx, esi */
    ecx = esi;
    /* 2FC8F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC8FA: je 0x2fc904 */
    if (CC_E(fl)) goto L_2FC904;
    /* 2FC8FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC8FD: call 0x2fc23e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FC23E)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FC902: jmp 0x2fc909 */
    goto L_2FC909;
L_2FC904: ;
    /* 2FC904: call 0x2fc0fd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC0FD)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FC909: ;
    /* 2FC909: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC90F: cmp dword ptr [eax + 0xdc], edi */
    (void)lf_sub(&fl, U32((eax + 0xDCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC915: je 0x2fc923 */
    if (CC_E(fl)) goto L_2FC923;
    /* 2FC917: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FC919: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC91A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC91B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC91C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2FC91E: mov ecx, esi */
    ecx = esi;
    /* 2FC920: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0x1Cu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2FC923: ;
    /* 2FC923: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC924: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC925: mov eax, ebp */
    eax = ebp;
    /* 2FC927: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2FC928: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FC929: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
