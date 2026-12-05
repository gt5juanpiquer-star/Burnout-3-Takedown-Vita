/* 0x0012B680 — elevado automáticamente de 235 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0012A100(void);
extern void fn_0012A610(void);
extern void fn_0012B000(void);
extern void fn_0012B070(void);
extern void fn_0012B0C0(void);
extern void fn_0012B110(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_f)(uint32_t, uint32_t, float, float);
typedef void (*lfs_void_u_u_u_f)(uint32_t, uint32_t, uint32_t, float);

uint32_t fn_0012B680(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3143);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_12B680: ;
    /* 12B680: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12B682: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B683: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 12B687: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 12B68A: je 0x12b767 */
    if (CC_E(fl)) goto L_12B767;
    /* 12B690: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 12B696: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12B698: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 12B69B: je 0x12b767 */
    if (CC_E(fl)) goto L_12B767;
    /* 12B6A1: mov eax, dword ptr [eax + 0xcc0] */
    eax = U32((eax + 0xCC0u), 0);
    /* 12B6A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12B6A9: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 12B6AC: je 0x12b767 */
    if (CC_E(fl)) goto L_12B767;
    /* 12B6B2: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 12B6B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12B6B7: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 12B6BA: je 0x12b767 */
    if (CC_E(fl)) goto L_12B767;
    /* 12B6C0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12B6C3: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 12B6C8: jae 0x12b767 */
    if (CC_AE(fl)) goto L_12B767;
    /* 12B6CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B6CF: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 12B6D3: mov eax, ecx */
    eax = ecx;
    /* 12B6D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B6D6: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 12B6DA: mov byte ptr [eax + ebp + 0x101c], 1 */
    U8((eax + ebp + 0x101Cu), 0) = (uint8_t)(0x1u);
    /* 12B6E2: mov dword ptr [esp + 0x10], 8 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x8u);
    /* 12B6EA: lea ebx, [ebx] */
    ebx = (ebx);
L_12B6F0: ;
    /* 12B6F0: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 12B6F3: mov eax, dword ptr [ecx + ebp*4 + 0xac4] */
    eax = U32((ecx + ebp * 4 + 0xAC4u), 0);
    /* 12B6FA: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12B6FD: ja 0x12b75f */
    if (CC_A(fl)) goto L_12B75F;
    /* 12B6FF: jmp dword ptr [eax*4 + 0x12b76c] */
    switch (eax) {
    case 0: goto L_12B706;
    case 1: goto L_12B706;
    case 2: goto L_12B717;
    case 3: goto L_12B724;
    case 4: goto L_12B734;
    case 5: goto L_12B741;
    case 6: goto L_12B751;
    default: goto Lret;
    }
L_12B706: ;
    /* 12B706: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12B70C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B70D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B70E: mov eax, esi */
    eax = esi;
    /* 12B710: call 0x12a100 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f)fn_0012A100)(eax, P_U32(esp, 0), P_F32(esp, 4), xm1.f[0]);
    esp += 8;
    /* 12B715: jmp 0x12b75f */
    goto L_12B75F;
L_12B717: ;
    /* 12B717: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B718: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B719: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12B71B: mov eax, esi */
    eax = esi;
    /* 12B71D: call 0x12b110 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_0012B110)(eax, ecx, P_U32(esp, 0), P_F32(esp, 4));
    esp += 8;
    /* 12B722: jmp 0x12b75f */
    goto L_12B75F;
L_12B724: ;
    /* 12B724: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B725: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B726: mov ecx, 4 */
    ecx = 0x4u;
    /* 12B72B: mov eax, esi */
    eax = esi;
    /* 12B72D: call 0x12b0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0012B0C0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 12B732: jmp 0x12b75f */
    goto L_12B75F;
L_12B734: ;
    /* 12B734: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 12B736: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B737: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B738: mov eax, esi */
    eax = esi;
    /* 12B73A: call 0x12a610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0012A610)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), eax);
    esp += 12;
    /* 12B73F: jmp 0x12b75f */
    goto L_12B75F;
L_12B741: ;
    /* 12B741: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B742: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B743: mov ecx, 4 */
    ecx = 0x4u;
    /* 12B748: mov eax, esi */
    eax = esi;
    /* 12B74A: call 0x12b000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f)fn_0012B000)(eax, ecx, P_U32(esp, 0), P_F32(esp, 4));
    esp += 8;
    /* 12B74F: jmp 0x12b75f */
    goto L_12B75F;
L_12B751: ;
    /* 12B751: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B752: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B753: mov ecx, 4 */
    ecx = 0x4u;
    /* 12B758: mov eax, esi */
    eax = esi;
    /* 12B75A: call 0x12b070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0012B070)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_12B75F: ;
    /* 12B75F: dec dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 12B763: jne 0x12b6f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_12B6F0; }
    /* 12B765: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12B766: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_12B767: ;
    /* 12B767: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12B768: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
