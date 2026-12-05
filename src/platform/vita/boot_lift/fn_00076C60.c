/* 0x00076C60 — elevado automáticamente de 656 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000770A0(void);
extern void fn_000770F0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000F12A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00076C60(uint32_t eax)
{
    XB_COV(1942);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_76C60: ;
    /* 76C60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76C61: mov ebp, esp */
    ebp = esp;
    /* 76C63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 76C66: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76C67: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76C68: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76C69: mov esi, eax */
    esi = eax;
    /* 76C6B: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 76C75: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76C76: jne 0x76c8c */
    if (CC_NE(fl)) goto L_76C8C;
    /* 76C78: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 76C7D: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 76C82: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 76C84: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 76C8A: jmp 0x76c8e */
    goto L_76C8E;
L_76C8C: ;
    /* 76C8C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_76C8E: ;
    /* 76C8E: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 76C94: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 76C9A: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 76CA4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 76CA7: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 76CAF: mov dword ptr [esi + 8], 0x3ac6dc */
    U32((esi + 0x8u), 0) = (uint32_t)(0x3AC6DCu);
    /* 76CB6: mov dword ptr [esi + 0xc], 0x77240 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x77240u);
    /* 76CBD: mov dword ptr [esi + 0x10], esi */
    U32((esi + 0x10u), 0) = (uint32_t)(esi);
    /* 76CC0: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 76CC5: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 76CC8: mov dword ptr [esi + 0x18], 0x3ac6cc */
    U32((esi + 0x18u), 0) = (uint32_t)(0x3AC6CCu);
    /* 76CCF: movss xmm1, dword ptr [0x3b1ba8] */
    xm1.u[0] = U32(0x003B1BA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 76CD7: mov dl, byte ptr [0x4a2109] */
    SET_LO8(edx, U8(0x004A2109u, 0));
    /* 76CDD: mov ecx, 1 */
    ecx = 0x1u;
    /* 76CE2: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 76CE5: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 76CE8: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
    /* 76CEB: mov dword ptr [esi + 0x30], 0x3ac6c0 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x3AC6C0u);
    /* 76CF2: mov dword ptr [esi + 0x34], ebx */
    U32((esi + 0x34u), 0) = (uint32_t)(ebx);
    /* 76CF5: mov dword ptr [esi + 0x38], ebx */
    U32((esi + 0x38u), 0) = (uint32_t)(ebx);
    /* 76CF8: mov dword ptr [esi + 0x40], 0x64 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x64u);
    /* 76CFF: mov eax, 0x7fffffff */
    eax = 0x7FFFFFFFu;
    /* 76D04: mov dword ptr [esi + 0x3c], eax */
    U32((esi + 0x3Cu), 0) = (uint32_t)(eax);
    /* 76D07: mov dword ptr [esi + 0x54], eax */
    U32((esi + 0x54u), 0) = (uint32_t)(eax);
    /* 76D0A: mov dword ptr [esi + 0x48], 0x3ac6b4 */
    U32((esi + 0x48u), 0) = (uint32_t)(0x3AC6B4u);
    /* 76D11: mov dword ptr [esi + 0x4c], ebx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 76D14: mov dword ptr [esi + 0x50], ebx */
    U32((esi + 0x50u), 0) = (uint32_t)(ebx);
    /* 76D17: mov dword ptr [esi + 0x58], 0x3e8 */
    U32((esi + 0x58u), 0) = (uint32_t)(0x3E8u);
    /* 76D1E: mov dword ptr [esi + 0x6c], eax */
    U32((esi + 0x6Cu), 0) = (uint32_t)(eax);
    /* 76D21: mov dword ptr [esi + 0x70], ecx */
    U32((esi + 0x70u), 0) = (uint32_t)(ecx);
    /* 76D24: mov dword ptr [esi + 0x60], 0x3ac6a4 */
    U32((esi + 0x60u), 0) = (uint32_t)(0x3AC6A4u);
    /* 76D2B: mov dword ptr [esi + 0x64], ebx */
    U32((esi + 0x64u), 0) = (uint32_t)(ebx);
    /* 76D2E: mov dword ptr [esi + 0x68], ebx */
    U32((esi + 0x68u), 0) = (uint32_t)(ebx);
    /* 76D31: movss dword ptr [esi + 0x80], xmm0 */
    U32((esi + 0x80u), 0) = xm0.u[0];
    /* 76D39: movss xmm0, dword ptr [0x3b24c4] */
    xm0.u[0] = U32(0x003B24C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 76D41: movss dword ptr [esi + 0x84], xmm0 */
    U32((esi + 0x84u), 0) = xm0.u[0];
    /* 76D49: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 76D51: mov dword ptr [esi + 0x78], 0x3ac698 */
    U32((esi + 0x78u), 0) = (uint32_t)(0x3AC698u);
    /* 76D58: movss dword ptr [esi + 0x7c], xmm1 */
    U32((esi + 0x7Cu), 0) = xm1.u[0];
    /* 76D5D: movss dword ptr [esi + 0x88], xmm0 */
    U32((esi + 0x88u), 0) = xm0.u[0];
    /* 76D65: cmp byte ptr [0x4d5034], bl */
    (void)lf_sub(&fl, U8(0x004D5034u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 76D6B: mov cl, byte ptr [0x4a2108] */
    SET_LO8(ecx, U8(0x004A2108u, 0));
    /* 76D71: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 76D74: mov byte ptr [esi + 0x94], al */
    U8((esi + 0x94u), 0) = (uint8_t)(LO8(eax));
    /* 76D7A: mov al, byte ptr [0x4a2107] */
    SET_LO8(eax, U8(0x004A2107u, 0));
    /* 76D7F: mov dword ptr [esi + 0x90], 0x3ac684 */
    U32((esi + 0x90u), 0) = (uint32_t)(0x3AC684u);
    /* 76D89: mov byte ptr [esi + 0xa0], al */
    U8((esi + 0xA0u), 0) = (uint8_t)(LO8(eax));
    /* 76D8F: mov dword ptr [esi + 0x9c], 0x3ac674 */
    U32((esi + 0x9Cu), 0) = (uint32_t)(0x3AC674u);
    /* 76D99: mov dword ptr [esi + 0xa8], 0x3ac664 */
    U32((esi + 0xA8u), 0) = (uint32_t)(0x3AC664u);
    /* 76DA3: mov byte ptr [esi + 0xac], cl */
    U8((esi + 0xACu), 0) = (uint8_t)(LO8(ecx));
    /* 76DA9: mov dword ptr [esi + 0xb4], 0x3ac658 */
    U32((esi + 0xB4u), 0) = (uint32_t)(0x3AC658u);
    /* 76DB3: mov byte ptr [esi + 0xb8], dl */
    U8((esi + 0xB8u), 0) = (uint8_t)(LO8(edx));
    /* 76DB9: mov eax, esi */
    eax = esi;
    /* 76DBB: mov dword ptr [esi + 0x12c], ebx */
    U32((esi + 0x12Cu), 0) = (uint32_t)(ebx);
    /* 76DC1: call 0x770f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000770F0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 76DC6: mov eax, dword ptr [esi + 0x12c] */
    eax = U32((esi + 0x12Cu), 0);
    /* 76DCC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 76DCE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 76DD0: jle 0x76e04 */
    if (CC_LE(fl)) goto L_76E04;
    /* 76DD2: lea edx, [esi + 0x130] */
    edx = (esi + 0x130u);
    /* 76DD8: jmp 0x76de0 */
    goto L_76DE0;
L_76DE0: ;
    /* 76DE0: mov edi, dword ptr [0x559638] */
    edi = U32(0x00559638u, 0);
    /* 76DE6: mov eax, edi */
    eax = edi;
    /* 76DE8: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 76DEB: mov dword ptr [0x559638], edi */
    U32(0x00559638u, 0) = (uint32_t)(edi);
    /* 76DF1: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 76DF3: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 76DF6: mov eax, dword ptr [esi + 0x12c] */
    eax = U32((esi + 0x12Cu), 0);
    /* 76DFC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 76DFD: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 76E00: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 76E02: jl 0x76de0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_76DE0; }
L_76E04: ;
    /* 76E04: mov eax, dword ptr [esi + 0x12c] */
    eax = U32((esi + 0x12Cu), 0);
    /* 76E0A: lea edi, [esi + 0xbc] */
    edi = (esi + 0xBCu);
    /* 76E10: mov word ptr [edi], bx */
    U16((edi), 0) = (uint16_t)(LO16(ebx));
    /* 76E13: mov ebx, esi */
    ebx = esi;
    /* 76E15: mov word ptr [edi + 2], ax */
    U16((edi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 76E19: call 0x770a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000770A0)(ebx);
    /* 76E1E: mov eax, dword ptr [0x56b17c] */
    eax = U32(0x0056B17Cu, 0);
    /* 76E23: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76E24: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 76E26: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76E27: add esi, 0xc0 */
    esi = lf_add(&fl, esi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 76E2D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76E2E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76E2F: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 76E34: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 76E39: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 76E3E: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 76E43: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 76E45: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 76E4A: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 76E4F: push 0x38fd98 */
    esp -= 4;
    P_U32(esp, 0) = 0x38FD98u;
    /* 76E54: mov eax, 5 */
    eax = 0x5u;
    /* 76E59: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 76E5E: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 76E63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 76E64: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 76E69: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 76E6E: mov edx, 0xf */
    edx = 0xFu;
    /* 76E73: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 76E78: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 76E7D: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 76E82: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 76E89: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 76E8F: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 76E97: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 76E9A: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 76E9D: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 76EA3: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 76EA9: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 76EAC: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 76EB2: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 76EB8: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 76EBF: mov byte ptr [0x550359], 7 */
    U8(0x00550359u, 0) = (uint8_t)(0x7u);
    /* 76EC6: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 76ECE: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 76ED6: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 76EDD: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 76EE3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 76EE4: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 76EE7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 76EE8: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 76EEF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 76EF1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 76EF2: mov esp, ebp */
    esp = ebp;
    /* 76EF4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 76EF5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
