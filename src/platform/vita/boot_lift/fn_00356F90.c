/* 0x00356F90 — elevado automáticamente de 214 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00357140(void);
extern void fn_00357250(void);
extern void fn_003573A0(void);
extern void fn_00357460(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00356F90(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8606);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_356F90: ;
    /* 356F90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356F91: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356F92: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356F93: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 356F97: mov ebp, dword ptr [esi] */
    ebp = U32((esi), 0);
    /* 356F99: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356F9A: lea ebx, [ebx] */
    ebx = (ebx);
L_356FA0: ;
    /* 356FA0: mov edi, dword ptr [ebp + 0x100] */
    edi = U32((ebp + 0x100u), 0);
    /* 356FA6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 356FA8: test edi, 0x1000 */
    (void)lf_logic(&fl, edi & 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 356FAE: je 0x356fb9 */
    if (CC_E(fl)) goto L_356FB9;
    /* 356FB0: mov ecx, esi */
    ecx = esi;
    /* 356FB2: call 0x3573a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003573A0)(ecx);
    /* 356FB7: mov ebx, eax */
    ebx = eax;
L_356FB9: ;
    /* 356FB9: test edi, 0xffffefff */
    (void)lf_logic(&fl, edi & 0xFFFFEFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 356FBF: je 0x357045 */
    if (CC_E(fl)) goto L_357045;
    /* 356FC5: test edi, 0x100000 */
    (void)lf_logic(&fl, edi & 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 356FCB: je 0x356fd4 */
    if (CC_E(fl)) goto L_356FD4;
    /* 356FCD: call 0x357250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00357250)(esi);
    /* 356FD2: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
L_356FD4: ;
    /* 356FD4: test edi, 0x1000000 */
    (void)lf_logic(&fl, edi & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 356FDA: je 0x357018 */
    if (CC_E(fl)) goto L_357018;
    /* 356FDC: mov eax, dword ptr [esi + 0x820] */
    eax = U32((esi + 0x820u), 0);
    /* 356FE2: or eax, dword ptr [esi + 0x824] */
    eax = lf_logic(&fl, eax | U32((esi + 0x824u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 356FE8: jne 0x357000 */
    if (CC_NE(fl)) goto L_357000;
    /* 356FEA: mov eax, esi */
    eax = esi;
    /* 356FEC: call 0x357140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00357140)(eax);
    /* 356FF1: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356FF3: jmp 0x357018 */
    goto L_357018;
L_357000: ;
    /* 357000: mov dword ptr [ebp + 0x600100], 1 */
    U32((ebp + 0x600100u), 0) = (uint32_t)(0x1u);
    /* 35700A: mov edi, dword ptr [ebp + 0x100] */
    edi = U32((ebp + 0x100u), 0);
    /* 357010: test edi, 0x1000000 */
    (void)lf_logic(&fl, edi & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357016: jne 0x357000 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_357000; }
L_357018: ;
    /* 357018: test edi, 0x100 */
    (void)lf_logic(&fl, edi & 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 35701E: je 0x357028 */
    if (CC_E(fl)) goto L_357028;
    /* 357020: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357021: call 0x357460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00357460)(P_U32(esp, 0));
    esp += 4;
    /* 357026: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
L_357028: ;
    /* 357028: test edi, 0x10000 */
    (void)lf_logic(&fl, edi & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35702E: je 0x357045 */
    if (CC_E(fl)) goto L_357045;
    /* 357030: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 357032: test byte ptr [eax + 0x8100], 1 */
    (void)lf_logic(&fl, U8((eax + 0x8100u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 357039: je 0x357045 */
    if (CC_E(fl)) goto L_357045;
    /* 35703B: mov dword ptr [eax + 0x8100], 1 */
    U32((eax + 0x8100u), 0) = (uint32_t)(0x1u);
L_357045: ;
    /* 357045: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 357047: jne 0x356fa0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_356FA0; }
    /* 35704D: mov ecx, dword ptr [esi + 0xb4] */
    ecx = U32((esi + 0xB4u), 0);
    /* 357053: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 357054: mov dword ptr [esi + 0xa4], ebx */
    U32((esi + 0xA4u), 0) = (uint32_t)(ebx);
    /* 35705A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35705B: mov dword ptr [ebp + 0x140], ecx */
    U32((ebp + 0x140u), 0) = (uint32_t)(ecx);
    /* 357061: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 357062: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 357063: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
