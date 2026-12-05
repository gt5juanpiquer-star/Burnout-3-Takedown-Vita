/* 0x000BDBF0 — elevado automáticamente de 315 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_Tick [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000BCF40(void);
extern void fn_000BD2F0(void);
extern void fn_000BD470(void);
extern void fn_000BDAD0(void);
extern void fn_000BDD60(void);
extern void fn_000BE5F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000BDBF0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2526);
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_BDBF0: ;
    /* BDBF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDBF1: mov ebp, esp */
    ebp = esp;
    /* BDBF3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BDBF6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDBF7: mov ebx, eax */
    ebx = eax;
    /* BDBF9: mov eax, dword ptr [ebx + 0x238] */
    eax = U32((ebx + 0x238u), 0);
    /* BDBFF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BDC00: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BDC03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDC04: ja 0xbdd23 */
    if (CC_A(fl)) goto L_BDD23;
    /* BDC0A: jmp dword ptr [eax*4 + 0xbdd2c] */
    switch (eax) {
    case 0: goto L_BDC11;
    case 1: goto L_BDC11;
    case 2: goto L_BDC97;
    case 3: goto L_BDC97;
    default: goto Lret;
    }
L_BDC11: ;
    /* BDC11: mov eax, dword ptr [ebx + 0x230] */
    eax = U32((ebx + 0x230u), 0);
    /* BDC17: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BDC19: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BDC1E: jne 0xbdc2a */
    if (CC_NE(fl)) goto L_BDC2A;
    /* BDC20: mulss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A54u, 0);
    /* BDC28: jmp 0xbdc32 */
    goto L_BDC32;
L_BDC2A: ;
    /* BDC2A: mulss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003A82F4u, 0);
L_BDC32: ;
    /* BDC32: addss xmm0, dword ptr [ebx + 0x23c] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x23Cu), 0);
    /* BDC3A: movss dword ptr [ebx + 0x23c], xmm0 */
    U32((ebx + 0x23Cu), 0) = xm0.u[0];
    /* BDC42: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BDC4A: comiss xmm0, dword ptr [ebx + 0x23c] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x23Cu), 0));
    /* BDC51: jbe 0xbdc66 */
    if (CC_BE(fl)) goto L_BDC66;
L_BDC53: ;
    /* BDC53: call 0xbdd60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BDD60)(ebx);
    /* BDC58: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDC59: call 0xbcf40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BCF40)(P_U32(esp, 0));
    esp += 4;
    /* BDC5E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BDC5F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BDC60: mov esp, ebp */
    esp = ebp;
    /* BDC62: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BDC63: ret 4 */
    goto Lret;
L_BDC66: ;
    /* BDC66: mov eax, dword ptr [ebx + 0x244] */
    eax = U32((ebx + 0x244u), 0);
    /* BDC6C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* BDC6F: mov dword ptr [ebx + 0x240], eax */
    U32((ebx + 0x240u), 0) = (uint32_t)(eax);
    /* BDC75: movss dword ptr [ebx + 0x23c], xmm0 */
    U32((ebx + 0x23Cu), 0) = xm0.u[0];
    /* BDC7D: mov dword ptr [ebx + 0x238], 0 */
    U32((ebx + 0x238u), 0) = (uint32_t)(0x0u);
    /* BDC87: call 0xbdd60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BDD60)(ebx);
    /* BDC8C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDC8D: call 0xbcf40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BCF40)(P_U32(esp, 0));
    esp += 4;
    /* BDC92: jmp 0xbdd15 */
    goto L_BDD15;
L_BDC97: ;
    /* BDC97: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BDC9C: mulss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A54u, 0);
    /* BDCA4: addss xmm0, dword ptr [ebx + 0x23c] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x23Cu), 0);
    /* BDCAC: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BDCB4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* BDCB7: movss dword ptr [ebx + 0x23c], xmm0 */
    U32((ebx + 0x23Cu), 0) = xm0.u[0];
    /* BDCBF: ja 0xbdc53 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_BDC53; }
    /* BDCC1: mov ecx, dword ptr [ebx + 0x258] */
    ecx = U32((ebx + 0x258u), 0);
    /* BDCC7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* BDCCA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BDCCC: mov dword ptr [ebx + 0x254], ecx */
    U32((ebx + 0x254u), 0) = (uint32_t)(ecx);
    /* BDCD2: mov dword ptr [ebx + 0x244], eax */
    U32((ebx + 0x244u), 0) = (uint32_t)(eax);
    /* BDCD8: mov dword ptr [ebx + 0x240], eax */
    U32((ebx + 0x240u), 0) = (uint32_t)(eax);
    /* BDCDE: movss dword ptr [ebx + 0x23c], xmm0 */
    U32((ebx + 0x23Cu), 0) = xm0.u[0];
    /* BDCE6: mov dword ptr [ebx + 0x238], eax */
    U32((ebx + 0x238u), 0) = (uint32_t)(eax);
    /* BDCEC: call 0xbdd60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BDD60)(ebx);
    /* BDCF1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDCF2: call 0xbe5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE5F0)(P_U32(esp, 0));
    esp += 4;
    /* BDCF7: lea eax, [ebx + 0x14] */
    eax = (ebx + 0x14u);
    /* BDCFA: mov ecx, 2 */
    ecx = 0x2u;
    /* BDCFF: nop  */
L_BDD00: ;
    /* BDD00: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* BDD03: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BDD06: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BDD07: jne 0xbdd00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BDD00; }
    /* BDD09: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDD0A: call 0xbcf40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BCF40)(P_U32(esp, 0));
    esp += 4;
    /* BDD0F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BDD10: call 0xbd2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BD2F0)(P_U32(esp, 0));
    esp += 4;
L_BDD15: ;
    /* BDD15: mov esi, ebx */
    esi = ebx;
    /* BDD17: call 0xbd470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BD470)(esi);
    /* BDD1C: mov edx, ebx */
    edx = ebx;
    /* BDD1E: call 0xbdad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BDAD0)(edx);
L_BDD23: ;
    /* BDD23: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BDD24: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BDD25: mov esp, ebp */
    esp = ebp;
    /* BDD27: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BDD28: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
