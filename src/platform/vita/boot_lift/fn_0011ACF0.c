/* 0x0011ACF0 — elevado automáticamente de 693 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — Call chain: `FUN_001049A0` → `FUN_0011A8F0` → `FUN_0011A810` || == v+0xCC0, file ptr at +0x40); FUN_0011A8F0: com height +0x1F4 = */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
extern void fn_0011AC10(void);
extern void fn_001207A0(void);
extern void fn_001218A0(void);
extern void fn_00122C30(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0011ACF0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3095);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_11ACF0: ;
    /* 11ACF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11ACF1: mov ebp, esp */
    ebp = esp;
    /* 11ACF3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11ACF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11ACF7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11ACF8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11ACF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11ACFA: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 11ACFD: lea eax, [edi + 0x90] */
    eax = (edi + 0x90u);
    /* 11AD03: mov esi, ecx */
    esi = ecx;
    /* 11AD05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AD06: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* 11AD09: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AD0A: call 0x122c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00122C30)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 11AD0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AD10: push 0x478e10 */
    esp -= 4;
    P_U32(esp, 0) = 0x478E10u;
    /* 11AD15: mov dword ptr [esi + 0x13f4], edi */
    U32((esi + 0x13F4u), 0) = (uint32_t)(edi);
    /* 11AD1B: call 0x11ac10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0011AC10)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11AD20: mov dword ptr [esi + 0x13f8], eax */
    U32((esi + 0x13F8u), 0) = (uint32_t)(eax);
    /* 11AD26: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AD27: lea eax, [esi + 0x1448] */
    eax = (esi + 0x1448u);
    /* 11AD2D: call 0x1218a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001218A0)(eax, P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 11AD32: mov byte ptr [esi + 0x218], 0xff */
    U8((esi + 0x218u), 0) = (uint8_t)(0xFFu);
    /* 11AD39: mov eax, dword ptr [edi + 0x1970] */
    eax = U32((edi + 0x1970u), 0);
    /* 11AD3F: cmp eax, 0xa1182c00 */
    (void)lf_sub(&fl, eax, 0xA1182C00u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AD44: mov edi, dword ptr [edi + 0x1974] */
    edi = U32((edi + 0x1974u), 0);
    /* 11AD4A: jne 0x11ad6e */
    if (CC_NE(fl)) goto L_11AD6E;
    /* 11AD4C: cmp edi, 0x790798fb */
    (void)lf_sub(&fl, edi, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 11AD52: jne 0x11ad6e */
    if (CC_NE(fl)) goto L_11AD6E;
    /* 11AD54: movss xmm0, dword ptr [0x3b1ef4] */
    xm0.u[0] = U32(0x003B1EF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11AD5C: movss dword ptr [esi + 0x1e0], xmm0 */
    U32((esi + 0x1E0u), 0) = xm0.u[0];
    /* 11AD64: movss xmm0, dword ptr [0x3b1b28] */
    xm0.u[0] = U32(0x003B1B28u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11AD6C: jmp 0x11ada4 */
    goto L_11ADA4;
L_11AD6E: ;
    /* 11AD6E: cmp eax, 0xa1192600 */
    (void)lf_sub(&fl, eax, 0xA1192600u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AD73: jne 0x11ad7d */
    if (CC_NE(fl)) goto L_11AD7D;
    /* 11AD75: cmp edi, 0x790798fb */
    (void)lf_sub(&fl, edi, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 11AD7B: je 0x11ad8c */
    if (CC_E(fl)) goto L_11AD8C;
L_11AD7D: ;
    /* 11AD7D: cmp eax, 0xa11a2000 */
    (void)lf_sub(&fl, eax, 0xA11A2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AD82: jne 0x11adac */
    if (CC_NE(fl)) goto L_11ADAC;
    /* 11AD84: cmp edi, 0x790798fb */
    (void)lf_sub(&fl, edi, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 11AD8A: jne 0x11adac */
    if (CC_NE(fl)) goto L_11ADAC;
L_11AD8C: ;
    /* 11AD8C: movss xmm0, dword ptr [0x3b21e0] */
    xm0.u[0] = U32(0x003B21E0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11AD94: movss dword ptr [esi + 0x1e0], xmm0 */
    U32((esi + 0x1E0u), 0) = xm0.u[0];
    /* 11AD9C: movss xmm0, dword ptr [0x3b21dc] */
    xm0.u[0] = U32(0x003B21DCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_11ADA4: ;
    /* 11ADA4: movss dword ptr [esi + 0x1d0], xmm0 */
    U32((esi + 0x1D0u), 0) = xm0.u[0];
L_11ADAC: ;
    /* 11ADAC: mov ebx, esi */
    ebx = esi;
    /* 11ADAE: call 0x1207a0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_001207A0)(ebx); xm0.f[0] = xb_xm0_ret; }
    /* 11ADB3: mov eax, dword ptr [esi + 0x1390] */
    eax = U32((esi + 0x1390u), 0);
    /* 11ADB9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11ADBC: mov dword ptr [esi + 0x1430], eax */
    U32((esi + 0x1430u), 0) = (uint32_t)(eax);
    /* 11ADC2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11ADC4: mov byte ptr [esi + 0x13fc], dl */
    U8((esi + 0x13FCu), 0) = (uint8_t)(LO8(edx));
    /* 11ADCA: movss dword ptr [esi + 0x1400], xmm0 */
    U32((esi + 0x1400u), 0) = xm0.u[0];
    /* 11ADD2: movss dword ptr [esi + 0x1404], xmm0 */
    U32((esi + 0x1404u), 0) = xm0.u[0];
    /* 11ADDA: movss dword ptr [esi + 0x1408], xmm0 */
    U32((esi + 0x1408u), 0) = xm0.u[0];
    /* 11ADE2: movss dword ptr [esi + 0x1414], xmm0 */
    U32((esi + 0x1414u), 0) = xm0.u[0];
    /* 11ADEA: mov dword ptr [esi + 0x1410], edx */
    U32((esi + 0x1410u), 0) = (uint32_t)(edx);
    /* 11ADF0: mov dword ptr [esi + 0x1418], edx */
    U32((esi + 0x1418u), 0) = (uint32_t)(edx);
    /* 11ADF6: movss dword ptr [esi + 0x141c], xmm0 */
    U32((esi + 0x141Cu), 0) = xm0.u[0];
    /* 11ADFE: movss dword ptr [esi + 0x1420], xmm0 */
    U32((esi + 0x1420u), 0) = xm0.u[0];
    /* 11AE06: movss dword ptr [esi + 0x1424], xmm0 */
    U32((esi + 0x1424u), 0) = xm0.u[0];
    /* 11AE0E: movss dword ptr [esi + 0x1428], xmm0 */
    U32((esi + 0x1428u), 0) = xm0.u[0];
    /* 11AE16: movss dword ptr [esi + 0x142c], xmm0 */
    U32((esi + 0x142Cu), 0) = xm0.u[0];
    /* 11AE1E: movss dword ptr [esi + 0x1434], xmm0 */
    U32((esi + 0x1434u), 0) = xm0.u[0];
    /* 11AE26: movss dword ptr [esi + 0x1438], xmm0 */
    U32((esi + 0x1438u), 0) = xm0.u[0];
    /* 11AE2E: mov byte ptr [esi + 0x1444], dl */
    U8((esi + 0x1444u), 0) = (uint8_t)(LO8(edx));
    /* 11AE34: movss dword ptr [esi + 0x143c], xmm0 */
    U32((esi + 0x143Cu), 0) = xm0.u[0];
    /* 11AE3C: mov byte ptr [esi + 0x1445], dl */
    U8((esi + 0x1445u), 0) = (uint8_t)(LO8(edx));
    /* 11AE42: mov byte ptr [esi + 0x1446], dl */
    U8((esi + 0x1446u), 0) = (uint8_t)(LO8(edx));
    /* 11AE48: mov byte ptr [esi + 0x1528], dl */
    U8((esi + 0x1528u), 0) = (uint8_t)(LO8(edx));
    /* 11AE4E: mov byte ptr [esi + 0x1529], dl */
    U8((esi + 0x1529u), 0) = (uint8_t)(LO8(edx));
    /* 11AE54: mov byte ptr [esi + 0x152a], dl */
    U8((esi + 0x152Au), 0) = (uint8_t)(LO8(edx));
    /* 11AE5A: mov byte ptr [esi + 0x152b], dl */
    U8((esi + 0x152Bu), 0) = (uint8_t)(LO8(edx));
    /* 11AE60: mov ecx, eax */
    ecx = eax;
    /* 11AE62: mov dword ptr [esi + 0x1440], ecx */
    U32((esi + 0x1440u), 0) = (uint32_t)(ecx);
    /* 11AE68: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11AE6A: lea ebx, [esi + 0x14e0] */
    ebx = (esi + 0x14E0u);
    /* 11AE70: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 11AE75: mov edi, ebx */
    edi = ebx;
    /* 11AE77: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 11AE79: movaps xmm1, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm1, 0x003F84E0u);
    /* 11AE80: movaps xmmword ptr [ebx], xmm1 */
    lf_store_ps((ebx), &xm1);
    /* 11AE83: movaps xmm1, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm1, 0x003F84F0u);
    /* 11AE8A: movaps xmmword ptr [ebx + 0x10], xmm1 */
    lf_store_ps((ebx + 0x10u), &xm1);
    /* 11AE8E: movaps xmm1, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm1, 0x003F8500u);
    /* 11AE95: movaps xmmword ptr [ebx + 0x20], xmm1 */
    lf_store_ps((ebx + 0x20u), &xm1);
    /* 11AE99: movaps xmm1, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm1, 0x004A2330u);
    /* 11AEA0: movaps xmmword ptr [ebx + 0x30], xmm1 */
    lf_store_ps((ebx + 0x30u), &xm1);
    /* 11AEA4: mov eax, dword ptr [esi + 0x13f8] */
    eax = U32((esi + 0x13F8u), 0);
    /* 11AEAA: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11AEB2: movss dword ptr [esi + 0x152c], xmm1 */
    U32((esi + 0x152Cu), 0) = xm1.u[0];
    /* 11AEBA: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11AEC2: movss dword ptr [esi + 0x1534], xmm1 */
    U32((esi + 0x1534u), 0) = xm1.u[0];
    /* 11AECA: movss xmm1, dword ptr [esi + 0x1d4] */
    xm1.u[0] = U32((esi + 0x1D4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11AED2: subss xmm1, dword ptr [esi + 0x1e4] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x1E4u), 0);
    /* 11AEDA: mulss xmm1, dword ptr [0x3a6d84] */
    xm1.f[0] = xm1.f[0] * F32(0x003A6D84u, 0);
    /* 11AEE2: movss dword ptr [esi + 0x1520], xmm0 */
    U32((esi + 0x1520u), 0) = xm0.u[0];
    /* 11AEEA: mov dword ptr [esi + 0x1524], edx */
    U32((esi + 0x1524u), 0) = (uint32_t)(edx);
    /* 11AEF0: mov byte ptr [esi + 0x217], dl */
    U8((esi + 0x217u), 0) = (uint8_t)(LO8(edx));
    /* 11AEF6: movss dword ptr [esi + 0x1538], xmm0 */
    U32((esi + 0x1538u), 0) = xm0.u[0];
    /* 11AEFE: mov byte ptr [esi + 0x153d], dl */
    U8((esi + 0x153Du), 0) = (uint8_t)(LO8(edx));
    /* 11AF04: mov byte ptr [esi + 0x153e], dl */
    U8((esi + 0x153Eu), 0) = (uint8_t)(LO8(edx));
    /* 11AF0A: mov byte ptr [esi + 0x153f], dl */
    U8((esi + 0x153Fu), 0) = (uint8_t)(LO8(edx));
    /* 11AF10: mov byte ptr [esi + 0x1540], dl */
    U8((esi + 0x1540u), 0) = (uint8_t)(LO8(edx));
    /* 11AF16: movss dword ptr [esi + 0x1f4], xmm1 */
    U32((esi + 0x1F4u), 0) = xm1.u[0];
    /* 11AF1E: mov ecx, dword ptr [eax + 0x1a4] */
    ecx = U32((eax + 0x1A4u), 0);
    /* 11AF24: mov eax, dword ptr [esi + 0xcc0] */
    eax = U32((esi + 0xCC0u), 0);
    /* 11AF2A: mov dword ptr [esi + 0x13d4], ecx */
    U32((esi + 0x13D4u), 0) = (uint32_t)(ecx);
    /* 11AF30: mov byte ptr [esi + 0x153c], dl */
    U8((esi + 0x153Cu), 0) = (uint8_t)(LO8(edx));
    /* 11AF36: movss dword ptr [esi + 0x1530], xmm0 */
    U32((esi + 0x1530u), 0) = xm0.u[0];
    /* 11AF3E: movss dword ptr [eax + 0x54], xmm0 */
    U32((eax + 0x54u), 0) = xm0.u[0];
    /* 11AF43: mov ecx, dword ptr [esi + 0xcc4] */
    ecx = U32((esi + 0xCC4u), 0);
    /* 11AF49: mov dword ptr [ecx + 0x1028], edx */
    U32((ecx + 0x1028u), 0) = (uint32_t)(edx);
    /* 11AF4F: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 11AF55: mov dword ptr [eax + 0x102c], edx */
    U32((eax + 0x102Cu), 0) = (uint32_t)(edx);
    /* 11AF5B: mov ecx, dword ptr [esi + 0xcc4] */
    ecx = U32((esi + 0xCC4u), 0);
    /* 11AF61: mov byte ptr [ecx + 0x1030], dl */
    U8((ecx + 0x1030u), 0) = (uint8_t)(LO8(edx));
    /* 11AF67: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 11AF6D: mov byte ptr [eax + 0x1031], dl */
    U8((eax + 0x1031u), 0) = (uint8_t)(LO8(edx));
    /* 11AF73: mov ecx, dword ptr [esi + 0xcc4] */
    ecx = U32((esi + 0xCC4u), 0);
    /* 11AF79: mov byte ptr [ecx + 0x1032], dl */
    U8((ecx + 0x1032u), 0) = (uint8_t)(LO8(edx));
    /* 11AF7F: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 11AF85: mov byte ptr [eax + 0x1033], dl */
    U8((eax + 0x1033u), 0) = (uint8_t)(LO8(edx));
    /* 11AF8B: cmp dword ptr [0x3ec330], -1 */
    (void)lf_sub(&fl, U32(0x003EC330u, 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11AF92: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 11AF94: jne 0x11af9c */
    if (CC_NE(fl)) goto L_11AF9C;
    /* 11AF96: mov dword ptr [0x3ec330], edx */
    U32(0x003EC330u, 0) = (uint32_t)(edx);
L_11AF9C: ;
    /* 11AF9C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11AF9D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11AF9E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11AF9F: mov esp, ebp */
    esp = ebp;
    /* 11AFA1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11AFA2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
