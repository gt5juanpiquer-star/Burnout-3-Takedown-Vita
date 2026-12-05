/* 0x000612D0 — elevado automáticamente de 286 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00158980(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000612D0(uint32_t esi)
{
    XB_COV(1701);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_612D0: ;
    /* 612D0: mov al, byte ptr [esi + 0xd0] */
    SET_LO8(eax, U8((esi + 0xD0u), 0));
    /* 612D6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 612D8: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 612DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 612DB: mov edi, 1 */
    edi = 0x1u;
    /* 612E0: mov dword ptr [esi + 0x1c], 0xd */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0xDu);
    /* 612E7: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
    /* 612EA: mov byte ptr [esi + 0x72], dl */
    U8((esi + 0x72u), 0) = (uint8_t)(LO8(edx));
    /* 612ED: mov byte ptr [esi + 0x73], dl */
    U8((esi + 0x73u), 0) = (uint8_t)(LO8(edx));
    /* 612F0: je 0x61365 */
    if (CC_E(fl)) goto L_61365;
    /* 612F2: mov dword ptr [esi + 0x14], 0x9b2 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x9B2u);
    /* 612F9: mov eax, dword ptr [0x73bcc0] */
    eax = U32(0x0073BCC0u, 0);
    /* 612FE: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 61300: je 0x61348 */
    if (CC_E(fl)) goto L_61348;
    /* 61302: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61303: je 0x6132f */
    if (CC_E(fl)) goto L_6132F;
    /* 61305: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61306: je 0x61317 */
    if (CC_E(fl)) goto L_61317;
    /* 61308: mov ecx, 0x343 */
    ecx = 0x343u;
    /* 6130D: mov eax, 0x318 */
    eax = 0x318u;
    /* 61312: jmp 0x613c0 */
    goto L_613C0;
L_61317: ;
    /* 61317: mov ecx, 0x340 */
    ecx = 0x340u;
    /* 6131C: mov eax, 0x315 */
    eax = 0x315u;
    /* 61321: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 61324: mov dword ptr [esi + 0xc4], edx */
    U32((esi + 0xC4u), 0) = (uint32_t)(edx);
    /* 6132A: jmp 0x613c7 */
    goto L_613C7;
L_6132F: ;
    /* 6132F: mov ecx, 0x341 */
    ecx = 0x341u;
    /* 61334: mov eax, 0x316 */
    eax = 0x316u;
    /* 61339: mov dword ptr [esi + 0xc], 2 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x2u);
    /* 61340: mov dword ptr [esi + 0xc4], edi */
    U32((esi + 0xC4u), 0) = (uint32_t)(edi);
    /* 61346: jmp 0x613c7 */
    goto L_613C7;
L_61348: ;
    /* 61348: mov ecx, 0x342 */
    ecx = 0x342u;
    /* 6134D: mov eax, 0x317 */
    eax = 0x317u;
    /* 61352: mov dword ptr [esi + 0xc], 3 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x3u);
    /* 61359: mov dword ptr [esi + 0xc4], 2 */
    U32((esi + 0xC4u), 0) = (uint32_t)(0x2u);
    /* 61363: jmp 0x613c7 */
    goto L_613C7;
L_61365: ;
    /* 61365: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6136D: mov dword ptr [esi + 0x14], 0x9b1 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x9B1u);
    /* 61374: mov eax, dword ptr [0x73a544] */
    eax = U32(0x0073A544u, 0);
    /* 61379: mov ecx, dword ptr [0x73a540] */
    ecx = U32(0x0073A540u, 0);
    /* 6137F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61380: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61381: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 61386: imul eax, eax, 0x230 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x230u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 6138C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6138F: add eax, 0x44da40 */
    eax = lf_add(&fl, eax, 0x44DA40u, 0xFFFFFFFFu, 0x80000000u);
    /* 61394: je 0x6139e */
    if (CC_E(fl)) goto L_6139E;
    /* 61396: movss xmm0, dword ptr [eax + 0x88] */
    xm0.u[0] = U32((eax + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_6139E: ;
    /* 6139E: comiss xmm0, dword ptr [0x73bc8c] */
    lf_comiss(&fl, xm0.f[0], F32(0x0073BC8Cu, 0));
    /* 613A5: jbe 0x613b6 */
    if (CC_BE(fl)) goto L_613B6;
    /* 613A7: mov ecx, 0x346 */
    ecx = 0x346u;
    /* 613AC: mov eax, 0x348 */
    eax = 0x348u;
    /* 613B1: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 613B4: jmp 0x613c7 */
    goto L_613C7;
L_613B6: ;
    /* 613B6: mov ecx, 0x347 */
    ecx = 0x347u;
    /* 613BB: mov eax, 0x349 */
    eax = 0x349u;
L_613C0: ;
    /* 613C0: mov dword ptr [esi + 0xc], 4 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x4u);
L_613C7: ;
    /* 613C7: cmp eax, 0xf91 */
    (void)lf_sub(&fl, eax, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 613CC: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 613D2: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 613D5: mov ecx, dword ptr [edx + ecx*4] */
    ecx = U32((edx + ecx * 4), 0);
    /* 613D8: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 613DB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 613DC: jge 0x613ed */
    if (CC_GE(fl)) goto L_613ED;
    /* 613DE: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 613E4: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 613E7: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 613EA: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
L_613ED: ;
    /* 613ED: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
