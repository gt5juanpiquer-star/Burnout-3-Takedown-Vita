/* 0x000C0050 — elevado automáticamente de 865 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_0002DEF0(void);
extern void fn_00158DA0(void);
extern void fn_001C1D60(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000C0050(uint32_t eax, uint32_t ecx, uint32_t ebx)
{
    XB_COV(2553);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t edx = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_C0050: ;
    /* C0050: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0051: mov ebp, esp */
    ebp = esp;
    /* C0053: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C0056: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* C0059: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C005C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C005D: movss dword ptr [ebx + 0xb4], xmm0 */
    U32((ebx + 0xB4u), 0) = xm0.u[0];
    /* C0065: mov dword ptr [ebx + 0xbc], 0x2b9d6f8 */
    U32((ebx + 0xBCu), 0) = (uint32_t)(0x2B9D6F8u);
    /* C006F: mov dword ptr [ebx + 0xb8], 0xfd462907 */
    U32((ebx + 0xB8u), 0) = (uint32_t)(0xFD462907u);
    /* C0079: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C007A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* C007C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C007E: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* C0082: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* C0086: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* C008C: mov byte ptr [ebx + 0x90], cl */
    U8((ebx + 0x90u), 0) = (uint8_t)(LO8(ecx));
    /* C0092: mov byte ptr [ebx + 0xe4], al */
    U8((ebx + 0xE4u), 0) = (uint8_t)(LO8(eax));
    /* C0098: mov dword ptr [ebx + 0xb0], edi */
    U32((ebx + 0xB0u), 0) = (uint32_t)(edi);
    /* C009E: mov dword ptr [ebx + 0xf0], edi */
    U32((ebx + 0xF0u), 0) = (uint32_t)(edi);
    /* C00A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C00A5: jne 0xc00d0 */
    if (CC_NE(fl)) goto L_C00D0;
    /* C00A7: movsx edx, word ptr [ebx + 8] */
    edx = SX16(U16((ebx + 0x8u), 0));
    /* C00AB: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* C00B0: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C00B3: mov dword ptr [edx + eax], 8 */
    U32((edx + eax), 0) = (uint32_t)(0x8u);
    /* C00BA: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C00BE: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C00C3: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C00C8: mov dword ptr [ebx + 0xb0], eax */
    U32((ebx + 0xB0u), 0) = (uint32_t)(eax);
    /* C00CE: jmp 0xc00f8 */
    goto L_C00F8;
L_C00D0: ;
    /* C00D0: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* C00D4: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* C00DA: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C00DD: mov dword ptr [ecx + edx], 2 */
    U32((ecx + edx), 0) = (uint32_t)(0x2u);
    /* C00E4: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C00E8: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C00ED: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C00F2: mov dword ptr [ebx + 0xf0], eax */
    U32((ebx + 0xF0u), 0) = (uint32_t)(eax);
L_C00F8: ;
    /* C00F8: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C0100: movss dword ptr [ebx + 0xc0], xmm1 */
    U32((ebx + 0xC0u), 0) = xm1.u[0];
    /* C0108: movss dword ptr [ebx + 0xc4], xmm0 */
    U32((ebx + 0xC4u), 0) = xm0.u[0];
    /* C0110: movss dword ptr [ebx + 0xc8], xmm0 */
    U32((ebx + 0xC8u), 0) = xm0.u[0];
    /* C0118: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* C011E: push 0x3aca7c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA7Cu;
    /* C0123: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* C0128: mov dword ptr [ebx + 0xd0], eax */
    U32((ebx + 0xD0u), 0) = (uint32_t)(eax);
    /* C012E: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* C0134: push 0x3aca70 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA70u;
    /* C0139: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* C013E: mov dword ptr [ebx + 0xd4], eax */
    U32((ebx + 0xD4u), 0) = (uint32_t)(eax);
    /* C0144: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* C014A: push 0x3aca64 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA64u;
    /* C014F: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* C0154: mov dword ptr [ebx + 0xd8], eax */
    U32((ebx + 0xD8u), 0) = (uint32_t)(eax);
    /* C015A: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* C0160: push 0x3aca58 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA58u;
    /* C0165: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* C016A: mov dword ptr [ebx + 0xdc], eax */
    U32((ebx + 0xDCu), 0) = (uint32_t)(eax);
    /* C0170: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* C0176: push 0x3aca4c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA4Cu;
    /* C017B: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* C0180: mov dword ptr [ebx + 0xe0], eax */
    U32((ebx + 0xE0u), 0) = (uint32_t)(eax);
    /* C0186: mov eax, dword ptr [ebx + 0xb0] */
    eax = U32((ebx + 0xB0u), 0);
    /* C018C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* C018E: je 0xc01d8 */
    if (CC_E(fl)) goto L_C01D8;
    /* C0190: mov ecx, dword ptr [ebx + 0xd0] */
    ecx = U32((ebx + 0xD0u), 0);
    /* C0196: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* C019D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C019E: push 0x4a3618 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A3618u;
    /* C01A3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C01A4: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* C01A8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C01A9: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* C01AE: movss xmm0, dword ptr [ebx + 0xc0] */
    xm0.u[0] = U32((ebx + 0xC0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C01B6: push 0x406f20 */
    esp -= 4;
    P_U32(esp, 0) = 0x406F20u;
    /* C01BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C01BC: mov edx, 0x406f60 */
    edx = 0x406F60u;
    /* C01C1: mov ecx, 0x406f28 */
    ecx = 0x406F28u;
    /* C01C6: mov edi, 0x4a3610 */
    edi = 0x4A3610u;
    /* C01CB: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* C01D1: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* C01D6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_C01D8: ;
    /* C01D8: mov eax, dword ptr [ebx + 0xf0] */
    eax = U32((ebx + 0xF0u), 0);
    /* C01DE: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* C01E0: je 0xc028e */
    if (CC_E(fl)) goto L_C028E;
    /* C01E6: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* C01ED: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* C01F2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C01F5: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* C01FB: movss xmm0, dword ptr [0x4a3610] */
    xm0.u[0] = U32(0x004A3610u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0203: mulss xmm0, dword ptr [0x406f28] */
    xm0.f[0] = xm0.f[0] * F32(0x00406F28u, 0);
    /* C020B: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C0211: movss xmm0, dword ptr [0x4a3614] */
    xm0.u[0] = U32(0x004A3614u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0219: mulss xmm0, dword ptr [0x406f2c] */
    xm0.f[0] = xm0.f[0] * F32(0x00406F2Cu, 0);
    /* C0221: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* C0225: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C022B: movss xmm0, dword ptr [0x406f20] */
    xm0.u[0] = U32(0x00406F20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C0233: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* C0237: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* C023B: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* C0241: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* C0247: movss xmm0, dword ptr [0x406f24] */
    xm0.u[0] = U32(0x00406F24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C024F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* C0253: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* C0257: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* C025D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C0263: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* C0267: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* C026C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C026E: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C0271: mov ecx, dword ptr [0x406f28] */
    ecx = U32(0x00406F28u, 0);
    /* C0277: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C027A: mov edx, dword ptr [0x406f2c] */
    edx = U32(0x00406F2Cu, 0);
    /* C0280: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* C0283: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C0287: mov dword ptr [eax + 0x3c], 0x1c1cf0 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1CF0u);
L_C028E: ;
    /* C028E: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C0291: lea esi, [ebx + 0x20] */
    esi = (ebx + 0x20u);
    /* C0294: mov ecx, esi */
    ecx = esi;
    /* C0296: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x8u), 0))(ecx);
    /* C0299: movss xmm0, dword ptr [0x3b1dc4] */
    xm0.u[0] = U32(0x003B1DC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C02A1: mov dword ptr [0x4d6628], esi */
    U32(0x004D6628u, 0) = (uint32_t)(esi);
    /* C02A7: mov dword ptr [esi + 0x40], 0x4d65c0 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x4D65C0u);
    /* C02AE: mov al, byte ptr [ebx + 0xe4] */
    SET_LO8(eax, U8((ebx + 0xE4u), 0));
    /* C02B4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C02B6: je 0xc02bb */
    if (CC_E(fl)) goto L_C02BB;
    /* C02B8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_C02BB: ;
    /* C02BB: movss xmm1, dword ptr [0x3b07bc] */
    xm1.u[0] = U32(0x003B07BCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C02C3: movss dword ptr [ebx + 0x88], xmm0 */
    U32((ebx + 0x88u), 0) = xm0.u[0];
    /* C02CB: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C02D3: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C02D6: movss dword ptr [ebx + 0x8c], xmm0 */
    U32((ebx + 0x8Cu), 0) = xm0.u[0];
    /* C02DE: movss dword ptr [ebx + 0x80], xmm0 */
    U32((ebx + 0x80u), 0) = xm0.u[0];
    /* C02E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C02E7: movss dword ptr [ebx + 0x84], xmm1 */
    U32((ebx + 0x84u), 0) = xm1.u[0];
    /* C02EF: mov byte ptr [ebx + 0xac], 0 */
    U8((ebx + 0xACu), 0) = (uint8_t)(0x0u);
    /* C02F6: mov byte ptr [ebx + 0xad], 0xff */
    U8((ebx + 0xADu), 0) = (uint8_t)(0xFFu);
    /* C02FD: mov byte ptr [ebx + 0xae], 0xff */
    U8((ebx + 0xAEu), 0) = (uint8_t)(0xFFu);
    /* C0304: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C0307: movaps xmmword ptr [ebx + 0x70], xmm0 */
    lf_store_ps((ebx + 0x70u), &xm0);
    /* C030B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C030C: mov dword ptr [0x740eb0], eax */
    U32(0x00740EB0u, 0) = (uint32_t)(eax);
    /* C0311: mov dword ptr [0x740eb4], eax */
    U32(0x00740EB4u, 0) = (uint32_t)(eax);
    /* C0316: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* C031B: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C031E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C0321: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C0323: jne 0xc032d */
    if (CC_NE(fl)) goto L_C032D;
    /* C0325: mov dword ptr [0x740ec0], edi */
    U32(0x00740EC0u, 0) = (uint32_t)(edi);
    /* C032B: jmp 0xc033a */
    goto L_C033A;
L_C032D: ;
    /* C032D: mov edx, dword ptr [eax*4 + 0x3a0268] */
    edx = U32((eax * 4 + 0x3A0268u), 0);
    /* C0334: mov dword ptr [0x740ec0], edx */
    U32(0x00740EC0u, 0) = (uint32_t)(edx);
L_C033A: ;
    /* C033A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C033B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C033C: mov dword ptr [0x743320], ecx */
    U32(0x00743320u, 0) = (uint32_t)(ecx);
    /* C0342: mov dword ptr [0x743324], ecx */
    U32(0x00743324u, 0) = (uint32_t)(ecx);
    /* C0348: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* C034D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C0350: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C0353: jne 0xc035d */
    if (CC_NE(fl)) goto L_C035D;
    /* C0355: mov dword ptr [0x743330], edi */
    U32(0x00743330u, 0) = (uint32_t)(edi);
    /* C035B: jmp 0xc0369 */
    goto L_C0369;
L_C035D: ;
    /* C035D: mov eax, dword ptr [eax*4 + 0x3a0268] */
    eax = U32((eax * 4 + 0x3A0268u), 0);
    /* C0364: mov dword ptr [0x743330], eax */
    U32(0x00743330u, 0) = (uint32_t)(eax);
L_C0369: ;
    /* C0369: mov dword ptr [ebx + 0x98], edi */
    U32((ebx + 0x98u), 0) = (uint32_t)(edi);
    /* C036F: mov dword ptr [ebx + 0x9c], edi */
    U32((ebx + 0x9Cu), 0) = (uint32_t)(edi);
    /* C0375: mov dword ptr [ebx + 0xa4], edi */
    U32((ebx + 0xA4u), 0) = (uint32_t)(edi);
    /* C037B: mov dword ptr [ebx + 0xa8], edi */
    U32((ebx + 0xA8u), 0) = (uint32_t)(edi);
    /* C0381: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* C0386: mov byte ptr [ebx + 0xfc], 0 */
    U8((ebx + 0xFCu), 0) = (uint8_t)(0x0u);
    /* C038D: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* C0392: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C0393: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* C0398: mov dword ptr [0x4d6628], esi */
    U32(0x004D6628u, 0) = (uint32_t)(esi);
    /* C039E: mov dword ptr [esi + 0x40], 0x4d65c0 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x4D65C0u);
    /* C03A5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C03A6: mov byte ptr [ebx + 0xc], 0 */
    U8((ebx + 0xCu), 0) = (uint8_t)(0x0u);
    /* C03AA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C03AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C03AD: mov esp, ebp */
    esp = ebp;
    /* C03AF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C03B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
