/* 0x00175D50 — elevado automáticamente de 252 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — initializer `FUN_00175A10` starts `+0x1F0=1`, `+0x1F1=0`, `+0x1FC=2`, and || `FUN_00175A10 @0x00175A1F` — the target-follower constructor, `ESI` = the AI */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001697D0(void);
extern void fn_001763D0(void);
extern void fn_00178B70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00175D50(uint32_t esi)
{
    XB_COV(3543);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_175D50: ;
    /* 175D50: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 175D53: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175D54: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 175D57: call 0x178b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00178B70)(eax, ecx);
    /* 175D5C: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 175D5F: lea ecx, [esi + 0x170] */
    ecx = (esi + 0x170u);
    /* 175D65: call 0x1697d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001697D0)(eax, ecx);
    /* 175D6A: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 175D6D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 175D6F: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 175D72: mov eax, esi */
    eax = esi;
    /* 175D74: movaps xmmword ptr [esi + 0x200], xmm2 */
    lf_store_ps((esi + 0x200u), &xm2);
    /* 175D7B: movss dword ptr [esi + 0x1d0], xmm1 */
    U32((esi + 0x1D0u), 0) = xm1.u[0];
    /* 175D83: movaps xmmword ptr [esi + 0x280], xmm2 */
    lf_store_ps((esi + 0x280u), &xm2);
    /* 175D8A: mov byte ptr [esi + 0x212], bl */
    U8((esi + 0x212u), 0) = (uint8_t)(LO8(ebx));
    /* 175D90: mov byte ptr [esi + 0x213], bl */
    U8((esi + 0x213u), 0) = (uint8_t)(LO8(ebx));
    /* 175D96: mov dword ptr [esi + 0x1d4], ebx */
    U32((esi + 0x1D4u), 0) = (uint32_t)(ebx);
    /* 175D9C: mov byte ptr [esi + 0x296], 1 */
    U8((esi + 0x296u), 0) = (uint8_t)(0x1u);
    /* 175DA3: movss dword ptr [esi + 0x1dc], xmm1 */
    U32((esi + 0x1DCu), 0) = xm1.u[0];
    /* 175DAB: movss dword ptr [esi + 0x1e0], xmm1 */
    U32((esi + 0x1E0u), 0) = xm1.u[0];
    /* 175DB3: mov word ptr [esi + 0x1d8], 0xffff */
    U16((esi + 0x1D8u), 0) = (uint16_t)(0xFFFFu);
    /* 175DBC: mov byte ptr [esi + 0x290], 0xff */
    U8((esi + 0x290u), 0) = (uint8_t)(0xFFu);
    /* 175DC3: call 0x1763d0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_001763D0)(eax);      /* EAXT: fn_001763D0 no escribe EAX en x86 (17-nov) */
    /* 175DC8: mov byte ptr [esi + 0x1f1], bl */
    U8((esi + 0x1F1u), 0) = (uint8_t)(LO8(ebx));
    /* 175DCE: mov byte ptr [esi + 0x294], bl */
    U8((esi + 0x294u), 0) = (uint8_t)(LO8(ebx));
    /* 175DD4: mov byte ptr [esi + 0x295], bl */
    U8((esi + 0x295u), 0) = (uint8_t)(LO8(ebx));
    /* 175DDA: mov word ptr [esi + 0x2a4], bx */
    U16((esi + 0x2A4u), 0) = (uint16_t)(LO16(ebx));
    /* 175DE1: mov word ptr [esi + 0x2a6], bx */
    U16((esi + 0x2A6u), 0) = (uint16_t)(LO16(ebx));
    /* 175DE8: mov byte ptr [esi + 0x1f3], bl */
    U8((esi + 0x1F3u), 0) = (uint8_t)(LO8(ebx));
    /* 175DEE: movss dword ptr [esi + 0x298], xmm1 */
    U32((esi + 0x298u), 0) = xm1.u[0];
    /* 175DF6: movss dword ptr [esi + 0x29c], xmm1 */
    U32((esi + 0x29Cu), 0) = xm1.u[0];
    /* 175DFE: movss dword ptr [esi + 0x2a0], xmm1 */
    U32((esi + 0x2A0u), 0) = xm1.u[0];
    /* 175E06: movss dword ptr [esi + 0x1e4], xmm1 */
    U32((esi + 0x1E4u), 0) = xm1.u[0];
    /* 175E0E: movss dword ptr [esi + 0x1e8], xmm1 */
    U32((esi + 0x1E8u), 0) = xm1.u[0];
    /* 175E16: movss dword ptr [esi + 0x1ec], xmm1 */
    U32((esi + 0x1ECu), 0) = xm1.u[0];
    /* 175E1E: mov byte ptr [esi + 0x1f0], 1 */
    U8((esi + 0x1F0u), 0) = (uint8_t)(0x1u);
    /* 175E25: mov byte ptr [esi + 0x1f2], 1 */
    U8((esi + 0x1F2u), 0) = (uint8_t)(0x1u);
    /* 175E2C: mov byte ptr [esi + 0x291], 1 */
    U8((esi + 0x291u), 0) = (uint8_t)(0x1u);
    /* 175E33: mov byte ptr [esi + 0x292], 1 */
    U8((esi + 0x292u), 0) = (uint8_t)(0x1u);
    /* 175E3A: mov byte ptr [esi + 0x293], 1 */
    U8((esi + 0x293u), 0) = (uint8_t)(0x1u);
    /* 175E41: movaps xmmword ptr [esi + 0x250], xmm2 */
    lf_store_ps((esi + 0x250u), &xm2);
    /* 175E48: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 175E4A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 175E4B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
