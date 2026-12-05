/* 0x001B8C90 — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B75E0(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001B8C90(uint32_t eax)
{
    XB_COV(3881);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1B8C90: ;
    /* 1B8C90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8C91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8C92: mov edi, dword ptr [eax + 0x40] */
    edi = U32((eax + 0x40u), 0);
    /* 1B8C95: mov ebx, dword ptr [edi + 0x80] */
    ebx = U32((edi + 0x80u), 0);
    /* 1B8C9B: cmp ebx, dword ptr [edi + 0x78] */
    (void)lf_sub(&fl, ebx, U32((edi + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B8C9E: je 0x1b8cc4 */
    if (CC_E(fl)) goto L_1B8CC4;
    /* 1B8CA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8CA1: mov esi, dword ptr [edi + 0x28] */
    esi = U32((edi + 0x28u), 0);
    /* 1B8CA4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8CA6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8CA8: jle 0x1b8cc3 */
    if (CC_LE(fl)) goto L_1B8CC3;
    /* 1B8CAA: lea edx, [edi + 8] */
    edx = (edi + 0x8u);
    /* 1B8CAD: lea ecx, [ecx] */
    ecx = (ecx);
L_1B8CB0: ;
    /* 1B8CB0: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1B8CB2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8CB4: je 0x1b8cbb */
    if (CC_E(fl)) goto L_1B8CBB;
    /* 1B8CB6: cmp dword ptr [ecx + 8], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8CB9: je 0x1b8cc7 */
    if (CC_E(fl)) goto L_1B8CC7;
L_1B8CBB: ;
    /* 1B8CBB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8CBC: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8CBF: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8CC1: jl 0x1b8cb0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B8CB0; }
L_1B8CC3: ;
    /* 1B8CC3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1B8CC4: ;
    /* 1B8CC4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B8CC5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B8CC6: ret  */
    goto Lret;
L_1B8CC7: ;
    /* 1B8CC7: mov eax, dword ptr [edi + eax*4 + 8] */
    eax = U32((edi + eax * 4 + 0x8u), 0);
    /* 1B8CCB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8CCD: je 0x1b8cc3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1B8CC3; }
    /* 1B8CCF: mov esi, dword ptr [eax + 0x4ac] */
    esi = U32((eax + 0x4ACu), 0);
    /* 1B8CD5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8CD7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8CD9: jle 0x1b8cc3 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_1B8CC3; }
    /* 1B8CDB: lea edx, [eax + 0x2c] */
    edx = (eax + 0x2Cu);
    /* 1B8CDE: mov edi, edi */
    edi = edi;
L_1B8CE0: ;
    /* 1B8CE0: cmp dword ptr [edx], 1 */
    (void)lf_sub(&fl, U32((edx), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8CE3: je 0x1b8cf1 */
    if (CC_E(fl)) goto L_1B8CF1;
    /* 1B8CE5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8CE6: add edx, 0x18 */
    edx = lf_add(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8CE9: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8CEB: jl 0x1b8ce0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B8CE0; }
    /* 1B8CED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B8CEE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B8CEF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B8CF0: ret  */
    goto Lret;
L_1B8CF1: ;
    /* 1B8CF1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B8CF2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B8CF3: mov ecx, 1 */
    ecx = 0x1u;
    /* 1B8CF8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B8CF9: jmp 0x1b75e0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B75E0)(eax, ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
