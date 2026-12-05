/* 0x002F6651 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F5B5C(void);
extern void fn_002F65CB(void);
extern void fn_002FB781(void);
extern void fn_002FB8DA(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F6651(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7127);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F6651: ;
    /* 2F6651: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6652: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2F6656: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 2F6659: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F665B: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F665F: call 0x2f65cb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F65CB)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F6664: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6666: jne 0x2f6671 */
    if (CC_NE(fl)) goto L_2F6671;
    /* 2F6668: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 2F666B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F666C: call 0x2f5b5c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5B5C)(ecx, P_U32(esp, 0));
    esp += 4;
L_2F6671: ;
    /* 2F6671: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2F6674: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2F6676: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x14u), 0))(ecx);
    /* 2F6679: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F667B: jl 0x2f6691 */
    if (CC_L(fl)) goto L_2F6691;
    /* 2F667D: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2F6680: call 0x2fb781 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB781)(ecx);
    /* 2F6685: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6687: jl 0x2f6691 */
    if (CC_L(fl)) goto L_2F6691;
    /* 2F6689: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2F668C: call 0x2fb8da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB8DA)(ecx);
L_2F6691: ;
    /* 2F6691: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F6692: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
