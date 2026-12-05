/* 0x0002A710 — elevado automáticamente de 326 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00086260(void);
extern void fn_000FD280(void);
extern void fn_00193990(void);
extern void fn_001B5B40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0002A710(void)
{
    XB_COV(1421);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_2A710: ;
    /* 2A710: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A711: mov ebp, esp */
    ebp = esp;
    /* 2A713: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A716: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A717: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A718: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A719: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A71A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2A71C: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 2A721: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2A726: movsx edi, byte ptr [0x4af105] */
    edi = SX8(U8(0x004AF105u, 0));
    /* 2A72D: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 2A732: imul edi, edi, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2A738: add edi, 0x4aeae4 */
    edi = lf_add(&fl, edi, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A73E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2A740: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2A742: jle 0x2a78d */
    if (CC_LE(fl)) goto L_2A78D;
L_2A744: ;
    /* 2A744: mov eax, dword ptr [esi*4 + 0x73a558] */
    eax = U32((esi * 4 + 0x73A558u), 0);
    /* 2A74B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 2A74E: comiss xmm0, dword ptr [eax + 0x1350] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x1350u), 0));
    /* 2A755: jbe 0x2a779 */
    if (CC_BE(fl)) goto L_2A779;
    /* 2A757: mov cl, byte ptr [eax + 0x1170] */
    SET_LO8(ecx, U8((eax + 0x1170u), 0));
    /* 2A75D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2A75F: movss xmm0, dword ptr [0x3b1ac8] */
    xm0.u[0] = U32(0x003B1AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A767: jne 0x2a771 */
    if (CC_NE(fl)) goto L_2A771;
    /* 2A769: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_2A771: ;
    /* 2A771: movss dword ptr [eax + 0x1350], xmm0 */
    U32((eax + 0x1350u), 0) = xm0.u[0];
L_2A779: ;
    /* 2A779: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A77E: call 0x193990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00193990)(eax);
    /* 2A783: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 2A788: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2A789: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2A78B: jl 0x2a744 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2A744; }
L_2A78D: ;
    /* 2A78D: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 2A790: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 2A793: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2A795: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 2A798: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 2A79B: je 0x2a7b3 */
    if (CC_E(fl)) goto L_2A7B3;
    /* 2A79D: mov cl, byte ptr [eax + 0x31] */
    SET_LO8(ecx, U8((eax + 0x31u), 0));
    /* 2A7A0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2A7A2: movss xmm0, dword ptr [eax + 0x74] */
    xm0.u[0] = U32((eax + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A7A7: je 0x2a7b0 */
    if (CC_E(fl)) goto L_2A7B0;
    /* 2A7A9: mov cl, byte ptr [eax + 0x15] */
    SET_LO8(ecx, U8((eax + 0x15u), 0));
    /* 2A7AC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2A7AE: je 0x2a7b3 */
    if (CC_E(fl)) goto L_2A7B3;
L_2A7B0: ;
    /* 2A7B0: movaps xmm0, xmm1 */
    xm0 = xm1;
L_2A7B3: ;
    /* 2A7B3: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 2A7B9: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 2A7BD: fabs  */
    fp[0] = fabs(fp[0]);
    /* 2A7BF: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2A7C3: movss xmm2, dword ptr [esp + 0xc] */
    xm2.u[0] = P_U32((esp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2A7C9: comiss xmm2, dword ptr [0x384e20] */
    lf_comiss(&fl, xm2.f[0], F32(0x00384E20u, 0));
    /* 2A7D0: jbe 0x2a7e2 */
    if (CC_BE(fl)) goto L_2A7E2;
    /* 2A7D2: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2A7DA: movss dword ptr [edi + 0x184], xmm2 */
    U32((edi + 0x184u), 0) = xm2.u[0];
L_2A7E2: ;
    /* 2A7E2: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 2A7E5: jbe 0x2a820 */
    if (CC_BE(fl)) goto L_2A820;
    /* 2A7E7: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 2A7EC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2A7EE: jne 0x2a820 */
    if (CC_NE(fl)) goto L_2A820;
    /* 2A7F0: mov ebx, 1 */
    ebx = 0x1u;
    /* 2A7F5: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 2A7F7: mov edi, 0x4ae5cc */
    edi = 0x4AE5CCu;
    /* 2A7FC: mov byte ptr [0x41222d], bl */
    U8(0x0041222Du, 0) = (uint8_t)(LO8(ebx));
    /* 2A802: mov byte ptr [0x73bf3d], 0 */
    U8(0x0073BF3Du, 0) = (uint8_t)(0x0u);
    /* 2A809: call 0x1b5b40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B5B40)(LO8(eax), edi);
    /* 2A80E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A80F: mov byte ptr [0x4af148], bl */
    U8(0x004AF148u, 0) = (uint8_t)(LO8(ebx));
    /* 2A815: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A816: mov ebx, 0x5597a4 */
    ebx = 0x5597A4u;
    /* 2A81B: call 0x86260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00086260)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2A820: ;
    /* 2A820: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 2A826: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A828: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 2A82A: jle 0x2a844 */
    if (CC_LE(fl)) goto L_2A844;
    /* 2A82C: mov eax, 0x73b8cc */
    eax = 0x73B8CCu;
L_2A831: ;
    /* 2A831: cmp dword ptr [eax], 3 */
    (void)lf_sub(&fl, U32((eax), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A834: je 0x2a838 */
    if (CC_E(fl)) goto L_2A838;
    /* 2A836: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
L_2A838: ;
    /* 2A838: add eax, 0x27e0 */
    eax = lf_add(&fl, eax, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A83D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2A83E: jne 0x2a831 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2A831; }
    /* 2A840: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 2A842: je 0x2a84d */
    if (CC_E(fl)) goto L_2A84D;
L_2A844: ;
    /* 2A844: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2A846: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A847: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2A848: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A849: mov esp, ebp */
    esp = ebp;
    /* 2A84B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2A84C: ret  */
    goto Lret;
L_2A84D: ;
    /* 2A84D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A84E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2A84F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2A851: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A852: mov esp, ebp */
    esp = ebp;
    /* 2A854: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2A855: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
