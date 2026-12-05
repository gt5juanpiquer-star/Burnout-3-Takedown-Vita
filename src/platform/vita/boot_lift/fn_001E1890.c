/* 0x001E1890 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E1890(uint32_t a_s0)
{
    XB_COV(4592);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E1890: ;
    /* 1E1890: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1891: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1E1895: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1897: je 0x1e18df */
    if (CC_E(fl)) goto L_1E18DF;
    /* 1E1899: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E189A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E189B: jmp 0x1e18a0 */
    goto L_1E18A0;
L_1E18A0: ;
    /* 1E18A0: mov esi, dword ptr [ebp + 0x90] */
    esi = U32((ebp + 0x90u), 0);
    /* 1E18A6: lea edi, [ebp + 0x90] */
    edi = (ebp + 0x90u);
    /* 1E18AC: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E18AE: je 0x1e18c0 */
    if (CC_E(fl)) goto L_1E18C0;
L_1E18B0: ;
    /* 1E18B0: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* 1E18B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E18B4: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x10u), 0))(P_U32(esp, 0));
    /* 1E18B7: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1E18B9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E18BC: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E18BE: jne 0x1e18b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E18B0; }
L_1E18C0: ;
    /* 1E18C0: and byte ptr [ebp + 3], 0xf7 */
    U8((ebp + 0x3u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0x3u), 0) & 0xF7u, 0xFFu, 0x80u));
    /* 1E18C4: mov eax, dword ptr [ebp + 0x98] */
    eax = U32((ebp + 0x98u), 0);
    /* 1E18CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E18CB: call 0x1e1890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1890)(P_U32(esp, 0));
    /* 1E18D0: mov ebp, dword ptr [ebp + 0x9c] */
    ebp = U32((ebp + 0x9Cu), 0);
    /* 1E18D6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E18D9: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E18DB: jne 0x1e18a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E18A0; }
    /* 1E18DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E18DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1E18DF: ;
    /* 1E18DF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E18E0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
