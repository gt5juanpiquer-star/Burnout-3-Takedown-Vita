/* 0x0033CCD4 — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031E9DF(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0033CCD4(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8151);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33CCD4: ;
    /* 33CCD4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CCD5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CCD6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CCD7: mov edi, ecx */
    edi = ecx;
    /* 33CCD9: movzx ebx, byte ptr [edi + 0xe] */
    ebx = U8((edi + 0xEu), 0);
    /* 33CCDD: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CCDF: mov esi, dword ptr [edi + 0xacc] */
    esi = U32((edi + 0xACCu), 0);
    /* 33CCE5: jbe 0x33cd3d */
    if (CC_BE(fl)) goto L_33CD3D;
L_33CCE7: ;
    /* 33CCE7: cmp byte ptr [esi + 2], 0 */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), 0x0u, 0xFFu, 0x80u);
    /* 33CCEB: je 0x33cd34 */
    if (CC_E(fl)) goto L_33CD34;
    /* 33CCED: test byte ptr [esi], 4 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33CCF0: je 0x33cd34 */
    if (CC_E(fl)) goto L_33CD34;
    /* 33CCF2: mov eax, dword ptr [esi + 0xb8] */
    eax = U32((esi + 0xB8u), 0);
    /* 33CCF8: cmp eax, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33CCFC: jne 0x33cd34 */
    if (CC_NE(fl)) goto L_33CD34;
    /* 33CCFE: mov eax, dword ptr [esi + 0xc0] */
    eax = U32((esi + 0xC0u), 0);
    /* 33CD04: cmp eax, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33CD08: je 0x33cd45 */
    if (CC_E(fl)) goto L_33CD45;
    /* 33CD0A: mov ecx, dword ptr [edi + 0xaec] */
    ecx = U32((edi + 0xAECu), 0);
    /* 33CD10: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33CD12: je 0x33cd1c */
    if (CC_E(fl)) goto L_33CD1C;
    /* 33CD14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CD15: call 0x31e9df */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031E9DF)(P_U32(esp, 0));
    /* 33CD1A: jmp 0x33cd1e */
    goto L_33CD1E;
L_33CD1C: ;
    /* 33CD1C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33CD1E: ;
    /* 33CD1E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CD20: je 0x33cd34 */
    if (CC_E(fl)) goto L_33CD34;
    /* 33CD22: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 33CD26: mov ecx, dword ptr [ecx + 0xd0] */
    ecx = U32((ecx + 0xD0u), 0);
    /* 33CD2C: cmp ecx, dword ptr [eax + 0xd0] */
    (void)lf_sub(&fl, ecx, U32((eax + 0xD0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33CD32: je 0x33cd45 */
    if (CC_E(fl)) goto L_33CD45;
L_33CD34: ;
    /* 33CD34: add esi, 0x130 */
    esi = lf_add(&fl, esi, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CD3A: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33CD3B: jne 0x33cce7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33CCE7; }
L_33CD3D: ;
    /* 33CD3D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33CD3F: ;
    /* 33CD3F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33CD40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33CD41: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33CD42: ret 0xc */
    goto Lret;
L_33CD45: ;
    /* 33CD45: mov eax, esi */
    eax = esi;
    /* 33CD47: jmp 0x33cd3f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33CD3F; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
