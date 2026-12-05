/* 0x001ED350 — elevado automáticamente de 235 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001ED1B0(void);
extern void fn_001ED2D0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001ED350(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4760);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1ED350: ;
    /* 1ED350: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED351: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 1ED355: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED357: je 0x1ed439 */
    if (CC_E(fl)) goto L_1ED439;
    /* 1ED35D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED35E: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1ED362: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED363: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1ED367: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* 1ED36A: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED36C: ja 0x1ed437 */
    if (CC_A(fl)) goto L_1ED437;
    /* 1ED372: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1ED376: cmp dword ptr [esp + 0x20], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED37A: jae 0x1ed437 */
    if (CC_AE(fl)) goto L_1ED437;
    /* 1ED380: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED381: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 1ED385: cmp ebp, 5 */
    (void)lf_sub(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED388: jbe 0x1ed3be */
    if (CC_BE(fl)) goto L_1ED3BE;
    /* 1ED38A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED38C: je 0x1ed39f */
    if (CC_E(fl)) goto L_1ED39F;
    /* 1ED38E: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED390: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED392: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED394: je 0x1ed3a2 */
    if (CC_E(fl)) goto L_1ED3A2;
L_1ED396: ;
    /* 1ED396: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED398: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED399: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED39B: jne 0x1ed396 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ED396; }
    /* 1ED39D: jmp 0x1ed3a2 */
    goto L_1ED3A2;
L_1ED39F: ;
    /* 1ED39F: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1ED3A2: ;
    /* 1ED3A2: mov edx, 1 */
    edx = 0x1u;
    /* 1ED3A7: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1ED3A9: lea ecx, [ebp - 1] */
    ecx = (ebp + 0xFFFFFFFFu);
    /* 1ED3AC: imul ecx, esi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1ED3AF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED3B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED3B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED3B2: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED3B4: mov eax, ebx */
    eax = ebx;
    /* 1ED3B6: call 0x1ed1b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001ED1B0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1ED3BB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1ED3BE: ;
    /* 1ED3BE: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED3C1: jbe 0x1ed436 */
    if (CC_BE(fl)) goto L_1ED436;
    /* 1ED3C3: lea ecx, [ebp - 1] */
    ecx = (ebp + 0xFFFFFFFFu);
    /* 1ED3C6: mov eax, 4 */
    eax = 0x4u;
    /* 1ED3CB: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED3CD: cmovb eax, ecx */
    if (CC_B(fl)) { eax = ecx; }
    /* 1ED3D0: mov ecx, eax */
    ecx = eax;
    /* 1ED3D2: imul ecx, esi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1ED3D5: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED3D7: mov ebp, dword ptr [ecx + edi] */
    ebp = U32((ecx + edi), 0);
    /* 1ED3DA: mov edx, eax */
    edx = eax;
    /* 1ED3DC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED3DD: mov ecx, eax */
    ecx = eax;
    /* 1ED3DF: imul ecx, esi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1ED3E2: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED3E4: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
L_1ED3E6: ;
    /* 1ED3E6: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 1ED3E8: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED3EA: cmovb ebp, edi */
    if (CC_B(fl)) { ebp = edi; }
    /* 1ED3ED: cmovb edx, eax */
    if (CC_B(fl)) { edx = eax; }
    /* 1ED3F0: mov edi, eax */
    edi = eax;
    /* 1ED3F2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED3F3: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED3F5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED3F7: jne 0x1ed3e6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ED3E6; }
    /* 1ED3F9: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED3FB: je 0x1ed421 */
    if (CC_E(fl)) goto L_1ED421;
    /* 1ED3FD: imul edx, esi */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1ED400: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED403: mov eax, ebx */
    eax = ebx;
    /* 1ED405: lea ecx, [edx + ebx] */
    ecx = (edx + ebx);
    /* 1ED408: jb 0x1ed421 */
    if (CC_B(fl)) goto L_1ED421;
    /* 1ED40A: mov edx, esi */
    edx = esi;
    /* 1ED40C: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED40E: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_1ED411: ;
    /* 1ED411: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* 1ED413: mov edi, dword ptr [ecx + eax] */
    edi = U32((ecx + eax), 0);
    /* 1ED416: mov dword ptr [ecx + eax], ebp */
    U32((ecx + eax), 0) = (uint32_t)(ebp);
    /* 1ED419: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1ED41B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED41E: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ED41F: jne 0x1ed411 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1ED411; }
L_1ED421: ;
    /* 1ED421: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1ED425: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED426: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1ED42A: mov ecx, esi */
    ecx = esi;
    /* 1ED42C: mov eax, ebx */
    eax = ebx;
    /* 1ED42E: call 0x1ed2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001ED2D0)(eax, ecx, edx, P_U32(esp, 0));
    /* 1ED433: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1ED436: ;
    /* 1ED436: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1ED437: ;
    /* 1ED437: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ED438: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1ED439: ;
    /* 1ED439: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ED43A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
