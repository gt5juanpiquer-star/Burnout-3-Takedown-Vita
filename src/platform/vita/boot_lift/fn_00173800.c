/* 0x00173800 — elevado automáticamente de 453 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — AI+0x9C4 = FUN_001734C0(AI, AI+0x9C4) # catch-up || `FUN_001734C0` (catch-up) writes `AI+0x9DC = v+0x155C * 17.8816 + 17.8816` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00194720(void);
typedef float (*lfs_float_u)(uint32_t);

float fn_00173800(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3504);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_173800: ;
    /* 173800: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 173803: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 173806: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17380E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17380F: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 173813: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 173814: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 173815: mov edi, dword ptr [ebx + 0x7a0] */
    edi = U32((ebx + 0x7A0u), 0);
    /* 17381B: lea ecx, [edi + 0x10d0] */
    ecx = (edi + 0x10D0u);
    /* 173821: movss dword ptr [ebx + 0x9dc], xmm4 */
    U32((ebx + 0x9DCu), 0) = xm4.u[0];
    /* 173829: movss xmm1, dword ptr [ecx + 0x28c] */
    xm1.u[0] = U32((ecx + 0x28Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 173831: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 173834: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 173835: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 173838: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 17383C: jnp 0x17387e */
    if (CC_NP(fl)) goto L_17387E;
    /* 17383E: mov esi, dword ptr [ecx + 0x2c4] */
    esi = U32((ecx + 0x2C4u), 0);
    /* 173844: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 173846: jle 0x17387e */
    if (CC_LE(fl)) goto L_17387E;
    /* 173848: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17384B: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 17384C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 17384F: jp 0x173856 */
    if (CC_P(fl)) goto L_173856;
    /* 173851: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 173854: jmp 0x173863 */
    goto L_173863;
L_173856: ;
    /* 173856: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 17385B: subss xmm0, dword ptr [ecx + 0x28c] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x28Cu), 0);
L_173863: ;
    /* 173863: mov eax, dword ptr [0x73a538] */
    eax = U32(0x0073A538u, 0);
    /* 173868: mov edx, dword ptr [0x73a534] */
    edx = U32(0x0073A534u, 0);
    /* 17386E: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 173872: mulss xmm1, dword ptr [edx + eax*8 - 8] */
    xm1.f[0] = xm1.f[0] * F32((edx + eax * 8 + 0xFFFFFFF8u), 0);
    /* 173878: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 17387C: jmp 0x173881 */
    goto L_173881;
L_17387E: ;
    /* 17387E: movaps xmm0, xmm4 */
    xm0 = xm4;
L_173881: ;
    /* 173881: comiss xmm0, dword ptr [ebx + 0x9e8] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x9E8u), 0));
    /* 173888: jb 0x1738b2 */
    if (CC_B(fl)) goto L_1738B2;
    /* 17388A: mov al, byte ptr [ebx + 0xa31] */
    SET_LO8(eax, U8((ebx + 0xA31u), 0));
    /* 173890: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 173892: jne 0x1738b2 */
    if (CC_NE(fl)) goto L_1738B2;
    /* 173894: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17389A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17389B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17389C: movss dword ptr [ebx + 0xa04], xmm4 */
    U32((ebx + 0xA04u), 0) = xm4.u[0];
    /* 1738A4: mov byte ptr [ebx + 0xa31], 1 */
    U8((ebx + 0xA31u), 0) = (uint8_t)(0x1u);
    /* 1738AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1738AC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1738AF: ret 8 */
    goto Lret;
L_1738B2: ;
    /* 1738B2: mov eax, dword ptr [edi + 0x2450] */
    eax = U32((edi + 0x2450u), 0);
    /* 1738B8: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1738BB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1738BC: je 0x1738d9 */
    if (CC_E(fl)) goto L_1738D9;
    /* 1738BE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1738BF: jne 0x173949 */
    if (CC_NE(fl)) goto L_173949;
    /* 1738C5: mov ecx, dword ptr [edi + 0x2440] */
    ecx = U32((edi + 0x2440u), 0);
    /* 1738CB: cmp dword ptr [ecx + 0x1558], 3 */
    (void)lf_sub(&fl, U32((ecx + 0x1558u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1738D2: jne 0x173949 */
    if (CC_NE(fl)) goto L_173949;
    /* 1738D4: jmp 0x173965 */
    goto L_173965;
L_1738D9: ;
    /* 1738D9: mov edi, dword ptr [edi + 0x2440] */
    edi = U32((edi + 0x2440u), 0);
    /* 1738DF: cmp dword ptr [edi + 0x1558], 3 */
    (void)lf_sub(&fl, U32((edi + 0x1558u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1738E6: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 1738EA: jne 0x173949 */
    if (CC_NE(fl)) goto L_173949;
    /* 1738EC: mov eax, dword ptr [0x73bf00] */
    eax = U32(0x0073BF00u, 0);
    /* 1738F1: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1738F4: je 0x1738ff */
    if (CC_E(fl)) goto L_1738FF;
    /* 1738F6: mov edx, dword ptr [eax*4 + 0x3a2dac] */
    edx = U32((eax * 4 + 0x3A2DACu), 0);
    /* 1738FD: jmp 0x173904 */
    goto L_173904;
L_1738FF: ;
    /* 1738FF: mov edx, 2 */
    edx = 0x2u;
L_173904: ;
    /* 173904: mov di, word ptr [ecx] */
    SET_LO16(edi, U16((ecx), 0));
    /* 173907: mov ebx, dword ptr [0x73a54c] */
    ebx = U32(0x0073A54Cu, 0);
    /* 17390D: movsx eax, di */
    eax = SX16(LO16(edi));
    /* 173910: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 173912: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 173914: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 173916: jle 0x173949 */
    if (CC_LE(fl)) goto L_173949;
    /* 173918: jmp 0x173920 */
    goto L_173920;
L_173920: ;
    /* 173920: mov esi, dword ptr [edx*4 + 0x73a558] */
    esi = U32((edx * 4 + 0x73A558u), 0);
    /* 173927: mov cx, word ptr [esi + 0x10d0] */
    SET_LO16(ecx, U16((esi + 0x10D0u), 0));
    /* 17392E: movsx ebp, cx */
    ebp = SX16(LO16(ecx));
    /* 173931: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 173933: jl 0x173944 */
    if (CC_L(fl)) goto L_173944;
    /* 173935: cmp cx, di */
    (void)lf_sub(&fl, LO16(ecx), LO16(edi), 0xFFFFu, 0x8000u);
    /* 173938: jge 0x173944 */
    if (CC_GE(fl)) goto L_173944;
    /* 17393A: mov ecx, dword ptr [esi + 0x1920] */
    ecx = U32((esi + 0x1920u), 0);
    /* 173940: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 173942: je 0x173959 */
    if (CC_E(fl)) goto L_173959;
L_173944: ;
    /* 173944: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 173945: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 173947: jl 0x173920 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_173920; }
L_173949: ;
    /* 173949: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17394F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 173950: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 173951: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 173952: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 173953: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 173956: ret 8 */
    goto Lret;
L_173959: ;
    /* 173959: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 17395D: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 173961: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
L_173965: ;
    /* 173965: mov eax, dword ptr [edi + 0x2440] */
    eax = U32((edi + 0x2440u), 0);
    /* 17396B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17396D: je 0x1739b1 */
    if (CC_E(fl)) goto L_1739B1;
    /* 17396F: mov dl, byte ptr [eax + 0x1550] */
    SET_LO8(edx, U8((eax + 0x1550u), 0));
    /* 173975: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 173977: je 0x1739b1 */
    if (CC_E(fl)) goto L_1739B1;
    /* 173979: movss xmm2, dword ptr [ecx + 0x155c] */
    xm2.u[0] = U32((ecx + 0x155Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 173981: movss xmm1, dword ptr [0x3b1f28] */
    xm1.u[0] = U32(0x003B1F28u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 173989: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17398F: addss xmm0, dword ptr [0x3b1b30] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1B30u, 0);
    /* 173997: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 173998: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 173999: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 17399D: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 1739A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1739A2: movss dword ptr [ebx + 0x9dc], xmm2 */
    U32((ebx + 0x9DCu), 0) = xm2.u[0];
    /* 1739AA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1739AB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1739AE: ret 8 */
    goto Lret;
L_1739B1: ;
    /* 1739B1: movss xmm0, dword ptr [0x47a50c] */
    xm0.u[0] = U32(0x0047A50Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1739B9: addss xmm0, dword ptr [0x3b1b30] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1B30u, 0);
    /* 1739C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1739C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1739C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1739C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1739C5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1739C8: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
