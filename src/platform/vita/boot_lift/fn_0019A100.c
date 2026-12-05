/* 0x0019A100 — elevado automáticamente de 167 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_00199D60, and awards a whole bar. Not integrated (no green case; +0x50 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
extern void fn_000173D0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0019A100(uint32_t esi)
{
    XB_COV(3723);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_19A100: ;
    /* 19A100: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 19A105: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 19A10A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19A10C: jne 0x19a1a6 */
    if (CC_NE(fl)) goto L_19A1A6;
    /* 19A112: cmp dword ptr [esi + 0x130], 0xc3 */
    (void)lf_sub(&fl, U32((esi + 0x130u), 0), 0xC3u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A11C: jle 0x19a14a */
    if (CC_LE(fl)) goto L_19A14A;
    /* 19A11E: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 19A123: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 19A129: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 19A12B: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 19A12E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19A130: je 0x19a1a6 */
    if (CC_E(fl)) goto L_19A1A6;
    /* 19A132: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 19A138: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A139: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 19A13B: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 19A140: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 19A146: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A149: ret  */
    goto Lret;
L_19A14A: ;
    /* 19A14A: mov ecx, dword ptr [esi + 0x148] */
    ecx = U32((esi + 0x148u), 0);
    /* 19A150: mov byte ptr [esi + 0x11], 0 */
    U8((esi + 0x11u), 0) = (uint8_t)(0x0u);
    /* 19A154: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 19A15A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19A15C: jne 0x19a1a6 */
    if (CC_NE(fl)) goto L_19A1A6;
    /* 19A15E: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 19A164: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 19A16A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 19A16C: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 19A16F: mov ecx, dword ptr [esi + 0x134] */
    ecx = U32((esi + 0x134u), 0);
    /* 19A175: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A176: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 19A178: mov dword ptr [esi + 0x130], 0xc3 */
    U32((esi + 0x130u), 0) = (uint32_t)(0xC3u);
    /* 19A182: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 19A187: mov edx, dword ptr [esi + 0x148] */
    edx = U32((esi + 0x148u), 0);
    /* 19A18D: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 19A193: mov eax, dword ptr [edx + 0x10dc] */
    eax = U32((edx + 0x10DCu), 0);
    /* 19A199: mov dword ptr [esi + 0x138], eax */
    U32((esi + 0x138u), 0) = (uint32_t)(eax);
    /* 19A19F: mov byte ptr [esi + 0x10], 1 */
    U8((esi + 0x10u), 0) = (uint8_t)(0x1u);
    /* 19A1A3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_19A1A6: ;
    /* 19A1A6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
