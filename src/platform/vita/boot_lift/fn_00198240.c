/* 0x00198240 — elevado automáticamente de 238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 2 wall shunt -> FUN_00197EA0 aggressor stamp, both cars >= 40 mph || | 2 | `FUN_00197EA0` | EAX = victim racecar, ECX = attacker racecar | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00190610(void);
extern void fn_00190640(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00198240(uint32_t eax, uint32_t ecx)
{
    XB_COV(3709);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_198240: ;
    /* 198240: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 198241: mov esi, dword ptr [ecx + 0x134c] */
    esi = U32((ecx + 0x134Cu), 0);
    /* 198247: mov edx, 3 */
    edx = 0x3u;
    /* 19824C: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19824E: je 0x19832a */
    if (CC_E(fl)) goto L_19832A;
    /* 198254: cmp dword ptr [eax + 0x134c], edx */
    (void)lf_sub(&fl, U32((eax + 0x134Cu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19825A: je 0x19832a */
    if (CC_E(fl)) goto L_19832A;
    /* 198260: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 198267: movss xmm0, dword ptr [0x389d0c] */
    xm0.u[0] = U32(0x00389D0Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19826F: movss xmm1, dword ptr [0x3b1c44] */
    xm1.u[0] = U32(0x003B1C44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 198277: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* 19827A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 19827D: mov edx, dword ptr [edx + 0x64b73c] */
    edx = U32((edx + 0x64B73Cu), 0);
    /* 198283: movss xmm2, dword ptr [edx + 0xbc] */
    xm2.u[0] = U32((edx + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19828B: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 19828F: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 198292: ja 0x19832a */
    if (CC_A(fl)) goto L_19832A;
    /* 198298: movsx edx, byte ptr [eax + 0x19bc] */
    edx = SX8(U8((eax + 0x19BCu), 0));
    /* 19829F: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* 1982A2: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1982A5: mov edx, dword ptr [edx + 0x64b73c] */
    edx = U32((edx + 0x64B73Cu), 0);
    /* 1982AB: movss xmm2, dword ptr [edx + 0xbc] */
    xm2.u[0] = U32((edx + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1982B3: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1982B7: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 1982BA: ja 0x19832a */
    if (CC_A(fl)) goto L_19832A;
    /* 1982BC: mov byte ptr [ecx + 0x16b4], 1 */
    U8((ecx + 0x16B4u), 0) = (uint8_t)(0x1u);
    /* 1982C3: mov dword ptr [ecx + 0x16b0], eax */
    U32((ecx + 0x16B0u), 0) = (uint32_t)(eax);
    /* 1982C9: mov edx, dword ptr [eax + 0x10dc] */
    edx = U32((eax + 0x10DCu), 0);
    /* 1982CF: mov dword ptr [eax + 0x16bc], ecx */
    U32((eax + 0x16BCu), 0) = (uint32_t)(ecx);
    /* 1982D5: mov dword ptr [eax + 0x16c0], edx */
    U32((eax + 0x16C0u), 0) = (uint32_t)(edx);
    /* 1982DB: mov edx, dword ptr [ecx + 0x1920] */
    edx = U32((ecx + 0x1920u), 0);
    /* 1982E1: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1982E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1982E5: jne 0x198307 */
    if (CC_NE(fl)) goto L_198307;
    /* 1982E7: mov esi, dword ptr [eax + 0x1920] */
    esi = U32((eax + 0x1920u), 0);
    /* 1982ED: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1982EF: jne 0x198307 */
    if (CC_NE(fl)) goto L_198307;
    /* 1982F1: movsx edi, byte ptr [ecx + 0x19bc] */
    edi = SX8(U8((ecx + 0x19BCu), 0));
    /* 1982F8: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 1982FD: call 0x190610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00190610)(esi, edi);
    /* 198302: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 198303: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 198305: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 198306: ret  */
    goto Lret;
L_198307: ;
    /* 198307: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 198309: jne 0x198325 */
    if (CC_NE(fl)) goto L_198325;
    /* 19830B: cmp dword ptr [eax + 0x1920], 2 */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 198312: jne 0x198325 */
    if (CC_NE(fl)) goto L_198325;
    /* 198314: movsx edi, byte ptr [eax + 0x19bc] */
    edi = SX8(U8((eax + 0x19BCu), 0));
    /* 19831B: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 198320: call 0x190640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00190640)(esi, edi);
L_198325: ;
    /* 198325: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 198326: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 198328: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 198329: ret  */
    goto Lret;
L_19832A: ;
    /* 19832A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 19832C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19832D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
