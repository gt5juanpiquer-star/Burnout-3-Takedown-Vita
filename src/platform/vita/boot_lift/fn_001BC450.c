/* 0x001BC450 — elevado automáticamente de 188 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021C5E0(void);
extern void fn_0021C5F0(void);
extern void fn_0021C650(void);
extern void fn_0021C6C0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_001BC450(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3946);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1BC450: ;
    /* 1BC450: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC451: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC452: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC453: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC454: push 0x1bbee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BBEE0u;
    /* 1BC459: mov edi, ecx */
    edi = ecx;
    /* 1BC45B: mov eax, dword ptr [edi + 0x3e4] */
    eax = U32((edi + 0x3E4u), 0);
    /* 1BC461: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1BC463: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1BC465: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC466: call 0x21c650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0021C650)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BC46B: mov ecx, dword ptr [edi + 0x3e4] */
    ecx = U32((edi + 0x3E4u), 0);
    /* 1BC471: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC472: call 0x21c6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C6C0)(P_U32(esp, 0));
    /* 1BC477: mov edx, dword ptr [edi + 0x3e4] */
    edx = U32((edi + 0x3E4u), 0);
    /* 1BC47D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC47E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC480: call 0x21c5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C5E0)(P_U32(esp, 0));
    /* 1BC485: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC488: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC48A: jle 0x1bc4f0 */
    if (CC_LE(fl)) goto L_1BC4F0;
    /* 1BC48C: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
L_1BC490: ;
    /* 1BC490: mov eax, dword ptr [edi + 0x3e4] */
    eax = U32((edi + 0x3E4u), 0);
    /* 1BC496: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC497: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC498: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1BC49D: mov esi, eax */
    esi = eax;
    /* 1BC49F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC4A2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC4A4: je 0x1bc4dc */
    if (CC_E(fl)) goto L_1BC4DC;
    /* 1BC4A6: mov ecx, dword ptr [edi + 0x3e4] */
    ecx = U32((edi + 0x3E4u), 0);
    /* 1BC4AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC4AD: call 0x21c5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C5E0)(P_U32(esp, 0));
    /* 1BC4B2: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1BC4B5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BC4B6: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC4B8: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1BC4BB: mov byte ptr [esp + 0x1c], dl */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(LO8(edx));
    /* 1BC4BF: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1BC4C3: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1BC4C6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC4C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC4C8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC4C9: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1BC4CB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC4CC: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 1BC4CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC4D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC4D1: call dword ptr [esp + 0x30] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, P_U32((esp + 0x30u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1BC4D5: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC4D8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BC4DA: je 0x1bc4fe */
    if (CC_E(fl)) goto L_1BC4FE;
L_1BC4DC: ;
    /* 1BC4DC: mov edx, dword ptr [edi + 0x3e4] */
    edx = U32((edi + 0x3E4u), 0);
    /* 1BC4E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC4E3: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BC4E4: call 0x21c5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C5E0)(P_U32(esp, 0));
    /* 1BC4E9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC4EC: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC4EE: jl 0x1bc490 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BC490; }
L_1BC4F0: ;
    /* 1BC4F0: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1BC4F2: mov ecx, edi */
    ecx = edi;
    /* 1BC4F4: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 1BC4F7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BC4F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BC4F9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BC4FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BC4FB: ret 8 */
    goto Lret;
L_1BC4FE: ;
    /* 1BC4FE: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1BC500: mov ecx, edi */
    ecx = edi;
    /* 1BC502: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 1BC505: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BC506: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BC507: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BC508: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BC509: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
