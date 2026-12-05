/* 0x000AF1A0 — elevado automáticamente de 533 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00064150(void);
extern void fn_0007C0C0(void);
extern void fn_00081AC0(void);
extern void fn_00081AF0(void);
extern void fn_00158DA0(void);
extern void fn_00158DE0(void);
extern void fn_001B3190(void);
extern void fn_001B31C0(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u)(uint32_t);

uint32_t fn_000AF1A0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2411);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_AF1A0: ;
    /* AF1A0: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* AF1A4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* AF1A6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF1A7: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* AF1AB: jne 0xaf1d7 */
    if (CC_NE(fl)) goto L_AF1D7;
    /* AF1AD: mov eax, dword ptr [ecx*4 + 0x3eb418] */
    eax = U32((ecx * 4 + 0x3EB418u), 0);
    /* AF1B4: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* AF1BA: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* AF1BD: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* AF1C0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AF1C2: jne 0xaf2b2 */
    if (CC_NE(fl)) goto L_AF2B2;
    /* AF1C8: mov word ptr [esi], 0x3f */
    U16((esi), 0) = (uint16_t)(0x3Fu);
    /* AF1CD: mov word ptr [esi + 2], cx */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* AF1D1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF1D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF1D4: ret 8 */
    goto Lret;
L_AF1D7: ;
    /* AF1D7: cmp ecx, 0xe */
    (void)lf_sub(&fl, ecx, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* AF1DA: ja 0xaf3af */
    if (CC_A(fl)) goto L_AF3AF;
    /* AF1E0: jmp dword ptr [ecx*4 + 0xaf3b8] */
    switch (ecx) {
    case 0: goto L_AF1E7;
    case 1: goto L_AF1EF;
    case 2: goto L_AF1FF;
    case 3: goto L_AF207;
    case 4: goto L_AF20F;
    case 5: goto L_AF217;
    case 6: goto L_AF234;
    case 7: goto L_AF266;
    case 8: goto L_AF2BF;
    case 9: goto L_AF2C4;
    case 10: goto L_AF2FD;
    case 11: goto L_AF31C;
    case 12: goto L_AF35C;
    case 13: goto L_AF371;
    case 14: goto L_AF3A2;
    default: goto Lret;
    }
L_AF1E7: ;
    /* AF1E7: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* AF1EA: jmp 0xaf374 */
    goto L_AF374;
L_AF1EF: ;
    /* AF1EF: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* AF1F2: mov eax, esi */
    eax = esi;
    /* AF1F4: call 0x64150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00064150)(eax, edx);
    /* AF1F9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF1FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF1FC: ret 8 */
    goto Lret;
L_AF1FF: ;
    /* AF1FF: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* AF202: jmp 0xaf374 */
    goto L_AF374;
L_AF207: ;
    /* AF207: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* AF20A: jmp 0xaf374 */
    goto L_AF374;
L_AF20F: ;
    /* AF20F: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* AF212: jmp 0xaf374 */
    goto L_AF374;
L_AF217: ;
    /* AF217: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* AF21A: mov edx, dword ptr [eax + 0x2c] */
    edx = U32((eax + 0x2Cu), 0);
    /* AF21D: push 0xad */
    esp -= 4;
    P_U32(esp, 0) = 0xADu;
    /* AF222: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* AF224: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF225: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF226: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* AF22B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* AF22E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF230: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF231: ret 8 */
    goto Lret;
L_AF234: ;
    /* AF234: mov ecx, dword ptr [eax + 0x34] */
    ecx = U32((eax + 0x34u), 0);
    /* AF237: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AF239: mov eax, esi */
    eax = esi;
    /* AF23B: jge 0xaf24c */
    if (CC_GE(fl)) goto L_AF24C;
    /* AF23D: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* AF244: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AF246: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* AF249: lea eax, [esi + 2] */
    eax = (esi + 0x2u);
L_AF24C: ;
    /* AF24C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AF24E: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* AF255: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF256: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AF258: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* AF25D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AF260: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF262: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF263: ret 8 */
    goto Lret;
L_AF266: ;
    /* AF266: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AF269: call 0x158de0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_00158DE0)(ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* AF26E: mov ecx, eax */
    ecx = eax;
    /* AF270: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* AF272: jne 0xaf27e */
    if (CC_NE(fl)) goto L_AF27E;
    /* AF274: mov eax, 0x95eb4000 */
    eax = 0x95EB4000u;
    /* AF279: mov edx, 0x5b55839b */
    edx = 0x5B55839Bu;
L_AF27E: ;
    /* AF27E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF27F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF280: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* AF285: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AF288: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* AF28B: je 0xaf2ad */
    if (CC_E(fl)) goto L_AF2AD;
    /* AF28D: jle 0xaf298 */
    if (CC_LE(fl)) goto L_AF298;
    /* AF28F: mov eax, dword ptr [eax*4 + 0x3a0378] */
    eax = U32((eax * 4 + 0x3A0378u), 0);
    /* AF296: jmp 0xaf29d */
    goto L_AF29D;
L_AF298: ;
    /* AF298: mov eax, 0x4ea */
    eax = 0x4EAu;
L_AF29D: ;
    /* AF29D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AF2A3: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* AF2A6: mov ecx, dword ptr [ecx + eax*4] */
    ecx = U32((ecx + eax * 4), 0);
    /* AF2A9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AF2AB: jne 0xaf2b2 */
    if (CC_NE(fl)) goto L_AF2B2;
L_AF2AD: ;
    /* AF2AD: mov ecx, 0x394930 */
    ecx = 0x394930u;
L_AF2B2: ;
    /* AF2B2: mov eax, esi */
    eax = esi;
    /* AF2B4: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* AF2B9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF2BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF2BC: ret 8 */
    goto Lret;
L_AF2BF: ;
    /* AF2BF: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* AF2C2: jmp 0xaf300 */
    goto L_AF300;
L_AF2C4: ;
    /* AF2C4: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* AF2C7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AF2C9: jle 0xaf2ad */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_AF2AD; }
    /* AF2CB: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* AF2CE: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* AF2D1: jle 0xaf2ad */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_AF2AD; }
    /* AF2D3: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* AF2D6: jge 0xaf2ad */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_AF2AD; }
    /* AF2D8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AF2DE: mov eax, dword ptr [eax*4 + 0x39f130] */
    eax = U32((eax * 4 + 0x39F130u), 0);
    /* AF2E5: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* AF2E8: mov ecx, dword ptr [ecx + eax*4] */
    ecx = U32((ecx + eax * 4), 0);
    /* AF2EB: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* AF2ED: mov eax, esi */
    eax = esi;
    /* AF2EF: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* AF2F4: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AF2F7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF2F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF2FA: ret 8 */
    goto Lret;
L_AF2FD: ;
    /* AF2FD: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
L_AF300: ;
    /* AF300: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AF302: jle 0xaf2ad */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_AF2AD; }
    /* AF304: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF305: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* AF309: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* AF30E: call 0x81af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00081AF0)(esi, P_U32(esp, 0));
    /* AF313: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AF316: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF318: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF319: ret 8 */
    goto Lret;
L_AF31C: ;
    /* AF31C: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* AF31F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AF321: jle 0xaf2ad */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_AF2AD; }
    /* AF323: mov eax, dword ptr [eax + 0x20] */
    eax = U32((eax + 0x20u), 0);
    /* AF326: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* AF329: jle 0xaf2ad */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_AF2AD; }
    /* AF32B: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* AF32E: jge 0xaf2ad */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_AF2AD; }
    /* AF334: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AF33A: mov eax, dword ptr [eax*4 + 0x3a0378] */
    eax = U32((eax * 4 + 0x3A0378u), 0);
    /* AF341: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* AF344: mov ecx, dword ptr [ecx + eax*4] */
    ecx = U32((ecx + eax * 4), 0);
    /* AF347: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AF349: je 0xaf2ad */
    if (CC_E(fl)) { XB_PUNTO(); goto L_AF2AD; }
    /* AF34F: mov eax, esi */
    eax = esi;
    /* AF351: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* AF356: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF358: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF359: ret 8 */
    goto Lret;
L_AF35C: ;
    /* AF35C: mov edx, dword ptr [eax + 0x38] */
    edx = U32((eax + 0x38u), 0);
    /* AF35F: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* AF361: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF362: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF363: call 0x7c0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0007C0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* AF368: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* AF36B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF36D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF36E: ret 8 */
    goto Lret;
L_AF371: ;
    /* AF371: mov ecx, dword ptr [eax + 0x3c] */
    ecx = U32((eax + 0x3Cu), 0);
L_AF374: ;
    /* AF374: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AF376: mov eax, esi */
    eax = esi;
    /* AF378: jge 0xaf388 */
    if (CC_GE(fl)) goto L_AF388;
    /* AF37A: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* AF380: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* AF383: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AF385: lea eax, [esi + 2] */
    eax = (esi + 0x2u);
L_AF388: ;
    /* AF388: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AF38A: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* AF391: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF392: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AF394: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* AF399: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AF39C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF39E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF39F: ret 8 */
    goto Lret;
L_AF3A2: ;
    /* AF3A2: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* AF3A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF3A6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF3A7: call 0x81ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00081AC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* AF3AC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_AF3AF: ;
    /* AF3AF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF3B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AF3B2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
