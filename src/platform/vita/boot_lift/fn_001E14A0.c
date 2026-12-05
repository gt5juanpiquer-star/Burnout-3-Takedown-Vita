/* 0x001E14A0 — elevado automáticamente de 180 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwStreamReadChunkHeader [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DEE50(void);
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E14A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(4584);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1E14A0: ;
    /* 1E14A0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1E14A4: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E14A7: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1E14A9: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1E14AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E14AE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E14AF: call 0x1dee50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DEE50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    /* 1E14B4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E14B7: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E14BA: je 0x1e14e5 */
    if (CC_E(fl)) goto L_1E14E5;
    /* 1E14BC: push 0x8000001a */
    esp -= 4;
    P_U32(esp, 0) = 0x8000001Au;
    /* 1E14C1: mov dword ptr [esp + 4], 1 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x1u);
    /* 1E14C9: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E14CE: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 1E14D2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E14D3: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1E14D7: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E14DC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E14DF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E14E1: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E14E4: ret  */
    goto Lret;
L_1E14E5: ;
    /* 1E14E5: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E14E9: test eax, 0xffff0000 */
    (void)lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E14EE: jne 0x1e14f9 */
    if (CC_NE(fl)) goto L_1E14F9;
    /* 1E14F0: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E14F3: mov ecx, eax */
    ecx = eax;
    /* 1E14F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E14F7: jmp 0x1e1519 */
    goto L_1E1519;
L_1E14F9: ;
    /* 1E14F9: mov ecx, eax */
    ecx = eax;
    /* 1E14FB: shr ecx, 0xe */
    ecx = lf_shr(&fl, ecx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E14FE: mov edx, eax */
    edx = eax;
    /* 1E1500: and ecx, 0x3ff00 */
    ecx = lf_logic(&fl, ecx & 0x3FF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1506: shr edx, 0x10 */
    edx = lf_shr(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1509: add ecx, 0x30000 */
    ecx = lf_add(&fl, ecx, 0x30000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E150F: and edx, 0x3f */
    edx = lf_logic(&fl, edx & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1512: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1514: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1E1519: ;
    /* 1E1519: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1E151D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E151F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1520: je 0x1e1528 */
    if (CC_E(fl)) goto L_1E1528;
    /* 1E1522: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1E1526: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
L_1E1528: ;
    /* 1E1528: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1E152C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E152E: je 0x1e1536 */
    if (CC_E(fl)) goto L_1E1536;
    /* 1E1530: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1E1534: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
L_1E1536: ;
    /* 1E1536: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1E153A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E153C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E153D: je 0x1e1541 */
    if (CC_E(fl)) goto L_1E1541;
    /* 1E153F: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
L_1E1541: ;
    /* 1E1541: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1E1545: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1547: je 0x1e154b */
    if (CC_E(fl)) goto L_1E154B;
    /* 1E1549: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_1E154B: ;
    /* 1E154B: mov eax, 1 */
    eax = 0x1u;
    /* 1E1550: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1553: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
