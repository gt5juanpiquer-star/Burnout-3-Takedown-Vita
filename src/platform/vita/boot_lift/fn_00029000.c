/* 0x00029000 — elevado automáticamente de 189 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
extern void fn_000173D0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00029000(uint32_t a_s0)
{
    XB_COV(1391);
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
L_29000: ;
    /* 29000: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29001: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 29005: mov al, byte ptr [esi + 0x1171] */
    SET_LO8(eax, U8((esi + 0x1171u), 0));
    /* 2900B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2900D: jne 0x290b9 */
    if (CC_NE(fl)) goto L_290B9;
    /* 29013: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 29018: mov byte ptr [esi + 0x1171], 1 */
    U8((esi + 0x1171u), 0) = (uint8_t)(0x1u);
    /* 2901F: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 29024: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29026: jne 0x290b9 */
    if (CC_NE(fl)) goto L_290B9;
    /* 2902C: cmp dword ptr [esi + 0x1324], 0x86 */
    (void)lf_sub(&fl, U32((esi + 0x1324u), 0), 0x86u, 0xFFFFFFFFu, 0x80000000u);
    /* 29036: jle 0x29067 */
    if (CC_LE(fl)) goto L_29067;
    /* 29038: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2903D: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 29043: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 29045: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 29048: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2904A: je 0x290b9 */
    if (CC_E(fl)) goto L_290B9;
    /* 2904C: mov eax, dword ptr [esi + 0x1328] */
    eax = U32((esi + 0x1328u), 0);
    /* 29052: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29053: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 29055: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2905A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2905D: mov dword ptr [esi + 0x1328], eax */
    U32((esi + 0x1328u), 0) = (uint32_t)(eax);
    /* 29063: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29064: ret 4 */
    goto Lret;
L_29067: ;
    /* 29067: mov byte ptr [esi + 0x1205], 1 */
    U8((esi + 0x1205u), 0) = (uint8_t)(0x1u);
    /* 2906E: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 29074: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 2907A: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2907C: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 2907F: mov eax, dword ptr [esi + 0x1328] */
    eax = U32((esi + 0x1328u), 0);
    /* 29085: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29086: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 29088: mov dword ptr [esi + 0x1324], 0x86 */
    U32((esi + 0x1324u), 0) = (uint32_t)(0x86u);
    /* 29092: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 29097: mov ecx, dword ptr [esi + 0x133c] */
    ecx = U32((esi + 0x133Cu), 0);
    /* 2909D: mov dword ptr [esi + 0x1328], eax */
    U32((esi + 0x1328u), 0) = (uint32_t)(eax);
    /* 290A3: mov edx, dword ptr [ecx + 0x10dc] */
    edx = U32((ecx + 0x10DCu), 0);
    /* 290A9: mov dword ptr [esi + 0x132c], edx */
    U32((esi + 0x132Cu), 0) = (uint32_t)(edx);
    /* 290AF: mov byte ptr [esi + 0x1204], 1 */
    U8((esi + 0x1204u), 0) = (uint8_t)(0x1u);
    /* 290B6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_290B9: ;
    /* 290B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 290BA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
