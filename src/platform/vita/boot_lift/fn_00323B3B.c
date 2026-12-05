/* 0x00323B3B — elevado automáticamente de 638 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_0032157A(void);
extern void fn_003215CC(void);
extern void fn_003216B0(void);
extern void fn_00321C14(void);
extern void fn_00321CAE(void);
extern void fn_00322AD5(void);
extern void fn_0032324F(void);
extern void fn_003233E8(void);
extern void fn_0032345F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00323B3B(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7740);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_323B3B: ;
    /* 323B3B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323B3C: mov ebp, esp */
    ebp = esp;
    /* 323B3E: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 323B41: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323B42: mov edi, ecx */
    edi = ecx;
    /* 323B44: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323B46: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323B48: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 323B4B: jne 0x323b57 */
    if (CC_NE(fl)) goto L_323B57;
    /* 323B4D: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 323B52: jmp 0x323db4 */
    goto L_323DB4;
L_323B57: ;
    /* 323B57: cmp dword ptr [edi + 0x14d0], eax */
    (void)lf_sub(&fl, U32((edi + 0x14D0u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323B5D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323B5E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323B5F: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 323B62: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 323B65: je 0x323da8 */
    if (CC_E(fl)) goto L_323DA8;
    /* 323B6B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 323B6E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323B6F: mov ecx, edi */
    ecx = edi;
    /* 323B71: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323B76: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323B78: je 0x323da8 */
    if (CC_E(fl)) goto L_323DA8;
    /* 323B7E: lea eax, [esi + esi*8] */
    eax = (esi + esi * 8);
    /* 323B81: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 323B84: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323B87: lea ebx, [edi + eax*8] */
    ebx = (edi + eax * 8);
    /* 323B8A: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323B8C: push dword ptr [ebx + 0x13d4] */
    { uint32_t lf_v = U32((ebx + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323B92: call 0x321cae */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00321CAE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 323B97: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323B99: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 323B9C: jne 0x323baa */
    if (CC_NE(fl)) goto L_323BAA;
    /* 323B9E: mov dword ptr [ebp - 4], 0x80152008 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x80152008u);
    /* 323BA5: jmp 0x323daf */
    goto L_323DAF;
L_323BAA: ;
    /* 323BAA: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 323BAC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 323BAD: cmp dword ptr [ebp + 0x10], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 323BB0: jne 0x323c62 */
    if (CC_NE(fl)) goto L_323C62;
    /* 323BB6: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 323BB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323BBA: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 323BBC: push 0x3ed */
    esp -= 4;
    P_U32(esp, 0) = 0x3EDu;
    /* 323BC1: mov ecx, edi */
    ecx = edi;
    /* 323BC3: call 0x32157a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032157A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 323BC8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323BCA: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 323BCD: jl 0x323daf */
    if (CC_L(fl)) goto L_323DAF;
    /* 323BD3: mov ecx, dword ptr [ebx + 0x13a8] */
    ecx = U32((ebx + 0x13A8u), 0);
    /* 323BD9: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 323BDC: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 323BDF: mov ecx, dword ptr [ebx + 0x13ac] */
    ecx = U32((ebx + 0x13ACu), 0);
    /* 323BE5: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 323BE8: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 323BEA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 323BEC: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 323BEF: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 323BF2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 323BF4: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 323BF7: push dword ptr [edi + 0x14d0] */
    { uint32_t lf_v = U32((edi + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323BFD: mov ecx, edi */
    ecx = edi;
    /* 323BFF: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 323C04: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 323C06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323C07: call 0x3215cc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_003215CC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 24;
    /* 323C0C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323C0E: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 323C11: jl 0x323daf */
    if (CC_L(fl)) goto L_323DAF;
    /* 323C17: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323C1A: mov ecx, edi */
    ecx = edi;
    /* 323C1C: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323C21: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323C23: je 0x323daf */
    if (CC_E(fl)) goto L_323DAF;
    /* 323C29: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 323C2B: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323C2E: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323C30: push dword ptr [ebx + 0x13d4] */
    { uint32_t lf_v = U32((ebx + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323C36: call 0x32324f */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032324F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 323C3B: push dword ptr [ebx + 0x13d4] */
    { uint32_t lf_v = U32((ebx + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323C41: mov ecx, edi */
    ecx = edi;
    /* 323C43: call 0x322ad5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00322AD5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323C48: mov eax, dword ptr [ebx + 0x13dc] */
    eax = U32((ebx + 0x13DCu), 0);
    /* 323C4E: or dword ptr [ebx + 0x13b4], 8 */
    U32((ebx + 0x13B4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x13B4u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 323C55: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323C58: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 323C5D: jmp 0x323daf */
    goto L_323DAF;
L_323C62: ;
    /* 323C62: mov edx, dword ptr [eax + 0x1c] */
    edx = U32((eax + 0x1Cu), 0);
    /* 323C65: test edx, 0x8000000 */
    (void)lf_logic(&fl, edx & 0x8000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 323C6B: je 0x323c8a */
    if (CC_E(fl)) goto L_323C8A;
    /* 323C6D: lea esi, [eax + 0x28] */
    esi = (eax + 0x28u);
    /* 323C70: mov edi, 0x41d054 */
    edi = 0x41D054u;
    /* 323C75: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323C77: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 323C7A: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 323C7C: jne 0x323c93 */
    if (CC_NE(fl)) goto L_323C93;
    /* 323C7E: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 323C81: and edx, 0xf7ffffff */
    edx = lf_logic(&fl, edx & 0xF7FFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 323C87: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
L_323C8A: ;
    /* 323C8A: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 323C8E: jmp 0x323daf */
    goto L_323DAF;
L_323C93: ;
    /* 323C93: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 323C96: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 323C99: add edi, 0x28 */
    edi = lf_add(&fl, edi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 323C9C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 323C9E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 323C9F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323CA1: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 323CA3: jne 0x323c8a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_323C8A; }
    /* 323CA5: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 323CA8: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 323CAB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323CAC: push 0x3a */
    esp -= 4;
    P_U32(esp, 0) = 0x3Au;
    /* 323CAE: push 0x3f4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F4u;
    /* 323CB3: call 0x32157a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032157A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 323CB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323CBA: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 323CBD: jl 0x323daf */
    if (CC_L(fl)) goto L_323DAF;
    /* 323CC3: mov eax, dword ptr [ebx + 0x13a8] */
    eax = U32((ebx + 0x13A8u), 0);
    /* 323CC9: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 323CCC: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 323CCF: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 323CD2: mov eax, dword ptr [ebx + 0x13ac] */
    eax = U32((ebx + 0x13ACu), 0);
    /* 323CD8: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 323CDB: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 323CDD: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 323CE0: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 323CE3: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 323CE6: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 323CE9: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 323CEC: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 323CEF: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* 323CF2: or dword ptr [ebx + 0x13b4], 8 */
    U32((ebx + 0x13B4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x13B4u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 323CF9: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 323CFD: jne 0x323d1f */
    if (CC_NE(fl)) goto L_323D1F;
    /* 323CFF: and word ptr [esi + 0x38], 0 */
    U16((esi + 0x38u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x38u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 323D04: push dword ptr [edi + 0x2c] */
    { uint32_t lf_v = U32((edi + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D07: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 323D0A: push dword ptr [edi + 0x28] */
    { uint32_t lf_v = U32((edi + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D0D: push dword ptr [edi + 4] */
    { uint32_t lf_v = U32((edi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D10: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D12: push dword ptr [ebx + 0x13d4] */
    { uint32_t lf_v = U32((ebx + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D18: call 0x3233e8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_003233E8)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 20;
    /* 323D1D: jmp 0x323d89 */
    goto L_323D89;
L_323D1F: ;
    /* 323D1F: cmp dword ptr [ebp + 0x10], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 323D23: jne 0x323d89 */
    if (CC_NE(fl)) goto L_323D89;
    /* 323D25: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 323D28: mov word ptr [esi + 0x38], 1 */
    U16((esi + 0x38u), 0) = (uint16_t)(0x1u);
    /* 323D2E: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 323D31: cmp dword ptr [edi + 0x30], eax */
    (void)lf_sub(&fl, U32((edi + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323D34: jne 0x323d3d */
    if (CC_NE(fl)) goto L_323D3D;
    /* 323D36: cmp eax, 0x4d2 */
    (void)lf_sub(&fl, eax, 0x4D2u, 0xFFFFFFFFu, 0x80000000u);
    /* 323D3B: jne 0x323d4d */
    if (CC_NE(fl)) goto L_323D4D;
L_323D3D: ;
    /* 323D3D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D3E: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D41: call 0x3216b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003216B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 323D46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323D48: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 323D4B: jl 0x323daf */
    if (CC_L(fl)) goto L_323DAF;
L_323D4D: ;
    /* 323D4D: push dword ptr [edi + 0x2c] */
    { uint32_t lf_v = U32((edi + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D50: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 323D53: push dword ptr [edi + 0x28] */
    { uint32_t lf_v = U32((edi + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D56: push dword ptr [edi + 4] */
    { uint32_t lf_v = U32((edi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D59: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D5B: push dword ptr [ebx + 0x13d4] */
    { uint32_t lf_v = U32((ebx + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D61: call 0x3233e8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_003233E8)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 20;
    /* 323D66: push dword ptr [ebx + 0x13d4] */
    { uint32_t lf_v = U32((ebx + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D6C: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 323D6F: call 0x32345f */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0032345F)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323D74: mov eax, dword ptr [ebx + 0x13dc] */
    eax = U32((ebx + 0x13DCu), 0);
    /* 323D7A: or dword ptr [ebx + 0x13b4], 8 */
    U32((ebx + 0x13B4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x13B4u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 323D81: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D84: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_323D89: ;
    /* 323D89: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 323D8C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 323D8E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 323D90: push dword ptr [ecx + 0x14d0] */
    { uint32_t lf_v = U32((ecx + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D96: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 323D9B: push 0x3a */
    esp -= 4;
    P_U32(esp, 0) = 0x3Au;
    /* 323D9D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323D9E: call 0x3215cc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_003215CC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 24;
    /* 323DA3: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 323DA6: jmp 0x323daf */
    goto L_323DAF;
L_323DA8: ;
    /* 323DA8: mov dword ptr [ebp - 4], 0x8015200c */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x8015200Cu);
L_323DAF: ;
    /* 323DAF: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 323DB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 323DB3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_323DB4: ;
    /* 323DB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 323DB5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 323DB6: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
