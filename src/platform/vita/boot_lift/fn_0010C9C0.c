/* 0x0010C9C0 — elevado automáticamente de 1815 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF250(void);
extern void fn_002435C5_impl(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0010C9C0(uint32_t a_s0)
{
    XB_COV(3042);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_0010C9C0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_10C9C0: ;
    /* 10C9C0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 10C9C4: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C9C7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10C9C8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C9CA: mov byte ptr [ecx + 0xd], bl */
    U8((ecx + 0xDu), 0) = (uint8_t)(LO8(ebx));
    /* 10C9CD: lea eax, [ecx + 0x114] */
    eax = (ecx + 0x114u);
    /* 10C9D3: mov edx, 6 */
    edx = 0x6u;
L_10C9D8: ;
    /* 10C9D8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10C9DB: mov dword ptr [eax - 4], ebx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 10C9DE: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 10C9E0: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 10C9E3: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 10C9E6: mov dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(ebx);
    /* 10C9E9: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    /* 10C9EC: mov byte ptr [eax + 0x14], bl */
    U8((eax + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 10C9EF: mov byte ptr [eax + 0x15], bl */
    U8((eax + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* 10C9F2: mov byte ptr [eax + 0x16], bl */
    U8((eax + 0x16u), 0) = (uint8_t)(LO8(ebx));
    /* 10C9F5: mov dword ptr [eax + 0x18], ebx */
    U32((eax + 0x18u), 0) = (uint32_t)(ebx);
    /* 10C9F8: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* 10C9FD: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* 10CA02: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 10CA07: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 10CA0C: mov dword ptr [eax + 0x2c], ebx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 10CA0F: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* 10CA12: movss dword ptr [eax + 0x34], xmm0 */
    U32((eax + 0x34u), 0) = xm0.u[0];
    /* 10CA17: add eax, 0x3c */
    eax = lf_add(&fl, eax, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 10CA1A: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CA1B: jne 0x10c9d8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10C9D8; }
    /* 10CA1D: lea eax, [ecx + 0x27c] */
    eax = (ecx + 0x27Cu);
    /* 10CA23: mov edx, 0x40 */
    edx = 0x40u;
    /* 10CA28: jmp 0x10ca30 */
    goto L_10CA30;
L_10CA30: ;
    /* 10CA30: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10CA33: movss dword ptr [eax - 4], xmm0 */
    U32((eax + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 10CA38: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 10CA3A: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 10CA3D: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* 10CA40: mov byte ptr [eax + 6], bl */
    U8((eax + 0x6u), 0) = (uint8_t)(LO8(ebx));
    /* 10CA43: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10CA46: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CA47: jne 0x10ca30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10CA30; }
    /* 10CA49: cmp byte ptr [ecx + 0x578], bl */
    (void)lf_sub(&fl, U8((ecx + 0x578u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10CA4F: jne 0x10d0ac */
    if (CC_NE(fl)) goto L_10D0AC;
    /* 10CA55: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CA56: mov ebp, dword ptr [0x3ec198] */
    ebp = U32(0x003EC198u, 0);
    /* 10CA5C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CA5D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CA5E: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 10CA64: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CA65: push 0x3acc68 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACC68u;
    /* 10CA6A: mov eax, 0x3acc50 */
    eax = 0x3ACC50u;
    /* 10CA6F: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CA72: call 0x1af250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001AF250)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 10CA77: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 10CA7A: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 10CA7D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 10CA81: mov eax, esi */
    eax = esi;
    /* 10CA83: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CA86: mov dl, byte ptr [eax + ecx + 0x1e] */
    SET_LO8(edx, U8((eax + ecx + 0x1Eu), 0));
    /* 10CA8A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CA8D: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 10CA8F: je 0x10caa8 */
    if (CC_E(fl)) goto L_10CAA8;
    /* 10CA91: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 10CA94: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
L_10CA97: ;
    /* 10CA97: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CA98: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CA9A: cmovge esi, ebx */
    if (CC_GE(fl)) { esi = ebx; }
    /* 10CA9D: mov edx, esi */
    edx = esi;
    /* 10CA9F: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CAA2: cmp byte ptr [edx + eax + 0x1e], bl */
    (void)lf_sub(&fl, U8((edx + eax + 0x1Eu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10CAA6: jne 0x10ca97 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10CA97; }
L_10CAA8: ;
    /* 10CAA8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CAA9: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 10CAAD: push 0x3b1680 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1680u;
    /* 10CAB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CAB3: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 10CAB6: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 10CABB: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 10CABE: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 10CAC2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10CAC5: shl esi, 5 */
    esi = lf_shl(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CAC8: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CACA: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 10CACE: mov byte ptr [esi + 0x1d], 2 */
    U8((esi + 0x1Du), 0) = (uint8_t)(0x2u);
    /* 10CAD2: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 10CAD5: mov dword ptr [esi + 0xc], 0x3acc50 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x3ACC50u);
    /* 10CADC: mov dword ptr [esi + 0x10], 0x3acc68 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x3ACC68u);
    /* 10CAE3: mov dword ptr [esi + 0x14], ebp */
    U32((esi + 0x14u), 0) = (uint32_t)(ebp);
    /* 10CAE6: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 10CAE9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10CAEC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CAED: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 10CAF0: add edx, 0x57c */
    edx = lf_add(&fl, edx, 0x57Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 10CAF6: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 10CAF8: mov dl, byte ptr [esi + 0x1d] */
    SET_LO8(edx, U8((esi + 0x1Du), 0));
    /* 10CAFB: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 10CB00: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10CB08: or dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x1u, 0xFFu, 0x80u));
    /* 10CB0B: mov byte ptr [esi + 0x1e], 2 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x2u);
    /* 10CB0F: mov byte ptr [esi + 0x1c], bl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 10CB12: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 10CB17: mov byte ptr [esi + 0x1d], dl */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(edx));
    /* 10CB1A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10CB1C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CB1D: mov ecx, edi */
    ecx = edi;
    /* 10CB1F: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CB22: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 10CB24: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CB25: mov ecx, edi */
    ecx = edi;
    /* 10CB27: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CB2A: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 10CB2C: jne 0x10cb37 */
    if (CC_NE(fl)) goto L_10CB37;
    /* 10CB2E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10CB30: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CB31: mov ecx, edi */
    ecx = edi;
    /* 10CB33: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CB35: jmp 0x10cb3d */
    goto L_10CB3D;
L_10CB37: ;
    /* 10CB37: mov byte ptr [esi + 0x1e], bl */
    U8((esi + 0x1Eu), 0) = (uint8_t)(LO8(ebx));
    /* 10CB3A: dec dword ptr [edi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_10CB3D: ;
    /* 10CB3D: mov ebp, dword ptr [0x3ec198] */
    ebp = U32(0x003EC198u, 0);
    /* 10CB43: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 10CB49: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CB4A: push 0x3acc68 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACC68u;
    /* 10CB4F: mov eax, 0x3acc3c */
    eax = 0x3ACC3Cu;
    /* 10CB54: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CB57: call 0x1af250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001AF250)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 10CB5C: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 10CB5F: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 10CB62: mov ecx, esi */
    ecx = esi;
    /* 10CB64: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CB67: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 10CB6B: mov al, byte ptr [ecx + edx + 0x1e] */
    SET_LO8(eax, U8((ecx + edx + 0x1Eu), 0));
    /* 10CB6F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CB72: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10CB74: je 0x10cb91 */
    if (CC_E(fl)) goto L_10CB91;
    /* 10CB76: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 10CB79: mov eax, edx */
    eax = edx;
    /* 10CB7B: jmp 0x10cb80 */
    goto L_10CB80;
L_10CB80: ;
    /* 10CB80: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CB81: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CB83: cmovge esi, ebx */
    if (CC_GE(fl)) { esi = ebx; }
    /* 10CB86: mov edx, esi */
    edx = esi;
    /* 10CB88: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CB8B: cmp byte ptr [edx + eax + 0x1e], bl */
    (void)lf_sub(&fl, U8((edx + eax + 0x1Eu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10CB8F: jne 0x10cb80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10CB80; }
L_10CB91: ;
    /* 10CB91: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CB92: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 10CB96: push 0x3b1680 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1680u;
    /* 10CB9B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CB9C: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 10CB9F: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 10CBA4: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 10CBA7: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 10CBAB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10CBAE: shl esi, 5 */
    esi = lf_shl(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CBB1: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CBB3: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 10CBB7: mov byte ptr [esi + 0x1d], 2 */
    U8((esi + 0x1Du), 0) = (uint8_t)(0x2u);
    /* 10CBBB: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 10CBBE: mov dword ptr [esi + 0xc], 0x3acc3c */
    U32((esi + 0xCu), 0) = (uint32_t)(0x3ACC3Cu);
    /* 10CBC5: mov dword ptr [esi + 0x10], 0x3acc68 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x3ACC68u);
    /* 10CBCC: mov dword ptr [esi + 0x14], ebp */
    U32((esi + 0x14u), 0) = (uint32_t)(ebp);
    /* 10CBCF: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 10CBD2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10CBD5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CBD6: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 10CBD9: add edx, 0x580 */
    edx = lf_add(&fl, edx, 0x580u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CBDF: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 10CBE1: mov dl, byte ptr [esi + 0x1d] */
    SET_LO8(edx, U8((esi + 0x1Du), 0));
    /* 10CBE4: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 10CBE9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10CBF1: or dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x1u, 0xFFu, 0x80u));
    /* 10CBF4: mov byte ptr [esi + 0x1e], 2 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x2u);
    /* 10CBF8: mov byte ptr [esi + 0x1c], bl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 10CBFB: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 10CC00: mov byte ptr [esi + 0x1d], dl */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(edx));
    /* 10CC03: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10CC05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CC06: mov ecx, edi */
    ecx = edi;
    /* 10CC08: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CC0B: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 10CC0D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CC0E: mov ecx, edi */
    ecx = edi;
    /* 10CC10: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CC13: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 10CC15: jne 0x10cc20 */
    if (CC_NE(fl)) goto L_10CC20;
    /* 10CC17: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10CC19: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CC1A: mov ecx, edi */
    ecx = edi;
    /* 10CC1C: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CC1E: jmp 0x10cc26 */
    goto L_10CC26;
L_10CC20: ;
    /* 10CC20: mov byte ptr [esi + 0x1e], bl */
    U8((esi + 0x1Eu), 0) = (uint8_t)(LO8(ebx));
    /* 10CC23: dec dword ptr [edi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_10CC26: ;
    /* 10CC26: mov ebp, dword ptr [0x3ec198] */
    ebp = U32(0x003EC198u, 0);
    /* 10CC2C: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 10CC32: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CC33: push 0x3acc68 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACC68u;
    /* 10CC38: mov eax, 0x3acc2c */
    eax = 0x3ACC2Cu;
    /* 10CC3D: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CC40: call 0x1af250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001AF250)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 10CC45: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 10CC48: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 10CC4B: mov ecx, esi */
    ecx = esi;
    /* 10CC4D: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CC50: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 10CC54: mov al, byte ptr [ecx + edx + 0x1e] */
    SET_LO8(eax, U8((ecx + edx + 0x1Eu), 0));
    /* 10CC58: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CC5B: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10CC5D: je 0x10cc75 */
    if (CC_E(fl)) goto L_10CC75;
    /* 10CC5F: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 10CC62: mov eax, edx */
    eax = edx;
L_10CC64: ;
    /* 10CC64: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CC65: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CC67: cmovge esi, ebx */
    if (CC_GE(fl)) { esi = ebx; }
    /* 10CC6A: mov edx, esi */
    edx = esi;
    /* 10CC6C: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CC6F: cmp byte ptr [edx + eax + 0x1e], bl */
    (void)lf_sub(&fl, U8((edx + eax + 0x1Eu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10CC73: jne 0x10cc64 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10CC64; }
L_10CC75: ;
    /* 10CC75: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CC76: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 10CC7A: push 0x3b1680 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1680u;
    /* 10CC7F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CC80: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 10CC83: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 10CC88: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 10CC8B: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 10CC8F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10CC92: shl esi, 5 */
    esi = lf_shl(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CC95: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CC97: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 10CC9B: mov byte ptr [esi + 0x1d], 2 */
    U8((esi + 0x1Du), 0) = (uint8_t)(0x2u);
    /* 10CC9F: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 10CCA2: mov dword ptr [esi + 0xc], 0x3acc2c */
    U32((esi + 0xCu), 0) = (uint32_t)(0x3ACC2Cu);
    /* 10CCA9: mov dword ptr [esi + 0x10], 0x3acc68 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x3ACC68u);
    /* 10CCB0: mov dword ptr [esi + 0x14], ebp */
    U32((esi + 0x14u), 0) = (uint32_t)(ebp);
    /* 10CCB3: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 10CCB6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10CCB9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CCBA: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 10CCBD: add edx, 0x584 */
    edx = lf_add(&fl, edx, 0x584u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CCC3: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 10CCC5: mov dl, byte ptr [esi + 0x1d] */
    SET_LO8(edx, U8((esi + 0x1Du), 0));
    /* 10CCC8: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 10CCCD: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10CCD5: or dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x1u, 0xFFu, 0x80u));
    /* 10CCD8: mov byte ptr [esi + 0x1e], 2 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x2u);
    /* 10CCDC: mov byte ptr [esi + 0x1c], bl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 10CCDF: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 10CCE4: mov byte ptr [esi + 0x1d], dl */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(edx));
    /* 10CCE7: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10CCE9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CCEA: mov ecx, edi */
    ecx = edi;
    /* 10CCEC: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CCEF: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 10CCF1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CCF2: mov ecx, edi */
    ecx = edi;
    /* 10CCF4: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CCF7: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 10CCF9: jne 0x10cd04 */
    if (CC_NE(fl)) goto L_10CD04;
    /* 10CCFB: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10CCFD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CCFE: mov ecx, edi */
    ecx = edi;
    /* 10CD00: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CD02: jmp 0x10cd0a */
    goto L_10CD0A;
L_10CD04: ;
    /* 10CD04: mov byte ptr [esi + 0x1e], bl */
    U8((esi + 0x1Eu), 0) = (uint8_t)(LO8(ebx));
    /* 10CD07: dec dword ptr [edi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_10CD0A: ;
    /* 10CD0A: mov ebp, dword ptr [0x3ec198] */
    ebp = U32(0x003EC198u, 0);
    /* 10CD10: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 10CD16: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CD17: push 0x3acc68 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACC68u;
    /* 10CD1C: mov eax, 0x3acc1c */
    eax = 0x3ACC1Cu;
    /* 10CD21: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CD24: call 0x1af250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001AF250)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 10CD29: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 10CD2C: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 10CD2F: mov ecx, esi */
    ecx = esi;
    /* 10CD31: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CD34: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 10CD38: mov al, byte ptr [ecx + edx + 0x1e] */
    SET_LO8(eax, U8((ecx + edx + 0x1Eu), 0));
    /* 10CD3C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CD3F: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10CD41: je 0x10cd59 */
    if (CC_E(fl)) goto L_10CD59;
    /* 10CD43: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 10CD46: mov eax, edx */
    eax = edx;
L_10CD48: ;
    /* 10CD48: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CD49: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CD4B: cmovge esi, ebx */
    if (CC_GE(fl)) { esi = ebx; }
    /* 10CD4E: mov edx, esi */
    edx = esi;
    /* 10CD50: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CD53: cmp byte ptr [edx + eax + 0x1e], bl */
    (void)lf_sub(&fl, U8((edx + eax + 0x1Eu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10CD57: jne 0x10cd48 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10CD48; }
L_10CD59: ;
    /* 10CD59: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CD5A: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 10CD5E: push 0x3b1680 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1680u;
    /* 10CD63: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CD64: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 10CD67: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 10CD6C: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 10CD6F: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 10CD73: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10CD76: shl esi, 5 */
    esi = lf_shl(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CD79: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CD7B: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 10CD7F: mov byte ptr [esi + 0x1d], 2 */
    U8((esi + 0x1Du), 0) = (uint8_t)(0x2u);
    /* 10CD83: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 10CD86: mov dword ptr [esi + 0xc], 0x3acc1c */
    U32((esi + 0xCu), 0) = (uint32_t)(0x3ACC1Cu);
    /* 10CD8D: mov dword ptr [esi + 0x10], 0x3acc68 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x3ACC68u);
    /* 10CD94: mov dword ptr [esi + 0x14], ebp */
    U32((esi + 0x14u), 0) = (uint32_t)(ebp);
    /* 10CD97: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 10CD9A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10CD9D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CD9E: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 10CDA1: add edx, 0x588 */
    edx = lf_add(&fl, edx, 0x588u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CDA7: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 10CDA9: mov dl, byte ptr [esi + 0x1d] */
    SET_LO8(edx, U8((esi + 0x1Du), 0));
    /* 10CDAC: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 10CDB1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10CDB9: or dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x1u, 0xFFu, 0x80u));
    /* 10CDBC: mov byte ptr [esi + 0x1e], 2 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x2u);
    /* 10CDC0: mov byte ptr [esi + 0x1c], bl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 10CDC3: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 10CDC8: mov byte ptr [esi + 0x1d], dl */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(edx));
    /* 10CDCB: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10CDCD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CDCE: mov ecx, edi */
    ecx = edi;
    /* 10CDD0: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CDD3: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 10CDD5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CDD6: mov ecx, edi */
    ecx = edi;
    /* 10CDD8: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CDDB: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 10CDDD: jne 0x10cde8 */
    if (CC_NE(fl)) goto L_10CDE8;
    /* 10CDDF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10CDE1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CDE2: mov ecx, edi */
    ecx = edi;
    /* 10CDE4: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CDE6: jmp 0x10cdee */
    goto L_10CDEE;
L_10CDE8: ;
    /* 10CDE8: mov byte ptr [esi + 0x1e], bl */
    U8((esi + 0x1Eu), 0) = (uint8_t)(LO8(ebx));
    /* 10CDEB: dec dword ptr [edi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_10CDEE: ;
    /* 10CDEE: mov ebp, dword ptr [0x3ec198] */
    ebp = U32(0x003EC198u, 0);
    /* 10CDF4: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 10CDFA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CDFB: push 0x3acc68 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACC68u;
    /* 10CE00: mov eax, 0x3acc0c */
    eax = 0x3ACC0Cu;
    /* 10CE05: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CE08: call 0x1af250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001AF250)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 10CE0D: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 10CE10: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 10CE13: mov ecx, esi */
    ecx = esi;
    /* 10CE15: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CE18: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 10CE1C: mov al, byte ptr [ecx + edx + 0x1e] */
    SET_LO8(eax, U8((ecx + edx + 0x1Eu), 0));
    /* 10CE20: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CE23: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10CE25: je 0x10ce41 */
    if (CC_E(fl)) goto L_10CE41;
    /* 10CE27: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 10CE2A: mov eax, edx */
    eax = edx;
    /* 10CE2C: lea esp, [esp] */
    esp = (esp);
L_10CE30: ;
    /* 10CE30: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CE31: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CE33: cmovge esi, ebx */
    if (CC_GE(fl)) { esi = ebx; }
    /* 10CE36: mov edx, esi */
    edx = esi;
    /* 10CE38: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CE3B: cmp byte ptr [edx + eax + 0x1e], bl */
    (void)lf_sub(&fl, U8((edx + eax + 0x1Eu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10CE3F: jne 0x10ce30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10CE30; }
L_10CE41: ;
    /* 10CE41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CE42: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 10CE46: push 0x3b1680 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1680u;
    /* 10CE4B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CE4C: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 10CE4F: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 10CE54: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 10CE57: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 10CE5B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10CE5E: shl esi, 5 */
    esi = lf_shl(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CE61: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CE63: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 10CE67: mov byte ptr [esi + 0x1d], 2 */
    U8((esi + 0x1Du), 0) = (uint8_t)(0x2u);
    /* 10CE6B: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 10CE6E: mov dword ptr [esi + 0xc], 0x3acc0c */
    U32((esi + 0xCu), 0) = (uint32_t)(0x3ACC0Cu);
    /* 10CE75: mov dword ptr [esi + 0x10], 0x3acc68 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x3ACC68u);
    /* 10CE7C: mov dword ptr [esi + 0x14], ebp */
    U32((esi + 0x14u), 0) = (uint32_t)(ebp);
    /* 10CE7F: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 10CE82: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10CE85: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CE86: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 10CE89: add edx, 0x58c */
    edx = lf_add(&fl, edx, 0x58Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 10CE8F: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 10CE91: mov dl, byte ptr [esi + 0x1d] */
    SET_LO8(edx, U8((esi + 0x1Du), 0));
    /* 10CE94: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 10CE99: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10CEA1: or dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x1u, 0xFFu, 0x80u));
    /* 10CEA4: mov byte ptr [esi + 0x1e], 2 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x2u);
    /* 10CEA8: mov byte ptr [esi + 0x1c], bl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 10CEAB: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 10CEB0: mov byte ptr [esi + 0x1d], dl */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(edx));
    /* 10CEB3: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10CEB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CEB6: mov ecx, edi */
    ecx = edi;
    /* 10CEB8: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CEBB: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 10CEBD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CEBE: mov ecx, edi */
    ecx = edi;
    /* 10CEC0: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CEC3: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 10CEC5: jne 0x10ced0 */
    if (CC_NE(fl)) goto L_10CED0;
    /* 10CEC7: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10CEC9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CECA: mov ecx, edi */
    ecx = edi;
    /* 10CECC: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CECE: jmp 0x10ced6 */
    goto L_10CED6;
L_10CED0: ;
    /* 10CED0: mov byte ptr [esi + 0x1e], bl */
    U8((esi + 0x1Eu), 0) = (uint8_t)(LO8(ebx));
    /* 10CED3: dec dword ptr [edi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_10CED6: ;
    /* 10CED6: mov ebp, dword ptr [0x3ec198] */
    ebp = U32(0x003EC198u, 0);
    /* 10CEDC: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 10CEE2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CEE3: push 0x3acc68 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACC68u;
    /* 10CEE8: mov eax, 0x3acbfc */
    eax = 0x3ACBFCu;
    /* 10CEED: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CEF0: call 0x1af250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001AF250)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 10CEF5: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 10CEF8: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 10CEFB: mov ecx, esi */
    ecx = esi;
    /* 10CEFD: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CF00: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 10CF04: mov al, byte ptr [ecx + edx + 0x1e] */
    SET_LO8(eax, U8((ecx + edx + 0x1Eu), 0));
    /* 10CF08: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CF0B: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10CF0D: je 0x10cf25 */
    if (CC_E(fl)) goto L_10CF25;
    /* 10CF0F: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 10CF12: mov eax, edx */
    eax = edx;
L_10CF14: ;
    /* 10CF14: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CF15: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CF17: cmovge esi, ebx */
    if (CC_GE(fl)) { esi = ebx; }
    /* 10CF1A: mov edx, esi */
    edx = esi;
    /* 10CF1C: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CF1F: cmp byte ptr [edx + eax + 0x1e], bl */
    (void)lf_sub(&fl, U8((edx + eax + 0x1Eu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10CF23: jne 0x10cf14 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10CF14; }
L_10CF25: ;
    /* 10CF25: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CF26: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 10CF2A: push 0x3b1680 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1680u;
    /* 10CF2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CF30: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 10CF33: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 10CF38: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 10CF3B: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 10CF3F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10CF42: shl esi, 5 */
    esi = lf_shl(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CF45: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CF47: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 10CF4B: mov byte ptr [esi + 0x1d], 2 */
    U8((esi + 0x1Du), 0) = (uint8_t)(0x2u);
    /* 10CF4F: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 10CF52: mov dword ptr [esi + 0xc], 0x3acbfc */
    U32((esi + 0xCu), 0) = (uint32_t)(0x3ACBFCu);
    /* 10CF59: mov dword ptr [esi + 0x10], 0x3acc68 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x3ACC68u);
    /* 10CF60: mov dword ptr [esi + 0x14], ebp */
    U32((esi + 0x14u), 0) = (uint32_t)(ebp);
    /* 10CF63: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 10CF66: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10CF69: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CF6A: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 10CF6D: add edx, 0x590 */
    edx = lf_add(&fl, edx, 0x590u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CF73: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 10CF75: mov dl, byte ptr [esi + 0x1d] */
    SET_LO8(edx, U8((esi + 0x1Du), 0));
    /* 10CF78: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 10CF7D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10CF85: or dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x1u, 0xFFu, 0x80u));
    /* 10CF88: mov byte ptr [esi + 0x1e], 2 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x2u);
    /* 10CF8C: mov byte ptr [esi + 0x1c], bl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 10CF8F: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 10CF94: mov byte ptr [esi + 0x1d], dl */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(edx));
    /* 10CF97: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10CF99: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CF9A: mov ecx, edi */
    ecx = edi;
    /* 10CF9C: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CF9F: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 10CFA1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CFA2: mov ecx, edi */
    ecx = edi;
    /* 10CFA4: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CFA7: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 10CFA9: jne 0x10cfb4 */
    if (CC_NE(fl)) goto L_10CFB4;
    /* 10CFAB: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10CFAD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CFAE: mov ecx, edi */
    ecx = edi;
    /* 10CFB0: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10CFB2: jmp 0x10cfba */
    goto L_10CFBA;
L_10CFB4: ;
    /* 10CFB4: mov byte ptr [esi + 0x1e], bl */
    U8((esi + 0x1Eu), 0) = (uint8_t)(LO8(ebx));
    /* 10CFB7: dec dword ptr [edi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_10CFBA: ;
    /* 10CFBA: mov ebp, dword ptr [0x3ec198] */
    ebp = U32(0x003EC198u, 0);
    /* 10CFC0: mov edi, dword ptr [0x4a2254] */
    edi = U32(0x004A2254u, 0);
    /* 10CFC6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10CFC7: push 0x3acc68 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACC68u;
    /* 10CFCC: mov eax, 0x3acbdc */
    eax = 0x3ACBDCu;
    /* 10CFD1: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CFD4: call 0x1af250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001AF250)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 10CFD9: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 10CFDC: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 10CFDF: mov ecx, esi */
    ecx = esi;
    /* 10CFE1: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CFE4: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 10CFE8: mov al, byte ptr [ecx + edx + 0x1e] */
    SET_LO8(eax, U8((ecx + edx + 0x1Eu), 0));
    /* 10CFEC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10CFEF: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10CFF1: je 0x10d009 */
    if (CC_E(fl)) goto L_10D009;
    /* 10CFF3: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 10CFF6: mov eax, edx */
    eax = edx;
L_10CFF8: ;
    /* 10CFF8: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10CFF9: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10CFFB: cmovge esi, ebx */
    if (CC_GE(fl)) { esi = ebx; }
    /* 10CFFE: mov edx, esi */
    edx = esi;
    /* 10D000: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D003: cmp byte ptr [edx + eax + 0x1e], bl */
    (void)lf_sub(&fl, U8((edx + eax + 0x1Eu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 10D007: jne 0x10cff8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10CFF8; }
L_10D009: ;
    /* 10D009: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D00A: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 10D00E: push 0x3b1680 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1680u;
    /* 10D013: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D014: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 10D017: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 10D01C: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 10D01F: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 10D023: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10D026: shl esi, 5 */
    esi = lf_shl(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D029: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10D02B: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 10D02F: mov byte ptr [esi + 0x1d], 2 */
    U8((esi + 0x1Du), 0) = (uint8_t)(0x2u);
    /* 10D033: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 10D036: mov dword ptr [esi + 0xc], 0x3acbdc */
    U32((esi + 0xCu), 0) = (uint32_t)(0x3ACBDCu);
    /* 10D03D: mov dword ptr [esi + 0x10], 0x3acc68 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x3ACC68u);
    /* 10D044: mov dword ptr [esi + 0x14], ebp */
    U32((esi + 0x14u), 0) = (uint32_t)(ebp);
    /* 10D047: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 10D04A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10D04D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10D04E: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 10D051: add edx, 0x594 */
    edx = lf_add(&fl, edx, 0x594u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D057: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 10D059: mov dl, byte ptr [esi + 0x1d] */
    SET_LO8(edx, U8((esi + 0x1Du), 0));
    /* 10D05C: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 10D061: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D069: or dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x1u, 0xFFu, 0x80u));
    /* 10D06C: mov byte ptr [esi + 0x1e], 2 */
    U8((esi + 0x1Eu), 0) = (uint8_t)(0x2u);
    /* 10D070: mov byte ptr [esi + 0x1c], bl */
    U8((esi + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* 10D073: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 10D078: mov byte ptr [esi + 0x1d], dl */
    U8((esi + 0x1Du), 0) = (uint8_t)(LO8(edx));
    /* 10D07B: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10D07D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D07E: mov ecx, edi */
    ecx = edi;
    /* 10D080: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10D083: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 10D085: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D086: mov ecx, edi */
    ecx = edi;
    /* 10D088: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10D08B: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 10D08D: jne 0x10d098 */
    if (CC_NE(fl)) goto L_10D098;
    /* 10D08F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10D091: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10D092: mov ecx, edi */
    ecx = edi;
    /* 10D094: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10D096: jmp 0x10d09e */
    goto L_10D09E;
L_10D098: ;
    /* 10D098: mov byte ptr [esi + 0x1e], bl */
    U8((esi + 0x1Eu), 0) = (uint8_t)(LO8(ebx));
    /* 10D09B: dec dword ptr [edi + 8] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_10D09E: ;
    /* 10D09E: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 10D0A2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10D0A3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10D0A4: mov byte ptr [ecx + 0x578], 1 */
    U8((ecx + 0x578u), 0) = (uint8_t)(0x1u);
    /* 10D0AB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_10D0AC: ;
    /* 10D0AC: cmp dword ptr [ecx + 0x598], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x598u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10D0B2: jne 0x10d0be */
    if (CC_NE(fl)) goto L_10D0BE;
    /* 10D0B4: mov dword ptr [ecx + 0x598], 1 */
    U32((ecx + 0x598u), 0) = (uint32_t)(0x1u);
L_10D0BE: ;
    /* 10D0BE: mov byte ptr [ecx + 0xe], bl */
    U8((ecx + 0xEu), 0) = (uint8_t)(LO8(ebx));
    /* 10D0C1: mov dword ptr [ecx + 4], 0x2b9d6f8 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x2B9D6F8u);
    /* 10D0C8: mov dword ptr [ecx], 0xfd462907 */
    U32((ecx), 0) = (uint32_t)(0xFD462907u);
    /* 10D0CE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10D0D0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10D0D1: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D0D4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
