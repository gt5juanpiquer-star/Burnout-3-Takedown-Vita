/* 0x00125FF0 — elevado automáticamente de 248 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0010A210(void);
extern void fn_00123020(void);
extern void fn_001302E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00125FF0(uint32_t ecx)
{
    XB_COV(3133);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_125FF0: ;
    /* 125FF0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 125FF1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 125FF2: mov esi, ecx */
    esi = ecx;
    /* 125FF4: call 0x10a210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010A210)(ecx);
    /* 125FF9: mov cl, byte ptr [esi + 0x1169] */
    SET_LO8(ecx, U8((esi + 0x1169u), 0));
    /* 125FFF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 126001: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 126003: jle 0x126037 */
    if (CC_LE(fl)) goto L_126037;
    /* 126005: lea ecx, [esi + 0x894] */
    ecx = (esi + 0x894u);
    /* 12600B: jmp 0x126010 */
    goto L_126010;
L_126010: ;
    /* 126010: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 126013: jge 0x12601d */
    if (CC_GE(fl)) goto L_12601D;
    /* 126015: mov edx, dword ptr [esi + 0xca0] */
    edx = U32((esi + 0xCA0u), 0);
    /* 12601B: jmp 0x126023 */
    goto L_126023;
L_12601D: ;
    /* 12601D: mov edx, dword ptr [esi + 0xcb0] */
    edx = U32((esi + 0xCB0u), 0);
L_126023: ;
    /* 126023: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 126025: movsx edx, byte ptr [esi + 0x1169] */
    edx = SX8(U8((esi + 0x1169u), 0));
    /* 12602C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12602D: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 126033: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 126035: jl 0x126010 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_126010; }
L_126037: ;
    /* 126037: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 12603D: mov ecx, dword ptr [esi + 0xcc0] */
    ecx = U32((esi + 0xCC0u), 0);
    /* 126043: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126044: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126045: add eax, 0x300 */
    eax = lf_add(&fl, eax, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 12604A: call 0x1302e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001302E0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 12604F: mov edx, dword ptr [esi + 0xcc0] */
    edx = U32((esi + 0xCC0u), 0);
    /* 126055: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 126058: add eax, 0x1060 */
    eax = lf_add(&fl, eax, 0x1060u, 0xFFFFFFFFu, 0x80000000u);
    /* 12605D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12605E: lea edi, [esi + 0x220] */
    edi = (esi + 0x220u);
    /* 126064: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 126065: call 0x123020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00123020)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 12606A: mov edx, dword ptr [esi + 0xcc0] */
    edx = U32((esi + 0xCC0u), 0);
    /* 126070: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 126073: mov dl, byte ptr [eax + 0xc] */
    SET_LO8(edx, U8((eax + 0xCu), 0));
    /* 126076: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 126078: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 12607A: jle 0x1260af */
    if (CC_LE(fl)) goto L_1260AF;
    /* 12607C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12607F: lea eax, [esi + 0xd50] */
    eax = (esi + 0xD50u);
L_126085: ;
    /* 126085: movaps xmmword ptr [eax - 0x10], xmm0 */
    lf_store_ps((eax + 0xFFFFFFF0u), &xm0);
    /* 126089: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 12608C: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 126090: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 126094: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 126098: mov edx, dword ptr [esi + 0xcc0] */
    edx = U32((esi + 0xCC0u), 0);
    /* 12609E: mov edx, dword ptr [edx + 0x40] */
    edx = U32((edx + 0x40u), 0);
    /* 1260A1: movsx edx, byte ptr [edx + 0xc] */
    edx = SX8(U8((edx + 0xCu), 0));
    /* 1260A5: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1260AA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1260AB: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1260AD: jl 0x126085 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_126085; }
L_1260AF: ;
    /* 1260AF: movss xmm0, dword ptr [0x3b1ddc] */
    xm0.u[0] = U32(0x003B1DDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1260B7: lea eax, [edi + 0xa0] */
    eax = (edi + 0xA0u);
    /* 1260BD: lea ecx, [edi + 0x1c] */
    ecx = (edi + 0x1Cu);
    /* 1260C0: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1260C3: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 1260C5: lea edx, [edi + 0x320] */
    edx = (edi + 0x320u);
    /* 1260CB: lea eax, [edi + 0x480] */
    eax = (edi + 0x480u);
    /* 1260D1: lea ecx, [edi + 0x4f8] */
    ecx = (edi + 0x4F8u);
    /* 1260D7: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 1260DA: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* 1260DD: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* 1260E0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1260E1: movss dword ptr [esi + 0x116c], xmm0 */
    U32((esi + 0x116Cu), 0) = xm0.u[0];
    /* 1260E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1260EA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
