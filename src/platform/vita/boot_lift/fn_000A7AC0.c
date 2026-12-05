/* 0x000A7AC0 — elevado automáticamente de 802 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017AA0(void);
extern void fn_00017CC0(void);
extern void fn_000A83E0(void);
extern void fn_000A8890(void);
extern void fn_000A9160(void);
extern void fn_000D4AF0(void);
extern void fn_00141350(void);
extern void fn_001BB870(void);
extern void fn_001BB970(void);
extern void fn_0021C5E0(void);
extern void fn_0021C6C0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A7AC0(uint32_t ebx)
{
    XB_COV(2357);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_A7AC0: ;
    /* A7AC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7AC1: mov ebp, esp */
    ebp = esp;
    /* A7AC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A7AC6: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* A7AC9: mov eax, dword ptr [0x57c49c] */
    eax = U32(0x0057C49Cu, 0);
    /* A7ACE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7ACF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7AD0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7AD1: call 0x21c6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C6C0)(P_U32(esp, 0));
    /* A7AD6: mov ecx, dword ptr [0x57c49c] */
    ecx = U32(0x0057C49Cu, 0);
    /* A7ADC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A7ADF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7AE0: call 0x21c5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C5E0)(P_U32(esp, 0));
    /* A7AE5: mov esi, eax */
    esi = eax;
    /* A7AE7: mov eax, dword ptr [ebx + 0x460] */
    eax = U32((ebx + 0x460u), 0);
    /* A7AED: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A7AF0: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* A7AF2: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* A7AF6: jl 0xa7b01 */
    if (CC_L(fl)) goto L_A7B01;
    /* A7AF8: lea edx, [esi - 1] */
    edx = (esi + 0xFFFFFFFFu);
    /* A7AFB: mov dword ptr [ebx + 0x460], edx */
    U32((ebx + 0x460u), 0) = (uint32_t)(edx);
L_A7B01: ;
    /* A7B01: mov eax, dword ptr [ebx + 0x460] */
    eax = U32((ebx + 0x460u), 0);
    /* A7B07: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7B08: push 0xa91c0 */
    esp -= 4;
    P_U32(esp, 0) = 0xA91C0u;
    /* A7B0D: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* A7B10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7B11: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7B12: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A7B17: mov dword ptr [ebx + 0x468], 0 */
    U32((ebx + 0x468u), 0) = (uint32_t)(0x0u);
    /* A7B21: mov dword ptr [ebx + 0x464], 0xffffffff */
    U32((ebx + 0x464u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* A7B2B: call 0x1bb970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001BB970)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* A7B30: mov eax, dword ptr [ebx + 0x468] */
    eax = U32((ebx + 0x468u), 0);
    /* A7B36: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* A7B39: jge 0xa7b5d */
    if (CC_GE(fl)) goto L_A7B5D;
    /* A7B3B: mov ecx, 9 */
    ecx = 0x9u;
    /* A7B40: lea edx, [ebx + eax*4 + 0x430] */
    edx = (ebx + eax * 4 + 0x430u);
    /* A7B47: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7B49: lea esp, [esp] */
    esp = (esp);
L_A7B50: ;
    /* A7B50: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* A7B52: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A7B55: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A7B56: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* A7B5B: jne 0xa7b50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A7B50; }
L_A7B5D: ;
    /* A7B5D: mov edx, dword ptr [ebx + 0x460] */
    edx = U32((ebx + 0x460u), 0);
    /* A7B63: mov eax, esi */
    eax = esi;
    /* A7B65: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A7B67: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* A7B6A: jl 0xa7b71 */
    if (CC_L(fl)) goto L_A7B71;
    /* A7B6C: mov eax, 9 */
    eax = 0x9u;
L_A7B71: ;
    /* A7B71: mov cx, word ptr [ebx + 0x28] */
    SET_LO16(ecx, U16((ebx + 0x28u), 0));
    /* A7B75: movzx edx, cx */
    edx = LO16(ecx);
    /* A7B78: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7B7A: mov word ptr [ebx + 0x2a], ax */
    U16((ebx + 0x2Au), 0) = (uint16_t)(LO16(eax));
    /* A7B7E: jl 0xa7b83 */
    if (CC_L(fl)) goto L_A7B83;
    /* A7B80: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
L_A7B83: ;
    /* A7B83: mov word ptr [ebx + 0x28], cx */
    U16((ebx + 0x28u), 0) = (uint16_t)(LO16(ecx));
    /* A7B87: mov dx, cx */
    SET_LO16(edx, LO16(ecx));
    /* A7B8A: add dx, word ptr [ebx + 0x460] */
    SET_LO16(edx, lf_add(&fl, LO16(edx), U16((ebx + 0x460u), 0), 0xFFFFu, 0x8000u));
    /* A7B91: mov word ptr [ebx + 0x26], si */
    U16((ebx + 0x26u), 0) = (uint16_t)(LO16(esi));
    /* A7B95: mov word ptr [ebx + 0x24], dx */
    U16((ebx + 0x24u), 0) = (uint16_t)(LO16(edx));
    /* A7B99: movzx eax, word ptr [ebx + 0x28] */
    eax = U16((ebx + 0x28u), 0);
    /* A7B9D: mov edi, dword ptr [0x551080] */
    edi = U32(0x00551080u, 0);
    /* A7BA3: mov esi, dword ptr [0x551084] */
    esi = U32(0x00551084u, 0);
    /* A7BA9: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* A7BB0: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* A7BB3: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A7BB6: movaps xmmword ptr [eax + ebx + 0x180], xmm0 */
    lf_store_ps((eax + ebx + 0x180u), &xm0);
    /* A7BBE: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* A7BC3: or edi, 4 */
    edi = lf_logic(&fl, edi | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A7BC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7BC8: je 0xa7bd8 */
    if (CC_E(fl)) goto L_A7BD8;
    /* A7BCA: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* A7BD0: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A7BD5: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_A7BD8: ;
    /* A7BD8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7BD9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7BDA: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* A7BDF: mov edx, 3 */
    edx = 0x3u;
    /* A7BE4: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A7BE9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7BEB: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* A7BEF: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7BF4: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* A7BF9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7BFB: jmp 0xa7c00 */
    goto L_A7C00;
L_A7C00: ;
    /* A7C00: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* A7C03: mov ecx, dword ptr [esp + ecx*4 + 0x10] */
    ecx = U32((esp + ecx * 4 + 0x10u), 0);
    /* A7C07: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A7C09: je 0xa7c16 */
    if (CC_E(fl)) goto L_A7C16;
    /* A7C0B: cmp word ptr [ecx + 0x28], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A7C10: jne 0xa7cb4 */
    if (CC_NE(fl)) goto L_A7CB4;
L_A7C16: ;
    /* A7C16: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A7C18: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* A7C1A: jl 0xa7c00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A7C00; }
    /* A7C1C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7C1E: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* A7C22: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7C27: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* A7C2C: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* A7C2E: mov edi, edi */
    edi = edi;
L_A7C30: ;
    /* A7C30: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* A7C33: mov eax, dword ptr [esp + edx*4 + 0x10] */
    eax = U32((esp + edx * 4 + 0x10u), 0);
    /* A7C37: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7C39: je 0xa7c46 */
    if (CC_E(fl)) goto L_A7C46;
    /* A7C3B: cmp word ptr [eax + 0x34], 0 */
    (void)lf_sub(&fl, U16((eax + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A7C40: jne 0xa7ce1 */
    if (CC_NE(fl)) goto L_A7CE1;
L_A7C46: ;
    /* A7C46: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A7C48: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* A7C4B: jl 0xa7c30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A7C30; }
    /* A7C4D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7C4F: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A7C54: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A7C59: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7C5B: je 0xa7d20 */
    if (CC_E(fl)) goto L_A7D20;
    /* A7C61: movzx eax, word ptr [ebx + 0x28] */
    eax = U16((ebx + 0x28u), 0);
    /* A7C65: mov edx, dword ptr [ebx + 0x460] */
    edx = U32((ebx + 0x460u), 0);
    /* A7C6B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7C6C: push 0xa9230 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9230u;
    /* A7C71: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A7C73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7C74: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A7C79: mov byte ptr [ebx + 4], 0 */
    U8((ebx + 0x4u), 0) = (uint8_t)(0x0u);
    /* A7C7D: call 0x1bb870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BB870)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A7C82: mov al, byte ptr [ebx + 4] */
    SET_LO8(eax, U8((ebx + 0x4u), 0));
    /* A7C85: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7C87: je 0xa7c95 */
    if (CC_E(fl)) goto L_A7C95;
    /* A7C89: call 0xa9160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A9160)();
    /* A7C8E: mov edi, ebx */
    edi = ebx;
    /* A7C90: call 0xa8890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A8890)(edi);
L_A7C95: ;
    /* A7C95: movzx eax, word ptr [ebx + 0x28] */
    eax = U16((ebx + 0x28u), 0);
    /* A7C99: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* A7CA0: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* A7CA3: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A7CA6: movaps xmmword ptr [ecx + ebx + 0x180], xmm0 */
    lf_store_ps((ecx + ebx + 0x180u), &xm0);
L_A7CAE: ;
    /* A7CAE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7CAF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7CB0: mov esp, ebp */
    esp = ebp;
    /* A7CB2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7CB3: ret  */
    goto Lret;
L_A7CB4: ;
    /* A7CB4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7CB6: mov ax, word ptr [ebx + 0x28] */
    SET_LO16(eax, U16((ebx + 0x28u), 0));
    /* A7CBA: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* A7CBD: je 0xa7cca */
    if (CC_E(fl)) goto L_A7CCA;
    /* A7CBF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A7CC0: mov word ptr [ebx + 0x28], ax */
    U16((ebx + 0x28u), 0) = (uint16_t)(LO16(eax));
    /* A7CC4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7CC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7CC6: mov esp, ebp */
    esp = ebp;
    /* A7CC8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7CC9: ret  */
    goto Lret;
L_A7CCA: ;
    /* A7CCA: mov eax, dword ptr [ebx + 0x460] */
    eax = U32((ebx + 0x460u), 0);
    /* A7CD0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7CD2: jle 0xa7c95 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_A7C95; }
    /* A7CD4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A7CD5: mov dword ptr [ebx + 0x460], eax */
    U32((ebx + 0x460u), 0) = (uint32_t)(eax);
    /* A7CDB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7CDC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7CDD: mov esp, ebp */
    esp = ebp;
    /* A7CDF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7CE0: ret  */
    goto Lret;
L_A7CE1: ;
    /* A7CE1: movzx edx, word ptr [ebx + 0x2a] */
    edx = U16((ebx + 0x2Au), 0);
    /* A7CE5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7CE7: mov ax, word ptr [ebx + 0x28] */
    SET_LO16(eax, U16((ebx + 0x28u), 0));
    /* A7CEB: movzx ecx, ax */
    ecx = LO16(eax);
    /* A7CEE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A7CEF: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* A7CF1: jge 0xa7cfe */
    if (CC_GE(fl)) goto L_A7CFE;
    /* A7CF3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A7CF4: mov word ptr [ebx + 0x28], ax */
    U16((ebx + 0x28u), 0) = (uint16_t)(LO16(eax));
    /* A7CF8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7CF9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7CFA: mov esp, ebp */
    esp = ebp;
    /* A7CFC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7CFD: ret  */
    goto Lret;
L_A7CFE: ;
    /* A7CFE: mov ecx, dword ptr [ebx + 0x460] */
    ecx = U32((ebx + 0x460u), 0);
    /* A7D04: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* A7D08: movzx edx, word ptr [ebx + 0x28] */
    edx = U16((ebx + 0x28u), 0);
    /* A7D0C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A7D0E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A7D0F: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7D11: jge 0xa7c95 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_A7C95; }
    /* A7D13: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A7D14: mov dword ptr [ebx + 0x460], ecx */
    U32((ebx + 0x460u), 0) = (uint32_t)(ecx);
    /* A7D1A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7D1B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7D1C: mov esp, ebp */
    esp = ebp;
    /* A7D1E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7D1F: ret  */
    goto Lret;
L_A7D20: ;
    /* A7D20: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7D22: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7D27: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* A7D2C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7D2E: je 0xa7d41 */
    if (CC_E(fl)) goto L_A7D41;
    /* A7D30: call 0xa9160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A9160)();
    /* A7D35: mov edi, ebx */
    edi = ebx;
    /* A7D37: call 0xa83e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A83E0)(edi);
    /* A7D3C: jmp 0xa7c95 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A7C95; }
L_A7D41: ;
    /* A7D41: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7D43: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7D48: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* A7D4D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7D4F: je 0xa7c95 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_A7C95; }
    /* A7D55: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* A7D5A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7D5C: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A7D64: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
    /* A7D6E: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* A7D75: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A7D7D: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* A7D87: jne 0xa7cae */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A7CAE; }
    /* A7D8D: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* A7D92: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7D94: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A7D9B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A7D9D: je 0xa7dc2 */
    if (CC_E(fl)) goto L_A7DC2;
    /* A7D9F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A7DA1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A7DA6: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A7DAB: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A7DB0: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A7DB5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7DB7: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A7DBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7DBD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7DBE: mov esp, ebp */
    esp = ebp;
    /* A7DC0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7DC1: ret  */
    goto Lret;
L_A7DC2: ;
    /* A7DC2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A7DC4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A7DC9: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A7DCE: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A7DD3: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A7DD8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A7DDA: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A7DDF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7DE0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7DE1: mov esp, ebp */
    esp = ebp;
    /* A7DE3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7DE4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
