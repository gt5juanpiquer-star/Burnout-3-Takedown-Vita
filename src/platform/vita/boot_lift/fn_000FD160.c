/* 0x000FD160 — elevado automáticamente de 281 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv3)(uint32_t, uint32_t, uint32_t);
extern void fn_001B8BC0(void);
extern void fn_001B8C90(void);
extern void fn_001B9080(void);
extern void fn_001B9110(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000FD160(uint32_t eax, uint32_t esi)
{
    XB_COV(2955);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_FD160: ;
    /* FD160: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FD161: mov edi, eax */
    edi = eax;
    /* FD163: mov eax, dword ptr [0x4a2144] */
    eax = U32(0x004A2144u, 0);
    /* FD168: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* FD16C: jne 0xfd170 */
    if (CC_NE(fl)) goto L_FD170;
    /* FD16E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_FD170: ;
    /* FD170: mov word ptr [esi + 0x30dc6], ax */
    U16((esi + 0x30DC6u), 0) = (uint16_t)(LO16(eax));
    /* FD177: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* FD17C: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* FD181: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xD0u), 0))(ecx);
    /* FD187: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD189: jne 0xfd194 */
    if (CC_NE(fl)) goto L_FD194;
    /* FD18B: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* FD190: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD192: je 0xfd1cb */
    if (CC_E(fl)) goto L_FD1CB;
L_FD194: ;
    /* FD194: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* FD199: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD19B: je 0xfd1be */
    if (CC_E(fl)) goto L_FD1BE;
    /* FD19D: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* FD1A3: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* FD1A8: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* FD1AE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD1B0: je 0xfd1cb */
    if (CC_E(fl)) goto L_FD1CB;
L_FD1B2: ;
    /* FD1B2: push 0x5a3ac0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5A3AC0u;
    /* FD1B7: call 0x1b9110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9110)(P_U32(esp, 0));
    esp += 4;
    /* FD1BC: jmp 0xfd1d5 */
    goto L_FD1D5;
L_FD1BE: ;
    /* FD1BE: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* FD1C3: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* FD1C9: je 0xfd1b2 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_FD1B2; }
L_FD1CB: ;
    /* FD1CB: mov eax, 0x5a3a40 */
    eax = 0x5A3A40u;
    /* FD1D0: call 0x1b8c90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8C90)(eax);
L_FD1D5: ;
    /* FD1D5: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* FD1DA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD1DC: je 0xfd1e5 */
    if (CC_E(fl)) goto L_FD1E5;
    /* FD1DE: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* FD1E3: jmp 0xfd1f3 */
    goto L_FD1F3;
L_FD1E5: ;
    /* FD1E5: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* FD1EB: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* FD1F0: call dword ptr [edx + 0x78] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x78u), 0))(ecx);
L_FD1F3: ;
    /* FD1F3: mov dword ptr [esi + 0x80], edi */
    U32((esi + 0x80u), 0) = (uint32_t)(edi);
    /* FD1F9: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* FD1FF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD201: je 0xfd217 */
    if (CC_E(fl)) goto L_FD217;
    /* FD203: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* FD209: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD20B: je 0xfd217 */
    if (CC_E(fl)) goto L_FD217;
    /* FD20D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* FD20F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FD210: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FD211: call dword ptr [edx + 0x80] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv3, U32((edx + 0x80u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_FD217: ;
    /* FD217: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* FD21C: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* FD221: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xD0u), 0))(ecx);
    /* FD227: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD229: jne 0xfd234 */
    if (CC_NE(fl)) goto L_FD234;
    /* FD22B: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* FD230: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD232: je 0xfd26d */
    if (CC_E(fl)) goto L_FD26D;
L_FD234: ;
    /* FD234: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* FD239: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD23B: je 0xfd260 */
    if (CC_E(fl)) goto L_FD260;
    /* FD23D: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* FD243: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* FD248: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* FD24E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD250: je 0xfd26d */
    if (CC_E(fl)) goto L_FD26D;
L_FD252: ;
    /* FD252: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FD253: mov ebx, 0x5a3ac0 */
    ebx = 0x5A3AC0u;
    /* FD258: call 0x1b9080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9080)(ebx);
    /* FD25D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FD25E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FD25F: ret  */
    goto Lret;
L_FD260: ;
    /* FD260: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* FD265: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* FD26B: je 0xfd252 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_FD252; }
L_FD26D: ;
    /* FD26D: mov edi, 0x5a3a40 */
    edi = 0x5A3A40u;
    /* FD272: call 0x1b8bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8BC0)(edi);
    /* FD277: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FD278: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
