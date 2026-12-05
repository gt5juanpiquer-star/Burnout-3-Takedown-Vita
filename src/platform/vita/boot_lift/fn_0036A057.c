/* 0x0036A057 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00365541(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0036A057(uint32_t ecx)
{
    XB_COV(8786);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_36A057: ;
    /* 36A057: and byte ptr [ecx + 0xb], 0xdf */
    U8((ecx + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0xBu), 0) & 0xDFu, 0xFFu, 0x80u));
    /* 36A05B: mov al, byte ptr [ecx + 0xb] */
    SET_LO8(eax, U8((ecx + 0xBu), 0));
    /* 36A05E: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 36A060: jne 0x36a0b1 */
    if (CC_NE(fl)) goto L_36A0B1;
    /* 36A062: or al, 0x40 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x40u, 0xFFu, 0x80u));
    /* 36A064: mov byte ptr [ecx + 0xb], al */
    U8((ecx + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 36A067: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 36A06A: mov byte ptr [eax + 0x360], 0x1c */
    U8((eax + 0x360u), 0) = (uint8_t)(0x1Cu);
    /* 36A071: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 36A074: mov byte ptr [eax + 0x361], 0x4a */
    U8((eax + 0x361u), 0) = (uint8_t)(0x4Au);
    /* 36A07B: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 36A07E: mov dword ptr [eax + 0x368], 0x369fab */
    U32((eax + 0x368u), 0) = (uint32_t)(0x369FABu);
    /* 36A088: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 36A08B: mov dword ptr [eax + 0x36c], ecx */
    U32((eax + 0x36Cu), 0) = (uint32_t)(ecx);
    /* 36A091: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 36A094: mov edx, dword ptr [eax + 0x37c] */
    edx = U32((eax + 0x37Cu), 0);
    /* 36A09A: mov dword ptr [eax + 0x370], edx */
    U32((eax + 0x370u), 0) = (uint32_t)(edx);
    /* 36A0A0: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 36A0A3: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 36A0A6: add eax, 0x360 */
    eax = lf_add(&fl, eax, 0x360u, 0xFFFFFFFFu, 0x80000000u);
    /* 36A0AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A0AC: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
L_36A0B1: ;
    /* 36A0B1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
