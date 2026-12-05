/* 0x0024DA00 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FBF40(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024DA00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6624);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24DA00: ;
    /* 24DA00: mov eax, dword ptr [0x4209a4] */
    eax = U32(0x004209A4u, 0);
    /* 24DA05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DA06: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24DA08: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24DA0A: jbe 0x24da35 */
    if (CC_BE(fl)) goto L_24DA35;
    /* 24DA0C: lea esp, [esp] */
    esp = (esp);
L_24DA10: ;
    /* 24DA10: mov eax, dword ptr [0x4209a0] */
    eax = U32(0x004209A0u, 0);
    /* 24DA15: mov ecx, dword ptr [eax + esi*4] */
    ecx = U32((eax + esi * 4), 0);
    /* 24DA18: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24DA1A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24DA1C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 24DA1E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DA1F: call 0x1fbf40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001FBF40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 24DA24: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24DA27: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24DA29: je 0x24da45 */
    if (CC_E(fl)) goto L_24DA45;
    /* 24DA2B: mov eax, dword ptr [0x4209a4] */
    eax = U32(0x004209A4u, 0);
    /* 24DA30: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24DA31: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24DA33: jb 0x24da10 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24DA10; }
L_24DA35: ;
    /* 24DA35: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 24DA39: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 24DA3D: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 24DA43: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24DA44: ret  */
    goto Lret;
L_24DA45: ;
    /* 24DA45: mov edx, dword ptr [0x4209a0] */
    edx = U32(0x004209A0u, 0);
    /* 24DA4B: mov eax, dword ptr [edx + esi*4] */
    eax = U32((edx + esi * 4), 0);
    /* 24DA4E: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 24DA52: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 24DA54: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 24DA58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24DA59: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
