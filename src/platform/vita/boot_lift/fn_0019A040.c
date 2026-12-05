/* 0x0019A040 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — if (score+0x5E6) { FUN_00199CA0(ESI = score+0x124) -> msg 0x36 LUCKY || totals (`score+0x4C` / `+0xB0`). `FUN_00199CA0`/`FUN_00199BE0` are inline */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
extern void fn_000173D0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0019A040(uint32_t esi)
{
    XB_COV(3722);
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
L_19A040: ;
    /* 19A040: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A041: mov edi, dword ptr [0x3f7858] */
    edi = U32(0x003F7858u, 0);
    /* 19A047: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 19A04C: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 19A051: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19A053: jne 0x19a0ef */
    if (CC_NE(fl)) goto L_19A0EF;
    /* 19A059: cmp dword ptr [esi + 0x130], 0x36 */
    (void)lf_sub(&fl, U32((esi + 0x130u), 0), 0x36u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A060: jle 0x19a08e */
    if (CC_LE(fl)) goto L_19A08E;
    /* 19A062: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 19A067: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 19A06D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 19A06F: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 19A072: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 19A074: je 0x19a0ef */
    if (CC_E(fl)) goto L_19A0EF;
    /* 19A076: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 19A07C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A07D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A07E: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 19A083: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 19A086: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 19A08C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19A08D: ret  */
    goto Lret;
L_19A08E: ;
    /* 19A08E: mov ecx, dword ptr [esi + 0x148] */
    ecx = U32((esi + 0x148u), 0);
    /* 19A094: mov byte ptr [esi + 0x11], 0 */
    U8((esi + 0x11u), 0) = (uint8_t)(0x0u);
    /* 19A098: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 19A09E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19A0A0: jne 0x19a0ef */
    if (CC_NE(fl)) goto L_19A0EF;
    /* 19A0A2: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 19A0A8: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 19A0AE: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 19A0B0: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 19A0B3: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 19A0B5: jne 0x19a0b9 */
    if (CC_NE(fl)) goto L_19A0B9;
    /* 19A0B7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_19A0B9: ;
    /* 19A0B9: mov ecx, dword ptr [esi + 0x134] */
    ecx = U32((esi + 0x134u), 0);
    /* 19A0BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A0C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A0C1: mov dword ptr [esi + 0x130], 0x36 */
    U32((esi + 0x130u), 0) = (uint32_t)(0x36u);
    /* 19A0CB: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 19A0D0: mov edx, dword ptr [esi + 0x148] */
    edx = U32((esi + 0x148u), 0);
    /* 19A0D6: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 19A0DC: mov eax, dword ptr [edx + 0x10dc] */
    eax = U32((edx + 0x10DCu), 0);
    /* 19A0E2: mov dword ptr [esi + 0x138], eax */
    U32((esi + 0x138u), 0) = (uint32_t)(eax);
    /* 19A0E8: mov byte ptr [esi + 0x10], 1 */
    U8((esi + 0x10u), 0) = (uint8_t)(0x1u);
    /* 19A0EC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_19A0EF: ;
    /* 19A0EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19A0F0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
