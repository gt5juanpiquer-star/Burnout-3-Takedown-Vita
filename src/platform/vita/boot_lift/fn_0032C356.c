/* 0x0032C356 — elevado automáticamente de 473 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244650(void);
extern void fn_0032C14D(void);
extern void fn_0032C175(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032C356(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(7852);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 48;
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
L_32C356: ;
    /* 32C356: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C357: mov ebp, esp */
    ebp = esp;
    /* 32C359: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C35C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C35D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C35E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32C360: cmp dword ptr [ebp + 0x24], edi */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32C363: je 0x32c37c */
    if (CC_E(fl)) goto L_32C37C;
    /* 32C365: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C368: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 32C36B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C36C: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 32C36F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C370: mov dword ptr [ebp - 0xc], 0x28 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x28u);
    /* 32C377: call 0x32c175 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032C175)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
L_32C37C: ;
    /* 32C37C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32C37F: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_32C382: ;
    /* 32C382: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 32C384: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32C385: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 32C387: jne 0x32c382 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32C382; }
    /* 32C389: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32C38B: lea esi, [eax + 0x34] */
    esi = (eax + 0x34u);
    /* 32C38E: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 32C391: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32C394: and dword ptr [ebp - 4], 0x2000000 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x2000000u, 0xFFFFFFFFu, 0x80000000u));
    /* 32C39B: jne 0x32c3a0 */
    if (CC_NE(fl)) goto L_32C3A0;
    /* 32C39D: add esi, 0x1d */
    esi = lf_add(&fl, esi, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
L_32C3A0: ;
    /* 32C3A0: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 32C3A3: and dword ptr [ebp - 8], 0x1000000 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u));
    /* 32C3AA: jne 0x32c3af */
    if (CC_NE(fl)) goto L_32C3AF;
    /* 32C3AC: add esi, 0x17 */
    esi = lf_add(&fl, esi, 0x17u, 0xFFFFFFFFu, 0x80000000u);
L_32C3AF: ;
    /* 32C3AF: cmp dword ptr [ebp + 0x1c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32C3B2: je 0x32c3b7 */
    if (CC_E(fl)) goto L_32C3B7;
    /* 32C3B4: add esi, dword ptr [ebp + 0x20] */
    esi = lf_add(&fl, esi, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
L_32C3B7: ;
    /* 32C3B7: cmp dword ptr [ebp + 0x24], edi */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32C3BA: je 0x32c3e1 */
    if (CC_E(fl)) goto L_32C3E1;
    /* 32C3BC: push dword ptr [ebp + 0x2c] */
    { uint32_t lf_v = U32((ebp + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C3BF: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32C3C2: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C3C5: push 0x7737c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x7737C0u;
    /* 32C3CA: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 32C3CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C3CD: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32C3D2: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C3D5: add eax, dword ptr [ebp - 0xc] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32C3D8: lea eax, [esi + eax + 0x20] */
    eax = (esi + eax + 0x20u);
    /* 32C3DC: mov dword ptr [ebp + 0x2c], eax */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32C3DF: mov esi, eax */
    esi = eax;
L_32C3E1: ;
    /* 32C3E1: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 32C3E4: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 32C3E6: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C3E9: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32C3EB: mov dword ptr [ebp + 0x2c], esi */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 32C3EE: jae 0x32c3fc */
    if (CC_AE(fl)) goto L_32C3FC;
    /* 32C3F0: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 32C3F2: mov eax, 0x8007007a */
    eax = 0x8007007Au;
    /* 32C3F7: jmp 0x32c529 */
    goto L_32C529;
L_32C3FC: ;
    /* 32C3FC: test byte ptr [ebp + 0x33], 4 */
    (void)lf_logic(&fl, U8((ebp + 0x33u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 32C400: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C401: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 32C404: lea eax, [ebx*4 + 0x773748] */
    eax = (ebx * 4 + 0x773748u);
    /* 32C40B: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* 32C40F: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 32C412: mov edx, 0x7736e8 */
    edx = 0x7736E8u;
    /* 32C417: jne 0x32c41e */
    if (CC_NE(fl)) goto L_32C41E;
    /* 32C419: mov edx, 0x773718 */
    edx = 0x773718u;
L_32C41E: ;
    /* 32C41E: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 32C421: push 0x16d9 */
    esp -= 4;
    P_U32(esp, 0) = 0x16D9u;
    /* 32C426: movzx eax, ax */
    eax = LO16(eax);
    /* 32C429: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C42A: movzx eax, cx */
    eax = LO16(ecx);
    /* 32C42D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C42E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C42F: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C432: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C433: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C434: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C435: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32C43A: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C43D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C43F: jge 0x32c456 */
    if (CC_GE(fl)) goto L_32C456;
L_32C441: ;
    /* 32C441: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 32C444: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 32C447: add eax, 0x64 */
    eax = lf_add(&fl, eax, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C44A: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 32C44C: mov eax, 0x8007007a */
    eax = 0x8007007Au;
    /* 32C451: jmp 0x32c528 */
    goto L_32C528;
L_32C456: ;
    /* 32C456: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C458: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C45A: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C45E: jne 0x32c478 */
    if (CC_NE(fl)) goto L_32C478;
    /* 32C460: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C461: push 0x773670 */
    esp -= 4;
    P_U32(esp, 0) = 0x773670u;
    /* 32C466: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C467: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C468: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32C46D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C470: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C472: jl 0x32c441 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_32C441; }
    /* 32C474: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C476: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
L_32C478: ;
    /* 32C478: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C47C: jne 0x32c4a9 */
    if (CC_NE(fl)) goto L_32C4A9;
    /* 32C47E: movzx eax, byte ptr [ebp + 0x13] */
    eax = U8((ebp + 0x13u), 0);
    /* 32C482: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C483: movzx eax, byte ptr [ebp + 0x12] */
    eax = U8((ebp + 0x12u), 0);
    /* 32C487: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C488: movzx eax, byte ptr [ebp + 0x11] */
    eax = U8((ebp + 0x11u), 0);
    /* 32C48C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C48D: movzx eax, byte ptr [ebp + 0x10] */
    eax = U8((ebp + 0x10u), 0);
    /* 32C491: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C492: push 0x77365c */
    esp -= 4;
    P_U32(esp, 0) = 0x77365Cu;
    /* 32C497: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C498: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C499: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32C49E: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32C4A1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C4A3: jl 0x32c441 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_32C441; }
    /* 32C4A5: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C4A7: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
L_32C4A9: ;
    /* 32C4A9: cmp dword ptr [ebp + 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C4AD: je 0x32c4ed */
    if (CC_E(fl)) goto L_32C4ED;
    /* 32C4AF: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 32C4B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C4B3: push 0x773634 */
    esp -= 4;
    P_U32(esp, 0) = 0x773634u;
    /* 32C4B8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C4B9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C4BA: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32C4BF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C4C2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C4C4: jl 0x32c441 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_32C441; }
    /* 32C4CA: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C4CC: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C4CE: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32C4D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C4D2: push 0x773620 */
    esp -= 4;
    P_U32(esp, 0) = 0x773620u;
    /* 32C4D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C4D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C4D9: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32C4DE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C4E1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C4E3: jl 0x32c441 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_32C441; }
    /* 32C4E9: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C4EB: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
L_32C4ED: ;
    /* 32C4ED: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C4F1: je 0x32c505 */
    if (CC_E(fl)) goto L_32C505;
    /* 32C4F3: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C4F6: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C4F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C4FA: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 32C4FF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32C502: add esi, dword ptr [ebp + 0x20] */
    esi = lf_add(&fl, esi, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
L_32C505: ;
    /* 32C505: push 0x77361c */
    esp -= 4;
    P_U32(esp, 0) = 0x77361Cu;
    /* 32C50A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C50B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C50C: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32C511: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32C514: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C516: jl 0x32c441 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_32C441; }
    /* 32C51C: sub esi, dword ptr [ebp + 0x14] */
    esi = lf_sub(&fl, esi, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32C51F: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C521: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 32C524: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 32C526: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_32C528: ;
    /* 32C528: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_32C529: ;
    /* 32C529: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32C52A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32C52B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32C52C: ret 0x2c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
