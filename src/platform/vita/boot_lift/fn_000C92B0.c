/* 0x000C92B0 — elevado automáticamente de 757 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C8000(void);
extern void fn_000C82B0(void);
extern void fn_000C8AB0(void);
extern void fn_000C9070(void);
extern void fn_000F8990(void);
extern void fn_001415F0(void);
extern void fn_001C1D60(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_f_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000C92B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2608);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_C92B0: ;
    /* C92B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C92B1: mov ebp, esp */
    ebp = esp;
    /* C92B3: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C92B6: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* C92B9: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C92C1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C92C2: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* C92C5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C92C6: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* C92CA: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* C92CE: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* C92D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C92D5: mov byte ptr [ebx + 0x26], al */
    U8((ebx + 0x26u), 0) = (uint8_t)(LO8(eax));
    /* C92D8: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C92DC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* C92DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C92DF: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C92E4: mov word ptr [ebx + 0x24], 0xf91 */
    U16((ebx + 0x24u), 0) = (uint16_t)(0xF91u);
    /* C92EA: mov dword ptr [ebx + 0x20], edi */
    U32((ebx + 0x20u), 0) = (uint32_t)(edi);
    /* C92ED: movss dword ptr [ebx + 0x1c], xmm0 */
    U32((ebx + 0x1Cu), 0) = xm0.u[0];
    /* C92F2: mov byte ptr [ebx + 0x27], 0 */
    U8((ebx + 0x27u), 0) = (uint8_t)(0x0u);
    /* C92F6: mov byte ptr [ebx + 0x28], 0 */
    U8((ebx + 0x28u), 0) = (uint8_t)(0x0u);
    /* C92FA: mov dword ptr [ebx + 0xc], edi */
    U32((ebx + 0xCu), 0) = (uint32_t)(edi);
    /* C92FD: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C9302: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* C9305: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* C9308: cmp dword ptr [0x557e24], edi */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* C930E: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* C9311: je 0xc931b */
    if (CC_E(fl)) goto L_C931B;
    /* C9313: movss xmm5, dword ptr [0x570b68] */
    xm5.u[0] = U32(0x00570B68u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
L_C931B: ;
    /* C931B: movss xmm0, dword ptr [0x570ba4] */
    xm0.u[0] = U32(0x00570BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9323: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* C9327: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* C932A: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* C932D: movss dword ptr [ebp - 8], xmm4 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm4.u[0];
    /* C9332: movss dword ptr [ebp - 4], xmm4 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm4.u[0];
    /* C9337: movss dword ptr [ebp - 0x10], xmm4 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm4.u[0];
    /* C933C: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C9341: call 0xc82b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C82B0)(eax, ecx, edx);
    /* C9346: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* C9349: cmp eax, 0xe */
    (void)lf_sub(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* C934C: ja 0xc959a */
    if (CC_A(fl)) goto L_C959A;
    /* C9352: movzx ecx, byte ptr [eax + 0xc95c8] */
    ecx = U8((eax + 0xC95C8u), 0);
    /* C9359: jmp dword ptr [ecx*4 + 0xc95a8] */
    switch (ecx) {
    case 0: goto L_C9417;
    case 1: goto L_C939F;
    case 2: goto L_C951F;
    case 3: goto L_C9360;
    case 4: goto L_C9376;
    case 5: goto L_C9389;
    case 6: goto L_C94A3;
    case 7: goto L_C959A;
    default: goto Lret;
    }
L_C9360: ;
    /* C9360: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9361: mov eax, 2 */
    eax = 0x2u;
    /* C9366: call 0xc9070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C9070)(eax, P_U32(esp, 0));
    esp += 4;
    /* C936B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C936D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C936E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C936F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C9370: mov esp, ebp */
    esp = ebp;
    /* C9372: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C9373: ret 8 */
    goto Lret;
L_C9376: ;
    /* C9376: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9377: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C9379: call 0xc9070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C9070)(eax, P_U32(esp, 0));
    esp += 4;
    /* C937E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C9380: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C9381: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C9382: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C9383: mov esp, ebp */
    esp = ebp;
    /* C9385: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C9386: ret 8 */
    goto Lret;
L_C9389: ;
    /* C9389: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C938A: mov eax, 1 */
    eax = 0x1u;
    /* C938F: call 0xc9070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C9070)(eax, P_U32(esp, 0));
    esp += 4;
    /* C9394: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C9396: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C9397: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C9398: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C9399: mov esp, ebp */
    esp = ebp;
    /* C939B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C939C: ret 8 */
    goto Lret;
L_C939F: ;
    /* C939F: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C93A3: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C93A6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C93A7: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C93AC: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C93B1: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C93B9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C93BA: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* C93BF: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C93C7: push 0x557a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557A70u;
    /* C93CC: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* C93CF: mov edx, dword ptr [0x464a1c] */
    edx = U32(0x00464A1Cu, 0);
    /* C93D5: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* C93DA: movss xmm0, dword ptr [0x570b00] */
    xm0.u[0] = U32(0x00570B00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C93E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C93E3: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* C93E8: movss xmm0, dword ptr [0x570b50] */
    xm0.u[0] = U32(0x00570B50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C93F0: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* C93F3: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C93F8: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* C93FC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C93FD: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* C9402: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* C9407: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C940C: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* C940F: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* C9412: jmp 0xc958f */
    goto L_C958F;
L_C9417: ;
    /* C9417: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C941B: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C941E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C941F: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C9424: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C9429: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9431: movsx edx, byte ptr [ebx + 0x26] */
    edx = SX8(U8((ebx + 0x26u), 0));
    /* C9435: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* C943A: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* C943F: movss xmm0, dword ptr [0x570b08] */
    xm0.u[0] = U32(0x00570B08u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9447: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* C944C: movss xmm0, dword ptr [0x570b78] */
    xm0.u[0] = U32(0x00570B78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9454: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* C9457: mov edi, dword ptr [edx*4 + 0x464a4c] */
    edi = U32((edx * 4 + 0x464A4Cu), 0);
    /* C945E: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C9463: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* C9468: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9469: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* C946C: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* C946F: lea esi, [ebp - 8] */
    esi = (ebp + 0xFFFFFFF8u);
    /* C9472: movss dword ptr [ebp - 0x10], xmm4 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm4.u[0];
    /* C9477: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* C947C: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* C947F: call 0xc8000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_f_u_u)fn_000C8000)(ecx, edx, esi, edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C9484: movsx eax, byte ptr [ebx + 0x26] */
    eax = SX8(U8((ebx + 0x26u), 0));
    /* C9488: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* C948A: mov esi, 0x411930 */
    esi = 0x411930u;
    /* C948F: mov byte ptr [ebx + 0x27], 1 */
    U8((ebx + 0x27u), 0) = (uint8_t)(0x1u);
    /* C9493: call 0x1415f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001415F0)(eax, ecx, esi);
    /* C9498: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C949A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C949B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C949C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C949D: mov esp, ebp */
    esp = ebp;
    /* C949F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C94A0: ret 8 */
    goto Lret;
L_C94A3: ;
    /* C94A3: call 0xc8ab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000C8AB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* C94A8: mov edi, eax */
    edi = eax;
    /* C94AA: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* C94AD: je 0xc959a */
    if (CC_E(fl)) goto L_C959A;
    /* C94B3: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C94B7: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C94BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C94BB: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C94C0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C94C5: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C94CD: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* C94D0: mov ecx, dword ptr [0x4d56f0] */
    ecx = U32(0x004D56F0u, 0);
    /* C94D6: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* C94D9: mov ecx, dword ptr [edx + edi*4] */
    ecx = U32((edx + edi * 4), 0);
    /* C94DC: push 0x43c00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43C00000u;
    /* C94E1: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* C94E6: movss xmm0, dword ptr [0x570b60] */
    xm0.u[0] = U32(0x00570B60u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C94EE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C94EF: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* C94F3: push 0x42700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42700000u;
    /* C94F8: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* C94FB: lea ebx, [ebp - 0x10] */
    ebx = (ebp + 0xFFFFFFF0u);
    /* C94FE: mov esi, eax */
    esi = eax;
    /* C9500: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* C9505: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* C950A: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C950F: call 0xf8990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000F8990)(ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* C9514: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C9516: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C9517: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C9518: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C9519: mov esp, ebp */
    esp = ebp;
    /* C951B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C951C: ret 8 */
    goto Lret;
L_C951F: ;
    /* C951F: movsx edi, byte ptr [eax + 0x3ec012] */
    edi = SX8(U8((eax + 0x3EC012u), 0));
    /* C9526: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C952A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C952D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C952E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C9533: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C9538: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9540: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C9542: push 0x557a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557A70u;
    /* C9547: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* C954A: mov edx, dword ptr [edi*4 + 0x464a14] */
    edx = U32((edi * 4 + 0x464A14u), 0);
    /* C9551: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9552: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* C9557: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C955C: movss xmm0, dword ptr [0x570b74] */
    xm0.u[0] = U32(0x00570B74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9564: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* C9567: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C956C: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* C9571: movss xmm0, dword ptr [0x570bb4] */
    xm0.u[0] = U32(0x00570BB4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9579: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C957A: movss dword ptr [ebp - 8], xmm4 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm4.u[0];
    /* C957F: movss dword ptr [ebp - 4], xmm4 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm4.u[0];
    /* C9584: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* C9589: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* C958C: lea edi, [ebp - 8] */
    edi = (ebp + 0xFFFFFFF8u);
L_C958F: ;
    /* C958F: mov edx, 0x557a78 */
    edx = 0x557A78u;
    /* C9594: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9595: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_C959A: ;
    /* C959A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C959B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C959C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C959E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C959F: mov esp, ebp */
    esp = ebp;
    /* C95A1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C95A2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
