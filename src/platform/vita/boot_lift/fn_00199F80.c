/* 0x00199F80 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_00199BE0(ESI = attacker racecar + 0x11F4) -> msg 0x35 DENIED || totals (`score+0x4C` / `+0xB0`). `FUN_00199CA0`/`FUN_00199BE0` are inline */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
extern void fn_000173D0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00199F80(uint32_t esi)
{
    XB_COV(3721);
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
L_199F80: ;
    /* 199F80: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199F81: mov edi, dword ptr [0x3f785c] */
    edi = U32(0x003F785Cu, 0);
    /* 199F87: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 199F8C: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 199F91: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 199F93: jne 0x19a02f */
    if (CC_NE(fl)) goto L_19A02F;
    /* 199F99: cmp dword ptr [esi + 0x130], 0x35 */
    (void)lf_sub(&fl, U32((esi + 0x130u), 0), 0x35u, 0xFFFFFFFFu, 0x80000000u);
    /* 199FA0: jle 0x199fce */
    if (CC_LE(fl)) goto L_199FCE;
    /* 199FA2: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 199FA7: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 199FAD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 199FAF: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 199FB2: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 199FB4: je 0x19a02f */
    if (CC_E(fl)) goto L_19A02F;
    /* 199FB6: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 199FBC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199FBD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199FBE: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 199FC3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 199FC6: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 199FCC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 199FCD: ret  */
    goto Lret;
L_199FCE: ;
    /* 199FCE: mov ecx, dword ptr [esi + 0x148] */
    ecx = U32((esi + 0x148u), 0);
    /* 199FD4: mov byte ptr [esi + 0x11], 0 */
    U8((esi + 0x11u), 0) = (uint8_t)(0x0u);
    /* 199FD8: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 199FDE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 199FE0: jne 0x19a02f */
    if (CC_NE(fl)) goto L_19A02F;
    /* 199FE2: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 199FE8: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 199FEE: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 199FF0: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 199FF3: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 199FF5: jne 0x199ff9 */
    if (CC_NE(fl)) goto L_199FF9;
    /* 199FF7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_199FF9: ;
    /* 199FF9: mov ecx, dword ptr [esi + 0x134] */
    ecx = U32((esi + 0x134u), 0);
    /* 199FFF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A000: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19A001: mov dword ptr [esi + 0x130], 0x35 */
    U32((esi + 0x130u), 0) = (uint32_t)(0x35u);
    /* 19A00B: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 19A010: mov edx, dword ptr [esi + 0x148] */
    edx = U32((esi + 0x148u), 0);
    /* 19A016: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 19A01C: mov eax, dword ptr [edx + 0x10dc] */
    eax = U32((edx + 0x10DCu), 0);
    /* 19A022: mov dword ptr [esi + 0x138], eax */
    U32((esi + 0x138u), 0) = (uint32_t)(eax);
    /* 19A028: mov byte ptr [esi + 0x10], 1 */
    U8((esi + 0x10u), 0) = (uint8_t)(0x1u);
    /* 19A02C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_19A02F: ;
    /* 19A02F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19A030: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
