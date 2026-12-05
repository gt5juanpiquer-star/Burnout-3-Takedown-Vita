/* 0x001D6CA3 — elevado automáticamente de 229 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CF8F7(void);
extern void fn_001CF959(void);
extern void fn_001CF95E(void);
extern void fn_001D1D41(void);
extern void fn_001D6C84(void);
typedef uint32_t (*lfn9)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D6CA3(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4398);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(912), esp;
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
    esp = lf_base + 912 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1D6CA3: ;
    /* 1D6CA3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6CA4: lea ebp, [esp - 0x68] */
    ebp = (esp + 0xFFFFFF98u);
    /* 1D6CA8: sub esp, 0x290 */
    esp = lf_sub(&fl, esp, 0x290u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6CAE: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 1D6CB1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6CB3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6CB4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6CB5: mov esi, dword ptr [ebp + 0x78] */
    esi = U32((ebp + 0x78u), 0);
    /* 1D6CB8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6CB9: jne 0x1d6cbe */
    if (CC_NE(fl)) goto L_1D6CBE;
    /* 1D6CBB: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
L_1D6CBE: ;
    /* 1D6CBE: lea ecx, [ebp + 0x4c] */
    ecx = (ebp + 0x4Cu);
    /* 1D6CC1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6CC2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6CC3: call 0x1d6c84 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D6C84)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1D6CC8: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1D6CCB: mov edi, 0x88 */
    edi = 0x88u;
    /* 1D6CD0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6CD2: mov ebx, edi */
    ebx = edi;
    /* 1D6CD4: jae 0x1d6cd8 */
    if (CC_AE(fl)) goto L_1D6CD8;
    /* 1D6CD6: mov ebx, eax */
    ebx = eax;
L_1D6CD8: ;
    /* 1D6CD8: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 1D6CDB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6CDC: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1D6CDE: lea eax, [ebp + 0x4c] */
    eax = (ebp + 0x4Cu);
    /* 1D6CE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6CE2: call 0x1cf8f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF8F7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D6CE7: add ebx, -0x14 */
    ebx = lf_add(&fl, ebx, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6CEA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6CEB: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 1D6CEE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6CEF: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 1D6CF2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6CF3: call 0x1cf959 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001CF959)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1D6CF8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6CFA: cmp dword ptr [ebp + 0x70], eax */
    (void)lf_sub(&fl, U32((ebp + 0x70u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6CFD: je 0x1d6d58 */
    if (CC_E(fl)) goto L_1D6D58;
    /* 1D6CFF: mov esi, dword ptr [esi + 0x18] */
    esi = U32((esi + 0x18u), 0);
    /* 1D6D02: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6D04: jbe 0x1d6d58 */
    if (CC_BE(fl)) goto L_1D6D58;
    /* 1D6D06: lea edi, [esi - 0x88] */
    edi = (esi + 0xFFFFFF78u);
    /* 1D6D0C: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6D0E: je 0x1d6d58 */
    if (CC_E(fl)) goto L_1D6D58;
    /* 1D6D10: mov ebx, 0x200 */
    ebx = 0x200u;
    /* 1D6D15: jmp 0x1d6d19 */
    goto L_1D6D19;
L_1D6D17: ;
    /* 1D6D17: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D6D19: ;
    /* 1D6D19: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6D1B: mov esi, ebx */
    esi = ebx;
    /* 1D6D1D: jae 0x1d6d21 */
    if (CC_AE(fl)) goto L_1D6D21;
    /* 1D6D1F: mov esi, edi */
    esi = edi;
L_1D6D21: ;
    /* 1D6D21: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D22: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D23: lea ecx, [ebp - 0x228] */
    ecx = (ebp + 0xFFFFFDD8u);
    /* 1D6D29: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D2A: lea ecx, [ebp + 0x60] */
    ecx = (ebp + 0x60u);
    /* 1D6D2D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D2E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D31: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D34: call dword ptr [0x36bb98] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB98u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D6D3A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6D3C: jl 0x1d6d77 */
    if (CC_L(fl)) goto L_1D6D77;
    /* 1D6D3E: cmp dword ptr [ebp + 0x64], esi */
    (void)lf_sub(&fl, U32((ebp + 0x64u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6D41: jne 0x1d6d7a */
    if (CC_NE(fl)) goto L_1D6D7A;
    /* 1D6D43: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D44: lea eax, [ebp - 0x228] */
    eax = (ebp + 0xFFFFFDD8u);
    /* 1D6D4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D4B: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 1D6D4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D4F: call 0x1cf959 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001CF959)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1D6D54: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6D56: jne 0x1d6d17 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D6D17; }
L_1D6D58: ;
    /* 1D6D58: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D5B: lea eax, [ebp + 0x4c] */
    eax = (ebp + 0x4Cu);
    /* 1D6D5E: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1D6D60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D61: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 1D6D64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D65: call 0x1cf95e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001CF95E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D6D6A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6D6C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D6D6D: ;
    /* 1D6D6D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D6D6E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D6D6F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D6D70: add ebp, 0x68 */
    ebp = lf_add(&fl, ebp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6D73: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D6D74: ret 0x10 */
    goto Lret;
L_1D6D77: ;
    /* 1D6D77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6D78: jmp 0x1d6d7f */
    goto L_1D6D7F;
L_1D6D7A: ;
    /* 1D6D7A: push 0xc0000011 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0000011u;
L_1D6D7F: ;
    /* 1D6D7F: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
    /* 1D6D84: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6D86: jmp 0x1d6d6d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D6D6D; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
