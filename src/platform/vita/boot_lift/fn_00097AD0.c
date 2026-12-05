/* 0x00097AD0 — elevado automáticamente de 791 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_00063870(void);
extern void fn_000982F0(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000F12A0(void);
extern void fn_000FB130(void);
extern void fn_001B3000(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00097AD0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(2235);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 44;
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
L_97AD0: ;
    /* 97AD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97AD1: mov ebp, esp */
    ebp = esp;
    /* 97AD3: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 97AD6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97AD7: mov ebx, eax */
    ebx = eax;
    /* 97AD9: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 97AE3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97AE4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97AE5: jne 0x97af8 */
    if (CC_NE(fl)) goto L_97AF8;
    /* 97AE7: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 97AEC: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 97AF1: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_97AF8: ;
    /* 97AF8: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 97AFB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 97AFE: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 97B01: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 97B03: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 97B09: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 97B10: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 97B18: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 97B22: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 97B27: mov dword ptr [esi + 0x54], eax */
    U32((esi + 0x54u), 0) = (uint32_t)(eax);
    /* 97B2A: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 97B2F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 97B31: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 97B36: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 97B3B: mov edx, 3 */
    edx = 0x3u;
    /* 97B40: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 97B45: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 97B4A: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 97B4F: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 97B55: mov eax, ecx */
    eax = ecx;
    /* 97B57: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 97B5A: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 97B60: lea edi, [esi + 0x48] */
    edi = (esi + 0x48u);
    /* 97B63: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 97B65: mov edx, ebx */
    edx = ebx;
    /* 97B67: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 97B69: mov dword ptr [esi + 0x4c], ebx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 97B6C: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 97B71: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 97B76: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 97B7C: mov ebx, eax */
    ebx = eax;
    /* 97B7E: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 97B83: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 97B88: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 97B8B: mov eax, dword ptr [edx + 0x10ac] */
    eax = U32((edx + 0x10ACu), 0);
    /* 97B91: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 97B94: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97B95: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 97B98: push 0x3ac7d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7D0u;
    /* 97B9D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97B9E: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 97BA1: call 0x982f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000982F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 97BA6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 97BA9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97BAA: mov eax, 0xe */
    eax = 0xEu;
    /* 97BAF: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 97BB4: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 97BB9: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 97BBC: mov ecx, 1 */
    ecx = 0x1u;
    /* 97BC1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 97BC3: lea edi, [esi + 0x44] */
    edi = (esi + 0x44u);
    /* 97BC6: mov word ptr [edi], 0 */
    U16((edi), 0) = (uint16_t)(0x0u);
    /* 97BCB: jne 0x97c31 */
    if (CC_NE(fl)) goto L_97C31;
    /* 97BCD: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 97BD5: mov word ptr [edi + 2], cx */
    U16((edi + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 97BD9: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 97BDF: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 97BE2: mov edx, dword ptr [eax + 0x2ff8] */
    edx = U32((eax + 0x2FF8u), 0);
    /* 97BE8: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 97BEB: mov byte ptr [esi + 8], 0 */
    U8((esi + 0x8u), 0) = (uint8_t)(0x0u);
    /* 97BEF: mov byte ptr [esi + 9], 0 */
    U8((esi + 0x9u), 0) = (uint8_t)(0x0u);
    /* 97BF3: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 97BF8: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 97BFB: mov eax, dword ptr [edx + 0x2ffc] */
    eax = U32((edx + 0x2FFCu), 0);
    /* 97C01: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 97C03: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 97C08: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 97C0D: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 97C12: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 97C17: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 97C20: mov word ptr [0x468c62], cx */
    U16(0x00468C62u, 0) = (uint16_t)(LO16(ecx));
    /* 97C27: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 97C2C: jmp 0x97cb6 */
    goto L_97CB6;
L_97C31: ;
    /* 97C31: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 97C33: jne 0x97c3d */
    if (CC_NE(fl)) goto L_97C3D;
    /* 97C35: mov word ptr [edi + 2], 7 */
    U16((edi + 0x2u), 0) = (uint16_t)(0x7u);
    /* 97C3B: jmp 0x97c43 */
    goto L_97C43;
L_97C3D: ;
    /* 97C3D: mov word ptr [edi + 2], 8 */
    U16((edi + 0x2u), 0) = (uint16_t)(0x8u);
L_97C43: ;
    /* 97C43: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 97C48: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 97C4B: mov eax, dword ptr [0x3eb3dc] */
    eax = U32(0x003EB3DCu, 0);
    /* 97C50: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 97C53: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 97C5B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 97C5D: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 97C62: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 97C67: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 97C6C: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 97C71: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 97C7A: mov word ptr [0x468c62], cx */
    U16(0x00468C62u, 0) = (uint16_t)(LO16(ecx));
    /* 97C81: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 97C86: mov ecx, 0x3eb3d8 */
    ecx = 0x3EB3D8u;
    /* 97C8B: lea eax, [esi + 9] */
    eax = (esi + 0x9u);
    /* 97C8E: mov edi, edi */
    edi = edi;
L_97C90: ;
    /* 97C90: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 97C96: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 97C98: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 97C9B: mov edx, dword ptr [ebx + edx*4] */
    edx = U32((ebx + edx * 4), 0);
    /* 97C9E: mov dword ptr [eax - 5], edx */
    U32((eax + 0xFFFFFFFBu), 0) = (uint32_t)(edx);
    /* 97CA1: mov byte ptr [eax - 1], 0 */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(0x0u);
    /* 97CA5: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 97CA8: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 97CAB: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 97CAE: cmp ecx, 0x3eb418 */
    (void)lf_sub(&fl, ecx, 0x3EB418u, 0xFFFFFFFFu, 0x80000000u);
    /* 97CB4: jl 0x97c90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_97C90; }
L_97CB6: ;
    /* 97CB6: mov eax, dword ptr [0x56eb44] */
    eax = U32(0x0056EB44u, 0);
    /* 97CBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97CBC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 97CBE: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 97CC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97CC2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97CC3: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 97CC8: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 97CCD: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 97CD2: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 97CD7: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 97CD9: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 97CDE: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28)); xm0.f[0] = xb_xm0_ret; }
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 97CE3: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 97CE9: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 97CEC: mov edi, dword ptr [edx + 0xee0] */
    edi = U32((edx + 0xEE0u), 0);
    /* 97CF2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 97CF5: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* 97CFB: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 97D00: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 97D03: mov dword ptr [0x572150], eax */
    U32(0x00572150u, 0) = (uint32_t)(eax);
    /* 97D08: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 97D0D: mov dword ptr [0x572160], eax */
    U32(0x00572160u, 0) = (uint32_t)(eax);
    /* 97D12: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 97D15: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* 97D1B: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* 97D21: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 97D28: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 97D2D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 97D35: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 97D38: mov ebx, ecx */
    ebx = ecx;
    /* 97D3A: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* 97D42: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 97D4A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97D4B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 97D4C: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 97D51: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* 97D58: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* 97D5F: mov dword ptr [0x572154], edx */
    U32(0x00572154u, 0) = (uint32_t)(edx);
    /* 97D65: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* 97D6D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 97D72: movss xmm6, dword ptr [0x56eb48] */
    xm6.u[0] = U32(0x0056EB48u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 97D7A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 97D7C: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 97D7E: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* 97D83: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97D84: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* 97D89: push 0x405478 */
    esp -= 4;
    P_U32(esp, 0) = 0x405478u;
    /* 97D8E: push 0x405470 */
    esp -= 4;
    P_U32(esp, 0) = 0x405470u;
    /* 97D93: mov esi, eax */
    esi = eax;
    /* 97D95: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* 97D9A: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* 97D9F: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 97DA6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 97DA8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97DA9: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 97DAE: mov dword ptr [0x554d54], edi */
    U32(0x00554D54u, 0) = (uint32_t)(edi);
    /* 97DB4: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 97DB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97DBA: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 97DBC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97DBD: mov ecx, 0x405490 */
    ecx = 0x405490u;
    /* 97DC2: mov edx, 0x405488 */
    edx = 0x405488u;
    /* 97DC7: mov esi, 0x405480 */
    esi = 0x405480u;
    /* 97DCC: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* 97DD1: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 97DD6: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 97DD9: mov dword ptr [ecx + 0x50], edi */
    U32((ecx + 0x50u), 0) = (uint32_t)(edi);
    /* 97DDC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 97DDD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 97DDE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 97DE0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 97DE1: mov esp, ebp */
    esp = ebp;
    /* 97DE3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 97DE4: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
