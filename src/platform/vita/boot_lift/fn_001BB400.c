/* 0x001BB400 — elevado automáticamente de 399 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9290(void);
extern void fn_0021C5F0(void);
extern void fn_0021C6C0(void);
extern void fn_00245001(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn15)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_001BB400(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(3923);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1BB400: ;
    /* 1BB400: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB403: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB404: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB405: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB406: mov ebp, ecx */
    ebp = ecx;
    /* 1BB408: mov eax, dword ptr [ebp + 0x3e8] */
    eax = U32((ebp + 0x3E8u), 0);
    /* 1BB40E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB40F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB410: call 0x21c6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C6C0)(P_U32(esp, 0));
    /* 1BB415: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 1BB419: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 1BB41D: lea ebx, [eax + ecx] */
    ebx = (eax + ecx);
    /* 1BB420: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB423: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB425: mov edi, eax */
    edi = eax;
    /* 1BB427: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 1BB42B: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* 1BB42F: jge 0x1bb576 */
    if (CC_GE(fl)) goto L_1BB576;
L_1BB435: ;
    /* 1BB435: mov edx, dword ptr [ebp + 0x3e8] */
    edx = U32((ebp + 0x3E8u), 0);
    /* 1BB43B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB43C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB43D: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 1BB442: mov esi, eax */
    esi = eax;
    /* 1BB444: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB447: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB449: je 0x1bb569 */
    if (CC_E(fl)) goto L_1BB569;
    /* 1BB44F: mov eax, dword ptr [esi + 0x1bc] */
    eax = U32((esi + 0x1BCu), 0);
    /* 1BB455: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB457: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB459: mov byte ptr [esp + 0x3c], 0 */
    P_U8((esp + 0x3Cu), 0) = (uint8_t)(0x0u);
    /* 1BB45E: jle 0x1bb4af */
    if (CC_LE(fl)) goto L_1BB4AF;
    /* 1BB460: lea ebx, [esi + 0x1c4] */
    ebx = (esi + 0x1C4u);
    /* 1BB466: jmp 0x1bb470 */
    goto L_1BB470;
L_1BB470: ;
    /* 1BB470: mov al, byte ptr [esp + 0x3c] */
    SET_LO8(eax, P_U8((esp + 0x3Cu), 0));
    /* 1BB474: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BB476: jne 0x1bb561 */
    if (CC_NE(fl)) goto L_1BB561;
    /* 1BB47C: lea eax, [ebp + 0x3a8] */
    eax = (ebp + 0x3A8u);
    /* 1BB482: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB483: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB484: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BB489: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB48C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB48E: jne 0x1bb495 */
    if (CC_NE(fl)) goto L_1BB495;
    /* 1BB490: mov byte ptr [esp + 0x3c], 1 */
    P_U8((esp + 0x3Cu), 0) = (uint8_t)(0x1u);
L_1BB495: ;
    /* 1BB495: mov eax, dword ptr [esi + 0x1bc] */
    eax = U32((esi + 0x1BCu), 0);
    /* 1BB49B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BB49C: add ebx, 0x64 */
    ebx = lf_add(&fl, ebx, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB49F: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB4A1: jl 0x1bb470 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BB470; }
    /* 1BB4A3: mov al, byte ptr [esp + 0x3c] */
    SET_LO8(eax, P_U8((esp + 0x3Cu), 0));
    /* 1BB4A7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BB4A9: jne 0x1bb561 */
    if (CC_NE(fl)) goto L_1BB561;
L_1BB4AF: ;
    /* 1BB4AF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB4B1: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1BB4B5: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1BB4B9: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1BB4BD: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1BB4C1: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 1BB4C5: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 1BB4C9: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1BB4CD: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1BB4D1: lea eax, [esi + 0x8c] */
    eax = (esi + 0x8Cu);
    /* 1BB4D7: lea ebx, [esp + 0x14] */
    ebx = (esp + 0x14u);
    /* 1BB4DB: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 1BB4DF: call 0x1b9290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B9290)(eax, ebx);
    /* 1BB4E4: mov ecx, dword ptr [esi + 0x114] */
    ecx = U32((esi + 0x114u), 0);
    /* 1BB4EA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB4EC: test ecx, 0x80000 */
    (void)lf_logic(&fl, ecx & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB4F2: je 0x1bb4f9 */
    if (CC_E(fl)) goto L_1BB4F9;
    /* 1BB4F4: mov eax, 1 */
    eax = 0x1u;
L_1BB4F9: ;
    /* 1BB4F9: test ecx, 0x10000 */
    (void)lf_logic(&fl, ecx & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB4FF: je 0x1bb504 */
    if (CC_E(fl)) goto L_1BB504;
    /* 1BB501: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_1BB504: ;
    /* 1BB504: test ch, 0x10 */
    (void)lf_logic(&fl, HI8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 1BB507: je 0x1bb50c */
    if (CC_E(fl)) goto L_1BB50C;
    /* 1BB509: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1BB50C: ;
    /* 1BB50C: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* 1BB510: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1BB514: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB515: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1BB519: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB51A: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1BB51E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB51F: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1BB523: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB524: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1BB528: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB529: mov edx, dword ptr [esi + 0x48] */
    edx = U32((esi + 0x48u), 0);
    /* 1BB52C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB52D: mov eax, dword ptr [esi + 0x11c] */
    eax = U32((esi + 0x11Cu), 0);
    /* 1BB533: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB534: mov ecx, dword ptr [esi + 0x1bc] */
    ecx = U32((esi + 0x1BCu), 0);
    /* 1BB53A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB53B: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 1BB53F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB540: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 1BB544: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB545: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 1BB549: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB54A: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1BB54C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB54D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB54E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB54F: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB552: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB553: call dword ptr [esp + 0x84] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn15, P_U32((esp + 0x84u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    /* 1BB55A: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB55D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BB55F: je 0x1bb588 */
    if (CC_E(fl)) goto L_1BB588;
L_1BB561: ;
    /* 1BB561: mov ebx, dword ptr [esp + 0x40] */
    ebx = P_U32((esp + 0x40u), 0);
    /* 1BB565: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
L_1BB569: ;
    /* 1BB569: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BB56A: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB56C: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 1BB570: jl 0x1bb435 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BB435; }
L_1BB576: ;
    /* 1BB576: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1BB579: mov ecx, ebp */
    ecx = ebp;
    /* 1BB57B: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 1BB57E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BB57F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BB580: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BB581: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BB582: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB585: ret 0x14 */
    goto Lret;
L_1BB588: ;
    /* 1BB588: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BB589: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BB58A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BB58B: mov eax, 2 */
    eax = 0x2u;
    /* 1BB590: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BB591: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB594: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
