/* 0x001EE840 — elevado automáticamente de 250 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001EE840(uint32_t eax, uint32_t edx, uint32_t edi)
{
    XB_COV(4796);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_1EE840: ;
    /* 1EE840: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE841: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE844: jge 0x1ee84f */
    if (CC_GE(fl)) goto L_1EE84F;
    /* 1EE846: mov dword ptr [edi + 0x1c], 1 */
    U32((edi + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 1EE84D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1EE84E: ret  */
    goto Lret;
L_1EE84F: ;
    /* 1EE84F: movzx eax, byte ptr [edi + 0x20] */
    eax = U8((edi + 0x20u), 0);
    /* 1EE853: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE854: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE855: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 1EE858: mov dword ptr [edi + 0x18], 1 */
    U32((edi + 0x18u), 0) = (uint32_t)(0x1u);
    /* 1EE85F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1EE861: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE862: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE864: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE866: jne 0x1ee87d */
    if (CC_NE(fl)) goto L_1EE87D;
    /* 1EE868: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 1EE86B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1EE86D: movzx eax, byte ptr [edi + 0x20] */
    eax = U8((edi + 0x20u), 0);
    /* 1EE871: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 1EE874: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE876: je 0x1ee897 */
    if (CC_E(fl)) goto L_1EE897;
    /* 1EE878: mov dword ptr [eax + 0x14], esi */
    U32((eax + 0x14u), 0) = (uint32_t)(esi);
    /* 1EE87B: jmp 0x1ee897 */
    goto L_1EE897;
L_1EE87D: ;
    /* 1EE87D: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 1EE880: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE882: je 0x1ee88a */
    if (CC_E(fl)) goto L_1EE88A;
    /* 1EE884: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 1EE887: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
L_1EE88A: ;
    /* 1EE88A: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 1EE88D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE88F: je 0x1ee897 */
    if (CC_E(fl)) goto L_1EE897;
    /* 1EE891: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 1EE894: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
L_1EE897: ;
    /* 1EE897: lea ebx, [edi + 4] */
    ebx = (edi + 0x4u);
    /* 1EE89A: mov dword ptr [esp + 0xc], 3 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3u);
L_1EE8A2: ;
    /* 1EE8A2: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1EE8A4: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1EE8A7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE8A9: je 0x1ee8b4 */
    if (CC_E(fl)) goto L_1EE8B4;
    /* 1EE8AB: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE8AD: je 0x1ee8b4 */
    if (CC_E(fl)) goto L_1EE8B4;
    /* 1EE8AF: cmp dword ptr [eax + 0x18], esi */
    (void)lf_sub(&fl, U32((eax + 0x18u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE8B2: je 0x1ee8c0 */
    if (CC_E(fl)) goto L_1EE8C0;
L_1EE8B4: ;
    /* 1EE8B4: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1EE8B7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE8B9: je 0x1ee923 */
    if (CC_E(fl)) goto L_1EE923;
    /* 1EE8BB: cmp dword ptr [eax + 0x18], esi */
    (void)lf_sub(&fl, U32((eax + 0x18u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE8BE: jne 0x1ee923 */
    if (CC_NE(fl)) goto L_1EE923;
L_1EE8C0: ;
    /* 1EE8C0: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE8C2: je 0x1ee923 */
    if (CC_E(fl)) goto L_1EE923;
    /* 1EE8C4: movzx ecx, byte ptr [eax + 0x20] */
    ecx = U8((eax + 0x20u), 0);
    /* 1EE8C8: mov ebp, dword ptr [edx + ecx*4] */
    ebp = U32((edx + ecx * 4), 0);
    /* 1EE8CB: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE8CD: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 1EE8D0: jne 0x1ee8e7 */
    if (CC_NE(fl)) goto L_1EE8E7;
    /* 1EE8D2: mov ebp, dword ptr [ebp + 0x10] */
    ebp = U32((ebp + 0x10u), 0);
    /* 1EE8D5: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* 1EE8D7: movzx ecx, byte ptr [eax + 0x20] */
    ecx = U8((eax + 0x20u), 0);
    /* 1EE8DB: mov ecx, dword ptr [edx + ecx*4] */
    ecx = U32((edx + ecx * 4), 0);
    /* 1EE8DE: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE8E0: je 0x1ee901 */
    if (CC_E(fl)) goto L_1EE901;
    /* 1EE8E2: mov dword ptr [ecx + 0x14], esi */
    U32((ecx + 0x14u), 0) = (uint32_t)(esi);
    /* 1EE8E5: jmp 0x1ee901 */
    goto L_1EE901;
L_1EE8E7: ;
    /* 1EE8E7: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1EE8EA: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE8EC: je 0x1ee8f4 */
    if (CC_E(fl)) goto L_1EE8F4;
    /* 1EE8EE: mov ebp, dword ptr [eax + 0x14] */
    ebp = U32((eax + 0x14u), 0);
    /* 1EE8F1: mov dword ptr [ecx + 0x14], ebp */
    U32((ecx + 0x14u), 0) = (uint32_t)(ebp);
L_1EE8F4: ;
    /* 1EE8F4: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 1EE8F7: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE8F9: je 0x1ee901 */
    if (CC_E(fl)) goto L_1EE901;
    /* 1EE8FB: mov ebp, dword ptr [eax + 0x10] */
    ebp = U32((eax + 0x10u), 0);
    /* 1EE8FE: mov dword ptr [ecx + 0x10], ebp */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebp);
L_1EE901: ;
    /* 1EE901: mov cl, byte ptr [eax + 0x20] */
    SET_LO8(ecx, U8((eax + 0x20u), 0));
    /* 1EE904: dec cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_dec(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1EE906: mov byte ptr [eax + 0x20], cl */
    U8((eax + 0x20u), 0) = (uint8_t)(LO8(ecx));
    /* 1EE909: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 1EE90C: mov ecx, dword ptr [edx + ecx*4] */
    ecx = U32((edx + ecx * 4), 0);
    /* 1EE90F: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE911: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 1EE914: je 0x1ee919 */
    if (CC_E(fl)) goto L_1EE919;
    /* 1EE916: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
L_1EE919: ;
    /* 1EE919: movzx ecx, byte ptr [eax + 0x20] */
    ecx = U8((eax + 0x20u), 0);
    /* 1EE91D: mov dword ptr [edx + ecx*4], eax */
    U32((edx + ecx * 4), 0) = (uint32_t)(eax);
    /* 1EE920: mov dword ptr [eax + 0x14], esi */
    U32((eax + 0x14u), 0) = (uint32_t)(esi);
L_1EE923: ;
    /* 1EE923: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1EE927: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE92A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EE92B: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1EE92F: jne 0x1ee8a2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EE8A2; }
    /* 1EE935: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EE936: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EE937: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EE938: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1EE939: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
