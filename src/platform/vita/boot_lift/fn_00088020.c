/* 0x00088020 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002B240(void);
extern void fn_00058BE0(void);
extern void fn_00087BF0(void);
extern void fn_000CC1E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00088020(uint32_t eax)
{
    XB_COV(2121);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_88020: ;
    /* 88020: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88021: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88022: mov ebx, eax */
    ebx = eax;
    /* 88024: mov eax, dword ptr [0x46404c] */
    eax = U32(0x0046404Cu, 0);
    /* 88029: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8802A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8802B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8802D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8802F: call 0x87bf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00087BF0)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 88034: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8803C: mov dword ptr [ebx + 0x38], 3 */
    U32((ebx + 0x38u), 0) = (uint32_t)(0x3u);
    /* 88043: movss dword ptr [ebx + 0x40], xmm0 */
    U32((ebx + 0x40u), 0) = xm0.u[0];
    /* 88048: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8804E: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 88051: mov eax, dword ptr [edx + 0x498] */
    eax = U32((edx + 0x498u), 0);
    /* 88057: mov ecx, dword ptr [ebx + 0x44] */
    ecx = U32((ebx + 0x44u), 0);
    /* 8805A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8805B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8805C: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 88060: mov dword ptr [esp + 0x10], 0x15 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x15u);
    /* 88068: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 8806D: mov edx, dword ptr [0x3ec078] */
    edx = U32(0x003EC078u, 0);
    /* 88073: mov ebx, dword ptr [ebx + 0x44] */
    ebx = U32((ebx + 0x44u), 0);
    /* 88076: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 8807C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8807F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 88081: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 88083: cmp edx, 0xa */
    (void)lf_sub(&fl, edx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 88086: jg 0x88095 */
    if (CC_G(fl)) goto L_88095;
    /* 88088: mov edx, dword ptr [edx*4 + 0x3ec020] */
    edx = U32((edx * 4 + 0x3EC020u), 0);
    /* 8808F: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 88092: mov ecx, dword ptr [ecx + edx*4] */
    ecx = U32((ecx + edx * 4), 0);
L_88095: ;
    /* 88095: mov edx, dword ptr [0x3ec07c] */
    edx = U32(0x003EC07Cu, 0);
    /* 8809B: cmp edx, 0xa */
    (void)lf_sub(&fl, edx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 8809E: jg 0x880ad */
    if (CC_G(fl)) goto L_880AD;
    /* 880A0: mov edx, dword ptr [edx*4 + 0x3ec020] */
    edx = U32((edx * 4 + 0x3EC020u), 0);
    /* 880A7: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 880AA: mov eax, dword ptr [eax + edx*4] */
    eax = U32((eax + edx * 4), 0);
L_880AD: ;
    /* 880AD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 880AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 880B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 880B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 880B2: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 880B4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 880B6: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 880BB: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 880C0: call 0x2b240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002B240)();
    /* 880C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 880C6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 880C8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 880C9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 880CA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
