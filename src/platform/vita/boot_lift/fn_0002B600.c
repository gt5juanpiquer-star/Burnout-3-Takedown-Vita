/* 0x0002B600 — elevado automáticamente de 249 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243870(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0002B600(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1436);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2B600: ;
    /* 2B600: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B603: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* 2B609: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B60A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B60C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B60E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B610: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B611: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 2B615: jle 0x2b680 */
    if (CC_LE(fl)) goto L_2B680;
    /* 2B617: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B618: mov ebx, dword ptr [0x5a37b0] */
    ebx = U32(0x005A37B0u, 0);
    /* 2B61E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B61F: lea ebp, [esp + 0x1c] */
    ebp = (esp + 0x1Cu);
L_2B623: ;
    /* 2B623: mov edx, dword ptr [eax*4 + 0x572d38] */
    edx = U32((eax * 4 + 0x572D38u), 0);
    /* 2B62A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B62C: je 0x2b66b */
    if (CC_E(fl)) goto L_2B66B;
    /* 2B62E: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* 2B631: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B633: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B635: jle 0x2b66b */
    if (CC_LE(fl)) goto L_2B66B;
    /* 2B637: mov ecx, 0x5a3530 */
    ecx = 0x5A3530u;
    /* 2B63C: lea esp, [esp] */
    esp = (esp);
L_2B640: ;
    /* 2B640: cmp edi, dword ptr [ecx] */
    (void)lf_sub(&fl, edi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2B642: je 0x2b64e */
    if (CC_E(fl)) goto L_2B64E;
    /* 2B644: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B645: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B648: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B64A: jl 0x2b640 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2B640; }
    /* 2B64C: jmp 0x2b66b */
    goto L_2B66B;
L_2B64E: ;
    /* 2B64E: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 2B651: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B654: add eax, 0x5a3530 */
    eax = lf_add(&fl, eax, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B659: je 0x2b66b */
    if (CC_E(fl)) goto L_2B66B;
    /* 2B65B: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* 2B65E: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2B661: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 2B664: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 2B667: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B668: add ebp, 0xc */
    ebp = lf_add(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2B66B: ;
    /* 2B66B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2B66F: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* 2B675: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B676: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B678: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2B67C: jl 0x2b623 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2B623; }
    /* 2B67E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2B67F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2B680: ;
    /* 2B680: mov edx, dword ptr [0x572da8] */
    edx = U32(0x00572DA8u, 0);
    /* 2B686: movss xmm0, dword ptr [0x73bc5c] */
    xm0.u[0] = U32(0x0073BC5Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2B68E: lea eax, [esi + esi*2] */
    eax = (esi + esi * 2);
    /* 2B691: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B694: push 0x2b4b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x2B4B0u;
    /* 2B699: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 2B69B: movss dword ptr [esp + eax + 0x18], xmm0 */
    U32((esp + eax + 0x18u), 0) = xm0.u[0];
    /* 2B6A1: mov dword ptr [esp + eax + 0x1c], edx */
    U32((esp + eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 2B6A5: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B6A6: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 2B6AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B6AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B6AC: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2B6B1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B6B4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B6B6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B6B8: jle 0x2b6e2 */
    if (CC_LE(fl)) goto L_2B6E2;
    /* 2B6BA: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = P_U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2B6C0: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
L_2B6C4: ;
    /* 2B6C4: movss xmm1, dword ptr [edx - 4] */
    xm1.u[0] = U32((edx + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2B6C9: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 2B6CC: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 2B6CD: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2B6D0: jp 0x2b6da */
    if (CC_P(fl)) goto L_2B6DA;
    /* 2B6D2: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* 2B6D6: cmp dword ptr [edx], eax */
    (void)lf_sub(&fl, U32((edx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B6D8: je 0x2b6ef */
    if (CC_E(fl)) goto L_2B6EF;
L_2B6DA: ;
    /* 2B6DA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B6DB: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2B6DE: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B6E0: jl 0x2b6c4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2B6C4; }
L_2B6E2: ;
    /* 2B6E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B6E3: mov eax, 7 */
    eax = 0x7u;
    /* 2B6E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B6E9: add esp, 0x64 */
    esp = lf_add(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B6EC: ret 8 */
    goto Lret;
L_2B6EF: ;
    /* 2B6EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B6F0: mov eax, ecx */
    eax = ecx;
    /* 2B6F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B6F3: add esp, 0x64 */
    esp = lf_add(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B6F6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
