/* 0x0034AF07 — elevado automáticamente de 585 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_0033A077(void);
extern void fn_0033B4FC(void);
extern void fn_00349235(void);
extern void fn_0034A4D4(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0034AF07(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8400);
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_34AF07: ;
    /* 34AF07: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AF08: mov ebp, esp */
    ebp = esp;
    /* 34AF0A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AF0B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AF0C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AF0D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AF0E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AF10: cmp word ptr [ebp + 0x10], bx */
    (void)lf_sub(&fl, U16((ebp + 0x10u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 34AF14: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AF15: mov edi, ecx */
    edi = ecx;
    /* 34AF17: je 0x34b144 */
    if (CC_E(fl)) goto L_34B144;
    /* 34AF1D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34AF20: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AF22: je 0x34b144 */
    if (CC_E(fl)) goto L_34B144;
    /* 34AF28: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34AF2B: je 0x34b144 */
    if (CC_E(fl)) goto L_34B144;
    /* 34AF31: mov ecx, eax */
    ecx = eax;
    /* 34AF33: and cx, 0xf0 */
    SET_LO16(ecx, lf_logic(&fl, LO16(ecx) & 0xF0u, 0xFFFFu, 0x8000u));
    /* 34AF38: cmp cl, 0xe0 */
    (void)lf_sub(&fl, LO8(ecx), 0xE0u, 0xFFu, 0x80u);
    /* 34AF3B: je 0x34b144 */
    if (CC_E(fl)) goto L_34B144;
    /* 34AF41: cmp al, 0x7f */
    (void)lf_sub(&fl, LO8(eax), 0x7Fu, 0xFFu, 0x80u);
    /* 34AF43: jne 0x34af50 */
    if (CC_NE(fl)) goto L_34AF50;
    /* 34AF45: cmp eax, 0x100007f */
    (void)lf_sub(&fl, eax, 0x100007Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 34AF4A: jne 0x34b144 */
    if (CC_NE(fl)) goto L_34B144;
L_34AF50: ;
    /* 34AF50: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34AF53: cmp byte ptr [esi + 0x7c], 1 */
    (void)lf_sub(&fl, U8((esi + 0x7Cu), 0), 0x1u, 0xFFu, 0x80u);
    /* 34AF57: jne 0x34af63 */
    if (CC_NE(fl)) goto L_34AF63;
    /* 34AF59: mov eax, 0x80072726 */
    eax = 0x80072726u;
    /* 34AF5E: jmp 0x34b149 */
    goto L_34B149;
L_34AF63: ;
    /* 34AF63: test byte ptr [esi + 0xc], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 34AF67: jne 0x34af7f */
    if (CC_NE(fl)) goto L_34AF7F;
    /* 34AF69: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AF6A: mov eax, esp */
    eax = esp;
    /* 34AF6C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AF6D: mov ecx, edi */
    ecx = edi;
    /* 34AF6F: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 34AF72: call 0x33a077 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A077)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34AF77: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34AF79: jl 0x34b149 */
    if (CC_L(fl)) goto L_34B149;
L_34AF7F: ;
    /* 34AF7F: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 34AF85: test byte ptr [esi + 0xc], 0x80 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 34AF89: mov byte ptr [ebp + 8], al */
    U8((ebp + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 34AF8C: je 0x34b02e */
    if (CC_E(fl)) goto L_34B02E;
    /* 34AF92: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 34AF94: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 34AF97: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 34AF99: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 34AF9C: movzx ax, byte ptr [edi + 0x36] */
    SET_LO16(eax, U8((edi + 0x36u), 0));
    /* 34AFA1: mov word ptr [esi + 0x82], ax */
    U16((esi + 0x82u), 0) = (uint16_t)(LO16(eax));
    /* 34AFA8: mov eax, 0x200 */
    eax = 0x200u;
    /* 34AFAD: mov dword ptr [esi + 0xbc], eax */
    U32((esi + 0xBCu), 0) = (uint32_t)(eax);
    /* 34AFB3: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
    /* 34AFB9: mov word ptr [esi + 0x80], bx */
    U16((esi + 0x80u), 0) = (uint16_t)(LO16(ebx));
    /* 34AFC0: mov dword ptr [esi + 0x84], ebx */
    U32((esi + 0x84u), 0) = (uint32_t)(ebx);
    /* 34AFC6: mov eax, 0xffff */
    eax = 0xFFFFu;
    /* 34AFCB: mov dword ptr [esi + 0xb4], eax */
    U32((esi + 0xB4u), 0) = (uint32_t)(eax);
    /* 34AFD1: mov dword ptr [esi + 0xb8], eax */
    U32((esi + 0xB8u), 0) = (uint32_t)(eax);
    /* 34AFD7: mov dword ptr [esi + 0xd4], ebx */
    U32((esi + 0xD4u), 0) = (uint32_t)(ebx);
    /* 34AFDD: movzx eax, byte ptr [edi + 0x38] */
    eax = U8((edi + 0x38u), 0);
    /* 34AFE1: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 34AFE4: mov dword ptr [esi + 0xd8], eax */
    U32((esi + 0xD8u), 0) = (uint32_t)(eax);
    /* 34AFEA: mov dword ptr [esi + 0xdc], eax */
    U32((esi + 0xDCu), 0) = (uint32_t)(eax);
    /* 34AFF0: lea eax, [esi + 0x64] */
    eax = (esi + 0x64u);
    /* 34AFF3: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* 34AFF6: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 34AFF8: or dword ptr [esi + 0x74], 0xffffffff */
    U32((esi + 0x74u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x74u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 34AFFC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34AFFD: push 0xfffe0667 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFE0667u;
    /* 34B002: mov ecx, esi */
    ecx = esi;
    /* 34B004: mov dword ptr [esi + 0x6c], ebx */
    U32((esi + 0x6Cu), 0) = (uint32_t)(ebx);
    /* 34B007: mov dword ptr [esi + 0x78], 0x34a3f7 */
    U32((esi + 0x78u), 0) = (uint32_t)(0x34A3F7u);
    /* 34B00E: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34B013: lea eax, [edi + 0xd38] */
    eax = (edi + 0xD38u);
    /* 34B019: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
    /* 34B01C: mov dword ptr [esi + 0x40], ebx */
    U32((esi + 0x40u), 0) = (uint32_t)(ebx);
    /* 34B01F: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 34B022: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 34B024: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 34B027: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 34B029: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 34B02C: jmp 0x34b039 */
    goto L_34B039;
L_34B02E: ;
    /* 34B02E: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 34B031: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B033: jl 0x34b0cd */
    if (CC_L(fl)) goto L_34B0CD;
L_34B039: ;
    /* 34B039: cmp byte ptr [esi + 0x7c], 1 */
    (void)lf_sub(&fl, U8((esi + 0x7Cu), 0), 0x1u, 0xFFu, 0x80u);
    /* 34B03D: jbe 0x34b04e */
    if (CC_BE(fl)) goto L_34B04E;
    /* 34B03F: cmp dword ptr [ebp + 0x14], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B042: jne 0x34b04e */
    if (CC_NE(fl)) goto L_34B04E;
    /* 34B044: mov esi, 0x80072735 */
    esi = 0x80072735u;
    /* 34B049: jmp 0x34b0cf */
    goto L_34B0CF;
L_34B04E: ;
    /* 34B04E: lea ecx, [edi + 0xd38] */
    ecx = (edi + 0xD38u);
    /* 34B054: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 34B056: mov eax, edx */
    eax = edx;
    /* 34B058: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B05A: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B05C: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B05E: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B060: jne 0x34b0de */
    if (CC_NE(fl)) goto L_34B0DE;
L_34B062: ;
    /* 34B062: cmp dword ptr [ebp + 0x14], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B065: jne 0x34b06b */
    if (CC_NE(fl)) goto L_34B06B;
    /* 34B067: mov byte ptr [esi + 0x7c], 2 */
    U8((esi + 0x7Cu), 0) = (uint8_t)(0x2u);
L_34B06B: ;
    /* 34B06B: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 34B06E: mov ecx, 0x518 */
    ecx = 0x518u;
    /* 34B073: add eax, 0x517 */
    eax = lf_add(&fl, eax, 0x517u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B078: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B07A: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 34B07C: mov dword ptr [esi + 0xcc], ecx */
    U32((esi + 0xCCu), 0) = (uint32_t)(ecx);
    /* 34B082: imul eax, eax, 0x518 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x518u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 34B088: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 34B08B: movzx ecx, byte ptr [edi + 0x33] */
    ecx = U8((edi + 0x33u), 0);
    /* 34B08F: shl ecx, 0xa */
    ecx = lf_shl(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 34B092: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B094: jbe 0x34b099 */
    if (CC_BE(fl)) goto L_34B099;
    /* 34B096: mov dword ptr [esi + 0x5c], ecx */
    U32((esi + 0x5Cu), 0) = (uint32_t)(ecx);
L_34B099: ;
    /* 34B099: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34B09C: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 34B09F: mov ax, word ptr [ebp + 0x10] */
    SET_LO16(eax, U16((ebp + 0x10u), 0));
    /* 34B0A3: mov word ptr [esi + 0x48], ax */
    U16((esi + 0x48u), 0) = (uint16_t)(LO16(eax));
    /* 34B0A7: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 34B0AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B0AB: call 0x349235 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00349235)(P_U32(esp, 0));
    esp += 4;
    /* 34B0B0: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34B0B3: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B0B6: mov dword ptr [esi + 0x98], eax */
    U32((esi + 0x98u), 0) = (uint32_t)(eax);
    /* 34B0BC: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 34B0BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B0C0: mov ecx, edi */
    ecx = edi;
    /* 34B0C2: mov dword ptr [esi + 0xc8], eax */
    U32((esi + 0xC8u), 0) = (uint32_t)(eax);
    /* 34B0C8: call 0x34a4d4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034A4D4)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34B0CD: ;
    /* 34B0CD: mov esi, eax */
    esi = eax;
L_34B0CF: ;
    /* 34B0CF: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* 34B0D2: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34B0D8: mov eax, esi */
    eax = esi;
    /* 34B0DA: jmp 0x34b149 */
    goto L_34B149;
L_34B0DC: ;
    /* 34B0DC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_34B0DE: ;
    /* 34B0DE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B0E0: je 0x34b0e6 */
    if (CC_E(fl)) goto L_34B0E6;
    /* 34B0E2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 34B0E4: jmp 0x34b0ec */
    goto L_34B0EC;
L_34B0E6: ;
    /* 34B0E6: mov ecx, dword ptr [edi + 0xd38] */
    ecx = U32((edi + 0xD38u), 0);
L_34B0EC: ;
    /* 34B0EC: mov ebx, ecx */
    ebx = ecx;
    /* 34B0EE: lea edx, [edi + 0xd38] */
    edx = (edi + 0xD38u);
    /* 34B0F4: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B0F6: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B0F8: sbb ebx, ebx */
    ebx = lf_sbb(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B0FA: and ebx, ecx */
    ebx = lf_logic(&fl, ebx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B0FC: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 34B0FF: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 34B102: je 0x34b132 */
    if (CC_E(fl)) goto L_34B132;
    /* 34B104: mov dx, word ptr [eax + 0x4a] */
    SET_LO16(edx, U16((eax + 0x4Au), 0));
    /* 34B108: cmp dx, word ptr [esi + 0x4a] */
    (void)lf_sub(&fl, LO16(edx), U16((esi + 0x4Au), 0), 0xFFFFu, 0x8000u);
    /* 34B10C: jne 0x34b132 */
    if (CC_NE(fl)) goto L_34B132;
    /* 34B10E: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 34B111: cmp dword ptr [eax + 0x44], edx */
    (void)lf_sub(&fl, U32((eax + 0x44u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B114: jne 0x34b132 */
    if (CC_NE(fl)) goto L_34B132;
    /* 34B116: mov dx, word ptr [ebp + 0x10] */
    SET_LO16(edx, U16((ebp + 0x10u), 0));
    /* 34B11A: cmp word ptr [eax + 0x48], dx */
    (void)lf_sub(&fl, U16((eax + 0x48u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 34B11E: jne 0x34b132 */
    if (CC_NE(fl)) goto L_34B132;
    /* 34B120: test ecx, 0x1000000 */
    (void)lf_logic(&fl, ecx & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34B126: je 0x34b13d */
    if (CC_E(fl)) goto L_34B13D;
    /* 34B128: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34B12A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B12B: mov ecx, edi */
    ecx = edi;
    /* 34B12D: call 0x33b4fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033B4FC)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34B132: ;
    /* 34B132: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B134: mov eax, ebx */
    eax = ebx;
    /* 34B136: jne 0x34b0dc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34B0DC; }
    /* 34B138: jmp 0x34b062 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34B062; }
L_34B13D: ;
    /* 34B13D: mov esi, 0x80072740 */
    esi = 0x80072740u;
    /* 34B142: jmp 0x34b0cf */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34B0CF; }
L_34B144: ;
    /* 34B144: mov eax, 0x80072741 */
    eax = 0x80072741u;
L_34B149: ;
    /* 34B149: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34B14A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34B14B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34B14C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34B14D: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
