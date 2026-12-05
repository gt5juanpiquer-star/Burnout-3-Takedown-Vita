/* 0x001CC2F0 — elevado automáticamente de 212 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0014B600` @`0x0014C269` | race init: creates the stream object (`mgr+0x884`, `FUN_001CBF30`) and picks the race's first bed | */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CC2F0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(4148);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1CC2F0: ;
    /* 1CC2F0: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 1CC2F3: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 1CC2F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC2F7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC2F8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC2FA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC2FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC2FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC2FE: jne 0x1cc304 */
    if (CC_NE(fl)) goto L_1CC304;
    /* 1CC300: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC302: jmp 0x1cc325 */
    goto L_1CC325;
L_1CC304: ;
    /* 1CC304: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1CC306: mov dword ptr [edx + 0x10], esi */
    U32((edx + 0x10u), 0) = (uint32_t)(esi);
    /* 1CC309: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1CC30B: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC30D: je 0x1cc312 */
    if (CC_E(fl)) goto L_1CC312;
    /* 1CC30F: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_1CC312: ;
    /* 1CC312: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* 1CC315: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC317: jne 0x1cc31d */
    if (CC_NE(fl)) goto L_1CC31D;
    /* 1CC319: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1CC31B: jmp 0x1cc322 */
    goto L_1CC322;
L_1CC31D: ;
    /* 1CC31D: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1CC31F: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_1CC322: ;
    /* 1CC322: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
L_1CC325: ;
    /* 1CC325: lea ebp, [eax + 8] */
    ebp = (eax + 0x8u);
    /* 1CC328: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, P_U8((esp + 0x14u), 0));
    /* 1CC32C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CC32E: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* 1CC331: je 0x1cc37b */
    if (CC_E(fl)) goto L_1CC37B;
    /* 1CC333: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC335: jle 0x1cc36c */
    if (CC_LE(fl)) goto L_1CC36C;
    /* 1CC337: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CC339: lea esp, [esp] */
    esp = (esp);
L_1CC340: ;
    /* 1CC340: mov esi, dword ptr [ecx + 0x1c] */
    esi = U32((ecx + 0x1Cu), 0);
    /* 1CC343: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC345: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC347: jle 0x1cc364 */
    if (CC_LE(fl)) goto L_1CC364;
    /* 1CC349: mov edi, dword ptr [ecx + 0x24] */
    edi = U32((ecx + 0x24u), 0);
    /* 1CC34C: lea esi, [edi + 4] */
    esi = (edi + 0x4u);
    /* 1CC34F: nop  */
L_1CC350: ;
    /* 1CC350: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 1CC353: je 0x1cc360 */
    if (CC_E(fl)) goto L_1CC360;
    /* 1CC355: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CC356: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC359: cmp edx, dword ptr [ecx + 0x1c] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1CC35C: jl 0x1cc350 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CC350; }
    /* 1CC35E: jmp 0x1cc364 */
    goto L_1CC364;
L_1CC360: ;
    /* 1CC360: mov byte ptr [edi + edx*8 + 4], al */
    U8((edi + edx * 8 + 0x4u), 0) = (uint8_t)(LO8(eax));
L_1CC364: ;
    /* 1CC364: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 1CC367: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CC368: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC36A: jl 0x1cc340 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CC340; }
L_1CC36C: ;
    /* 1CC36C: mov edi, dword ptr [ecx + 0x20] */
    edi = U32((ecx + 0x20u), 0);
    /* 1CC36F: imul edi, dword ptr [ecx + 0x1c] */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)U32((ecx + 0x1Cu), 0); uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1CC373: mov edx, dword ptr [ecx + 0x28] */
    edx = U32((ecx + 0x28u), 0);
    /* 1CC376: mov dword ptr [ecx + 0x30], ebp */
    U32((ecx + 0x30u), 0) = (uint32_t)(ebp);
    /* 1CC379: jmp 0x1cc3a2 */
    goto L_1CC3A2;
L_1CC37B: ;
    /* 1CC37B: mov edi, dword ptr [ecx + 0x20] */
    edi = U32((ecx + 0x20u), 0);
    /* 1CC37E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC380: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC382: jle 0x1cc3a0 */
    if (CC_LE(fl)) goto L_1CC3A0;
    /* 1CC384: mov ebx, dword ptr [ecx + 0x24] */
    ebx = U32((ecx + 0x24u), 0);
    /* 1CC387: lea esi, [ebx + 4] */
    esi = (ebx + 0x4u);
    /* 1CC38A: lea ebx, [ebx] */
    ebx = (ebx);
L_1CC390: ;
    /* 1CC390: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 1CC393: je 0x1cc3b7 */
    if (CC_E(fl)) goto L_1CC3B7;
    /* 1CC395: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* 1CC398: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CC399: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC39C: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC39E: jl 0x1cc390 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CC390; }
L_1CC3A0: ;
    /* 1CC3A0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1CC3A2: ;
    /* 1CC3A2: mov dword ptr [ebp + 0x138], edi */
    U32((ebp + 0x138u), 0) = (uint32_t)(edi);
    /* 1CC3A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CC3A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CC3AA: mov dword ptr [ebp + 0x134], edx */
    U32((ebp + 0x134u), 0) = (uint32_t)(edx);
    /* 1CC3B0: mov eax, ebp */
    eax = ebp;
    /* 1CC3B2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CC3B3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CC3B4: ret 4 */
    goto Lret;
L_1CC3B7: ;
    /* 1CC3B7: mov byte ptr [ebx + edx*8 + 4], 1 */
    U8((ebx + edx * 8 + 0x4u), 0) = (uint8_t)(0x1u);
    /* 1CC3BC: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 1CC3BF: mov edx, dword ptr [eax + edx*8] */
    edx = U32((eax + edx * 8), 0);
    /* 1CC3C2: jmp 0x1cc3a2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1CC3A2; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
