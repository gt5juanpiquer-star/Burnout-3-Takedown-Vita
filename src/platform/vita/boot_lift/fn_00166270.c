/* 0x00166270 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0015B4B0(void);
extern void fn_00164C00(void);
extern void fn_00164C60(void);
extern void fn_00165A90(void);
extern void fn_00168020(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00166270(uint32_t eax, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(3405);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(576), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 576 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_166270: ;
    /* 166270: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166271: mov ebp, esp */
    ebp = esp;
    /* 166273: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 166276: sub esp, 0xe8 */
    esp = lf_sub(&fl, esp, 0xE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16627C: movss xmm0, dword ptr [ebx + 0x18] */
    xm0.u[0] = U32((ebx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 166281: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 166288: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 166289: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16628C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16628D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16628E: jp 0x1662c4 */
    if (CC_P(fl)) goto L_1662C4;
    /* 166290: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 166293: call 0x164c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00164C60)(ecx);
    /* 166298: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16629A: je 0x1662c4 */
    if (CC_E(fl)) goto L_1662C4;
    /* 16629C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16629D: call 0x164c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00164C00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1662A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1662A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1662A4: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 1662A8: call 0x165a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00165A90)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1662AD: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 1662B0: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1662B3: mov ecx, edi */
    ecx = edi;
    /* 1662B5: call 0x15b4b0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_0015B4B0)(eax, ecx);      /* EAXT: fn_0015B4B0 no escribe EAX en x86 (17-nov) */
    /* 1662BA: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 1662BD: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1662BF: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
L_1662C4: ;
    /* 1662C4: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1662C9: addss xmm0, dword ptr [ebx + 0x18] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x18u), 0);
    /* 1662CE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1662CF: movss dword ptr [ebx + 0x18], xmm0 */
    U32((ebx + 0x18u), 0) = xm0.u[0];
    /* 1662D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1662D5: mov esp, ebp */
    esp = ebp;
    /* 1662D7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1662D8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
