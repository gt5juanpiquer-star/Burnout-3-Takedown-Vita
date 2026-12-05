/* 0x001D2DBF — elevado automáticamente de 231 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiCopySectionToFile [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4016(void);
extern void fn_001D44DE(void);
extern void fn_001D44FF(void);
extern void fn_001D451D(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn9)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001D2DBF(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(4326);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1008), esp;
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
    esp = lf_base + 1008 - 44;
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
L_1D2DBF: ;
    /* 1D2DBF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2DC0: mov ebp, esp */
    ebp = esp;
    /* 1D2DC2: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2DC5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2DC6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2DC7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2DC8: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1D2DCB: mov eax, edi */
    eax = edi;
    /* 1D2DCD: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 1D2DD0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1D2DD2: ;
    /* 1D2DD2: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D2DD4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2DD5: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 1D2DD7: jne 0x1d2dd2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D2DD2; }
    /* 1D2DD9: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1D2DDC: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2DDE: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2DE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2DE1: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2DE4: lea esi, [eax + edi] */
    esi = (eax + edi);
    /* 1D2DE7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2DE8: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1D2DED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2DEE: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D2DF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2DF2: call dword ptr [0x36bb8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D2DF8: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 1D2DFA: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D2DFC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D2DFE: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D2E00: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D2E03: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 1D2E06: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E07: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D2E0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E0B: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 1D2E0E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E0F: push 0x40100000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40100000u;
    /* 1D2E14: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 1D2E17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E18: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 1D2E1B: mov dword ptr [ebp - 0x14], 0x40 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x40u);
    /* 1D2E22: call dword ptr [0x36bbdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BBDCu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D2E28: mov edi, eax */
    edi = eax;
    /* 1D2E2A: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2E2C: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 1D2E2E: jl 0x1d2e93 */
    if (CC_L(fl)) goto L_1D2E93;
    /* 1D2E30: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 1D2E32: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 1D2E34: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
    /* 1D2E37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E38: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D2E3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E3C: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E3F: call dword ptr [0x36bbe4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BBE4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D2E45: mov edi, eax */
    edi = eax;
    /* 1D2E47: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2E49: jl 0x1d2e88 */
    if (CC_L(fl)) goto L_1D2E88;
    /* 1D2E4B: cmp dword ptr [ebp - 0x2c], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2E4E: jne 0x1d2e88 */
    if (CC_NE(fl)) goto L_1D2E88;
    /* 1D2E50: cmp dword ptr [ebp - 0x28], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2E53: jne 0x1d2e88 */
    if (CC_NE(fl)) goto L_1D2E88;
    /* 1D2E55: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E58: call 0x1d44de */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D44DE)(P_U32(esp, 0));
    esp += 4;
    /* 1D2E5D: mov esi, eax */
    esi = eax;
    /* 1D2E5F: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2E61: je 0x1d2e88 */
    if (CC_E(fl)) goto L_1D2E88;
    /* 1D2E63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E64: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E67: call 0x1d451d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D451D)(P_U32(esp, 0));
    esp += 4;
    /* 1D2E6C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E6D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E6E: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D2E71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E72: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E73: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E74: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E75: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E78: call dword ptr [0x36bb90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D2E7E: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E81: mov edi, eax */
    edi = eax;
    /* 1D2E83: call 0x1d44ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D44FF)(P_U32(esp, 0));
    esp += 4;
L_1D2E88: ;
    /* 1D2E88: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2E8B: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D2E91: jmp 0x1d2e9d */
    goto L_1D2E9D;
L_1D2E93: ;
    /* 1D2E93: cmp edi, 0xc0000035 */
    (void)lf_sub(&fl, edi, 0xC0000035u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2E99: jne 0x1d2e9d */
    if (CC_NE(fl)) goto L_1D2E9D;
    /* 1D2E9B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1D2E9D: ;
    /* 1D2E9D: mov eax, edi */
    eax = edi;
    /* 1D2E9F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D2EA0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D2EA1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D2EA2: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D2EA3: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
