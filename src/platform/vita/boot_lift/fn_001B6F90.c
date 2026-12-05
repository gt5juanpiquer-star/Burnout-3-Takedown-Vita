/* 0x001B6F90 — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B7500(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001B6F90(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3868);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B6F90: ;
    /* 1B6F90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6F91: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6F92: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1B6F96: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6F97: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B6F98: mov edi, dword ptr [ebp + 0x528] */
    edi = U32((ebp + 0x528u), 0);
    /* 1B6F9E: mov ebx, eax */
    ebx = eax;
    /* 1B6FA0: cmp ebx, dword ptr [edi + 0x78] */
    (void)lf_sub(&fl, ebx, U32((edi + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FA3: je 0x1b6fc8 */
    if (CC_E(fl)) goto L_1B6FC8;
    /* 1B6FA5: mov esi, dword ptr [edi + 0x28] */
    esi = U32((edi + 0x28u), 0);
    /* 1B6FA8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FAA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FAC: jle 0x1b6fc8 */
    if (CC_LE(fl)) goto L_1B6FC8;
    /* 1B6FAE: lea edx, [edi + 8] */
    edx = (edi + 0x8u);
L_1B6FB1: ;
    /* 1B6FB1: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1B6FB3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FB5: je 0x1b6fc0 */
    if (CC_E(fl)) goto L_1B6FC0;
    /* 1B6FB7: cmp dword ptr [ecx + 8], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FBA: je 0x1b7057 */
    if (CC_E(fl)) goto L_1B7057;
L_1B6FC0: ;
    /* 1B6FC0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B6FC1: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FC4: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FC6: jl 0x1b6fb1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B6FB1; }
L_1B6FC8: ;
    /* 1B6FC8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1B6FCA: ;
    /* 1B6FCA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FCC: lea edx, [ebp + 0x14] */
    edx = (ebp + 0x14u);
    /* 1B6FCF: nop  */
L_1B6FD0: ;
    /* 1B6FD0: cmp dword ptr [edx], ebx */
    (void)lf_sub(&fl, U32((edx), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FD2: je 0x1b7060 */
    if (CC_E(fl)) goto L_1B7060;
    /* 1B6FD8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B6FD9: add edx, 0x90 */
    edx = lf_add(&fl, edx, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FDF: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FE2: jl 0x1b6fd0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B6FD0; }
    /* 1B6FE4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1B6FE6: ;
    /* 1B6FE6: mov edx, dword ptr [eax + 0x4ac] */
    edx = U32((eax + 0x4ACu), 0);
    /* 1B6FEC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FEE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FF0: jle 0x1b7002 */
    if (CC_LE(fl)) goto L_1B7002;
    /* 1B6FF2: lea esi, [eax + 0x2c] */
    esi = (eax + 0x2Cu);
L_1B6FF5: ;
    /* 1B6FF5: cmp dword ptr [esi], 5 */
    (void)lf_sub(&fl, U32((esi), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FF8: je 0x1b7018 */
    if (CC_E(fl)) goto L_1B7018;
    /* 1B6FFA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B6FFB: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6FFE: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7000: jl 0x1b6ff5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B6FF5; }
L_1B7002: ;
    /* 1B7002: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7003: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B7005: push 0x20dd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x20DD0u;
    /* 1B700A: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1B700C: lea ecx, [edi + 0x60] */
    ecx = (edi + 0x60u);
    /* 1B700F: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1B7011: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7013: call 0x1b7500 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B7500)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));      /* EAXT: fn_001B7500 no escribe EAX en x86 (17-nov) */
    esp += 20;
L_1B7018: ;
    /* 1B7018: mov esi, dword ptr [eax + 0x4ac] */
    esi = U32((eax + 0x4ACu), 0);
    /* 1B701E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7020: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7022: jle 0x1b7034 */
    if (CC_LE(fl)) goto L_1B7034;
    /* 1B7024: lea edx, [eax + 0x2c] */
    edx = (eax + 0x2Cu);
L_1B7027: ;
    /* 1B7027: cmp dword ptr [edx], 4 */
    (void)lf_sub(&fl, U32((edx), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B702A: je 0x1b7050 */
    if (CC_E(fl)) goto L_1B7050;
    /* 1B702C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B702D: add edx, 0x18 */
    edx = lf_add(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7030: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7032: jl 0x1b7027 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B7027; }
L_1B7034: ;
    /* 1B7034: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7035: push 0x1b6ee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1B6EE0u;
    /* 1B703A: push 0x1b6ea0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1B6EA0u;
    /* 1B703F: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1B7041: lea ecx, [edi + 0x80] */
    ecx = (edi + 0x80u);
    /* 1B7047: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1B7049: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B704B: call 0x1b7500 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B7500)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));      /* EAXT: fn_001B7500 no escribe EAX en x86 (17-nov) */
    esp += 20;
L_1B7050: ;
    /* 1B7050: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B7051: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B7052: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B7053: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B7054: ret 4 */
    goto Lret;
L_1B7057: ;
    /* 1B7057: mov eax, dword ptr [edi + eax*4 + 8] */
    eax = U32((edi + eax * 4 + 0x8u), 0);
    /* 1B705B: jmp 0x1b6fca */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1B6FCA; }
L_1B7060: ;
    /* 1B7060: lea edi, [ecx + ecx*8] */
    edi = (ecx + ecx * 8);
    /* 1B7063: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7066: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7068: jmp 0x1b6fe6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1B6FE6; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
