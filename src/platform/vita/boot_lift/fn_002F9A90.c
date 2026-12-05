/* 0x002F9A90 — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F9A1A(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F9A90(uint32_t ecx)
{
    XB_COV(7241);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2F9A90: ;
    /* 2F9A90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9A91: mov esi, ecx */
    esi = ecx;
    /* 2F9A93: mov al, byte ptr [esi + 0x12] */
    SET_LO8(eax, U8((esi + 0x12u), 0));
    /* 2F9A96: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2F9A98: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2F9A9A: je 0x2f9aa3 */
    if (CC_E(fl)) goto L_2F9AA3;
    /* 2F9A9C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F9A9E: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2F9AA0: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x20u), 0))(P_U32(esp, 0));
    esp += 4;
L_2F9AA3: ;
    /* 2F9AA3: push 0x8000000a */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Au;
    /* 2F9AA8: lea eax, [esi + 0xb8] */
    eax = (esi + 0xB8u);
    /* 2F9AAE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9AAF: mov ecx, esi */
    ecx = esi;
    /* 2F9AB1: call 0x2f9a1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F9A1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F9AB6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F9AB7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
