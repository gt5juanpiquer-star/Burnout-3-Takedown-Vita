/* 0x000B98C0 — elevado automáticamente de 1495 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000116A0(void);
extern void fn_00015560(void);
extern void fn_000B9ED0(void);
extern void fn_000B9FB0(void);
extern void fn_000BA3A0(void);
extern void fn_000BA460(void);
extern void fn_001C1C60(void);
extern void fn_001C1D60(void);
extern void fn_001C5B80(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000B98C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2500);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000B98C0 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 12 || (nl % 3000) == 0) boot_log("FNLOG fn_000B98C0 #%u 4D4604=%X 4D4608=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x4D4608,0), U32(0x557E24,0)); }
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
    esp = lf_base + 368 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_B98C0: ;
    /* B98C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B98C1: mov ebp, esp */
    ebp = esp;
    /* B98C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* B98C6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* B98C9: mov dl, byte ptr [ebp + 0xc] */
    SET_LO8(edx, U8((ebp + 0xCu), 0));
    /* B98CC: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B98D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B98D5: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* B98D8: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* B98DC: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* B98E0: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* B98E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B98E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B98E6: mov edi, dword ptr [0x557df4] */
    edi = U32(0x00557DF4u, 0);
    /* B98EC: mov byte ptr [ebx + 0x69], dl */
    U8((ebx + 0x69u), 0) = (uint8_t)(LO8(edx));
    /* B98EF: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* B98F5: lea ecx, [eax + 2] */
    ecx = (eax + 0x2u);
    /* B98F8: mov byte ptr [ebx + 0x64], dl */
    U8((ebx + 0x64u), 0) = (uint8_t)(LO8(edx));
    /* B98FB: movss dword ptr [ebx + 0x5c], xmm0 */
    U32((ebx + 0x5Cu), 0) = xm0.u[0];
    /* B9900: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* B9905: mov byte ptr [ebx + 0x68], 0 */
    U8((ebx + 0x68u), 0) = (uint8_t)(0x0u);
    /* B9909: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* B990F: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* B9913: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B9916: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* B991D: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* B9923: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* B9926: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B9929: mov dword ptr [esi + ecx], 8 */
    U32((esi + ecx), 0) = (uint32_t)(0x8u);
    /* B9930: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* B9933: cmp ecx, 0xb */
    (void)lf_sub(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* B9936: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* B993A: ja 0xb9e06 */
    if (CC_A(fl)) goto L_B9E06;
    /* B9940: jmp dword ptr [ecx*4 + 0xb9e98] */
    switch (ecx) {
    case 0: goto L_B9ACF;
    case 1: goto L_B99AE;
    case 2: goto L_B9C94;
    case 3: goto L_B9947;
    case 4: goto L_B9E06;
    case 5: goto L_B9D85;
    case 6: goto L_B9947;
    case 7: goto L_B9E14;
    case 8: goto L_B9DFF;
    case 9: goto L_B9E1F;
    case 10: goto L_B9C02;
    case 11: goto L_B9E5E;
    default: goto Lret;
    }
L_B9947: ;
    /* B9947: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9948: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B994D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B9952: movss xmm0, dword ptr [0x570110] */
    xm0.u[0] = U32(0x00570110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B995A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* B9960: movss xmm0, dword ptr [0x5701a0] */
    xm0.u[0] = U32(0x005701A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9968: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* B996D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* B9973: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B9976: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9977: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* B997B: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* B997F: lea esi, [esp + 0x38] */
    esi = (esp + 0x38u);
    /* B9983: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* B9986: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* B998C: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* B9992: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* B9998: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* B999E: call 0x1c1c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001C1C60)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B99A3: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B99A5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B99A6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B99A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B99A8: mov esp, ebp */
    esp = ebp;
    /* B99AA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B99AB: ret 8 */
    goto Lret;
L_B99AE: ;
    /* B99AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B99AF: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B99B4: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B99B9: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* B99BC: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* B99BF: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* B99C4: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* B99C8: mov ecx, esi */
    ecx = esi;
    /* B99CA: mov dword ptr [0x4d4608], 0x1a */
    U32(0x004D4608u, 0) = (uint32_t)(0x1Au);
    /* B99D4: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* B99D9: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* B99DE: movss xmm0, dword ptr [0x570110] */
    xm0.u[0] = U32(0x00570110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B99E6: cmp eax, 0x17 */
    (void)lf_sub(&fl, eax, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* B99E9: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* B99EC: jne 0xb9a59 */
    if (CC_NE(fl)) goto L_B9A59;
    /* B99EE: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* B99F4: movss xmm0, dword ptr [0x395c00] */
    xm0.u[0] = U32(0x00395C00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B99FC: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* B9A02: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B9A05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9A06: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* B9A0A: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* B9A10: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* B9A16: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* B9A1C: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9A24: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9A25: mov esi, 0x4d4598 */
    esi = 0x4D4598u;
    /* B9A2A: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* B9A2E: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* B9A32: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* B9A38: call 0x1c5b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C5B80)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B9A3D: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* B9A42: mov esi, ebx */
    esi = ebx;
    /* B9A44: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* B9A49: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* B9A4E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B9A50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B9A51: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B9A52: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B9A53: mov esp, ebp */
    esp = ebp;
    /* B9A55: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B9A56: ret 8 */
    goto Lret;
L_B9A59: ;
    /* B9A59: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* B9A5F: movss xmm0, dword ptr [0x395c00] */
    xm0.u[0] = U32(0x00395C00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9A67: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* B9A6D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B9A70: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* B9A75: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* B9A7B: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* B9A81: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* B9A87: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9A8F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9A90: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* B9A94: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* B9A98: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* B9A9C: mov byte ptr [ebx + 0x67], 0 */
    U8((ebx + 0x67u), 0) = (uint8_t)(0x0u);
    /* B9AA0: mov byte ptr [ebx + 0x66], 0 */
    U8((ebx + 0x66u), 0) = (uint8_t)(0x0u);
    /* B9AA4: mov byte ptr [ebx + 0x65], 1 */
    U8((ebx + 0x65u), 0) = (uint8_t)(0x1u);
    /* B9AA8: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* B9AAE: call 0x1c1c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001C1C60)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B9AB3: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* B9AB8: mov esi, ebx */
    esi = ebx;
    /* B9ABA: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* B9ABF: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* B9AC4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B9AC6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B9AC7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B9AC8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B9AC9: mov esp, ebp */
    esp = ebp;
    /* B9ACB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B9ACC: ret 8 */
    goto Lret;
L_B9ACF: ;
    /* B9ACF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9AD0: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B9AD5: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B9ADA: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* B9ADD: mov eax, dword ptr [0x4d4608] */
    eax = U32(0x004D4608u, 0);
    /* B9AE2: mov esi, 0x1a */
    esi = 0x1Au;
    /* B9AE7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* B9AE9: je 0xb9afb */
    if (CC_E(fl)) goto L_B9AFB;
    /* B9AEB: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* B9AF0: call 0x15560 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* B9AF5: mov dword ptr [0x4d4608], esi */
    U32(0x004D4608u, 0) = (uint32_t)(esi);
L_B9AFB: ;
    /* B9AFB: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* B9AFE: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* B9B03: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* B9B07: mov ecx, esi */
    ecx = esi;
    /* B9B09: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* B9B0E: cmp dword ptr [0x4d4604], 0x17 */
    (void)lf_sub(&fl, U32(0x004D4604u, 0), 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* B9B15: movss xmm0, dword ptr [0x570110] */
    xm0.u[0] = U32(0x00570110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9B1D: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* B9B21: jne 0xb9b8d */
    if (CC_NE(fl)) goto L_B9B8D;
    /* B9B23: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* B9B26: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* B9B2C: movss xmm0, dword ptr [0x395c00] */
    xm0.u[0] = U32(0x00395C00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9B34: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* B9B3A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B9B3D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9B3E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* B9B44: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* B9B4A: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* B9B50: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9B58: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9B59: mov esi, 0x4d4598 */
    esi = 0x4D4598u;
    /* B9B5E: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* B9B62: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* B9B66: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* B9B6C: call 0x1c5b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C5B80)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B9B71: push 0x3f4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3F4CCCCDu;
    /* B9B76: mov esi, ebx */
    esi = ebx;
    /* B9B78: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* B9B7D: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* B9B82: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B9B84: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B9B85: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B9B86: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B9B87: mov esp, ebp */
    esp = ebp;
    /* B9B89: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B9B8A: ret 8 */
    goto Lret;
L_B9B8D: ;
    /* B9B8D: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* B9B90: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* B9B96: movss xmm0, dword ptr [0x395c00] */
    xm0.u[0] = U32(0x00395C00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9B9E: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* B9BA4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B9BA7: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* B9BAC: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* B9BB2: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* B9BB8: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* B9BBE: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9BC6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9BC7: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* B9BCB: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* B9BCF: mov byte ptr [ebx + 0x67], 0 */
    U8((ebx + 0x67u), 0) = (uint8_t)(0x0u);
    /* B9BD3: mov byte ptr [ebx + 0x66], 0 */
    U8((ebx + 0x66u), 0) = (uint8_t)(0x0u);
    /* B9BD7: mov byte ptr [ebx + 0x65], 1 */
    U8((ebx + 0x65u), 0) = (uint8_t)(0x1u);
    /* B9BDB: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* B9BE1: call 0x1c1c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001C1C60)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B9BE6: push 0x3f4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3F4CCCCDu;
    /* B9BEB: mov esi, ebx */
    esi = ebx;
    /* B9BED: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* B9BF2: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* B9BF7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B9BF9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B9BFA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B9BFB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B9BFC: mov esp, ebp */
    esp = ebp;
    /* B9BFE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B9BFF: ret 8 */
    goto Lret;
L_B9C02: ;
    /* B9C02: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B9C05: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9C06: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B9C0B: mov byte ptr [ebx + 0x67], 1 */
    U8((ebx + 0x67u), 0) = (uint8_t)(0x1u);
    /* B9C0F: mov byte ptr [ebx + 0x66], 1 */
    U8((ebx + 0x66u), 0) = (uint8_t)(0x1u);
    /* B9C13: movss dword ptr [ebx + 0x5c], xmm0 */
    U32((ebx + 0x5Cu), 0) = xm0.u[0];
    /* B9C18: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B9C1D: movss xmm1, dword ptr [0x570110] */
    xm1.u[0] = U32(0x00570110u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B9C25: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* B9C2A: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* B9C2E: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* B9C34: movss xmm1, dword ptr [0x395c00] */
    xm1.u[0] = U32(0x00395C00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B9C3C: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* B9C42: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* B9C48: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* B9C4E: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9C56: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9C57: mov esi, 0x4d4598 */
    esi = 0x4D4598u;
    /* B9C5C: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* B9C60: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* B9C64: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* B9C67: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* B9C6D: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* B9C73: call 0x1c5b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C5B80)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B9C78: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* B9C7D: mov esi, ebx */
    esi = ebx;
    /* B9C7F: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* B9C84: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* B9C89: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B9C8B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B9C8C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B9C8D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B9C8E: mov esp, ebp */
    esp = ebp;
    /* B9C90: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B9C91: ret 8 */
    goto Lret;
L_B9C94: ;
    /* B9C94: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9C95: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B9C9A: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B9C9F: movss xmm0, dword ptr [0x570110] */
    xm0.u[0] = U32(0x00570110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9CA7: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* B9CAA: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* B9CAF: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* B9CB3: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* B9CB9: movss xmm0, dword ptr [0x3b22ac] */
    xm0.u[0] = U32(0x003B22ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9CC1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9CC2: mov esi, 0x4d4598 */
    esi = 0x4D4598u;
    /* B9CC7: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* B9CCB: lea edi, [esp + 0x48] */
    edi = (esp + 0x48u);
    /* B9CCF: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* B9CD2: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* B9CD8: movss dword ptr [esp + 0x48], xmm4 */
    P_U32((esp + 0x48u), 0) = xm4.u[0];
    /* B9CDE: movss dword ptr [esp + 0x4c], xmm4 */
    P_U32((esp + 0x4Cu), 0) = xm4.u[0];
    /* B9CE4: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* B9CEA: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* B9CF0: call 0x1c5b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C5B80)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B9CF5: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* B9CF9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9CFA: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* B9CFE: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B9D03: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B9D08: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9D10: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B9D12: push 0x557a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557A70u;
    /* B9D17: mov dword ptr [ebx + 0x38], eax */
    U32((ebx + 0x38u), 0) = (uint32_t)(eax);
    /* B9D1A: mov ecx, dword ptr [0x464a18] */
    ecx = U32(0x00464A18u, 0);
    /* B9D20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9D21: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* B9D25: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9D26: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* B9D2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9D2B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9D2C: mov edx, 0x557a78 */
    edx = 0x557A78u;
    /* B9D31: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* B9D35: lea edi, [esp + 0x48] */
    edi = (esp + 0x48u);
    /* B9D39: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* B9D3F: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* B9D45: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* B9D4B: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* B9D51: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* B9D57: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* B9D5D: movss dword ptr [esp + 0x48], xmm4 */
    P_U32((esp + 0x48u), 0) = xm4.u[0];
    /* B9D63: movss dword ptr [esp + 0x4c], xmm4 */
    P_U32((esp + 0x4Cu), 0) = xm4.u[0];
    /* B9D69: movss dword ptr [esp + 0x58], xmm4 */
    P_U32((esp + 0x58u), 0) = xm4.u[0];
    /* B9D6F: movss dword ptr [esp + 0x5c], xmm4 */
    P_U32((esp + 0x5Cu), 0) = xm4.u[0];
    /* B9D75: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B9D7A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B9D7C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B9D7D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B9D7E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B9D7F: mov esp, ebp */
    esp = ebp;
    /* B9D81: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B9D82: ret 8 */
    goto Lret;
L_B9D85: ;
    /* B9D85: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9D86: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B9D8B: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B9D90: movss xmm0, dword ptr [0x570110] */
    xm0.u[0] = U32(0x00570110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9D98: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B9D9A: push 0x557a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557A70u;
    /* B9D9F: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* B9DA2: mov edx, dword ptr [0x464ad8] */
    edx = U32(0x00464AD8u, 0);
    /* B9DA8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9DA9: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* B9DAF: movss xmm0, dword ptr [0x3b236c] */
    xm0.u[0] = U32(0x003B236Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9DB7: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* B9DBC: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* B9DC2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B9DC5: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* B9DC9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9DCA: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* B9DD0: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* B9DD6: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* B9DDC: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9DE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9DE5: mov edx, 0x557a78 */
    edx = 0x557A78u;
    /* B9DEA: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* B9DEE: lea edi, [esp + 0x48] */
    edi = (esp + 0x48u);
    /* B9DF2: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* B9DF8: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B9DFD: jmp 0xb9e76 */
    goto L_B9E76;
L_B9DFF: ;
    /* B9DFF: mov al, byte ptr [ebx + 0x64] */
    SET_LO8(eax, U8((ebx + 0x64u), 0));
    /* B9E02: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B9E04: je 0xb9e14 */
    if (CC_E(fl)) goto L_B9E14;
L_B9E06: ;
    /* B9E06: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B9E08: mov esi, ebx */
    esi = ebx;
    /* B9E0A: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* B9E0F: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
L_B9E14: ;
    /* B9E14: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B9E16: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B9E17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B9E18: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B9E19: mov esp, ebp */
    esp = ebp;
    /* B9E1B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B9E1C: ret 8 */
    goto Lret;
L_B9E1F: ;
    /* B9E1F: mov al, byte ptr [ebx + 0x64] */
    SET_LO8(eax, U8((ebx + 0x64u), 0));
    /* B9E22: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B9E24: mov esi, ebx */
    esi = ebx;
    /* B9E26: je 0xb9e42 */
    if (CC_E(fl)) goto L_B9E42;
    /* B9E28: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B9E2D: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* B9E32: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* B9E37: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B9E39: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B9E3A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B9E3B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B9E3C: mov esp, ebp */
    esp = ebp;
    /* B9E3E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B9E3F: ret 8 */
    goto Lret;
L_B9E42: ;
    /* B9E42: push 0x3f4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3F4CCCCDu;
    /* B9E47: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* B9E4C: mov esi, ebx */
    esi = ebx;
    /* B9E4E: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* B9E53: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B9E55: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B9E56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B9E57: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B9E58: mov esp, ebp */
    esp = ebp;
    /* B9E5A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B9E5B: ret 8 */
    goto Lret;
L_B9E5E: ;
    /* B9E5E: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* B9E63: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* B9E66: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* B9E6A: mov dword ptr [ebx + 0x20], 0 */
    U32((ebx + 0x20u), 0) = (uint32_t)(0x0u);
    /* B9E71: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
L_B9E76: ;
    /* B9E76: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* B9E7B: mov esi, ebx */
    esi = ebx;
    /* B9E7D: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* B9E82: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* B9E87: call 0xba460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BA460)(esi, P_U32(esp, 0));
    esp += 4;
    /* B9E8C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B9E8D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B9E8E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B9E90: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B9E91: mov esp, ebp */
    esp = ebp;
    /* B9E93: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B9E94: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
