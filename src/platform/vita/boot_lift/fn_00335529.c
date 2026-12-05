/* 0x00335529 — elevado automáticamente de 753 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1CEB(void);
extern void fn_001D21DA(void);
extern void fn_002103FA(void);
extern void fn_00210444(void);
extern void fn_0024434E(void);
extern void fn_0031B867(void);
extern void fn_0031B88D(void);
extern void fn_0031C059(void);
extern void fn_0032CF8E(void);
extern void fn_0032CFC5(void);
extern void fn_0032CFE7(void);
extern void fn_0032CFFB(void);
extern void fn_00333A8C(void);
extern void fn_00335392(void);
extern void fn_0033879C(void);
extern void fn_00338BAD(void);
extern void fn_00339469(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00335529(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(7975);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1472), esp;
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
    esp = lf_base + 1472 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_335529: ;
    /* 335529: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33552A: mov ebp, esp */
    ebp = esp;
    /* 33552C: sub esp, 0x310 */
    esp = lf_sub(&fl, esp, 0x310u, 0xFFFFFFFFu, 0x80000000u);
    /* 335532: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335533: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335534: mov ebx, ecx */
    ebx = ecx;
    /* 335536: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 335538: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33553A: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 33553D: jne 0x335549 */
    if (CC_NE(fl)) goto L_335549;
    /* 33553F: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 335544: jmp 0x335814 */
    goto L_335814;
L_335549: ;
    /* 335549: mov ecx, ebx */
    ecx = ebx;
    /* 33554B: call 0x31c059 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031C059)(ecx);
    /* 335550: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 335552: je 0x33580f */
    if (CC_E(fl)) goto L_33580F;
    /* 335558: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 33555B: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33555E: mov edx, dword ptr [ecx + eax] */
    edx = U32((ecx + eax), 0);
    /* 335561: or edx, dword ptr [ecx + eax + 4] */
    edx = lf_logic(&fl, edx | U32((ecx + eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 335565: je 0x33580f */
    if (CC_E(fl)) goto L_33580F;
    /* 33556B: cmp dword ptr [ebp + 0xc], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33556F: jb 0x33557b */
    if (CC_B(fl)) goto L_33557B;
    /* 335571: mov eax, 0x80151006 */
    eax = 0x80151006u;
    /* 335576: jmp 0x335814 */
    goto L_335814;
L_33557B: ;
    /* 33557B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33557C: mov esi, dword ptr [ebp + 0x20] */
    esi = U32((ebp + 0x20u), 0);
    /* 33557F: shr esi, 0x1e */
    esi = lf_shr(&fl, esi, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 335582: and esi, 1 */
    esi = lf_logic(&fl, esi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 335585: cmp dword ptr [ebp + 8], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 335589: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 33558C: mov dword ptr [ebp - 0xc], 0x2210c */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x2210Cu);
    /* 335593: jne 0x33559c */
    if (CC_NE(fl)) goto L_33559C;
    /* 335595: mov dword ptr [ebp - 0xc], 0x22160 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x22160u);
L_33559C: ;
    /* 33559C: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33559E: push 0x20ac */
    esp -= 4;
    P_U32(esp, 0) = 0x20ACu;
    /* 3355A3: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3355A6: mov ecx, ebx */
    ecx = ebx;
    /* 3355A8: je 0x3355b1 */
    if (CC_E(fl)) goto L_3355B1;
    /* 3355AA: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3355AF: jmp 0x3355b6 */
    goto L_3355B6;
L_3355B1: ;
    /* 3355B1: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3355B6: ;
    /* 3355B6: mov ebx, eax */
    ebx = eax;
    /* 3355B8: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3355BA: jne 0x3355c8 */
    if (CC_NE(fl)) goto L_3355C8;
    /* 3355BC: mov dword ptr [ebp - 8], 0x8007000e */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x8007000Eu);
    /* 3355C3: jmp 0x335809 */
    goto L_335809;
L_3355C8: ;
    /* 3355C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3355C9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3355CA: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 3355CF: lea eax, [ebp - 0x110] */
    eax = (ebp + 0xFFFFFEF0u);
    /* 3355D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3355D6: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3355D9: mov dword ptr [ebx + 0x21f20], esi */
    U32((ebx + 0x21F20u), 0) = (uint32_t)(esi);
    /* 3355DF: call 0x24434e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024434E)(P_U32(esp, 0));
    /* 3355E4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3355E5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3355E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3355E7: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3355EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3355EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3355EC: call 0x1d21da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001D21DA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 3355F1: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3355F3: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 3355F6: jne 0x335604 */
    if (CC_NE(fl)) goto L_335604;
    /* 3355F8: mov dword ptr [ebp - 8], 0x8015c008 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x8015C008u);
    /* 3355FF: jmp 0x3357e2 */
    goto L_3357E2;
L_335604: ;
    /* 335604: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 335607: lea esi, [ebx + 0x21f58] */
    esi = (ebx + 0x21F58u);
    /* 33560D: lea eax, [esi + 0x18] */
    eax = (esi + 0x18u);
    /* 335610: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335611: mov dword ptr [eax], 0x198 */
    U32((eax), 0) = (uint32_t)(0x198u);
    /* 335617: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 33561A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33561B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33561C: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 33561F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335620: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335621: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335622: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335623: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335624: lea eax, [ebp - 0x110] */
    eax = (ebp + 0xFFFFFEF0u);
    /* 33562A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33562B: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33562E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 335630: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335633: call 0x33879c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033879C)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44)); esp += 48;
    /* 335638: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33563A: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 33563D: jl 0x3357df */
    if (CC_L(fl)) goto L_3357DF;
    /* 335643: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335646: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 335649: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33564C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33564F: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335652: add dword ptr [esi + 0x18], 0xffffff70 */
    U32((esi + 0x18u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x18u), 0), 0xFFFFFF70u, 0xFFFFFFFFu, 0x80000000u));
    /* 335659: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33565A: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33565D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 33565F: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 335662: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 335665: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 335668: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* 33566B: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* 33566E: push dword ptr [ecx + 0x1850] */
    { uint32_t lf_v = U32((ecx + 0x1850u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335674: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335675: call 0x335392 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00335392)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24)); esp += 28;
    /* 33567A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33567C: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 33567F: jl 0x3357df */
    if (CC_L(fl)) goto L_3357DF;
    /* 335685: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 335688: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33568B: lea esi, [ebx + 0x1424] */
    esi = (ebx + 0x1424u);
    /* 335691: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335692: mov dword ptr [ebx + 0x21f20], eax */
    U32((ebx + 0x21F20u), 0) = (uint32_t)(eax);
    /* 335698: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 33569D: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 3356A0: mov dword ptr [ebx + 0x142c], eax */
    U32((ebx + 0x142Cu), 0) = (uint32_t)(eax);
    /* 3356A6: lea eax, [ebx + 0x219f4] */
    eax = (ebx + 0x219F4u);
    /* 3356AC: lea ecx, [ebx + 0x21bf4] */
    ecx = (ebx + 0x21BF4u);
    /* 3356B2: mov dword ptr [esi], 0x33450d */
    U32((esi), 0) = (uint32_t)(0x33450Du);
    /* 3356B8: mov dword ptr [ebx + 0x1428], edi */
    U32((ebx + 0x1428u), 0) = (uint32_t)(edi);
    /* 3356BE: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
L_3356C0: ;
    /* 3356C0: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 3356C2: mov byte ptr [ecx + eax], dl */
    U8((ecx + eax), 0) = (uint8_t)(LO8(edx));
    /* 3356C5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3356C6: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 3356C8: jne 0x3356c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3356C0; }
    /* 3356CA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3356CD: lea eax, [ebx + 0x10ac] */
    eax = (ebx + 0x10ACu);
    /* 3356D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3356D4: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3356D7: lea eax, [ebx + 0x21bf4] */
    eax = (ebx + 0x21BF4u);
    /* 3356DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3356DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3356DF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3356E0: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 3356E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3356E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3356E7: call 0x333a8c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00333A8C)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28)); esp += 32;
    /* 3356EC: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3356EE: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3356F1: jl 0x3357df */
    if (CC_L(fl)) goto L_3357DF;
    /* 3356F7: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3356FA: lea eax, [ebx + 0x21f48] */
    eax = (ebx + 0x21F48u);
    /* 335700: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335701: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335704: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 335706: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335707: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33570A: call 0x339469 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00339469)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
    /* 33570F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 335711: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 335714: jl 0x3357df */
    if (CC_L(fl)) goto L_3357DF;
    /* 33571A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33571D: lea eax, [ebx + 0x21f4c] */
    eax = (ebx + 0x21F4Cu);
    /* 335723: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335724: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335727: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 33572A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33572B: lea eax, [ebx + 0x15f4] */
    eax = (ebx + 0x15F4u);
    /* 335731: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335732: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335735: mov dword ptr [ebp - 0xc], 0x8000 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x8000u);
    /* 33573C: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33573F: call 0x338bad */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00338BAD)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 335744: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 335746: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 335749: jl 0x3357df */
    if (CC_L(fl)) goto L_3357DF;
    /* 33574F: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 335752: lea edx, [ebp - 0x310] */
    edx = (ebp + 0xFFFFFCF0u);
    /* 335758: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_33575A: ;
    /* 33575A: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 33575C: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 33575F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 335760: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 335762: jne 0x33575a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33575A; }
    /* 335764: lea edi, [ebp - 0x310] */
    edi = (ebp + 0xFFFFFCF0u);
    /* 33576A: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33576B: ;
    /* 33576B: mov al, byte ptr [edi + 1] */
    SET_LO8(eax, U8((edi + 0x1u), 0));
    /* 33576E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33576F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 335771: jne 0x33576b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33576B; }
    /* 335773: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335776: mov esi, 0x774058 */
    esi = 0x774058u;
    /* 33577B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33577C: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33577D: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33577E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33577F: lea eax, [ebp - 0x310] */
    eax = (ebp + 0xFFFFFCF0u);
    /* 335785: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335786: movsb byte ptr es:[edi], byte ptr [esi] */
    U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1);
    /* 335787: call 0x2103fa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002103FA)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33578C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33578E: je 0x3357bb */
    if (CC_E(fl)) goto L_3357BB;
    /* 335790: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 335792: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335793: lea ecx, [ebp - 0x310] */
    ecx = (ebp + 0xFFFFFCF0u);
    /* 335799: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33579A: push 0x80000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000000u;
    /* 33579F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3357A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3357A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3357A2: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3357A5: push dword ptr [eax + 0x1850] */
    { uint32_t lf_v = U32((eax + 0x1850u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3357AB: call 0x210444 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00210444)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 3357B0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3357B2: je 0x3357bb */
    if (CC_E(fl)) goto L_3357BB;
    /* 3357B4: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 3357B7: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 3357B9: jmp 0x335809 */
    goto L_335809;
L_3357BB: ;
    /* 3357BB: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 3357C0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3357C2: jg 0x3357cb */
    if (CC_G(fl)) goto L_3357CB;
    /* 3357C4: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 3357C9: jmp 0x3357da */
    goto L_3357DA;
L_3357CB: ;
    /* 3357CB: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 3357D0: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3357D5: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
L_3357DA: ;
    /* 3357DA: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3357DD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_3357DF: ;
    /* 3357DF: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
L_3357E2: ;
    /* 3357E2: mov eax, dword ptr [ebx + 0x21f48] */
    eax = U32((ebx + 0x21F48u), 0);
    /* 3357E8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3357EA: je 0x3357f5 */
    if (CC_E(fl)) goto L_3357F5;
    /* 3357EC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3357EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3357F0: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_3357F5: ;
    /* 3357F5: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3357F7: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3357FA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3357FB: je 0x335804 */
    if (CC_E(fl)) goto L_335804;
    /* 3357FD: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 335802: jmp 0x335809 */
    goto L_335809;
L_335804: ;
    /* 335804: call 0x32cfc5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032CFC5)(P_U32(esp, 0));
    esp += 4;
L_335809: ;
    /* 335809: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33580C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33580D: jmp 0x335814 */
    goto L_335814;
L_33580F: ;
    /* 33580F: mov eax, 0x80150003 */
    eax = 0x80150003u;
L_335814: ;
    /* 335814: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 335815: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 335816: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 335817: ret 0x24 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
