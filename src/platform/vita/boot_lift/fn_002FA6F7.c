/* 0x002FA6F7 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FA3A2(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FA6F7(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7269);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FA6F7: ;
    /* 2FA6F7: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2FA6FB: movzx edx, word ptr [eax + 0xa] */
    edx = U16((eax + 0xAu), 0);
    /* 2FA6FF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA700: mov esi, ecx */
    esi = ecx;
    /* 2FA702: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 2FA705: add dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(lf_add(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA707: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA708: lea edi, [esi + 4] */
    edi = (esi + 0x4u);
    /* 2FA70B: jmp 0x2fa71c */
    goto L_2FA71C;
L_2FA70D: ;
    /* 2FA70D: cmp dword ptr [ecx + 0xc], 0 */
    (void)lf_sub(&fl, U32((ecx + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA711: jne 0x2fa733 */
    if (CC_NE(fl)) goto L_2FA733;
    /* 2FA713: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA714: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA715: mov ecx, esi */
    ecx = esi;
    /* 2FA717: call 0x2fa3a2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FA3A2)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2FA71C: ;
    /* 2FA71C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FA71E: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA720: jne 0x2fa70d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FA70D; }
    /* 2FA722: jmp 0x2fa733 */
    goto L_2FA733;
L_2FA724: ;
    /* 2FA724: cmp dword ptr [ecx + 0xc], 0 */
    (void)lf_sub(&fl, U32((ecx + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA728: jne 0x2fa73a */
    if (CC_NE(fl)) goto L_2FA73A;
    /* 2FA72A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA72B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA72C: mov ecx, esi */
    ecx = esi;
    /* 2FA72E: call 0x2fa3a2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FA3A2)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2FA733: ;
    /* 2FA733: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 2FA736: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA738: jne 0x2fa724 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FA724; }
L_2FA73A: ;
    /* 2FA73A: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 2FA73D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA73F: je 0x2fa74b */
    if (CC_E(fl)) goto L_2FA74B;
    /* 2FA741: mov dx, word ptr [eax + 0xa] */
    SET_LO16(edx, U16((eax + 0xAu), 0));
    /* 2FA745: cmp dx, word ptr [ecx + 0xa] */
    (void)lf_sub(&fl, LO16(edx), U16((ecx + 0xAu), 0), 0xFFFFu, 0x8000u);
    /* 2FA749: jbe 0x2fa74e */
    if (CC_BE(fl)) goto L_2FA74E;
L_2FA74B: ;
    /* 2FA74B: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
L_2FA74E: ;
    /* 2FA74E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FA74F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FA750: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
