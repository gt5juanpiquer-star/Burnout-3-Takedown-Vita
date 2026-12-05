/* 0x00197E70 — elevado automáticamente de 262 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
extern void fn_000173D0(void);
extern void fn_0017A870(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);

uint32_t fn_00197E70(uint32_t edi)
{
    XB_COV(3706);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_197E70: ;
    /* 197E70: cmp dword ptr [edi + 0x27c], 3 */
    (void)lf_sub(&fl, U32((edi + 0x27Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 197E77: je 0x197f75 */
    if (CC_E(fl)) goto L_197F75;
    /* 197E7D: mov eax, dword ptr [0x3f77c8] */
    eax = U32(0x003F77C8u, 0);
    /* 197E82: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197E83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197E84: lea esi, [edi + 0xcc] */
    esi = (edi + 0xCCu);
    /* 197E8A: call 0x17a870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0017A870)(esi, P_F32(esp, 0));
    esp += 4;
    /* 197E8F: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 197E95: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 197E9B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 197E9D: mov esi, dword ptr [0x3f780c] */
    esi = U32(0x003F780Cu, 0);
    /* 197EA3: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 197EA6: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 197EA8: je 0x197ec0 */
    if (CC_E(fl)) goto L_197EC0;
    /* 197EAA: mov edx, dword ptr [edi + 0x4c] */
    edx = U32((edi + 0x4Cu), 0);
    /* 197EAD: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 197EB1: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 197EB5: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 197EB7: mov dword ptr [edi + 0x4c], edx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 197EBA: add dword ptr [edi + 0xb8], eax */
    U32((edi + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_197EC0: ;
    /* 197EC0: mov esi, dword ptr [0x3f780c] */
    esi = U32(0x003F780Cu, 0);
    /* 197EC6: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 197ECB: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 197ED0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 197ED2: jne 0x197f74 */
    if (CC_NE(fl)) goto L_197F74;
    /* 197ED8: cmp dword ptr [edi + 0x254], 0x79 */
    (void)lf_sub(&fl, U32((edi + 0x254u), 0), 0x79u, 0xFFFFFFFFu, 0x80000000u);
    /* 197EDF: jle 0x197f0d */
    if (CC_LE(fl)) goto L_197F0D;
    /* 197EE1: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 197EE6: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 197EEC: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 197EEE: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 197EF1: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 197EF3: je 0x197f74 */
    if (CC_E(fl)) goto L_197F74;
    /* 197EF5: mov eax, dword ptr [edi + 0x258] */
    eax = U32((edi + 0x258u), 0);
    /* 197EFB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197EFC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197EFD: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 197F02: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 197F05: mov dword ptr [edi + 0x258], eax */
    U32((edi + 0x258u), 0) = (uint32_t)(eax);
    /* 197F0B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 197F0C: ret  */
    goto Lret;
L_197F0D: ;
    /* 197F0D: mov ecx, dword ptr [edi + 0x26c] */
    ecx = U32((edi + 0x26Cu), 0);
    /* 197F13: mov byte ptr [edi + 0x135], 0 */
    U8((edi + 0x135u), 0) = (uint8_t)(0x0u);
    /* 197F1A: mov al, byte ptr [ecx + 0x18fa] */
    SET_LO8(eax, U8((ecx + 0x18FAu), 0));
    /* 197F20: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 197F22: jne 0x197f74 */
    if (CC_NE(fl)) goto L_197F74;
    /* 197F24: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 197F2A: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 197F30: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 197F32: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 197F35: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 197F37: jne 0x197f3b */
    if (CC_NE(fl)) goto L_197F3B;
    /* 197F39: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_197F3B: ;
    /* 197F3B: mov ecx, dword ptr [edi + 0x258] */
    ecx = U32((edi + 0x258u), 0);
    /* 197F41: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197F42: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197F43: mov dword ptr [edi + 0x254], 0x79 */
    U32((edi + 0x254u), 0) = (uint32_t)(0x79u);
    /* 197F4D: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 197F52: mov edx, dword ptr [edi + 0x26c] */
    edx = U32((edi + 0x26Cu), 0);
    /* 197F58: mov dword ptr [edi + 0x258], eax */
    U32((edi + 0x258u), 0) = (uint32_t)(eax);
    /* 197F5E: mov eax, dword ptr [edx + 0x10dc] */
    eax = U32((edx + 0x10DCu), 0);
    /* 197F64: mov dword ptr [edi + 0x25c], eax */
    U32((edi + 0x25Cu), 0) = (uint32_t)(eax);
    /* 197F6A: mov byte ptr [edi + 0x134], 1 */
    U8((edi + 0x134u), 0) = (uint8_t)(0x1u);
    /* 197F71: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_197F74: ;
    /* 197F74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_197F75: ;
    /* 197F75: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
