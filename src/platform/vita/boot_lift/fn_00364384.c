/* 0x00364384 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0036424C(void);
extern void fn_00365541(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00364384(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8700);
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
L_364384: ;
    /* 364384: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364385: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 364389: test byte ptr [esi + 0xa2], 2 */
    (void)lf_logic(&fl, U8((esi + 0xA2u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 364390: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 364392: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 364394: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364395: je 0x3643b5 */
    if (CC_E(fl)) goto L_3643B5;
    /* 364397: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 36439B: mov byte ptr [eax], 0x1c */
    U8((eax), 0) = (uint8_t)(0x1Cu);
    /* 36439E: mov byte ptr [eax + 1], 0xc3 */
    U8((eax + 0x1u), 0) = (uint8_t)(0xC3u);
    /* 3643A2: mov dword ptr [eax + 8], 0x364384 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x364384u);
    /* 3643A9: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 3643AC: and byte ptr [esi + 0xa2], 0xfd */
    U8((esi + 0xA2u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xA2u), 0) & 0xFDu, 0xFFu, 0x80u));
    /* 3643B3: jmp 0x3643ff */
    goto L_3643FF;
L_3643B5: ;
    /* 3643B5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3643B7: cmp dword ptr [esi + 0xc], edi */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3643BA: je 0x3643dc */
    if (CC_E(fl)) goto L_3643DC;
    /* 3643BC: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 3643C0: mov byte ptr [eax], 0x1c */
    U8((eax), 0) = (uint8_t)(0x1Cu);
    /* 3643C3: mov byte ptr [eax + 1], 0x43 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x43u);
    /* 3643C7: mov dword ptr [eax + 8], 0x364384 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x364384u);
    /* 3643CE: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 3643D1: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 3643D4: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 3643D7: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 3643DA: jmp 0x3643ff */
    goto L_3643FF;
L_3643DC: ;
    /* 3643DC: cmp dword ptr [esi + 0x10], edi */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3643DF: je 0x364407 */
    if (CC_E(fl)) goto L_364407;
    /* 3643E1: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 3643E5: mov byte ptr [eax], 0x1c */
    U8((eax), 0) = (uint8_t)(0x1Cu);
    /* 3643E8: mov byte ptr [eax + 1], 0x43 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x43u);
    /* 3643EC: mov dword ptr [eax + 8], 0x364384 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x364384u);
    /* 3643F3: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 3643F6: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 3643F9: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 3643FC: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
L_3643FF: ;
    /* 3643FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364400: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 364405: jmp 0x364430 */
    goto L_364430;
L_364407: ;
    /* 364407: mov dword ptr [eax + 0x12], edi */
    U32((eax + 0x12u), 0) = (uint32_t)(edi);
    /* 36440A: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 36440C: test byte ptr [eax + 4], 2 */
    (void)lf_logic(&fl, U8((eax + 0x4u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 364410: je 0x364419 */
    if (CC_E(fl)) goto L_364419;
    /* 364412: mov ecx, eax */
    ecx = eax;
    /* 364414: call 0x36424c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0036424C)(ecx);
L_364419: ;
    /* 364419: test byte ptr [esi + 0xa2], 1 */
    (void)lf_logic(&fl, U8((esi + 0xA2u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 364420: je 0x364430 */
    if (CC_E(fl)) goto L_364430;
    /* 364422: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364423: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364424: push dword ptr [esi + 0x9e] */
    { uint32_t lf_v = U32((esi + 0x9Eu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36442A: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_364430: ;
    /* 364430: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 364431: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 364432: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
