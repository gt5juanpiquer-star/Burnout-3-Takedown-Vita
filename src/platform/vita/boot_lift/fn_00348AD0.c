/* 0x00348AD0 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034156F(void);
extern void fn_00341584(void);
extern void fn_00348992(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00348AD0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8347);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_348AD0: ;
    /* 348AD0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 348AD4: test word ptr [eax + 0xa], 0x408 */
    (void)lf_logic(&fl, U16((eax + 0xAu), 0) & 0x408u, 0xFFFFu, 0x8000u);
    /* 348ADA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348ADB: mov esi, ecx */
    esi = ecx;
    /* 348ADD: jne 0x348ae8 */
    if (CC_NE(fl)) goto L_348AE8;
    /* 348ADF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 348AE1: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 348AE5: mov dword ptr [ecx - 4], edx */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
L_348AE8: ;
    /* 348AE8: test byte ptr [eax + 0xb], 8 */
    (void)lf_logic(&fl, U8((eax + 0xBu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 348AEC: lea ecx, [esi + 0x270] */
    ecx = (esi + 0x270u);
    /* 348AF2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348AF3: je 0x348afc */
    if (CC_E(fl)) goto L_348AFC;
    /* 348AF5: call 0x34156f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034156F)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 348AFA: jmp 0x348b01 */
    goto L_348B01;
L_348AFC: ;
    /* 348AFC: call 0x341584 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341584)(ecx, P_U32(esp, 0));
    esp += 4;
L_348B01: ;
    /* 348B01: mov ecx, esi */
    ecx = esi;
    /* 348B03: call 0x348992 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00348992)(ecx);
    /* 348B08: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 348B09: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
