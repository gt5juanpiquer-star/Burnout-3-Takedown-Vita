/* 0x00106520 — elevado automáticamente de 319 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_00115110(void);
extern void fn_001163C0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00106520(uint32_t eax)
{
    XB_COV(3018);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_106520: ;
    /* 106520: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 106521: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 106522: mov esi, eax */
    esi = eax;
    /* 106524: mov al, byte ptr [esi + 0x210] */
    SET_LO8(eax, U8((esi + 0x210u), 0));
    /* 10652A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10652C: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10652E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10652F: mov byte ptr [esi + 0x1550], bl */
    U8((esi + 0x1550u), 0) = (uint8_t)(LO8(ebx));
    /* 106535: je 0x106560 */
    if (CC_E(fl)) goto L_106560;
    /* 106537: movsx eax, byte ptr [esi + 0x218] */
    eax = SX8(U8((esi + 0x218u), 0));
    /* 10653E: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 106546: mov ecx, eax */
    ecx = eax;
    /* 106548: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10654B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10654C: push 0x64b6c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B6C0u;
    /* 106551: movss dword ptr [ecx + 0x64b1c8], xmm0 */
    U32((ecx + 0x64B1C8u), 0) = xm0.u[0];
    /* 106559: call 0x115110 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00115110)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10655E: jmp 0x10658f */
    goto L_10658F;
L_106560: ;
    /* 106560: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 106566: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 10656C: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 10656E: call dword ptr [eax + 0xb0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0xB0u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 106574: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 106576: je 0x10658f */
    if (CC_E(fl)) goto L_10658F;
    /* 106578: mov ecx, dword ptr [esi + 0x1568] */
    ecx = U32((esi + 0x1568u), 0);
    /* 10657E: movsx eax, byte ptr [ecx + 0x19bc] */
    eax = SX8(U8((ecx + 0x19BCu), 0));
    /* 106585: push 0x64b6c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B6C0u;
    /* 10658A: call 0x1163c0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_001163C0)(eax, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
L_10658F: ;
    /* 10658F: mov al, byte ptr [esi + 0x1169] */
    SET_LO8(eax, U8((esi + 0x1169u), 0));
    /* 106595: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 106598: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10659A: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10659C: movaps xmmword ptr [esi + 0xf0], xmm0 */
    lf_store_ps((esi + 0xF0u), &xm0);
    /* 1065A3: movaps xmmword ptr [esi + 0x100], xmm0 */
    lf_store_ps((esi + 0x100u), &xm0);
    /* 1065AA: movaps xmmword ptr [esi + 0x110], xmm0 */
    lf_store_ps((esi + 0x110u), &xm0);
    /* 1065B1: movaps xmmword ptr [esi + 0x120], xmm0 */
    lf_store_ps((esi + 0x120u), &xm0);
    /* 1065B8: movaps xmmword ptr [esi + 0x130], xmm0 */
    lf_store_ps((esi + 0x130u), &xm0);
    /* 1065BF: mov word ptr [esi + 0x1160], bx */
    U16((esi + 0x1160u), 0) = (uint16_t)(LO16(ebx));
    /* 1065C6: mov dword ptr [esi + 0x198], ebx */
    U32((esi + 0x198u), 0) = (uint32_t)(ebx);
    /* 1065CC: mov byte ptr [esi + 0x212], bl */
    U8((esi + 0x212u), 0) = (uint8_t)(LO8(ebx));
    /* 1065D2: mov byte ptr [esi + 0x211], bl */
    U8((esi + 0x211u), 0) = (uint8_t)(LO8(ebx));
    /* 1065D8: jle 0x1065fa */
    if (CC_LE(fl)) goto L_1065FA;
    /* 1065DA: lea eax, [esi + 0x8d0] */
    eax = (esi + 0x8D0u);
L_1065E0: ;
    /* 1065E0: mov byte ptr [eax + 3], bl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(ebx));
    /* 1065E3: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 1065E6: mov dword ptr [eax - 0x38], ebx */
    U32((eax + 0xFFFFFFC8u), 0) = (uint32_t)(ebx);
    /* 1065E9: movsx edx, byte ptr [esi + 0x1169] */
    edx = SX8(U8((esi + 0x1169u), 0));
    /* 1065F0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1065F1: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1065F6: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1065F8: jl 0x1065e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1065E0; }
L_1065FA: ;
    /* 1065FA: mov al, byte ptr [esi + 0x1353] */
    SET_LO8(eax, U8((esi + 0x1353u), 0));
    /* 106600: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 106603: lea edx, [esi + 0x160] */
    edx = (esi + 0x160u);
    /* 106609: or al, 0x1f */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x1Fu, 0xFFu, 0x80u));
    /* 10660B: mov byte ptr [esi + 0x1353], al */
    U8((esi + 0x1353u), 0) = (uint8_t)(LO8(eax));
    /* 106611: mov byte ptr [esi + 0x212], bl */
    U8((esi + 0x212u), 0) = (uint8_t)(LO8(ebx));
    /* 106617: mov ecx, 0x18 */
    ecx = 0x18u;
    /* 10661C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10661E: mov edi, edx */
    edi = edx;
    /* 106620: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 106622: mov word ptr [esi + 0x190], bx */
    U16((esi + 0x190u), 0) = (uint16_t)(LO16(ebx));
    /* 106629: mov dword ptr [esi + 0x198], ebx */
    U32((esi + 0x198u), 0) = (uint32_t)(ebx);
    /* 10662F: mov dword ptr [esi + 0x1524], ebx */
    U32((esi + 0x1524u), 0) = (uint32_t)(ebx);
    /* 106635: movaps xmmword ptr [esi + 0x170], xmm0 */
    lf_store_ps((esi + 0x170u), &xm0);
    /* 10663C: movss dword ptr [esi + 0x194], xmm1 */
    U32((esi + 0x194u), 0) = xm1.u[0];
    /* 106644: mov esi, dword ptr [esi + 0x1568] */
    esi = U32((esi + 0x1568u), 0);
    /* 10664A: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 10664D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10664E: movaps xmmword ptr [esi + 0x19c0], xmm0 */
    lf_store_ps((esi + 0x19C0u), &xm0);
    /* 106655: movaps xmmword ptr [esi + 0x19d0], xmm0 */
    lf_store_ps((esi + 0x19D0u), &xm0);
    /* 10665C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10665D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10665E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
