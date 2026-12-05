/* 0x001FEDF0 — elevado automáticamente de 213 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaFreeListFree [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001FEDF0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5239);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1FEDF0: ;
    /* 1FEDF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEDF1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEDF2: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1FEDF6: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1FEDF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEDFA: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1FEDFD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEDFE: lea edi, [ebp + 0x10] */
    edi = (ebp + 0x10u);
    /* 1FEE01: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE03: je 0x1feec0 */
    if (CC_E(fl)) goto L_1FEEC0;
    /* 1FEE09: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1FEE0D: lea ecx, [ecx] */
    ecx = (ecx);
L_1FEE10: ;
    /* 1FEE10: lea ecx, [ebx + esi + 8] */
    ecx = (ebx + esi + 0x8u);
    /* 1FEE14: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE16: jb 0x1fee25 */
    if (CC_B(fl)) goto L_1FEE25;
    /* 1FEE18: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 1FEE1B: imul edx, dword ptr [ebp] */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)U32((ebp), 0); uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1FEE1F: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE21: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE23: jbe 0x1fee30 */
    if (CC_BE(fl)) goto L_1FEE30;
L_1FEE25: ;
    /* 1FEE25: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1FEE27: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE29: jne 0x1fee10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FEE10; }
    /* 1FEE2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FEE2C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FEE2D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FEE2E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FEE2F: ret  */
    goto Lret;
L_1FEE30: ;
    /* 1FEE30: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE32: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE34: div dword ptr [ebp] */
    { uint32_t lf_d = U32((ebp), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1FEE37: mov edx, eax */
    edx = eax;
    /* 1FEE39: shr edx, 3 */
    edx = lf_shr(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE3C: lea ecx, [edx*8] */
    ecx = (edx * 8);
    /* 1FEE43: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1FEE47: mov ecx, eax */
    ecx = eax;
    /* 1FEE49: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1FEE4D: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE4F: mov eax, 0x80 */
    eax = 0x80u;
    /* 1FEE54: sar eax, cl */
    eax = lf_sar(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE56: mov cl, byte ptr [esi + edx + 8] */
    SET_LO8(ecx, U8((esi + edx + 0x8u), 0));
    /* 1FEE5A: not al */
    SET_LO8(eax, ~LO8(eax));
    /* 1FEE5C: and cl, al */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & LO8(eax), 0xFFu, 0x80u));
    /* 1FEE5E: mov byte ptr [esi + edx + 8], cl */
    U8((esi + edx + 0x8u), 0) = (uint8_t)(LO8(ecx));
    /* 1FEE62: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1FEE65: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1FEE67: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1FEE69: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1FEE6C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1FEE6E: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1FEE71: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1FEE73: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE75: je 0x1feeb4 */
    if (CC_E(fl)) goto L_1FEEB4;
    /* 1FEE77: test byte ptr [ebp + 0x18], 2 */
    (void)lf_logic(&fl, U8((ebp + 0x18u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1FEE7B: je 0x1feeb4 */
    if (CC_E(fl)) goto L_1FEEB4;
    /* 1FEE7D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE7F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE81: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE83: jbe 0x1fee95 */
    if (CC_BE(fl)) goto L_1FEE95;
L_1FEE85: ;
    /* 1FEE85: movzx ebp, byte ptr [eax + esi + 8] */
    ebp = U8((eax + esi + 0x8u), 0);
    /* 1FEE8A: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE8C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FEE8D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE8F: jb 0x1fee85 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FEE85; }
    /* 1FEE91: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE93: jne 0x1feea3 */
    if (CC_NE(fl)) goto L_1FEEA3;
L_1FEE95: ;
    /* 1FEE95: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEE96: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1FEE9B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEE9E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FEE9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FEEA0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FEEA1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FEEA2: ret  */
    goto Lret;
L_1FEEA3: ;
    /* 1FEEA3: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1FEEA6: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 1FEEA8: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1FEEAA: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 1FEEAD: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 1FEEAF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FEEB0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FEEB1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FEEB2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FEEB3: ret  */
    goto Lret;
L_1FEEB4: ;
    /* 1FEEB4: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 1FEEB6: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1FEEB9: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1FEEBB: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 1FEEBE: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
L_1FEEC0: ;
    /* 1FEEC0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FEEC1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FEEC2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FEEC3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FEEC4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
