/* 0x0011A090 — elevado automáticamente de 200 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011510(void);
extern void fn_000173D0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0011A090(uint32_t eax)
{
    XB_COV(3086);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_11A090: ;
    /* 11A090: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A091: mov esi, dword ptr [eax + 0x13f4] */
    esi = U32((eax + 0x13F4u), 0);
    /* 11A097: mov byte ptr [eax + 0x4ac6], 1 */
    U8((eax + 0x4AC6u), 0) = (uint8_t)(0x1u);
    /* 11A09E: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 11A0A3: add esi, 0x11f4 */
    esi = lf_add(&fl, esi, 0x11F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A0A9: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 11A0AE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11A0B0: jne 0x11a0e8 */
    if (CC_NE(fl)) goto L_11A0E8;
    /* 11A0B2: cmp dword ptr [esi + 0x130], 0xcf */
    (void)lf_sub(&fl, U32((esi + 0x130u), 0), 0xCFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11A0BC: jle 0x11a0e8 */
    if (CC_LE(fl)) goto L_11A0E8;
    /* 11A0BE: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 11A0C3: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 11A0C9: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 11A0CB: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 11A0CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A0D0: je 0x11a134 */
    if (CC_E(fl)) goto L_11A134;
    /* 11A0D2: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 11A0D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A0D9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11A0DB: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 11A0E0: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 11A0E6: jmp 0x11a131 */
    goto L_11A131;
L_11A0E8: ;
    /* 11A0E8: mov byte ptr [esi + 0x11], 1 */
    U8((esi + 0x11u), 0) = (uint8_t)(0x1u);
    /* 11A0EC: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 11A0F2: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 11A0F8: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 11A0FA: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 11A0FD: mov eax, dword ptr [esi + 0x134] */
    eax = U32((esi + 0x134u), 0);
    /* 11A103: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A104: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11A106: mov dword ptr [esi + 0x130], 0xcf */
    U32((esi + 0x130u), 0) = (uint32_t)(0xCFu);
    /* 11A110: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 11A115: mov ecx, dword ptr [esi + 0x148] */
    ecx = U32((esi + 0x148u), 0);
    /* 11A11B: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 11A121: mov edx, dword ptr [ecx + 0x10dc] */
    edx = U32((ecx + 0x10DCu), 0);
    /* 11A127: mov dword ptr [esi + 0x138], edx */
    U32((esi + 0x138u), 0) = (uint32_t)(edx);
    /* 11A12D: mov byte ptr [esi + 0x10], 1 */
    U8((esi + 0x10u), 0) = (uint8_t)(0x1u);
L_11A131: ;
    /* 11A131: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_11A134: ;
    /* 11A134: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 11A139: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11A13B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 11A13D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 11A142: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 11A147: push 0x5975a035 */
    esp -= 4;
    P_U32(esp, 0) = 0x5975A035u;
    /* 11A14C: push 0xf95c0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xF95C0000u;
    /* 11A151: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 11A156: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11A157: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
