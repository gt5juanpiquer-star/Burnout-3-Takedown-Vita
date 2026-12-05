/* 0x0025021C — elevado automáticamente de 173 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00245050(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0025021C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6778);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_25021C: ;
    /* 25021C: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 250220: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250221: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250222: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250223: mov esi, ecx */
    esi = ecx;
    /* 250225: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 250227: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 250229: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 25022C: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 25022F: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 250232: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 250235: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250236: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250237: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250238: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250239: call 0x245050 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((uint64_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00245050)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 25023E: add eax, dword ptr [esi + 0x30] */
    eax = lf_add(&fl, eax, U32((esi + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250241: mov edx, dword ptr [esi + 0x4c] */
    edx = U32((esi + 0x4Cu), 0);
    /* 250244: mov ecx, 0xfff */
    ecx = 0xFFFu;
    /* 250249: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25024B: lea ebx, [eax + 0x1000] */
    ebx = (eax + 0x1000u);
    /* 250251: mov edi, ebx */
    edi = ebx;
    /* 250253: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 250255: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 250257: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 25025B: and edi, ecx */
    edi = lf_logic(&fl, edi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25025D: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25025F: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 250261: jae 0x250273 */
    if (CC_AE(fl)) goto L_250273;
    /* 250263: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 250265: jb 0x25027b */
    if (CC_B(fl)) goto L_25027B;
    /* 250267: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 250269: ja 0x25027b */
    if (CC_A(fl)) goto L_25027B;
    /* 25026B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25026D: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25026F: jae 0x250294 */
    if (CC_AE(fl)) goto L_250294;
    /* 250271: jmp 0x2502c6 */
    goto L_2502C6;
L_250273: ;
    /* 250273: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 250275: jae 0x250286 */
    if (CC_AE(fl)) goto L_250286;
    /* 250277: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 250279: jbe 0x250286 */
    if (CC_BE(fl)) goto L_250286;
L_25027B: ;
    /* 25027B: inc dword ptr [esi + 0xa4] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0xA4u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0xA4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 250281: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 250283: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 250284: jmp 0x2502b4 */
    goto L_2502B4;
L_250286: ;
    /* 250286: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 250288: jae 0x2502bc */
    if (CC_AE(fl)) goto L_2502BC;
    /* 25028A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25028C: ja 0x2502c4 */
    if (CC_A(fl)) goto L_2502C4;
    /* 25028E: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 250290: ja 0x2502c4 */
    if (CC_A(fl)) goto L_2502C4;
L_250292: ;
    /* 250292: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_250294: ;
    /* 250294: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250296: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 25029A: and ebx, ecx */
    ebx = lf_logic(&fl, ebx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25029C: imul ebx, dword ptr [esi + 0xc] */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)U32((esi + 0xCu), 0); uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2502A0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2502A2: add ebx, dword ptr [esi + 0x20] */
    ebx = lf_add(&fl, ebx, U32((esi + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2502A5: adc ecx, dword ptr [esi + 0x24] */
    ecx = lf_adc(&fl, ecx, U32((esi + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2502A8: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 2502AA: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_2502AD: ;
    /* 2502AD: and dword ptr [esi + 0xa4], 0 */
    U32((esi + 0xA4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xA4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2502B4: ;
    /* 2502B4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2502B5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2502B6: mov eax, edx */
    eax = edx;
    /* 2502B8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2502B9: ret 8 */
    goto Lret;
L_2502BC: ;
    /* 2502BC: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2502BE: ja 0x250292 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_250292; }
    /* 2502C0: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2502C2: jae 0x250292 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_250292; }
L_2502C4: ;
    /* 2502C4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_2502C6: ;
    /* 2502C6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2502C7: jmp 0x2502ad */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2502AD; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
