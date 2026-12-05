/* 0x001BC510 — elevado automáticamente de 253 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BCDE0(void);
extern void fn_002139E0(void);
extern void fn_002168B0(void);
extern void fn_0021C5E0(void);
extern void fn_0021C5F0(void);
extern void fn_0021C650(void);
extern void fn_0021C6C0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_001BC510(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3947);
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1BC510: ;
    /* 1BC510: mov eax, dword ptr [0x49f908] */
    eax = U32(0x0049F908u, 0);
    /* 1BC515: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC516: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC517: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1BC51B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC51C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC51D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC51E: push 0x3b195c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B195Cu;
    /* 1BC523: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* 1BC528: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC52A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC52B: mov esi, ecx */
    esi = ecx;
    /* 1BC52D: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 1BC52F: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BC534: mov eax, dword ptr [esi + 0x3e4] */
    eax = U32((esi + 0x3E4u), 0);
    /* 1BC53A: push 0x1bbee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BBEE0u;
    /* 1BC53F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1BC541: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC542: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC543: call 0x21c650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0021C650)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BC548: mov ecx, dword ptr [esi + 0x3e4] */
    ecx = U32((esi + 0x3E4u), 0);
    /* 1BC54E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC54F: call 0x21c6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C6C0)(P_U32(esp, 0));
    /* 1BC554: mov edx, dword ptr [esi + 0x3e4] */
    edx = U32((esi + 0x3E4u), 0);
    /* 1BC55A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC55B: mov dword ptr [esi + 0x160], ebx */
    U32((esi + 0x160u), 0) = (uint32_t)(ebx);
    /* 1BC561: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC563: call 0x21c5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C5E0)(P_U32(esp, 0));
    /* 1BC568: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC56B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC56D: jle 0x1bc5a4 */
    if (CC_LE(fl)) goto L_1BC5A4;
    /* 1BC56F: nop  */
L_1BC570: ;
    /* 1BC570: cmp dword ptr [esi + 0x160], ebx */
    (void)lf_sub(&fl, U32((esi + 0x160u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC576: jne 0x1bc5a4 */
    if (CC_NE(fl)) goto L_1BC5A4;
    /* 1BC578: mov eax, dword ptr [esi + 0x3e4] */
    eax = U32((esi + 0x3E4u), 0);
    /* 1BC57E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC57F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC580: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1BC585: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC588: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC58A: je 0x1bc590 */
    if (CC_E(fl)) goto L_1BC590;
    /* 1BC58C: cmp dword ptr [eax], ebp */
    (void)lf_sub(&fl, U32((eax), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC58E: je 0x1bc5c4 */
    if (CC_E(fl)) goto L_1BC5C4;
L_1BC590: ;
    /* 1BC590: mov ecx, dword ptr [esi + 0x3e4] */
    ecx = U32((esi + 0x3E4u), 0);
    /* 1BC596: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC597: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BC598: call 0x21c5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C5E0)(P_U32(esp, 0));
    /* 1BC59D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC5A0: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC5A2: jl 0x1bc570 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BC570; }
L_1BC5A4: ;
    /* 1BC5A4: mov ecx, 0x75726f6d */
    ecx = 0x75726F6Du;
    /* 1BC5A9: mov byte ptr [esi + 0x16], 1 */
    U8((esi + 0x16u), 0) = (uint8_t)(0x1u);
    /* 1BC5AD: mov byte ptr [esi + 0x14], bl */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 1BC5B0: call 0x1bcde0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BCDE0)(ecx);
    /* 1BC5B5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BC5B6: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 1BC5B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BC5BA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BC5BB: mov eax, 1 */
    eax = 0x1u;
    /* 1BC5C0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BC5C1: ret 4 */
    goto Lret;
L_1BC5C4: ;
    /* 1BC5C4: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1BC5C7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC5C8: mov dword ptr [esi + 0x160], eax */
    U32((esi + 0x160u), 0) = (uint32_t)(eax);
    /* 1BC5CE: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1BC5D0: mov eax, dword ptr [0x49f908] */
    eax = U32(0x0049F908u, 0);
    /* 1BC5D5: push 0x1bb0a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BB0A0u;
    /* 1BC5DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC5DB: push 0x6d6f7665 */
    esp -= 4;
    P_U32(esp, 0) = 0x6D6F7665u;
    /* 1BC5E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC5E1: mov dword ptr [esi + 0x164], edx */
    U32((esi + 0x164u), 0) = (uint32_t)(edx);
    /* 1BC5E7: mov byte ptr [esi + 0x14], 1 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x1u);
    /* 1BC5EB: mov byte ptr [esi + 0x15], bl */
    U8((esi + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 1BC5EE: mov byte ptr [esi + 0x16], bl */
    U8((esi + 0x16u), 0) = (uint8_t)(LO8(ebx));
    /* 1BC5F1: mov byte ptr [esi + 0x24], bl */
    U8((esi + 0x24u), 0) = (uint8_t)(LO8(ebx));
    /* 1BC5F4: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 1BC5F7: call 0x2168b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002168B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1BC5FC: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1BC5FE: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC601: mov ecx, esi */
    ecx = esi;
    /* 1BC603: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 1BC606: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BC607: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BC608: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BC609: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BC60A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
