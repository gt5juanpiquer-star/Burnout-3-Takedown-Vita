/* 0x0034A199 — elevado automáticamente de 247 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_00341653(void);
extern void fn_003499A9(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034A199(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8388);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34A199: ;
    /* 34A199: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A19A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A19B: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 34A19F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A1A0: mov edi, dword ptr [esi + 0x84] */
    edi = U32((esi + 0x84u), 0);
    /* 34A1A6: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 34A1A9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A1AB: mov ebx, ecx */
    ebx = ecx;
    /* 34A1AD: je 0x34a1e0 */
    if (CC_E(fl)) goto L_34A1E0;
    /* 34A1AF: mov eax, dword ptr [esi + 0xb0] */
    eax = U32((esi + 0xB0u), 0);
    /* 34A1B5: add eax, dword ptr [esi + 0xac] */
    eax = lf_add(&fl, eax, U32((esi + 0xACu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34A1BB: mov edx, dword ptr [esi + 0x9c] */
    edx = U32((esi + 0x9Cu), 0);
    /* 34A1C1: mov ecx, dword ptr [esi + 0xb4] */
    ecx = U32((esi + 0xB4u), 0);
    /* 34A1C7: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A1C9: mov edx, eax */
    edx = eax;
    /* 34A1CB: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A1CD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A1CF: jle 0x34a1d3 */
    if (CC_LE(fl)) goto L_34A1D3;
    /* 34A1D1: mov eax, ecx */
    eax = ecx;
L_34A1D3: ;
    /* 34A1D3: mov ecx, dword ptr [esi + 0xa0] */
    ecx = U32((esi + 0xA0u), 0);
    /* 34A1D9: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A1DB: cmp dword ptr [edi + 0x20], eax */
    (void)lf_sub(&fl, U32((edi + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A1DE: jg 0x34a24d */
    if (CC_G(fl)) goto L_34A24D;
L_34A1E0: ;
    /* 34A1E0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34A1E2: push 0xfffffdff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFDFFu;
    /* 34A1E7: mov ecx, esi */
    ecx = esi;
    /* 34A1E9: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A1EE: lea eax, [esi + 0xe4] */
    eax = (esi + 0xE4u);
    /* 34A1F4: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A1F7: jne 0x34a20a */
    if (CC_NE(fl)) goto L_34A20A;
    /* 34A1F9: mov ecx, dword ptr [ebx + 0x1d8] */
    ecx = U32((ebx + 0x1D8u), 0);
    /* 34A1FF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 34A201: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 34A204: mov dword ptr [esi + 0xe0], eax */
    U32((esi + 0xE0u), 0) = (uint32_t)(eax);
L_34A20A: ;
    /* 34A20A: mov eax, dword ptr [ebx + 0x1d8] */
    eax = U32((ebx + 0x1D8u), 0);
    /* 34A210: mov dword ptr [edi + 0x34], eax */
    U32((edi + 0x34u), 0) = (uint32_t)(eax);
    /* 34A213: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A215: cmp word ptr [edi + 0x30], ax */
    (void)lf_sub(&fl, U16((edi + 0x30u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 34A219: mov ecx, ebx */
    ecx = ebx;
    /* 34A21B: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 34A21E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A21F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A220: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A221: call 0x3499a9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003499A9)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34A226: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 34A229: mov dword ptr [esi + 0xa0], eax */
    U32((esi + 0xA0u), 0) = (uint32_t)(eax);
    /* 34A22F: mov edi, dword ptr [edi + 0x14] */
    edi = U32((edi + 0x14u), 0);
    /* 34A232: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 34A235: mov ecx, edi */
    ecx = edi;
    /* 34A237: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A239: add edi, -0x14 */
    edi = lf_add(&fl, edi, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 34A23C: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A23E: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A240: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A242: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A244: mov dword ptr [esi + 0x84], ecx */
    U32((esi + 0x84u), 0) = (uint32_t)(ecx);
    /* 34A24A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34A24B: jmp 0x34a28a */
    goto L_34A28A;
L_34A24D: ;
    /* 34A24D: cmp ecx, dword ptr [esi + 0x9c] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34A253: jne 0x34a288 */
    if (CC_NE(fl)) goto L_34A288;
    /* 34A255: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 34A25A: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 34A25C: mov ecx, esi */
    ecx = esi;
    /* 34A25E: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A263: movzx eax, byte ptr [ebx + 0x3b] */
    eax = U8((ebx + 0x3Bu), 0);
    /* 34A267: mov ecx, dword ptr [esi + 0xdc] */
    ecx = U32((esi + 0xDCu), 0);
    /* 34A26D: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 34A270: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A272: jbe 0x34a276 */
    if (CC_BE(fl)) goto L_34A276;
    /* 34A274: mov eax, ecx */
    eax = ecx;
L_34A276: ;
    /* 34A276: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A277: lea eax, [esi + 0x6c] */
    eax = (esi + 0x6Cu);
    /* 34A27A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A27B: mov ecx, ebx */
    ecx = ebx;
    /* 34A27D: call 0x341653 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341653)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A282: mov dword ptr [esi + 0x90], eax */
    U32((esi + 0x90u), 0) = (uint32_t)(eax);
L_34A288: ;
    /* 34A288: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_34A28A: ;
    /* 34A28A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34A28B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34A28C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34A28D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
