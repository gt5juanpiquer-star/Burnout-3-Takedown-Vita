/* 0x000B7CD0 — elevado automáticamente de 1014 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005AC60(void);
extern void fn_000B8600(void);
extern void fn_000B86B0(void);
extern void fn_000B8760(void);
extern void fn_000B87F0(void);
extern void fn_000B8890(void);
extern void fn_000B8930(void);
extern void fn_000B89D0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000B7CD0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2486);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_B7CD0: ;
    /* B7CD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7CD1: mov ebp, esp */
    ebp = esp;
    /* B7CD3: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* B7CD6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7CD7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7CD8: mov esi, ecx */
    esi = ecx;
    /* B7CDA: mov ebx, eax */
    ebx = eax;
    /* B7CDC: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* B7CDF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B7CE1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7CE2: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* B7CE5: mov dword ptr [esi + 0x48], edi */
    U32((esi + 0x48u), 0) = (uint32_t)(edi);
    /* B7CE8: jne 0xb7cf8 */
    if (CC_NE(fl)) goto L_B7CF8;
    /* B7CEA: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* B7CED: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* B7CEF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7CF0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B7CF5: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_B7CF8: ;
    /* B7CF8: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* B7CFB: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* B7CFE: ja 0xb80bd */
    if (CC_A(fl)) goto L_B80BD;
    /* B7D04: jmp dword ptr [eax*4 + 0xb80c8] */
    switch (eax) {
    case 0: goto L_B7D0B;
    case 1: goto L_B7D6D;
    case 2: goto L_B7DCA;
    case 3: goto L_B7E2C;
    case 4: goto L_B7E6A;
    case 5: goto L_B7EAF;
    case 6: goto L_B7F07;
    case 7: goto L_B7FA1;
    case 8: goto L_B7FBD;
    case 9: goto L_B7FDA;
    case 10: goto L_B8061;
    case 11: goto L_B806E;
    case 12: goto L_B8003;
    case 13: goto L_B8054;
    default: goto Lret;
    }
L_B7D0B: ;
    /* B7D0B: mov ecx, esi */
    ecx = esi;
    /* B7D0D: call 0xb86b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B86B0)(ecx);
    /* B7D12: call 0xb8600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B8600)(ecx);
    /* B7D17: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7D1F: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* B7D24: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7D26: push 0x42500000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42500000u;
    /* B7D2B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7D2D: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* B7D32: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B7D35: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7D37: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* B7D3C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B7D3E: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* B7D41: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
L_B7D44: ;
    /* B7D44: push 0x4068c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4068C0u;
    /* B7D49: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7D4A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_B7D4B: ;
    /* B7D4B: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* B7D50: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* B7D53: mov ecx, ebx */
    ecx = ebx;
    /* B7D55: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* B7D5A: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* B7D5F: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* B7D64: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B7D65: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B7D66: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B7D67: mov esp, ebp */
    esp = ebp;
    /* B7D69: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B7D6A: ret 0x14 */
    goto Lret;
L_B7D6D: ;
    /* B7D6D: mov ecx, esi */
    ecx = esi;
    /* B7D6F: call 0xb8600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B8600)(ecx);
    /* B7D74: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7D7C: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* B7D7F: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* B7D84: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7D86: push 0x42500000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42500000u;
    /* B7D8B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7D8D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7D8F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* B7D91: push 0x4068c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4068C0u;
    /* B7D96: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* B7D99: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7D9A: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* B7D9D: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* B7DA2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B7DA5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7DA6: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* B7DAB: mov ecx, ebx */
    ecx = ebx;
    /* B7DAD: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* B7DB2: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* B7DB7: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* B7DBC: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* B7DC1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B7DC2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B7DC3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B7DC4: mov esp, ebp */
    esp = ebp;
    /* B7DC6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B7DC7: ret 0x14 */
    goto Lret;
L_B7DCA: ;
    /* B7DCA: mov ecx, esi */
    ecx = esi;
    /* B7DCC: call 0xb86b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B86B0)(ecx);
    /* B7DD1: call 0xb8600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B8600)(ecx);
    /* B7DD6: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7DDE: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* B7DE3: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* B7DE6: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* B7DEB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7DED: push 0x42500000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42500000u;
    /* B7DF2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7DF4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7DF6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B7DF8: push 0x4068c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4068C0u;
    /* B7DFD: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* B7E00: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7E01: lea edx, [ebp - 0xc] */
    edx = (ebp + 0xFFFFFFF4u);
    /* B7E04: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* B7E09: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B7E0C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7E0D: mov ecx, ebx */
    ecx = ebx;
    /* B7E0F: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* B7E14: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* B7E19: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* B7E1E: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* B7E23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B7E24: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B7E25: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B7E26: mov esp, ebp */
    esp = ebp;
    /* B7E28: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B7E29: ret 0x14 */
    goto Lret;
L_B7E2C: ;
    /* B7E2C: mov ecx, esi */
    ecx = esi;
    /* B7E2E: call 0xb86b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B86B0)(ecx);
    /* B7E33: call 0xb8600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B8600)(ecx);
    /* B7E38: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7E40: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* B7E45: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7E47: push 0x42500000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42500000u;
    /* B7E4C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7E4E: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* B7E53: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B7E56: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7E58: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* B7E5D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* B7E5F: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* B7E62: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* B7E65: jmp 0xb7d44 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_B7D44; }
L_B7E6A: ;
    /* B7E6A: mov ecx, esi */
    ecx = esi;
    /* B7E6C: call 0xb86b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B86B0)(ecx);
    /* B7E71: call 0xb8600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B8600)(ecx);
    /* B7E76: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7E7E: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* B7E83: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7E85: push 0x42500000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42500000u;
    /* B7E8A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7E8C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B7E8E: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* B7E90: push 0x4068c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4068C0u;
    /* B7E95: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* B7E98: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* B7E9D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B7EA0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7EA1: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* B7EA4: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* B7EA9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7EAA: jmp 0xb7d4b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_B7D4B; }
L_B7EAF: ;
    /* B7EAF: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* B7EB2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B7EB4: jne 0xb7ec4 */
    if (CC_NE(fl)) goto L_B7EC4;
    /* B7EB6: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B7EB8: je 0xb7ec4 */
    if (CC_E(fl)) goto L_B7EC4;
    /* B7EBA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7EBB: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* B7EBD: mov ecx, edi */
    ecx = edi;
    /* B7EBF: call 0xb8760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B8760)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
L_B7EC4: ;
    /* B7EC4: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* B7EC7: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B7EC9: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* B7ECC: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B7ECF: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* B7ED2: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* B7ED5: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* B7ED8: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* B7EDB: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* B7EDE: mov dword ptr [esi + 0x40], ebx */
    U32((esi + 0x40u), 0) = (uint32_t)(ebx);
    /* B7EE1: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7EE9: movss dword ptr [esi + 0x4c], xmm0 */
    U32((esi + 0x4Cu), 0) = xm0.u[0];
    /* B7EEE: mov byte ptr [esi + 0x50], 1 */
    U8((esi + 0x50u), 0) = (uint8_t)(0x1u);
    /* B7EF2: mov byte ptr [esi + 0x52], 0 */
    U8((esi + 0x52u), 0) = (uint8_t)(0x0u);
    /* B7EF6: mov byte ptr [esi + 0x54], 0 */
    U8((esi + 0x54u), 0) = (uint8_t)(0x0u);
    /* B7EFA: mov byte ptr [esi + 0x56], 1 */
    U8((esi + 0x56u), 0) = (uint8_t)(0x1u);
    /* B7EFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B7EFF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B7F00: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B7F01: mov esp, ebp */
    esp = ebp;
    /* B7F03: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B7F04: ret 0x14 */
    goto Lret;
L_B7F07: ;
    /* B7F07: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* B7F09: lea esp, [esp] */
    esp = (esp);
L_B7F10: ;
    /* B7F10: mov eax, dword ptr [esi + edi*4 + 0x10] */
    eax = U32((esi + edi * 4 + 0x10u), 0);
    /* B7F14: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B7F16: jne 0xb7f3f */
    if (CC_NE(fl)) goto L_B7F3F;
    /* B7F18: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* B7F1A: jne 0xb7f2d */
    if (CC_NE(fl)) goto L_B7F2D;
    /* B7F1C: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B7F1E: je 0xb7f8e */
    if (CC_E(fl)) goto L_B7F8E;
    /* B7F20: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* B7F23: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7F24: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* B7F26: call 0xb87f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B87F0)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* B7F2B: jmp 0xb7f3f */
    goto L_B7F3F;
L_B7F2D: ;
    /* B7F2D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* B7F30: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B7F32: je 0xb7f8e */
    if (CC_E(fl)) goto L_B7F8E;
    /* B7F34: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* B7F37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7F38: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* B7F3A: call 0xb8890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B8890)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
L_B7F3F: ;
    /* B7F3F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* B7F41: mov eax, dword ptr [esi + edi*4 + 0x10] */
    eax = U32((esi + edi * 4 + 0x10u), 0);
    /* B7F45: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B7F47: mov dword ptr [esi + edi*8 + 0x20], ecx */
    U32((esi + edi * 8 + 0x20u), 0) = (uint32_t)(ecx);
    /* B7F4B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B7F4E: mov dword ptr [esi + edi*8 + 0x24], edx */
    U32((esi + edi * 8 + 0x24u), 0) = (uint32_t)(edx);
    /* B7F52: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* B7F55: mov dword ptr [esi + edi*8 + 0x30], ecx */
    U32((esi + edi * 8 + 0x30u), 0) = (uint32_t)(ecx);
    /* B7F59: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* B7F5C: mov dword ptr [esi + edi*8 + 0x34], edx */
    U32((esi + edi * 8 + 0x34u), 0) = (uint32_t)(edx);
    /* B7F60: jne 0xb7f67 */
    if (CC_NE(fl)) goto L_B7F67;
    /* B7F62: mov dword ptr [esi + 0x40], ebx */
    U32((esi + 0x40u), 0) = (uint32_t)(ebx);
    /* B7F65: jmp 0xb7f6e */
    goto L_B7F6E;
L_B7F67: ;
    /* B7F67: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* B7F6A: mov dword ptr [esi + edi*4 + 0x40], eax */
    U32((esi + edi * 4 + 0x40u), 0) = (uint32_t)(eax);
L_B7F6E: ;
    /* B7F6E: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7F76: movss dword ptr [esi + 0x4c], xmm0 */
    U32((esi + 0x4Cu), 0) = xm0.u[0];
    /* B7F7B: mov byte ptr [edi + esi + 0x50], 1 */
    U8((edi + esi + 0x50u), 0) = (uint8_t)(0x1u);
    /* B7F80: mov byte ptr [edi + esi + 0x52], 0 */
    U8((edi + esi + 0x52u), 0) = (uint8_t)(0x0u);
    /* B7F85: mov byte ptr [edi + esi + 0x54], 0 */
    U8((edi + esi + 0x54u), 0) = (uint8_t)(0x0u);
    /* B7F8A: mov byte ptr [esi + 0x56], 0 */
    U8((esi + 0x56u), 0) = (uint8_t)(0x0u);
L_B7F8E: ;
    /* B7F8E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B7F8F: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B7F92: jl 0xb7f10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B7F10; }
    /* B7F98: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B7F99: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B7F9A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B7F9B: mov esp, ebp */
    esp = ebp;
    /* B7F9D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B7F9E: ret 0x14 */
    goto Lret;
L_B7FA1: ;
    /* B7FA1: mov ecx, esi */
    ecx = esi;
    /* B7FA3: call 0xb8600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B8600)(ecx);
    /* B7FA8: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* B7FAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7FAC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7FAD: mov eax, esi */
    eax = esi;
    /* B7FAF: call 0xb8930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B8930)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B7FB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B7FB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B7FB6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B7FB7: mov esp, ebp */
    esp = ebp;
    /* B7FB9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B7FBA: ret 0x14 */
    goto Lret;
L_B7FBD: ;
    /* B7FBD: mov ecx, esi */
    ecx = esi;
    /* B7FBF: call 0xb8600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B8600)(ecx);
    /* B7FC4: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* B7FC7: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* B7FCA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7FCB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7FCC: call 0xb89d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000B89D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B7FD1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B7FD2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B7FD3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B7FD4: mov esp, ebp */
    esp = ebp;
    /* B7FD6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B7FD7: ret 0x14 */
    goto Lret;
L_B7FDA: ;
    /* B7FDA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B7FDD: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* B7FE0: mov ecx, 2 */
    ecx = 0x2u;
L_B7FE5: ;
    /* B7FE5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* B7FE7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B7FE9: je 0xb7ff4 */
    if (CC_E(fl)) goto L_B7FF4;
    /* B7FEB: mov byte ptr [eax + 0x2c], 1 */
    U8((eax + 0x2Cu), 0) = (uint8_t)(0x1u);
    /* B7FEF: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
L_B7FF4: ;
    /* B7FF4: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B7FF7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B7FF8: jne 0xb7fe5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B7FE5; }
    /* B7FFA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B7FFB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B7FFC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B7FFD: mov esp, ebp */
    esp = ebp;
    /* B7FFF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B8000: ret 0x14 */
    goto Lret;
L_B8003: ;
    /* B8003: mov ecx, esi */
    ecx = esi;
    /* B8005: call 0xb8600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B8600)(ecx);
    /* B800A: call 0xb86b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B86B0)(ecx);
    /* B800F: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* B8012: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8013: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8014: mov eax, esi */
    eax = esi;
    /* B8016: call 0xb8930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B8930)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B801B: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8023: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* B8028: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B802A: push 0x42500000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42500000u;
    /* B802F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B8031: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B8033: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* B8035: push 0x54fdf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDF0u;
    /* B803A: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* B803D: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* B8042: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B8045: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8046: lea edx, [ebp - 0xc] */
    edx = (ebp + 0xFFFFFFF4u);
    /* B8049: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* B804E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B804F: jmp 0xb7d4b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_B7D4B; }
L_B8054: ;
    /* B8054: mov byte ptr [esi + 0x58], 1 */
    U8((esi + 0x58u), 0) = (uint8_t)(0x1u);
    /* B8058: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B8059: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B805A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B805B: mov esp, ebp */
    esp = ebp;
    /* B805D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B805E: ret 0x14 */
    goto Lret;
L_B8061: ;
    /* B8061: mov byte ptr [esi + 0x57], 1 */
    U8((esi + 0x57u), 0) = (uint8_t)(0x1u);
    /* B8065: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B8066: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B8067: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B8068: mov esp, ebp */
    esp = ebp;
    /* B806A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B806B: ret 0x14 */
    goto Lret;
L_B806E: ;
    /* B806E: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* B8071: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B8074: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* B8077: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B8079: mov ecx, 2 */
    ecx = 0x2u;
    /* B807E: je 0xb809e */
    if (CC_E(fl)) goto L_B809E;
L_B8080: ;
    /* B8080: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* B8082: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B8084: je 0xb808f */
    if (CC_E(fl)) goto L_B808F;
    /* B8086: mov byte ptr [eax + 0x2c], 1 */
    U8((eax + 0x2Cu), 0) = (uint8_t)(0x1u);
    /* B808A: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
L_B808F: ;
    /* B808F: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B8092: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B8093: jne 0xb8080 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B8080; }
    /* B8095: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B8096: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B8097: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B8098: mov esp, ebp */
    esp = ebp;
    /* B809A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B809B: ret 0x14 */
    goto Lret;
L_B809E: ;
    /* B809E: mov dl, 0x21 */
    SET_LO8(edx, 0x21u);
L_B80A0: ;
    /* B80A0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* B80A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B80A4: je 0xb80b7 */
    if (CC_E(fl)) goto L_B80B7;
    /* B80A6: mov bl, byte ptr [eax + 0x2d] */
    SET_LO8(ebx, U8((eax + 0x2Du), 0));
    /* B80A9: or bl, 1 */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | 0x1u, 0xFFu, 0x80u));
    /* B80AC: mov byte ptr [eax + 0x2c], dl */
    U8((eax + 0x2Cu), 0) = (uint8_t)(LO8(edx));
    /* B80AF: mov byte ptr [eax + 0x2d], bl */
    U8((eax + 0x2Du), 0) = (uint8_t)(LO8(ebx));
    /* B80B2: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
L_B80B7: ;
    /* B80B7: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B80BA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B80BB: jne 0xb80a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B80A0; }
L_B80BD: ;
    /* B80BD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B80BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B80BF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B80C0: mov esp, ebp */
    esp = ebp;
    /* B80C2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B80C3: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
