/* 0x00321114 — elevado automáticamente de 287 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_003268C2(void);
extern void fn_0032CFD3(void);
extern void fn_0032CFFB(void);
extern void fn_0033C308(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00321114(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7680);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_321114: ;
    /* 321114: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321115: mov ebp, esp */
    ebp = esp;
    /* 321117: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321118: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321119: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32111A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32111B: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 32111E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321120: cmp dword ptr [edi + 0x40], eax */
    (void)lf_sub(&fl, U32((edi + 0x40u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321123: mov ebx, ecx */
    ebx = ecx;
    /* 321125: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 321128: je 0x321208 */
    if (CC_E(fl)) goto L_321208;
    /* 32112E: cmp dword ptr [edi + 0x44], 0x34 */
    (void)lf_sub(&fl, U32((edi + 0x44u), 0), 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 321132: jne 0x321208 */
    if (CC_NE(fl)) goto L_321208;
    /* 321138: cmp dword ptr [edi + 0x48], eax */
    (void)lf_sub(&fl, U32((edi + 0x48u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32113B: je 0x321208 */
    if (CC_E(fl)) goto L_321208;
    /* 321141: push 0x8021 */
    esp -= 4;
    P_U32(esp, 0) = 0x8021u;
    /* 321146: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 321148: call 0x32cfd3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFD3)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32114D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32114F: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 321152: jne 0x32115e */
    if (CC_NE(fl)) goto L_32115E;
    /* 321154: mov esi, 0x8007000e */
    esi = 0x8007000Eu;
    /* 321159: jmp 0x32120d */
    goto L_32120D;
L_32115E: ;
    /* 32115E: and dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 321162: mov dword ptr [eax + 0xc], 1 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x1u);
    /* 321169: mov esi, dword ptr [edi + 0x40] */
    esi = U32((edi + 0x40u), 0);
    /* 32116C: lea eax, [ebx + 0x14c8] */
    eax = (ebx + 0x14C8u);
    /* 321172: mov dword ptr [esi], 8 */
    U32((esi), 0) = (uint32_t)(0x8u);
    /* 321178: mov dword ptr [esi + 4], 0x14 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x14u);
    /* 32117F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 321181: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 321184: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 321186: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 321188: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 32118B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32118C: mov ecx, ebx */
    ecx = ebx;
    /* 32118E: call 0x33c308 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C308)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 321193: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321196: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 321199: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 32119C: mov ecx, dword ptr [ebx + eax*8 + 0x13a8] */
    ecx = U32((ebx + eax * 8 + 0x13A8u), 0);
    /* 3211A3: mov dword ptr [esi + 0x20], ecx */
    U32((esi + 0x20u), 0) = (uint32_t)(ecx);
    /* 3211A6: mov eax, dword ptr [ebx + eax*8 + 0x13ac] */
    eax = U32((ebx + eax * 8 + 0x13ACu), 0);
    /* 3211AD: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 3211B0: mov ax, word ptr [ebp + 0xc] */
    SET_LO16(eax, U16((ebp + 0xCu), 0));
    /* 3211B4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3211B6: mov word ptr [esi + 0x28], ax */
    U16((esi + 0x28u), 0) = (uint16_t)(LO16(eax));
    /* 3211BA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3211BC: mov dword ptr [esi + 0x2a], eax */
    U32((esi + 0x2Au), 0) = (uint32_t)(eax);
    /* 3211BF: mov word ptr [esi + 0x2e], 0x14 */
    U16((esi + 0x2Eu), 0) = (uint16_t)(0x14u);
    /* 3211C5: mov dword ptr [esi + 0x30], 0x800 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x800u);
    /* 3211CC: push dword ptr [edi + 8] */
    { uint32_t lf_v = U32((edi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3211CF: mov ecx, ebx */
    ecx = ebx;
    /* 3211D1: push 0x7530 */
    esp -= 4;
    P_U32(esp, 0) = 0x7530u;
    /* 3211D6: push dword ptr [edi + 0x44] */
    { uint32_t lf_v = U32((edi + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3211D9: push dword ptr [edi + 0x40] */
    { uint32_t lf_v = U32((edi + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3211DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3211DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3211DE: lea eax, [edi + 0x4c] */
    eax = (edi + 0x4Cu);
    /* 3211E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3211E2: push dword ptr [edi + 0x48] */
    { uint32_t lf_v = U32((edi + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3211E5: push dword ptr [0x3c4884] */
    { uint32_t lf_v = U32(0x003C4884u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3211EB: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3211ED: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3211EF: call 0x3268c2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_003268C2)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 52;
    /* 3211F4: mov esi, eax */
    esi = eax;
    /* 3211F6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3211F8: jl 0x32120d */
    if (CC_L(fl)) goto L_32120D;
    /* 3211FA: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 3211FD: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 321200: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 321203: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* 321206: jmp 0x32121d */
    goto L_32121D;
L_321208: ;
    /* 321208: mov esi, 0x80150007 */
    esi = 0x80150007u;
L_32120D: ;
    /* 32120D: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 321211: je 0x32121d */
    if (CC_E(fl)) goto L_32121D;
    /* 321213: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321216: mov ecx, ebx */
    ecx = ebx;
    /* 321218: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_32121D: ;
    /* 32121D: cmp esi, 0x80072747 */
    (void)lf_sub(&fl, esi, 0x80072747u, 0xFFFFFFFFu, 0x80000000u);
    /* 321223: jne 0x32122a */
    if (CC_NE(fl)) goto L_32122A;
    /* 321225: mov esi, 0x80152006 */
    esi = 0x80152006u;
L_32122A: ;
    /* 32122A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32122B: mov eax, esi */
    eax = esi;
    /* 32122D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32122E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32122F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 321230: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
