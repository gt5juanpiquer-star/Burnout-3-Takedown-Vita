/* 0x002F5D3F — elevado automáticamente de 151 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F98BA(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F5D3F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7113);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2F5D3F: ;
    /* 2F5D3F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5D40: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5D44: call 0x2f98ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F98BA)(P_U32(esp, 0));
    esp += 4;
    /* 2F5D49: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2F5D4D: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5D51: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 2F5D54: call 0x2f98ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F98BA)(P_U32(esp, 0));
    esp += 4;
    /* 2F5D59: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 2F5D5C: test byte ptr [eax + 8], 0x10 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 2F5D60: je 0x2f5dd2 */
    if (CC_E(fl)) goto L_2F5DD2;
    /* 2F5D62: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2F5D65: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 2F5D68: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5D6B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2F5D6D: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 2F5D70: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 2F5D73: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2F5D75: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2F5D77: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 2F5D7A: mov eax, dword ptr [0x300838] */
    eax = U32(0x00300838u, 0);
    /* 2F5D7F: mov edx, eax */
    edx = eax;
    /* 2F5D81: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5D87: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5D8A: mov ecx, 0x4000000 */
    ecx = 0x4000000u;
    /* 2F5D8F: je 0x2f5d98 */
    if (CC_E(fl)) goto L_2F5D98;
    /* 2F5D91: test eax, 0x10000 */
    (void)lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5D96: je 0x2f5db4 */
    if (CC_E(fl)) goto L_2F5DB4;
L_2F5D98: ;
    /* 2F5D98: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5D9A: js 0x2f5db4 */
    if (CC_S(fl)) goto L_2F5DB4;
    /* 2F5D9C: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 2F5D9F: mov eax, dword ptr [eax + 0xb4] */
    eax = U32((eax + 0xB4u), 0);
    /* 2F5DA5: or dword ptr [eax + 0x58], 1 */
    U32((eax + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x58u), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F5DA9: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 2F5DAC: mov eax, dword ptr [eax + 0xb4] */
    eax = U32((eax + 0xB4u), 0);
    /* 2F5DB2: or dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
L_2F5DB4: ;
    /* 2F5DB4: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 2F5DB7: test byte ptr [eax + 0xa], 2 */
    (void)lf_logic(&fl, U8((eax + 0xAu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 2F5DBB: je 0x2f5dd2 */
    if (CC_E(fl)) goto L_2F5DD2;
    /* 2F5DBD: mov eax, dword ptr [eax + 0xb4] */
    eax = U32((eax + 0xB4u), 0);
    /* 2F5DC3: or dword ptr [eax + 0x58], 4 */
    U32((eax + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x58u), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F5DC7: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 2F5DCA: mov eax, dword ptr [eax + 0xb4] */
    eax = U32((eax + 0xB4u), 0);
    /* 2F5DD0: or dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
L_2F5DD2: ;
    /* 2F5DD2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F5DD3: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
