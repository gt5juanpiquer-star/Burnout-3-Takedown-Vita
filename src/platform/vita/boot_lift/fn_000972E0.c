/* 0x000972E0 — elevado automáticamente de 1313 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00075BC0(void);
extern void fn_001B3000(void);
extern void fn_001B3290(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000972E0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2233);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_972E0: ;
    /* 972E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 972E1: mov ebp, esp */
    ebp = esp;
    /* 972E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 972E6: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 972E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 972EA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 972ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 972EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 972EF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 972F1: mov edi, eax */
    edi = eax;
    /* 972F3: imul edi, edi, 0x38 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x38u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 972F6: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 972FA: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 972FE: mov edi, edi */
    edi = edi;
L_97300: ;
    /* 97300: mov al, byte ptr [edi + 0x468a80] */
    SET_LO8(eax, U8((edi + 0x468A80u), 0));
    /* 97306: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 97308: je 0x9760c */
    if (CC_E(fl)) goto L_9760C;
    /* 9730E: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 97311: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 97316: ja 0x97503 */
    if (CC_A(fl)) goto L_97503;
    /* 9731C: jmp dword ptr [esi*4 + 0x97804] */
    switch (esi) {
    case 0: goto L_97323;
    case 1: goto L_97358;
    case 2: goto L_9736D;
    case 3: goto L_97382;
    case 4: goto L_97484;
    case 5: goto L_974CE;
    default: goto Lret;
    }
L_97323: ;
    /* 97323: mov eax, dword ptr [edi + 0x468ab4] */
    eax = U32((edi + 0x468AB4u), 0);
    /* 97329: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9732A: push 0x3ab7d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7D0u;
    /* 9732F: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 97333: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 97335: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97336: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 9733B: mov eax, ebx */
    eax = ebx;
    /* 9733D: imul eax, eax, 0x46 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x46u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 97340: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 97342: add eax, 0x467de8 */
    eax = lf_add(&fl, eax, 0x467DE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 97347: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 9734B: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 97350: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 97353: jmp 0x9750b */
    goto L_9750B;
L_97358: ;
    /* 97358: mov ecx, dword ptr [edi + 0x468a98] */
    ecx = U32((edi + 0x468A98u), 0);
    /* 9735E: mov eax, ebx */
    eax = ebx;
    /* 97360: imul eax, eax, 0x46 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x46u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 97363: add eax, 0x467f46 */
    eax = lf_add(&fl, eax, 0x467F46u, 0xFFFFFFFFu, 0x80000000u);
    /* 97368: jmp 0x974a2 */
    goto L_974A2;
L_9736D: ;
    /* 9736D: mov ecx, dword ptr [edi + 0x468aa4] */
    ecx = U32((edi + 0x468AA4u), 0);
    /* 97373: mov eax, ebx */
    eax = ebx;
    /* 97375: imul eax, eax, 0x46 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x46u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 97378: add eax, 0x4680a4 */
    eax = lf_add(&fl, eax, 0x4680A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9737D: jmp 0x974a2 */
    goto L_974A2;
L_97382: ;
    /* 97382: mov eax, dword ptr [edi + 0x468aa0] */
    eax = U32((edi + 0x468AA0u), 0);
    /* 97388: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9738A: jge 0x973a2 */
    if (CC_GE(fl)) goto L_973A2;
    /* 9738C: push 0x3ac7c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7C8u;
    /* 97391: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 97395: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 97397: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97398: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 9739D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 973A0: jmp 0x973c0 */
    goto L_973C0;
L_973A2: ;
    /* 973A2: jne 0x973ab */
    if (CC_NE(fl)) goto L_973AB;
    /* 973A4: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 973A9: jmp 0x973c0 */
    goto L_973C0;
L_973AB: ;
    /* 973AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 973AC: push 0x3ac7c4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7C4u;
    /* 973B1: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 973B5: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 973B7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 973B8: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 973BD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_973C0: ;
    /* 973C0: mov eax, ebx */
    eax = ebx;
    /* 973C2: imul eax, eax, 0x46 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x46u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 973C5: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 973C7: add eax, 0x468202 */
    eax = lf_add(&fl, eax, 0x468202u, 0xFFFFFFFFu, 0x80000000u);
    /* 973CC: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 973D0: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 973D5: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 973D9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 973DC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 973DE: je 0x975e8 */
    if (CC_E(fl)) goto L_975E8;
L_973E4: ;
    /* 973E4: lea eax, [ebx + esi*4] */
    eax = (ebx + esi * 4);
    /* 973E7: lea edi, [esi + eax] */
    edi = (esi + eax);
    /* 973EA: lea esi, [edi + edi*4] */
    esi = (edi + edi * 4);
    /* 973ED: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 973F0: lea eax, [esi + 0x56cc10] */
    eax = (esi + 0x56CC10u);
    /* 973F6: mov ecx, 0x56dc10 */
    ecx = 0x56DC10u;
    /* 973FB: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 973FF: call 0x75bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00075BC0)(eax, ecx);
    /* 97404: movaps xmm0, xmmword ptr [0x557dc0] */
    lf_load_ps(&xm0, 0x00557DC0u);
    /* 9740B: mov ecx, edi */
    ecx = edi;
    /* 9740D: imul ecx, ecx, 0x46 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x46u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 97410: add ecx, 0x467de8 */
    ecx = lf_add(&fl, ecx, 0x467DE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 97416: mov dword ptr [esi + 0x56cc58], ecx */
    U32((esi + 0x56CC58u), 0) = (uint32_t)(ecx);
    /* 9741C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 97420: movaps xmmword ptr [esi + 0x56cc30], xmm0 */
    lf_store_ps((esi + 0x56CC30u), &xm0);
    /* 97427: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9742F: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 97435: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9743D: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 97441: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 97447: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 9744B: mov dword ptr [esi + 0x56cc44], eax */
    U32((esi + 0x56CC44u), 0) = (uint32_t)(eax);
    /* 97451: lea eax, [edi + edi*2] */
    eax = (edi + edi * 2);
    /* 97454: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 97458: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 9745B: mov dword ptr [esi + 0x56cc40], edx */
    U32((esi + 0x56CC40u), 0) = (uint32_t)(edx);
    /* 97461: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 97465: mov dword ptr [eax + 0x467b20], 0x1c3e40 */
    U32((eax + 0x467B20u), 0) = (uint32_t)(0x1C3E40u);
    /* 9746F: mov dword ptr [eax + 0x467b24], 0x1c4c10 */
    U32((eax + 0x467B24u), 0) = (uint32_t)(0x1C4C10u);
    /* 97479: mov dword ptr [eax + 0x467b28], ecx */
    U32((eax + 0x467B28u), 0) = (uint32_t)(ecx);
    /* 9747F: jmp 0x977ea */
    goto L_977EA;
L_97484: ;
    /* 97484: mov eax, dword ptr [edi + 0x468aa0] */
    eax = U32((edi + 0x468AA0u), 0);
    /* 9748A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9748C: je 0x975e8 */
    if (CC_E(fl)) goto L_975E8;
    /* 97492: mov ecx, dword ptr [edi + 0x468aac] */
    ecx = U32((edi + 0x468AACu), 0);
    /* 97498: mov eax, ebx */
    eax = ebx;
    /* 9749A: imul eax, eax, 0x46 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x46u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9749D: add eax, 0x468360 */
    eax = lf_add(&fl, eax, 0x468360u, 0xFFFFFFFFu, 0x80000000u);
L_974A2: ;
    /* 974A2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 974A4: jge 0x974b5 */
    if (CC_GE(fl)) goto L_974B5;
    /* 974A6: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 974AD: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 974AF: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 974B2: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_974B5: ;
    /* 974B5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 974B7: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* 974BE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 974BF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 974C1: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 974C6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 974C9: jmp 0x973e4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_973E4; }
L_974CE: ;
    /* 974CE: mov eax, dword ptr [edi + 0x468a9c] */
    eax = U32((edi + 0x468A9Cu), 0);
    /* 974D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 974D5: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 974DA: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 974DE: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 974E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 974E1: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 974E6: mov eax, ebx */
    eax = ebx;
    /* 974E8: imul eax, eax, 0x46 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x46u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 974EB: push 0x23 */
    esp -= 4;
    P_U32(esp, 0) = 0x23u;
    /* 974ED: add eax, 0x4684be */
    eax = lf_add(&fl, eax, 0x4684BEu, 0xFFFFFFFFu, 0x80000000u);
    /* 974F2: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 974F6: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 974FB: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 974FE: jmp 0x973e4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_973E4; }
L_97503: ;
    /* 97503: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 97505: jne 0x973e4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_973E4; }
L_9750B: ;
    /* 9750B: mov edx, dword ptr [0x56da30] */
    edx = U32(0x0056DA30u, 0);
    /* 97511: movaps xmm0, xmmword ptr [0x56da20] */
    lf_load_ps(&xm0, 0x0056DA20u);
    /* 97518: mov ecx, ebx */
    ecx = ebx;
    /* 9751A: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9751D: mov dword ptr [ecx + 0x56da80], edx */
    U32((ecx + 0x56DA80u), 0) = (uint32_t)(edx);
    /* 97523: mov edx, dword ptr [0x56da34] */
    edx = U32(0x0056DA34u, 0);
    /* 97529: lea eax, [ecx + 0x56da70] */
    eax = (ecx + 0x56DA70u);
    /* 9752F: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 97532: mov edx, dword ptr [0x56da38] */
    edx = U32(0x0056DA38u, 0);
    /* 97538: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 9753B: mov edx, dword ptr [0x56da3c] */
    edx = U32(0x0056DA3Cu, 0);
    /* 97541: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 97544: mov edx, dword ptr [0x56da44] */
    edx = U32(0x0056DA44u, 0);
    /* 9754A: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 9754D: mov edx, dword ptr [0x56da48] */
    edx = U32(0x0056DA48u, 0);
    /* 97553: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* 97556: mov edx, dword ptr [0x56da4c] */
    edx = U32(0x0056DA4Cu, 0);
    /* 9755C: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* 9755F: mov edx, dword ptr [0x56da50] */
    edx = U32(0x0056DA50u, 0);
    /* 97565: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 97568: movss xmm0, dword ptr [0x56da40] */
    xm0.u[0] = U32(0x0056DA40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 97570: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* 97575: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9757D: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* 97580: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 97586: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 9758A: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 97592: mov dword ptr [ecx + 0x56da80], edx */
    U32((ecx + 0x56DA80u), 0) = (uint32_t)(edx);
    /* 97598: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 9759E: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 975A2: movss xmm0, dword ptr [0x396e54] */
    xm0.u[0] = U32(0x00396E54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 975AA: mov dword ptr [ecx + 0x56da84], edx */
    U32((ecx + 0x56DA84u), 0) = (uint32_t)(edx);
    /* 975B0: mov edx, ebx */
    edx = ebx;
    /* 975B2: imul edx, edx, 0x46 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x46u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 975B5: add edx, 0x467de8 */
    edx = lf_add(&fl, edx, 0x467DE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 975BB: movss dword ptr [ecx + 0x56da90], xmm0 */
    U32((ecx + 0x56DA90u), 0) = xm0.u[0];
    /* 975C3: mov dword ptr [ecx + 0x56da98], edx */
    U32((ecx + 0x56DA98u), 0) = (uint32_t)(edx);
    /* 975C9: lea ecx, [ebx + ebx*2] */
    ecx = (ebx + ebx * 2);
    /* 975CC: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 975CF: mov dword ptr [ecx + 0x467b20], 0x8a630 */
    U32((ecx + 0x467B20u), 0) = (uint32_t)(0x8A630u);
    /* 975D9: mov dword ptr [ecx + 0x467b24], 0x8a900 */
    U32((ecx + 0x467B24u), 0) = (uint32_t)(0x8A900u);
    /* 975E3: jmp 0x977e4 */
    goto L_977E4;
L_975E8: ;
    /* 975E8: lea eax, [ebx + esi*4] */
    eax = (ebx + esi * 4);
    /* 975EB: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 975ED: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 975F0: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 975F3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 975F5: mov dword ptr [eax + 0x467b20], ecx */
    U32((eax + 0x467B20u), 0) = (uint32_t)(ecx);
    /* 975FB: mov dword ptr [eax + 0x467b28], ecx */
    U32((eax + 0x467B28u), 0) = (uint32_t)(ecx);
    /* 97601: mov dword ptr [eax + 0x467b24], ecx */
    U32((eax + 0x467B24u), 0) = (uint32_t)(ecx);
    /* 97607: jmp 0x977ea */
    goto L_977EA;
L_9760C: ;
    /* 9760C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9760E: jne 0x9772f */
    if (CC_NE(fl)) goto L_9772F;
    /* 97614: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9761A: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9761D: mov ecx, dword ptr [eax + 0x958] */
    ecx = U32((eax + 0x958u), 0);
    /* 97623: mov di, word ptr [ecx] */
    SET_LO16(edi, U16((ecx), 0));
    /* 97626: mov edx, ebx */
    edx = ebx;
    /* 97628: imul edx, edx, 0x46 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x46u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9762B: lea edx, [edx + 0x467de8] */
    edx = (edx + 0x467DE8u);
    /* 97631: mov eax, edx */
    eax = edx;
    /* 97633: lea esi, [eax + 0x44] */
    esi = (eax + 0x44u);
    /* 97636: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 97638: mov word ptr [eax], di */
    U16((eax), 0) = (uint16_t)(LO16(edi));
    /* 9763B: jae 0x97657 */
    if (CC_AE(fl)) goto L_97657;
    /* 9763D: lea ecx, [ecx] */
    ecx = (ecx);
L_97640: ;
    /* 97640: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 97644: je 0x9765c */
    if (CC_E(fl)) goto L_9765C;
    /* 97646: mov di, word ptr [ecx + 2] */
    SET_LO16(edi, U16((ecx + 0x2u), 0));
    /* 9764A: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 9764D: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 97650: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 97652: mov word ptr [eax], di */
    U16((eax), 0) = (uint16_t)(LO16(edi));
    /* 97655: jb 0x97640 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_97640; }
L_97657: ;
    /* 97657: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
L_9765C: ;
    /* 9765C: mov esi, dword ptr [0x56da30] */
    esi = U32(0x0056DA30u, 0);
    /* 97662: movaps xmm0, xmmword ptr [0x56da20] */
    lf_load_ps(&xm0, 0x0056DA20u);
    /* 97669: mov ecx, ebx */
    ecx = ebx;
    /* 9766B: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9766E: lea eax, [ecx + 0x56da70] */
    eax = (ecx + 0x56DA70u);
    /* 97674: mov dword ptr [eax + 0x10], esi */
    U32((eax + 0x10u), 0) = (uint32_t)(esi);
    /* 97677: mov esi, dword ptr [0x56da34] */
    esi = U32(0x0056DA34u, 0);
    /* 9767D: mov dword ptr [eax + 0x14], esi */
    U32((eax + 0x14u), 0) = (uint32_t)(esi);
    /* 97680: mov esi, dword ptr [0x56da38] */
    esi = U32(0x0056DA38u, 0);
    /* 97686: mov dword ptr [eax + 0x18], esi */
    U32((eax + 0x18u), 0) = (uint32_t)(esi);
    /* 97689: mov esi, dword ptr [0x56da3c] */
    esi = U32(0x0056DA3Cu, 0);
    /* 9768F: mov dword ptr [eax + 0x1c], esi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(esi);
    /* 97692: mov esi, dword ptr [0x56da44] */
    esi = U32(0x0056DA44u, 0);
    /* 97698: mov dword ptr [eax + 0x24], esi */
    U32((eax + 0x24u), 0) = (uint32_t)(esi);
    /* 9769B: mov esi, dword ptr [0x56da48] */
    esi = U32(0x0056DA48u, 0);
    /* 976A1: mov dword ptr [eax + 0x28], esi */
    U32((eax + 0x28u), 0) = (uint32_t)(esi);
    /* 976A4: mov esi, dword ptr [0x56da4c] */
    esi = U32(0x0056DA4Cu, 0);
    /* 976AA: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 976AD: movss xmm0, dword ptr [0x56da40] */
    xm0.u[0] = U32(0x0056DA40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 976B5: mov dword ptr [eax + 0x2c], esi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(esi);
    /* 976B8: mov esi, dword ptr [0x56da50] */
    esi = U32(0x0056DA50u, 0);
    /* 976BE: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* 976C3: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 976CB: mov dword ptr [eax + 0x30], esi */
    U32((eax + 0x30u), 0) = (uint32_t)(esi);
    /* 976CE: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 976D4: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 976D8: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 976E0: mov dword ptr [ecx + 0x56da80], esi */
    U32((ecx + 0x56DA80u), 0) = (uint32_t)(esi);
    /* 976E6: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 976EC: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
    /* 976F0: movss xmm0, dword ptr [0x3b1b1c] */
    xm0.u[0] = U32(0x003B1B1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 976F8: mov dword ptr [ecx + 0x56da84], esi */
    U32((ecx + 0x56DA84u), 0) = (uint32_t)(esi);
    /* 976FE: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 97702: movss dword ptr [ecx + 0x56da90], xmm0 */
    U32((ecx + 0x56DA90u), 0) = xm0.u[0];
    /* 9770A: mov dword ptr [ecx + 0x56da98], edx */
    U32((ecx + 0x56DA98u), 0) = (uint32_t)(edx);
    /* 97710: lea ecx, [ebx + ebx*2] */
    ecx = (ebx + ebx * 2);
    /* 97713: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 97716: mov dword ptr [ecx + 0x467b20], 0x8a630 */
    U32((ecx + 0x467B20u), 0) = (uint32_t)(0x8A630u);
    /* 97720: mov dword ptr [ecx + 0x467b24], 0x8a900 */
    U32((ecx + 0x467B24u), 0) = (uint32_t)(0x8A900u);
    /* 9772A: jmp 0x977e0 */
    goto L_977E0;
L_9772F: ;
    /* 9772F: mov edi, dword ptr [0x56dc20] */
    edi = U32(0x0056DC20u, 0);
    /* 97735: movaps xmm0, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm0, 0x0056DC10u);
    /* 9773C: lea eax, [ebx + esi*4] */
    eax = (ebx + esi * 4);
    /* 9773F: lea ecx, [esi + eax] */
    ecx = (esi + eax);
    /* 97742: lea edx, [ecx + ecx*4] */
    edx = (ecx + ecx * 4);
    /* 97745: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 97748: lea eax, [edx + 0x56cc10] */
    eax = (edx + 0x56CC10u);
    /* 9774E: mov dword ptr [eax + 0x10], edi */
    U32((eax + 0x10u), 0) = (uint32_t)(edi);
    /* 97751: mov edi, dword ptr [0x56dc24] */
    edi = U32(0x0056DC24u, 0);
    /* 97757: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 9775A: mov edi, dword ptr [0x56dc28] */
    edi = U32(0x0056DC28u, 0);
    /* 97760: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
    /* 97763: mov edi, dword ptr [0x56dc2c] */
    edi = U32(0x0056DC2Cu, 0);
    /* 97769: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 9776C: mov edi, dword ptr [0x56dc40] */
    edi = U32(0x0056DC40u, 0);
    /* 97772: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 97775: movaps xmm0, xmmword ptr [0x56dc30] */
    lf_load_ps(&xm0, 0x0056DC30u);
    /* 9777C: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 97780: movss xmm0, dword ptr [0x56dc50] */
    xm0.u[0] = U32(0x0056DC50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 97788: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 9778B: mov edi, dword ptr [0x56dc44] */
    edi = U32(0x0056DC44u, 0);
    /* 97791: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* 97794: mov edi, dword ptr [0x56dc48] */
    edi = U32(0x0056DC48u, 0);
    /* 9779A: mov dword ptr [eax + 0x38], edi */
    U32((eax + 0x38u), 0) = (uint32_t)(edi);
    /* 9779D: mov edi, dword ptr [0x56dc4c] */
    edi = U32(0x0056DC4Cu, 0);
    /* 977A3: mov dword ptr [eax + 0x3c], edi */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edi);
    /* 977A6: mov edi, dword ptr [0x56dc54] */
    edi = U32(0x0056DC54u, 0);
    /* 977AC: mov dword ptr [eax + 0x44], edi */
    U32((eax + 0x44u), 0) = (uint32_t)(edi);
    /* 977AF: mov edi, dword ptr [0x56dc58] */
    edi = U32(0x0056DC58u, 0);
    /* 977B5: mov dword ptr [eax + 0x48], edi */
    U32((eax + 0x48u), 0) = (uint32_t)(edi);
    /* 977B8: mov edi, dword ptr [0x56dc5c] */
    edi = U32(0x0056DC5Cu, 0);
    /* 977BE: mov dword ptr [eax + 0x4c], edi */
    U32((eax + 0x4Cu), 0) = (uint32_t)(edi);
    /* 977C1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 977C3: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 977C6: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 977C9: movss dword ptr [eax + 0x40], xmm0 */
    U32((eax + 0x40u), 0) = xm0.u[0];
    /* 977CE: mov dword ptr [edx + 0x56cc58], edi */
    U32((edx + 0x56CC58u), 0) = (uint32_t)(edi);
    /* 977D4: mov dword ptr [ecx + 0x467b20], edi */
    U32((ecx + 0x467B20u), 0) = (uint32_t)(edi);
    /* 977DA: mov dword ptr [ecx + 0x467b24], edi */
    U32((ecx + 0x467B24u), 0) = (uint32_t)(edi);
L_977E0: ;
    /* 977E0: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_977E4: ;
    /* 977E4: mov dword ptr [ecx + 0x467b28], eax */
    U32((ecx + 0x467B28u), 0) = (uint32_t)(eax);
L_977EA: ;
    /* 977EA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 977EB: cmp esi, 7 */
    (void)lf_sub(&fl, esi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 977EE: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 977F2: jl 0x97300 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_97300; }
    /* 977F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 977F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 977FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 977FB: mov esp, ebp */
    esp = ebp;
    /* 977FD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 977FE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
