/* 0x000DB2D0 — elevado automáticamente de 1435 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00015290(void);
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_000D7A10(void);
extern void fn_00157A60(void);
extern void fn_00157E80(void);
extern void fn_00158980(void);
extern void fn_00158A30(void);
extern void fn_00158B80(void);
extern void fn_001C08E0(void);
extern void fn_001C5C60(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000DB2D0(uint32_t a_s0)
{
    XB_COV(2752);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_000DB2D0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 6 || (nl % 1500) == 0) boot_log("FNLOG DB2D0 #%u obj=%X [8e6]=%u [254]=%X [27c]=%X [228]=%X [8]=%X 4A2110=%X 4A2118=%X 4D4604=%X 4D4608=%X", nl, a_s0, U8(a_s0 + 0x8E6, 0), U32(a_s0 + 0x254, 0), U32(a_s0 + 0x27C, 0), U32(a_s0 + 0x228, 0), U32(a_s0 + 8, 0), U32(0x4A2110, 0), U32(0x4A2118, 0), U32(0x4D4604, 0), U32(0x4D4608, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_DB2D0: ;
    /* DB2D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB2D1: mov ebp, esp */
    ebp = esp;
    /* DB2D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* DB2D6: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* DB2D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB2DA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* DB2DD: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* DB2E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB2E2: mov esi, dword ptr [ebx + 0x254] */
    esi = U32((ebx + 0x254u), 0);
    /* DB2E8: mov edx, esi */
    edx = esi;
    /* DB2EA: imul edx, edx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* DB2ED: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* DB2F0: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* DB2F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB2F4: mov edi, dword ptr [ebx + 0x27c] */
    edi = U32((ebx + 0x27Cu), 0);
    /* DB2FA: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DB2FC: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* DB300: mov eax, dword ptr [ebx + edx*4 + 0x57c] */
    eax = U32((ebx + edx * 4 + 0x57Cu), 0);
    /* DB307: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* DB30B: mov al, byte ptr [ebx + 0x8e6] */
    SET_LO8(eax, U8((ebx + 0x8E6u), 0));
    /* DB311: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DB313: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* DB317: je 0xdb69a */
    if (CC_E(fl)) goto L_DB69A;
    /* DB31D: movzx ecx, word ptr [0x5505b0] */
    ecx = U16(0x005505B0u, 0);
    /* DB324: add ecx, 0xb */
    ecx = lf_add(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* DB327: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DB32A: mov edx, dword ptr [ecx + ebx] */
    edx = U32((ecx + ebx), 0);
    /* DB32D: mov eax, dword ptr [edx*8 + 0x39dc34] */
    eax = U32((edx * 8 + 0x39DC34u), 0);
    /* DB334: mov ecx, dword ptr [edx*8 + 0x39dc30] */
    ecx = U32((edx * 8 + 0x39DC30u), 0);
    /* DB33B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB33C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB33D: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* DB342: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* DB345: movsx edx, word ptr [eax*4 + 0x419f60] */
    edx = SX16(U16((eax * 4 + 0x419F60u), 0));
    /* DB34D: lea eax, [eax*4 + 0x419f60] */
    eax = (eax * 4 + 0x419F60u);
    /* DB354: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* DB358: movsx eax, word ptr [eax + 2] */
    eax = SX16(U16((eax + 0x2u), 0));
    /* DB35C: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* DB360: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* DB366: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* DB36A: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* DB36E: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DB374: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* DB378: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* DB37C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB37D: mov ecx, esi */
    ecx = esi;
    /* DB37F: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* DB383: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* DB387: call 0x158b80 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_00158B80)(eax, ecx, P_U32(esp, 0));      /* EAXT: fn_00158B80 no escribe EAX en x86 (17-nov) */
    /* DB38C: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB390: addss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x3Cu), 0);
    /* DB396: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DB39C: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB3A1: mov eax, dword ptr [0x4a2110] */
    eax = U32(0x004A2110u, 0);
    /* DB3A6: addss xmm0, dword ptr [esp + 0x40] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x40u), 0);
    /* DB3AC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* DB3AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DB3B1: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DB3B7: jne 0xdb3d3 */
    if (CC_NE(fl)) goto L_DB3D3;
    /* DB3B9: mov eax, dword ptr [ebx + 0x228] */
    eax = U32((ebx + 0x228u), 0);
    /* DB3BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB3C0: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* DB3C4: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DB3C9: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DB3CE: mov dword ptr [0x4a2110], eax */
    U32(0x004A2110u, 0) = (uint32_t)(eax);
L_DB3D3: ;
    /* DB3D3: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* DB3D7: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB3DF: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* DB3E2: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* DB3E4: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* DB3E6: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* DB3E8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB3E9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DB3EB: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* DB3F0: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* DB3F4: lea esi, [esp + 0x58] */
    esi = (esp + 0x58u);
    /* DB3F8: lea edi, [esp + 0x48] */
    edi = (esp + 0x48u);
    /* DB3FC: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* DB402: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* DB408: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* DB40E: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* DB414: call 0xd7a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000D7A10)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DB419: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* DB41E: movss dword ptr [0x4a2124], xmm1 */
    U32(0x004A2124u, 0) = xm1.u[0];
    /* DB426: mov byte ptr [0x4a212c], 0 */
    U8(0x004A212Cu, 0) = (uint8_t)(0x0u);
    /* DB42D: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* DB432: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB433: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* DB438: movzx edx, word ptr [0x5505b0] */
    edx = U16(0x005505B0u, 0);
    /* DB43F: add edx, 0xb */
    edx = lf_add(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* DB442: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DB445: mov eax, dword ptr [edx + ebx] */
    eax = U32((edx + ebx), 0);
    /* DB448: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DB44B: je 0xdb45c */
    if (CC_E(fl)) goto L_DB45C;
    /* DB44D: mov dl, byte ptr [eax + 0x44d428] */
    SET_LO8(edx, U8((eax + 0x44D428u), 0));
    /* DB453: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* DB455: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* DB458: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DB45A: jne 0xdb46a */
    if (CC_NE(fl)) goto L_DB46A;
L_DB45C: ;
    /* DB45C: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* DB460: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* DB463: mov dword ptr [0x4d4608], eax */
    U32(0x004D4608u, 0) = (uint32_t)(eax);
    /* DB468: jmp 0xdb480 */
    goto L_DB480;
L_DB46A: ;
    /* DB46A: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* DB46E: mov dword ptr [0x4d4608], 0x80 */
    U32(0x004D4608u, 0) = (uint32_t)(0x80u);
    /* DB478: jmp 0xdb480 */
    goto L_DB480;
L_DB480: ;
    /* DB480: cmp dword ptr [0x4d4604], 0x17 */
    (void)lf_sub(&fl, U32(0x004D4604u, 0), 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* DB487: je 0xdb495 */
    if (CC_E(fl)) goto L_DB495;
    /* DB489: mov esi, 0x4d43c8 */
    esi = 0x4D43C8u;
    /* DB48E: call 0x15290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015290)(esi);
    /* DB493: jmp 0xdb480 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_DB480; }
L_DB495: ;
    /* DB495: mov ecx, dword ptr [ebx + 0x27c] */
    ecx = U32((ebx + 0x27Cu), 0);
    /* DB49B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB49C: mov ecx, dword ptr [ebx + 0x254] */
    ecx = U32((ebx + 0x254u), 0);
    /* DB4A2: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* DB4A6: call 0x158b80 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_00158B80)(eax, ecx, P_U32(esp, 0));      /* EAXT: fn_00158B80 no escribe EAX en x86 (17-nov) */
    /* DB4AB: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DB4AD: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* DB4B0: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* DB4B4: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* DB4B7: movss xmm0, dword ptr [eax*8 + 0x413598] */
    xm0.u[0] = U32((eax * 8 + 0x413598u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB4C0: divss xmm0, dword ptr [ebx + 0x18] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x18u), 0);
    /* DB4C5: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DB4CB: movss xmm0, dword ptr [eax*8 + 0x41359c] */
    xm0.u[0] = U32((eax * 8 + 0x41359Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB4D4: divss xmm0, dword ptr [ebx + 0x1c] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x1Cu), 0);
    /* DB4D9: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* DB4DD: lea eax, [eax*8 + 0x413598] */
    eax = (eax * 8 + 0x413598u);
    /* DB4E4: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* DB4EA: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* DB4EE: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* DB4F2: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* DB4F6: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB4FC: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* DB502: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* DB508: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* DB50C: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* DB510: movsx edx, word ptr [edi] */
    edx = SX16(U16((edi), 0));
    /* DB513: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB519: addss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x28u), 0);
    /* DB51F: mov dword ptr [0x571b00], eax */
    U32(0x00571B00u, 0) = (uint32_t)(eax);
    /* DB524: movsx eax, word ptr [edi + 2] */
    eax = SX16(U16((edi + 0x2u), 0));
    /* DB528: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DB52E: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DB532: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* DB536: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DB53C: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* DB540: mov eax, dword ptr [0x4a2118] */
    eax = U32(0x004A2118u, 0);
    /* DB545: mov dword ptr [0x571b04], ecx */
    U32(0x00571B04u, 0) = (uint32_t)(ecx);
    /* DB54B: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* DB54F: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* DB555: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* DB559: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DB55C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DB55E: mov dword ptr [0x571af0], ecx */
    U32(0x00571AF0u, 0) = (uint32_t)(ecx);
    /* DB564: mov dword ptr [0x571af4], edx */
    U32(0x00571AF4u, 0) = (uint32_t)(edx);
    /* DB56A: jne 0xdb586 */
    if (CC_NE(fl)) goto L_DB586;
    /* DB56C: mov eax, dword ptr [ebx + 0x228] */
    eax = U32((ebx + 0x228u), 0);
    /* DB572: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB573: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* DB577: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DB57C: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DB581: mov dword ptr [0x4a2118], eax */
    U32(0x004A2118u, 0) = (uint32_t)(eax);
L_DB586: ;
    /* DB586: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB58E: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* DB591: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* DB596: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* DB59A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB59B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB59C: mov esi, 0x4d4598 */
    esi = 0x4D4598u;
    /* DB5A1: mov edi, 0x4084b8 */
    edi = 0x4084B8u;
    /* DB5A6: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* DB5AA: lea ebx, [esp + 0x4c] */
    ebx = (esp + 0x4Cu);
    /* DB5AE: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* DB5B4: movss dword ptr [esp + 0x58], xmm4 */
    P_U32((esp + 0x58u), 0) = xm4.u[0];
    /* DB5BA: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DB5C0: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* DB5C6: call 0x1c5c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C5C60)(ecx, ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* DB5CB: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* DB5CE: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB5D6: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* DB5DA: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* DB5DD: movss xmm1, dword ptr [0x3a82f4] */
    xm1.u[0] = U32(0x003A82F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DB5E5: lea edi, [esi + 0x294] */
    edi = (esi + 0x294u);
    /* DB5EB: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* DB5ED: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* DB5F0: mov dword ptr [esi + 0x298], eax */
    U32((esi + 0x298u), 0) = (uint32_t)(eax);
    /* DB5F6: mov eax, dword ptr [esi + 0x22c] */
    eax = U32((esi + 0x22Cu), 0);
    /* DB5FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DB5FE: movss dword ptr [0x4a211c], xmm0 */
    U32(0x004A211Cu, 0) = xm0.u[0];
    /* DB606: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB60E: movss dword ptr [esi + 0x2a0], xmm0 */
    U32((esi + 0x2A0u), 0) = xm0.u[0];
    /* DB616: movss dword ptr [esi + 0x29c], xmm1 */
    U32((esi + 0x29Cu), 0) = xm1.u[0];
    /* DB61E: jne 0xdb63b */
    if (CC_NE(fl)) goto L_DB63B;
    /* DB620: mov ecx, dword ptr [esi + 0x228] */
    ecx = U32((esi + 0x228u), 0);
    /* DB626: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* DB62A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB62B: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DB630: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DB635: mov dword ptr [esi + 0x22c], eax */
    U32((esi + 0x22Cu), 0) = (uint32_t)(eax);
L_DB63B: ;
    /* DB63B: mov edx, dword ptr [0x464994] */
    edx = U32(0x00464994u, 0);
    /* DB641: mov esi, dword ptr [esi + 0x22c] */
    esi = U32((esi + 0x22Cu), 0);
    /* DB647: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB648: push 0xbe4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0xBE4CCCCDu;
    /* DB64D: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* DB651: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB652: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* DB656: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB657: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* DB65B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB65C: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* DB662: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* DB668: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* DB66E: movss dword ptr [esp + 0x70], xmm4 */
    P_U32((esp + 0x70u), 0) = xm4.u[0];
    /* DB674: movss dword ptr [esp + 0x5c], xmm4 */
    P_U32((esp + 0x5Cu), 0) = xm4.u[0];
    /* DB67A: movss dword ptr [esp + 0x60], xmm4 */
    P_U32((esp + 0x60u), 0) = xm4.u[0];
    /* DB680: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* DB686: movss dword ptr [esp + 0x58], xmm4 */
    P_U32((esp + 0x58u), 0) = xm4.u[0];
    /* DB68C: call 0x1c08e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C08E0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* DB691: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DB692: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DB693: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DB694: mov esp, ebp */
    esp = ebp;
    /* DB696: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DB697: ret 4 */
    goto Lret;
L_DB69A: ;
    /* DB69A: movzx eax, word ptr [0x5505b0] */
    eax = U16(0x005505B0u, 0);
    /* DB6A1: add eax, 0xb */
    eax = lf_add(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* DB6A4: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DB6A7: mov eax, dword ptr [eax + ebx] */
    eax = U32((eax + ebx), 0);
    /* DB6AA: mov dword ptr [ebx + 0x300], eax */
    U32((ebx + 0x300u), 0) = (uint32_t)(eax);
    /* DB6B0: mov ecx, dword ptr [eax*8 + 0x39e2f8] */
    ecx = U32((eax * 8 + 0x39E2F8u), 0);
    /* DB6B7: mov eax, dword ptr [eax*8 + 0x39e2fc] */
    eax = U32((eax * 8 + 0x39E2FCu), 0);
    /* DB6BE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* DB6C0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DB6C2: ja 0xdb6d7 */
    if (CC_A(fl)) goto L_DB6D7;
    /* DB6C4: jb 0xdb6cb */
    if (CC_B(fl)) goto L_DB6CB;
    /* DB6C6: cmp ecx, 7 */
    (void)lf_sub(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* DB6C9: jae 0xdb6d7 */
    if (CC_AE(fl)) goto L_DB6D7;
L_DB6CB: ;
    /* DB6CB: mov edx, dword ptr [ecx*4 + 0x3ed4c8] */
    edx = U32((ecx * 4 + 0x3ED4C8u), 0);
    /* DB6D2: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DB6D4: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
L_DB6D7: ;
    /* DB6D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB6D8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB6D9: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* DB6DE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB6DF: lea esi, [ebx + 0x2d8] */
    esi = (ebx + 0x2D8u);
    /* DB6E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB6E6: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* DB6EA: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* DB6EE: call 0x158a30 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_00158A30)(esi, P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    /* DB6F3: movss xmm2, dword ptr [esp + 0x44] */
    xm2.u[0] = P_U32((esp + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DB6F9: movss xmm3, dword ptr [esp + 0x40] */
    xm3.u[0] = P_U32((esp + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DB6FF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DB702: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DB70A: movss xmm5, dword ptr [0x3b1c10] */
    xm5.u[0] = U32(0x003B1C10u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DB712: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DB715: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* DB717: jmp 0xdb720 */
    goto L_DB720;
L_DB720: ;
    /* DB720: movss xmm1, dword ptr [ebx + esi*8 + 0x2d8] */
    xm1.u[0] = U32((ebx + esi * 8 + 0x2D8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DB729: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* DB72C: jb 0xdb845 */
    if (CC_B(fl)) goto L_DB845;
    /* DB732: cmp dword ptr [ebx + esi*4 + 0x1f0], edi */
    (void)lf_sub(&fl, U32((ebx + esi * 4 + 0x1F0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* DB739: jne 0xdb757 */
    if (CC_NE(fl)) goto L_DB757;
    /* DB73B: mov eax, dword ptr [ebx + 0x228] */
    eax = U32((ebx + 0x228u), 0);
    /* DB741: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB742: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* DB746: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DB74B: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DB750: mov dword ptr [ebx + esi*4 + 0x1f0], eax */
    U32((ebx + esi * 4 + 0x1F0u), 0) = (uint32_t)(eax);
L_DB757: ;
    /* DB757: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DB759: jne 0xdb788 */
    if (CC_NE(fl)) goto L_DB788;
    /* DB75B: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* DB75F: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* DB763: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB764: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB765: mov dword ptr [esp + 0x34], 0x37 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x37u);
    /* DB76D: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* DB772: movss xmm1, dword ptr [eax*4 + 0x39f860] */
    xm1.u[0] = U32((eax * 4 + 0x39F860u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DB77B: mov cl, byte ptr [esp + 0x34] */
    SET_LO8(ecx, P_U8((esp + 0x34u), 0));
    /* DB77F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DB782: addss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] + xm5.f[0];
    /* DB786: jmp 0xdb790 */
    goto L_DB790;
L_DB788: ;
    /* DB788: mov ecx, 0x41 */
    ecx = 0x41u;
    /* DB78D: movaps xmm1, xmm0 */
    xm1 = xm0;
L_DB790: ;
    /* DB790: mov eax, dword ptr [ebx + esi*4 + 0x1f0] */
    eax = U32((ebx + esi * 4 + 0x1F0u), 0);
    /* DB797: mov byte ptr [eax + 0x34], cl */
    U8((eax + 0x34u), 0) = (uint8_t)(LO8(ecx));
    /* DB79A: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* DB79E: movss dword ptr [eax + 0x30], xmm1 */
    U32((eax + 0x30u), 0) = xm1.u[0];
    /* DB7A3: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* DB7A6: mov byte ptr [eax + 0x35], 0x8f */
    U8((eax + 0x35u), 0) = (uint8_t)(0x8Fu);
    /* DB7AA: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* DB7AF: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* DB7B4: mov byte ptr [eax + 0x36], 0xff */
    U8((eax + 0x36u), 0) = (uint8_t)(0xFFu);
    /* DB7B8: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DB7BE: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* DB7C2: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* DB7C6: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* DB7C9: subss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x18u), 0);
    /* DB7CF: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* DB7D5: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* DB7D9: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DB7DF: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* DB7E3: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* DB7E7: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DB7E9: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* DB7EC: subss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x1Cu), 0);
    /* DB7F2: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* DB7F8: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* DB7FC: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* DB7FF: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* DB805: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DB809: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* DB80C: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DB812: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* DB816: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* DB819: movaps xmm1, xmmword ptr [0x557d50] */
    lf_load_ps(&xm1, 0x00557D50u);
    /* DB820: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* DB824: mov dword ptr [eax + 0x3c], 0xd7ba0 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xD7BA0u);
    /* DB82B: movss dword ptr [eax + 0x2c], xmm4 */
    U32((eax + 0x2Cu), 0) = xm4.u[0];
    /* DB830: mov eax, dword ptr [ebx + 0x1f0] */
    eax = U32((ebx + 0x1F0u), 0);
    /* DB836: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* DB839: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* DB83E: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* DB843: jmp 0xdb865 */
    goto L_DB865;
L_DB845: ;
    /* DB845: mov eax, dword ptr [ebx + esi*4 + 0x1f0] */
    eax = U32((ebx + esi * 4 + 0x1F0u), 0);
    /* DB84C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DB84E: je 0xdb865 */
    if (CC_E(fl)) goto L_DB865;
    /* DB850: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DB854: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DB859: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DB85E: mov dword ptr [ebx + esi*4 + 0x1f0], edi */
    U32((ebx + esi * 4 + 0x1F0u), 0) = (uint32_t)(edi);
L_DB865: ;
    /* DB865: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DB866: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* DB869: jl 0xdb720 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DB720; }
    /* DB86F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DB870: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DB871: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DB872: mov esp, ebp */
    esp = ebp;
    /* DB874: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DB875: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
