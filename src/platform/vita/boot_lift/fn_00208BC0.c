/* 0x00208BC0 — elevado automáticamente de 286 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002025A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00208BC0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5417);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_208BC0: ;
    /* 208BC0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 208BC1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 208BC5: cmp dword ptr [esi + 0x50], 3 */
    (void)lf_sub(&fl, U32((esi + 0x50u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 208BC9: jne 0x208bcf */
    if (CC_NE(fl)) goto L_208BCF;
    /* 208BCB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 208BCD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208BCE: ret  */
    goto Lret;
L_208BCF: ;
    /* 208BCF: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 208BD5: mov edx, dword ptr [esi + 0x98] */
    edx = U32((esi + 0x98u), 0);
    /* 208BDB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 208BDC: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 208BE0: mov ecx, dword ptr [eax + ebx*4] */
    ecx = U32((eax + ebx * 4), 0);
    /* 208BE3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 208BE4: lea edi, [eax + ebx*4] */
    edi = (eax + ebx * 4);
    /* 208BE7: cmp dword ptr [edx + ecx*4], 0 */
    (void)lf_sub(&fl, U32((edx + ecx * 4), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 208BEB: jne 0x208c31 */
    if (CC_NE(fl)) goto L_208C31;
    /* 208BED: lea eax, [esi + 0x38] */
    eax = (esi + 0x38u);
    /* 208BF0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 208BF1: call 0x2025a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002025A0)(P_U32(esp, 0));
    /* 208BF6: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 208BF8: mov edx, dword ptr [esi + 0x98] */
    edx = U32((esi + 0x98u), 0);
    /* 208BFE: mov dword ptr [edx + ecx*4], eax */
    U32((edx + ecx * 4), 0) = (uint32_t)(eax);
    /* 208C01: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 208C03: mov ecx, dword ptr [esi + 0x98] */
    ecx = U32((esi + 0x98u), 0);
    /* 208C09: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 208C0C: mov edx, dword ptr [eax + ecx] */
    edx = U32((eax + ecx), 0);
    /* 208C0F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208C12: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 208C14: je 0x208cc7 */
    if (CC_E(fl)) goto L_208CC7;
    /* 208C1A: mov edx, dword ptr [esi + 0x94] */
    edx = U32((esi + 0x94u), 0);
    /* 208C20: mov dword ptr [eax + edx], 0xffffffff */
    U32((eax + edx), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 208C27: mov dword ptr [esi + 0x90], 0 */
    U32((esi + 0x90u), 0) = (uint32_t)(0x0u);
L_208C31: ;
    /* 208C31: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 208C33: mov eax, dword ptr [esi + 0x94] */
    eax = U32((esi + 0x94u), 0);
    /* 208C39: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 208C3A: mov ecx, ebx */
    ecx = ebx;
    /* 208C3C: mov ebp, 1 */
    ebp = 0x1u;
    /* 208C41: shl ebp, cl */
    ebp = lf_shl(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 208C43: test dword ptr [eax + edx*4], ebp */
    (void)lf_logic(&fl, U32((eax + edx * 4), 0) & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 208C46: je 0x208cd7 */
    if (CC_E(fl)) goto L_208CD7;
    /* 208C4C: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 208C52: imul eax, ebx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 208C55: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 208C57: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 208C5A: mov eax, dword ptr [esi + 0xa4] */
    eax = U32((esi + 0xA4u), 0);
    /* 208C60: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 208C63: mov ecx, dword ptr [esi + 0x98] */
    ecx = U32((esi + 0x98u), 0);
    /* 208C69: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
    /* 208C6C: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 208C6E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 208C70: mov ecx, dword ptr [esi + 0x98] */
    ecx = U32((esi + 0x98u), 0);
    /* 208C76: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 208C78: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
    /* 208C7B: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 208C7E: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 208C81: mov edx, dword ptr [esi + 0x78] */
    edx = U32((esi + 0x78u), 0);
    /* 208C84: lea ecx, [ebx + ebx*4] */
    ecx = (ebx + ebx * 4);
    /* 208C87: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 208C8A: mov edx, dword ptr [edx + ecx + 0x20] */
    edx = U32((edx + ecx + 0x20u), 0);
    /* 208C8E: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 208C91: mov ebx, dword ptr [esi + 0x98] */
    ebx = U32((esi + 0x98u), 0);
    /* 208C97: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 208C99: mov edx, dword ptr [ebx + edx*4] */
    edx = U32((ebx + edx * 4), 0);
    /* 208C9C: mov ebx, dword ptr [esi + 0x78] */
    ebx = U32((esi + 0x78u), 0);
    /* 208C9F: mov ebp, dword ptr [ebx + ecx + 0x24] */
    ebp = U32((ebx + ecx + 0x24u), 0);
    /* 208CA3: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 208CA6: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 208CA8: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 208CAB: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 208CAD: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 208CAE: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 208CB0: mov edx, dword ptr [esi + 0x8c] */
    edx = U32((esi + 0x8Cu), 0);
    /* 208CB6: mov ecx, ebx */
    ecx = ebx;
    /* 208CB8: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 208CBA: jb 0x208cd9 */
    if (CC_B(fl)) goto L_208CD9;
    /* 208CBC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 208CBD: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 208CC3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 208CC4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 208CC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208CC6: ret  */
    goto Lret;
L_208CC7: ;
    /* 208CC7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 208CC8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 208CC9: mov dword ptr [esi + 0x90], 1 */
    U32((esi + 0x90u), 0) = (uint32_t)(0x1u);
    /* 208CD3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 208CD5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208CD6: ret  */
    goto Lret;
L_208CD7: ;
    /* 208CD7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_208CD9: ;
    /* 208CD9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 208CDA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 208CDB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 208CDC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208CDD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
