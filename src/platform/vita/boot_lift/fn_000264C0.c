/* 0x000264C0 — elevado automáticamente de 127 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00027750(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000264C0(uint32_t ecx)
{
    XB_COV(1330);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_264C0: ;
    /* 264C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 264C1: mov esi, ecx */
    esi = ecx;
    /* 264C3: call 0x27750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027750)(ecx);
    /* 264C8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 264CA: jne 0x264ce */
    if (CC_NE(fl)) goto L_264CE;
    /* 264CC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 264CD: ret  */
    goto Lret;
L_264CE: ;
    /* 264CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 264CF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 264D1: mov byte ptr [esi + 0x51], bl */
    U8((esi + 0x51u), 0) = (uint8_t)(LO8(ebx));
    /* 264D4: cmp byte ptr [0x7530e2], bl */
    (void)lf_sub(&fl, U8(0x007530E2u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 264DA: jne 0x2650e */
    if (CC_NE(fl)) goto L_2650E;
    /* 264DC: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 264E1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 264E2: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 264E4: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 264E9: mov byte ptr [0x753130], 1 */
    U8(0x00753130u, 0) = (uint8_t)(0x1u);
    /* 264F0: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 264F3: mov edx, dword ptr [0x4d0b30] */
    edx = U32(0x004D0B30u, 0);
    /* 264F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 264FA: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 264FC: mov ecx, 0x4d0b30 */
    ecx = 0x4D0B30u;
    /* 26501: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 26504: mov dword ptr [esi + 0x40], 1 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x1u);
    /* 2650B: mov byte ptr [esi + 0x50], bl */
    U8((esi + 0x50u), 0) = (uint8_t)(LO8(ebx));
L_2650E: ;
    /* 2650E: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26516: mov byte ptr [0x753131], bl */
    U8(0x00753131u, 0) = (uint8_t)(LO8(ebx));
    /* 2651C: mov word ptr [esi + 0x4c], bx */
    U16((esi + 0x4Cu), 0) = (uint16_t)(LO16(ebx));
    /* 26520: mov word ptr [esi + 0x4e], bx */
    U16((esi + 0x4Eu), 0) = (uint16_t)(LO16(ebx));
    /* 26524: mov byte ptr [esi + 0x52], bl */
    U8((esi + 0x52u), 0) = (uint8_t)(LO8(ebx));
    /* 26527: movss dword ptr [esi + 0x44], xmm0 */
    U32((esi + 0x44u), 0) = xm0.u[0];
    /* 2652C: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* 26531: mov byte ptr [0x4d6593], bl */
    U8(0x004D6593u, 0) = (uint8_t)(LO8(ebx));
    /* 26537: mov byte ptr [esi + 0x53], bl */
    U8((esi + 0x53u), 0) = (uint8_t)(LO8(ebx));
    /* 2653A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2653B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2653D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2653E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
