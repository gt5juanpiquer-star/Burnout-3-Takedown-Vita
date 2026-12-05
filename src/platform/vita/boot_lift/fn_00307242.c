/* 0x00307242 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00306CAA(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00307242(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(7538);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 52;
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
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_307242: ;
    /* 307242: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307243: mov ebp, esp */
    ebp = esp;
    /* 307245: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 307248: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307249: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 30724C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30724D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 307250: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307251: movzx edi, word ptr [eax] */
    edi = U16((eax), 0);
    /* 307254: shr ebx, 1 */
    ebx = lf_shr(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_307256: ;
    /* 307256: movzx ecx, word ptr [esi + 0x58] */
    ecx = U16((esi + 0x58u), 0);
    /* 30725A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30725C: mov eax, ebx */
    eax = ebx;
    /* 30725E: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 307260: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307262: jae 0x307266 */
    if (CC_AE(fl)) goto L_307266;
    /* 307264: mov eax, edi */
    eax = edi;
L_307266: ;
    /* 307266: mov ecx, 0x7fff */
    ecx = 0x7FFFu;
    /* 30726B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30726D: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 307270: jb 0x307275 */
    if (CC_B(fl)) goto L_307275;
    /* 307272: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
L_307275: ;
    /* 307275: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 307277: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 30727A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30727B: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30727E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30727F: call dword ptr [esi + 0x3f8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((esi + 0x3F8u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 307285: movsx eax, word ptr [ebp + 0x14] */
    eax = SX16(U16((ebp + 0x14u), 0));
    /* 307289: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30728B: cmp word ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x14u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 307290: je 0x3072ba */
    if (CC_E(fl)) goto L_3072BA;
    /* 307292: cmp dword ptr [esi + 0x3b8], 0 */
    (void)lf_sub(&fl, U32((esi + 0x3B8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 307299: je 0x3072af */
    if (CC_E(fl)) goto L_3072AF;
    /* 30729B: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30729E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3072A0: mov ax, word ptr [esi + 0x58] */
    SET_LO16(eax, U16((esi + 0x58u), 0));
    /* 3072A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3072A5: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 3072A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3072A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3072AA: call 0x306caa */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00306CAA)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_3072AF: ;
    /* 3072AF: cmp word ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x14u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 3072B4: jne 0x3072ba */
    if (CC_NE(fl)) goto L_3072BA;
    /* 3072B6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3072B8: jne 0x307256 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_307256; }
L_3072BA: ;
    /* 3072BA: cmp dword ptr [esi + 0x48], 3 */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3072BE: jne 0x3072c7 */
    if (CC_NE(fl)) goto L_3072C7;
    /* 3072C0: mov dword ptr [esi + 0x48], 1 */
    U32((esi + 0x48u), 0) = (uint32_t)(0x1u);
L_3072C7: ;
    /* 3072C7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3072CA: mov cx, word ptr [ebp + 0x14] */
    SET_LO16(ecx, U16((ebp + 0x14u), 0));
    /* 3072CE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3072CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3072D0: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 3072D3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3072D5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3072D6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3072D7: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
