/* 0x00050AB0 — elevado automáticamente de 246 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005AB20(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00050AB0(uint32_t eax)
{
    XB_COV(1628);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_50AB0: ;
    /* 50AB0: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 50AB3: mov ecx, dword ptr [ecx + 0x174] */
    ecx = U32((ecx + 0x174u), 0);
    /* 50AB9: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 50ABC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50ABD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50ABE: mov ebx, 1 */
    ebx = 0x1u;
    /* 50AC3: je 0x50b66 */
    if (CC_E(fl)) goto L_50B66;
    /* 50AC9: sub ecx, 6 */
    ecx = lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 50ACC: je 0x50ad3 */
    if (CC_E(fl)) goto L_50AD3;
L_50ACE: ;
    /* 50ACE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 50ACF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 50AD1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 50AD2: ret  */
    goto Lret;
L_50AD3: ;
    /* 50AD3: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* 50AD6: mov edx, dword ptr [edx + 0x27d0] */
    edx = U32((edx + 0x27D0u), 0);
    /* 50ADC: imul edx, edx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 50AE2: mov ecx, 0x73cd60 */
    ecx = 0x73CD60u;
    /* 50AE7: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 50AE9: mov edx, dword ptr [ecx + 0x10d8] */
    edx = U32((ecx + 0x10D8u), 0);
    /* 50AEF: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 50AF1: je 0x50ace */
    if (CC_E(fl)) { XB_PUNTO(); goto L_50ACE; }
    /* 50AF3: mov edx, dword ptr [eax + 0x24] */
    edx = U32((eax + 0x24u), 0);
    /* 50AF6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50AF7: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* 50AFA: mov esi, 5 */
    esi = 0x5u;
    /* 50AFF: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 50B01: mov edi, dword ptr [ecx + 0x16d8] */
    edi = U32((ecx + 0x16D8u), 0);
    /* 50B07: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 50B0A: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 50B0C: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 50B0F: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 50B11: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 50B12: jne 0x50b3f */
    if (CC_NE(fl)) goto L_50B3F;
    /* 50B14: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 50B1A: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 50B1D: mov ecx, dword ptr [ecx + 0x964] */
    ecx = U32((ecx + 0x964u), 0);
L_50B23: ;
    /* 50B23: mov dword ptr [eax + 0x130], ebx */
    U32((eax + 0x130u), 0) = (uint32_t)(ebx);
L_50B29: ;
    /* 50B29: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50B2A: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 50B2F: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 50B32: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 50B37: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 50B3A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 50B3B: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 50B3D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 50B3E: ret  */
    goto Lret;
L_50B3F: ;
    /* 50B3F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 50B41: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 50B47: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 50B4A: je 0x50b54 */
    if (CC_E(fl)) goto L_50B54;
    /* 50B4C: mov ecx, dword ptr [ecx + 0xd5c] */
    ecx = U32((ecx + 0xD5Cu), 0);
    /* 50B52: jmp 0x50b23 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_50B23; }
L_50B54: ;
    /* 50B54: mov ecx, dword ptr [ecx + 0xd60] */
    ecx = U32((ecx + 0xD60u), 0);
L_50B5A: ;
    /* 50B5A: mov dword ptr [eax + 0x130], 4 */
    U32((eax + 0x130u), 0) = (uint32_t)(0x4u);
    /* 50B64: jmp 0x50b29 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_50B29; }
L_50B66: ;
    /* 50B66: mov edx, dword ptr [eax + 0x24] */
    edx = U32((eax + 0x24u), 0);
    /* 50B69: movsx ecx, word ptr [edx] */
    ecx = SX16(U16((edx), 0));
    /* 50B6C: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 50B72: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 50B75: mov ecx, dword ptr [esi + ecx*4 + 0xc60] */
    ecx = U32((esi + ecx * 4 + 0xC60u), 0);
    /* 50B7C: mov dword ptr [eax + 0x134], ebx */
    U32((eax + 0x134u), 0) = (uint32_t)(ebx);
    /* 50B82: movsx edx, word ptr [edx] */
    edx = SX16(U16((edx), 0));
    /* 50B85: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 50B86: je 0x50b23 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_50B23; }
    /* 50B88: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 50B89: je 0x50b9a */
    if (CC_E(fl)) goto L_50B9A;
    /* 50B8B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 50B8C: jne 0x50b5a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_50B5A; }
    /* 50B8E: mov dword ptr [eax + 0x130], 3 */
    U32((eax + 0x130u), 0) = (uint32_t)(0x3u);
    /* 50B98: jmp 0x50b29 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_50B29; }
L_50B9A: ;
    /* 50B9A: mov dword ptr [eax + 0x130], 2 */
    U32((eax + 0x130u), 0) = (uint32_t)(0x2u);
    /* 50BA4: jmp 0x50b29 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_50B29; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
