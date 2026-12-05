/* 0x000D9C60 — elevado automáticamente de 2117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00015290(void);
extern void fn_000153A0(void);
extern void fn_000DDDC0(void);
extern void fn_000E0DF0(void);
extern void fn_001C1B00(void);
extern void fn_001C6C80(void);
extern void fn_001C9790(void);
extern void fn_001C9840(void);
extern void fn_001E11C0(void);
extern void fn_002CCCF1(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000D9C60(uint32_t ecx)
{
    XB_COV(2748);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000D9C60 this=%X #%u HSM=%X 550C44=%X", ecx, nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 12 || (nl % 3000) == 0) boot_log("FNLOG fn_000D9C60 #%u 4D4604=%X 4D4608=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x4D4608,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 4;
    P_U32(esp, 0) = 0;
L_D9C60: ;
    /* D9C60: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* D9C63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9C64: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9C65: mov ebp, ecx */
    ebp = ecx;
    /* D9C67: movsx ecx, word ptr [ebp + 8] */
    ecx = SX16(U16((ebp + 0x8u), 0));
    /* D9C6B: lea eax, [ecx + 9] */
    eax = (ecx + 0x9u);
    /* D9C6E: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* D9C72: lea eax, [ecx + 4] */
    eax = (ecx + 0x4u);
    /* D9C75: lea edx, [ecx + 5] */
    edx = (ecx + 0x5u);
    /* D9C78: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* D9C7C: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* D9C80: lea eax, [ecx + 8] */
    eax = (ecx + 0x8u);
    /* D9C83: lea edx, [ecx + 7] */
    edx = (ecx + 0x7u);
    /* D9C86: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9C88: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* D9C8C: mov eax, dword ptr [ebp + 0x188] */
    eax = U32((ebp + 0x188u), 0);
    /* D9C92: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9C94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9C95: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* D9C99: lea edx, [ecx + 0xd] */
    edx = (ecx + 0xDu);
    /* D9C9C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9C9D: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* D9CA1: mov byte ptr [ebp + 0xa], bl */
    U8((ebp + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* D9CA4: lea esi, [ecx + 0xe] */
    esi = (ecx + 0xEu);
    /* D9CA7: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* D9CAB: je 0xd9cc0 */
    if (CC_E(fl)) goto L_D9CC0;
    /* D9CAD: add ecx, 6 */
    ecx = lf_add(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* D9CB0: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* D9CB5: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D9CBA: mov dword ptr [ebp + 0x188], ebx */
    U32((ebp + 0x188u), 0) = (uint32_t)(ebx);
L_D9CC0: ;
    /* D9CC0: mov eax, dword ptr [ebp + 0x17c] */
    eax = U32((ebp + 0x17Cu), 0);
    /* D9CC6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9CC8: je 0xd9d16 */
    if (CC_E(fl)) goto L_D9D16;
    /* D9CCA: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D9CD0: mov ecx, esi */
    ecx = esi;
    /* D9CD2: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D9CD5: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9CD8: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* D9CDC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9CDE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9CE0: je 0xd9ce8 */
    if (CC_E(fl)) goto L_D9CE8;
    /* D9CE2: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D9CE5: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_D9CE8: ;
    /* D9CE8: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D9CEB: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9CED: je 0xd9cf8 */
    if (CC_E(fl)) goto L_D9CF8;
    /* D9CEF: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D9CF1: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* D9CF3: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D9CF6: jmp 0xd9cfd */
    goto L_D9CFD;
L_D9CF8: ;
    /* D9CF8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9CFA: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D9CFD: ;
    /* D9CFD: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D9CFF: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D9D02: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9D04: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9D06: je 0xd9d0b */
    if (CC_E(fl)) goto L_D9D0B;
    /* D9D08: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D9D0B: ;
    /* D9D0B: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D9D0D: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D9D10: mov dword ptr [ebp + 0x17c], ebx */
    U32((ebp + 0x17Cu), 0) = (uint32_t)(ebx);
L_D9D16: ;
    /* D9D16: mov eax, dword ptr [ebp + 0x180] */
    eax = U32((ebp + 0x180u), 0);
    /* D9D1C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9D1E: je 0xd9d6a */
    if (CC_E(fl)) goto L_D9D6A;
    /* D9D20: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* D9D26: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D9D29: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9D2C: lea edx, [esi + ecx + 4] */
    edx = (esi + ecx + 0x4u);
    /* D9D30: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9D32: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9D34: je 0xd9d3c */
    if (CC_E(fl)) goto L_D9D3C;
    /* D9D36: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* D9D39: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_D9D3C: ;
    /* D9D3C: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D9D3F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9D41: je 0xd9d4c */
    if (CC_E(fl)) goto L_D9D4C;
    /* D9D43: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D9D45: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* D9D47: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D9D4A: jmp 0xd9d51 */
    goto L_D9D51;
L_D9D4C: ;
    /* D9D4C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9D4E: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D9D51: ;
    /* D9D51: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D9D53: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D9D56: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9D58: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9D5A: je 0xd9d5f */
    if (CC_E(fl)) goto L_D9D5F;
    /* D9D5C: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D9D5F: ;
    /* D9D5F: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D9D61: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D9D64: mov dword ptr [ebp + 0x180], ebx */
    U32((ebp + 0x180u), 0) = (uint32_t)(ebx);
L_D9D6A: ;
    /* D9D6A: lea esi, [ebp + 0x164] */
    esi = (ebp + 0x164u);
    /* D9D70: mov edi, 6 */
    edi = 0x6u;
L_D9D75: ;
    /* D9D75: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* D9D77: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9D79: je 0xd9dcd */
    if (CC_E(fl)) goto L_D9DCD;
    /* D9D7B: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D9D7F: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D9D85: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D9D88: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9D8B: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* D9D8F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9D91: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9D93: je 0xd9d9f */
    if (CC_E(fl)) goto L_D9D9F;
    /* D9D95: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* D9D98: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
    /* D9D9B: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_D9D9F: ;
    /* D9D9F: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D9DA2: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9DA4: je 0xd9db3 */
    if (CC_E(fl)) goto L_D9DB3;
    /* D9DA6: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* D9DA8: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* D9DAA: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* D9DAE: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D9DB1: jmp 0xd9db8 */
    goto L_D9DB8;
L_D9DB3: ;
    /* D9DB3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9DB5: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D9DB8: ;
    /* D9DB8: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D9DBA: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D9DBD: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9DBF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9DC1: je 0xd9dc6 */
    if (CC_E(fl)) goto L_D9DC6;
    /* D9DC3: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D9DC6: ;
    /* D9DC6: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D9DC8: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D9DCB: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_D9DCD: ;
    /* D9DCD: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D9DD0: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D9DD1: jne 0xd9d75 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D9D75; }
    /* D9DD3: mov eax, dword ptr [ebp + 0x214] */
    eax = U32((ebp + 0x214u), 0);
    /* D9DD9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9DDB: je 0xd9e2b */
    if (CC_E(fl)) goto L_D9E2B;
    /* D9DDD: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* D9DE1: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D9DE7: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D9DEA: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9DED: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* D9DF1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9DF3: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9DF5: je 0xd9dfd */
    if (CC_E(fl)) goto L_D9DFD;
    /* D9DF7: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* D9DFA: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_D9DFD: ;
    /* D9DFD: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D9E00: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9E02: je 0xd9e0d */
    if (CC_E(fl)) goto L_D9E0D;
    /* D9E04: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D9E06: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* D9E08: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D9E0B: jmp 0xd9e12 */
    goto L_D9E12;
L_D9E0D: ;
    /* D9E0D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9E0F: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D9E12: ;
    /* D9E12: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D9E14: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D9E17: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9E19: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9E1B: je 0xd9e20 */
    if (CC_E(fl)) goto L_D9E20;
    /* D9E1D: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D9E20: ;
    /* D9E20: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D9E22: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D9E25: mov dword ptr [ebp + 0x214], ebx */
    U32((ebp + 0x214u), 0) = (uint32_t)(ebx);
L_D9E2B: ;
    /* D9E2B: mov esi, dword ptr [ebp + 0x228] */
    esi = U32((ebp + 0x228u), 0);
    /* D9E31: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9E33: je 0xd9ec2 */
    if (CC_E(fl)) goto L_D9EC2;
    /* D9E39: mov edi, dword ptr [esi + 0x44] */
    edi = U32((esi + 0x44u), 0);
    /* D9E3C: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9E3E: je 0xd9e4e */
    if (CC_E(fl)) goto L_D9E4E;
L_D9E40: ;
    /* D9E40: lea ecx, [edi + 8] */
    ecx = (edi + 0x8u);
    /* D9E43: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* D9E48: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* D9E4A: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9E4C: jne 0xd9e40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D9E40; }
L_D9E4E: ;
    /* D9E4E: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* D9E51: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9E53: je 0xd9e7e */
    if (CC_E(fl)) goto L_D9E7E;
    /* D9E55: cmp dword ptr [edx], ebx */
    (void)lf_sub(&fl, U32((edx), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9E57: mov eax, edx */
    eax = edx;
    /* D9E59: je 0xd9e66 */
    if (CC_E(fl)) goto L_D9E66;
    /* D9E5B: jmp 0xd9e60 */
    goto L_D9E60;
L_D9E60: ;
    /* D9E60: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* D9E62: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9E64: jne 0xd9e60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D9E60; }
L_D9E66: ;
    /* D9E66: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* D9E69: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D9E6C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9E6E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9E70: je 0xd9e75 */
    if (CC_E(fl)) goto L_D9E75;
    /* D9E72: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D9E75: ;
    /* D9E75: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* D9E78: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* D9E7B: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
L_D9E7E: ;
    /* D9E7E: mov ecx, dword ptr [esi - 8] */
    ecx = U32((esi + 0xFFFFFFF8u), 0);
    /* D9E81: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* D9E84: mov esi, dword ptr [esi + 0x48] */
    esi = U32((esi + 0x48u), 0);
    /* D9E87: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* D9E8A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9E8C: je 0xd9e94 */
    if (CC_E(fl)) goto L_D9E94;
    /* D9E8E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D9E91: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_D9E94: ;
    /* D9E94: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D9E97: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9E99: je 0xd9ea4 */
    if (CC_E(fl)) goto L_D9EA4;
    /* D9E9B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D9E9D: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D9E9F: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D9EA2: jmp 0xd9ea9 */
    goto L_D9EA9;
L_D9EA4: ;
    /* D9EA4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9EA6: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
L_D9EA9: ;
    /* D9EA9: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* D9EAB: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D9EAE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9EB0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9EB2: je 0xd9eb7 */
    if (CC_E(fl)) goto L_D9EB7;
    /* D9EB4: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D9EB7: ;
    /* D9EB7: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* D9EB9: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D9EBC: mov dword ptr [ebp + 0x228], ebx */
    U32((ebp + 0x228u), 0) = (uint32_t)(ebx);
L_D9EC2: ;
    /* D9EC2: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* D9EC6: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D9EC9: lea ecx, [ebp + 0x34] */
    ecx = (ebp + 0x34u);
    /* D9ECC: mov dword ptr [esp + 0x18], 2 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x2u);
L_D9ED4: ;
    /* D9ED4: mov eax, dword ptr [ecx - 4] */
    eax = U32((ecx + 0xFFFFFFFCu), 0);
    /* D9ED7: mov esi, dword ptr [eax - 8] */
    esi = U32((eax + 0xFFFFFFF8u), 0);
    /* D9EDA: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D9EE0: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9EE3: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9EE5: lea edx, [edi + edx + 4] */
    edx = (edi + edx + 0x4u);
    /* D9EE9: je 0xd9ef5 */
    if (CC_E(fl)) goto L_D9EF5;
    /* D9EEB: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* D9EEE: mov dword ptr [esi + 4], ebp */
    U32((esi + 0x4u), 0) = (uint32_t)(ebp);
    /* D9EF1: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_D9EF5: ;
    /* D9EF5: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* D9EF8: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9EFA: je 0xd9f09 */
    if (CC_E(fl)) goto L_D9F09;
    /* D9EFC: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* D9EFE: mov dword ptr [esi], ebp */
    U32((esi), 0) = (uint32_t)(ebp);
    /* D9F00: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* D9F04: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D9F07: jmp 0xd9f0e */
    goto L_D9F0E;
L_D9F09: ;
    /* D9F09: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D9F0B: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_D9F0E: ;
    /* D9F0E: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* D9F10: mov esi, dword ptr [esi + 0x10] */
    esi = U32((esi + 0x10u), 0);
    /* D9F13: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9F15: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* D9F17: je 0xd9f1c */
    if (CC_E(fl)) goto L_D9F1C;
    /* D9F19: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_D9F1C: ;
    /* D9F1C: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D9F1E: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D9F21: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* D9F23: mov dword ptr [ecx - 4], ebx */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* D9F26: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D9F2C: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9F2F: lea esi, [edi + edx + 4] */
    esi = (edi + edx + 0x4u);
    /* D9F33: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D9F35: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9F37: je 0xd9f43 */
    if (CC_E(fl)) goto L_D9F43;
    /* D9F39: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* D9F3C: mov dword ptr [edx + 4], ebp */
    U32((edx + 0x4u), 0) = (uint32_t)(ebp);
    /* D9F3F: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_D9F43: ;
    /* D9F43: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D9F46: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9F48: je 0xd9f57 */
    if (CC_E(fl)) goto L_D9F57;
    /* D9F4A: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* D9F4C: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
    /* D9F4E: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* D9F52: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D9F55: jmp 0xd9f5c */
    goto L_D9F5C;
L_D9F57: ;
    /* D9F57: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D9F59: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_D9F5C: ;
    /* D9F5C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* D9F5E: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* D9F61: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9F63: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D9F65: je 0xd9f6a */
    if (CC_E(fl)) goto L_D9F6A;
    /* D9F67: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D9F6A: ;
    /* D9F6A: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* D9F6C: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D9F6F: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* D9F73: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* D9F75: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9F78: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D9F79: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* D9F7D: jne 0xd9ed4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D9ED4; }
    /* D9F83: lea esi, [ebp + 0x18c] */
    esi = (ebp + 0x18Cu);
    /* D9F89: mov edi, 0xc */
    edi = 0xCu;
    /* D9F8E: mov edi, edi */
    edi = edi;
L_D9F90: ;
    /* D9F90: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* D9F92: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9F94: je 0xd9fe8 */
    if (CC_E(fl)) goto L_D9FE8;
    /* D9F96: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* D9F9A: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D9FA0: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D9FA3: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9FA6: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* D9FAA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9FAC: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9FAE: je 0xd9fba */
    if (CC_E(fl)) goto L_D9FBA;
    /* D9FB0: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* D9FB3: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
    /* D9FB6: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_D9FBA: ;
    /* D9FBA: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D9FBD: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9FBF: je 0xd9fce */
    if (CC_E(fl)) goto L_D9FCE;
    /* D9FC1: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* D9FC3: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* D9FC5: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* D9FC9: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D9FCC: jmp 0xd9fd3 */
    goto L_D9FD3;
L_D9FCE: ;
    /* D9FCE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D9FD0: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_D9FD3: ;
    /* D9FD3: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D9FD5: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* D9FD8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9FDA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D9FDC: je 0xd9fe1 */
    if (CC_E(fl)) goto L_D9FE1;
    /* D9FDE: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_D9FE1: ;
    /* D9FE1: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D9FE3: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D9FE6: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_D9FE8: ;
    /* D9FE8: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D9FEB: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D9FEC: jne 0xd9f90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D9F90; }
    /* D9FEE: mov eax, dword ptr [ebp + 0x1bc] */
    eax = U32((ebp + 0x1BCu), 0);
    /* D9FF4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D9FF6: je 0xda046 */
    if (CC_E(fl)) goto L_DA046;
    /* D9FF8: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* D9FFC: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DA002: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA005: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DA008: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* DA00C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA00E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA010: je 0xda018 */
    if (CC_E(fl)) goto L_DA018;
    /* DA012: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* DA015: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_DA018: ;
    /* DA018: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DA01B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA01D: je 0xda028 */
    if (CC_E(fl)) goto L_DA028;
    /* DA01F: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* DA021: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* DA023: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DA026: jmp 0xda02d */
    goto L_DA02D;
L_DA028: ;
    /* DA028: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA02A: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DA02D: ;
    /* DA02D: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DA02F: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DA032: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA034: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DA036: je 0xda03b */
    if (CC_E(fl)) goto L_DA03B;
    /* DA038: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DA03B: ;
    /* DA03B: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DA03D: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DA040: mov dword ptr [ebp + 0x1bc], ebx */
    U32((ebp + 0x1BCu), 0) = (uint32_t)(ebx);
L_DA046: ;
    /* DA046: cmp dword ptr [ebp + 0x24c], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x24Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA04C: je 0xda055 */
    if (CC_E(fl)) goto L_DA055;
    /* DA04E: mov eax, ebp */
    eax = ebp;
    /* DA050: call 0xdddc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000DDDC0)(eax);
L_DA055: ;
    /* DA055: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DA056: call 0xe0df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E0DF0)(P_U32(esp, 0));
    esp += 4;
    /* DA05B: mov eax, dword ptr [ebp + 0x22c] */
    eax = U32((ebp + 0x22Cu), 0);
    /* DA061: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA063: je 0xda0b3 */
    if (CC_E(fl)) goto L_DA0B3;
    /* DA065: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* DA069: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DA06F: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA072: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DA075: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* DA079: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA07B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA07D: je 0xda085 */
    if (CC_E(fl)) goto L_DA085;
    /* DA07F: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* DA082: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_DA085: ;
    /* DA085: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DA088: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA08A: je 0xda095 */
    if (CC_E(fl)) goto L_DA095;
    /* DA08C: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* DA08E: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* DA090: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DA093: jmp 0xda09a */
    goto L_DA09A;
L_DA095: ;
    /* DA095: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA097: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DA09A: ;
    /* DA09A: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DA09C: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DA09F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA0A1: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DA0A3: je 0xda0a8 */
    if (CC_E(fl)) goto L_DA0A8;
    /* DA0A5: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DA0A8: ;
    /* DA0A8: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DA0AA: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DA0AD: mov dword ptr [ebp + 0x22c], ebx */
    U32((ebp + 0x22Cu), 0) = (uint32_t)(ebx);
L_DA0B3: ;
    /* DA0B3: lea esi, [ebp + 0x1c0] */
    esi = (ebp + 0x1C0u);
    /* DA0B9: mov edi, 0xc */
    edi = 0xCu;
    /* DA0BE: mov edi, edi */
    edi = edi;
L_DA0C0: ;
    /* DA0C0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DA0C2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA0C4: je 0xda118 */
    if (CC_E(fl)) goto L_DA118;
    /* DA0C6: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DA0CA: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DA0D0: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA0D3: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DA0D6: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DA0DA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA0DC: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA0DE: je 0xda0ea */
    if (CC_E(fl)) goto L_DA0EA;
    /* DA0E0: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* DA0E3: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
    /* DA0E6: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_DA0EA: ;
    /* DA0EA: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DA0ED: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA0EF: je 0xda0fe */
    if (CC_E(fl)) goto L_DA0FE;
    /* DA0F1: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* DA0F3: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* DA0F5: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* DA0F9: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DA0FC: jmp 0xda103 */
    goto L_DA103;
L_DA0FE: ;
    /* DA0FE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA100: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DA103: ;
    /* DA103: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DA105: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DA108: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA10A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DA10C: je 0xda111 */
    if (CC_E(fl)) goto L_DA111;
    /* DA10E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DA111: ;
    /* DA111: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DA113: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DA116: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_DA118: ;
    /* DA118: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA11B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DA11C: jne 0xda0c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_DA0C0; }
    /* DA11E: mov eax, dword ptr [0x4a2110] */
    eax = U32(0x004A2110u, 0);
    /* DA123: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA125: je 0xda175 */
    if (CC_E(fl)) goto L_DA175;
    /* DA127: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DA12B: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DA131: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA134: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DA137: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DA13B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA13D: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA13F: je 0xda147 */
    if (CC_E(fl)) goto L_DA147;
    /* DA141: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* DA144: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_DA147: ;
    /* DA147: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DA14A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA14C: je 0xda157 */
    if (CC_E(fl)) goto L_DA157;
    /* DA14E: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* DA150: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* DA152: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DA155: jmp 0xda15c */
    goto L_DA15C;
L_DA157: ;
    /* DA157: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA159: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DA15C: ;
    /* DA15C: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DA15E: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DA161: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA163: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DA165: je 0xda16a */
    if (CC_E(fl)) goto L_DA16A;
    /* DA167: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DA16A: ;
    /* DA16A: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DA16C: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DA16F: mov dword ptr [0x4a2110], ebx */
    U32(0x004A2110u, 0) = (uint32_t)(ebx);
L_DA175: ;
    /* DA175: mov eax, dword ptr [0x4a2118] */
    eax = U32(0x004A2118u, 0);
    /* DA17A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA17C: je 0xda1cc */
    if (CC_E(fl)) goto L_DA1CC;
    /* DA17E: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DA182: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DA188: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA18B: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DA18E: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DA192: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA194: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA196: je 0xda19e */
    if (CC_E(fl)) goto L_DA19E;
    /* DA198: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* DA19B: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_DA19E: ;
    /* DA19E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DA1A1: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA1A3: je 0xda1ae */
    if (CC_E(fl)) goto L_DA1AE;
    /* DA1A5: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* DA1A7: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* DA1A9: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DA1AC: jmp 0xda1b3 */
    goto L_DA1B3;
L_DA1AE: ;
    /* DA1AE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA1B0: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DA1B3: ;
    /* DA1B3: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DA1B5: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DA1B8: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA1BA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DA1BC: je 0xda1c1 */
    if (CC_E(fl)) goto L_DA1C1;
    /* DA1BE: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DA1C1: ;
    /* DA1C1: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DA1C3: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DA1C6: mov dword ptr [0x4a2118], ebx */
    U32(0x004A2118u, 0) = (uint32_t)(ebx);
L_DA1CC: ;
    /* DA1CC: mov eax, dword ptr [ebp + 0x1f0] */
    eax = U32((ebp + 0x1F0u), 0);
    /* DA1D2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA1D4: je 0xda224 */
    if (CC_E(fl)) goto L_DA224;
    /* DA1D6: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DA1DA: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DA1E0: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA1E3: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DA1E6: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DA1EA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA1EC: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA1EE: je 0xda1f6 */
    if (CC_E(fl)) goto L_DA1F6;
    /* DA1F0: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* DA1F3: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_DA1F6: ;
    /* DA1F6: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DA1F9: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA1FB: je 0xda206 */
    if (CC_E(fl)) goto L_DA206;
    /* DA1FD: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* DA1FF: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* DA201: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DA204: jmp 0xda20b */
    goto L_DA20B;
L_DA206: ;
    /* DA206: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA208: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DA20B: ;
    /* DA20B: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DA20D: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DA210: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA212: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DA214: je 0xda219 */
    if (CC_E(fl)) goto L_DA219;
    /* DA216: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DA219: ;
    /* DA219: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DA21B: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DA21E: mov dword ptr [ebp + 0x1f0], ebx */
    U32((ebp + 0x1F0u), 0) = (uint32_t)(ebx);
L_DA224: ;
    /* DA224: mov eax, dword ptr [ebp + 0x1f4] */
    eax = U32((ebp + 0x1F4u), 0);
    /* DA22A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA22C: je 0xda27c */
    if (CC_E(fl)) goto L_DA27C;
    /* DA22E: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DA232: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DA238: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA23B: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DA23E: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DA242: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA244: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA246: je 0xda24e */
    if (CC_E(fl)) goto L_DA24E;
    /* DA248: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* DA24B: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_DA24E: ;
    /* DA24E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DA251: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA253: je 0xda25e */
    if (CC_E(fl)) goto L_DA25E;
    /* DA255: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* DA257: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* DA259: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DA25C: jmp 0xda263 */
    goto L_DA263;
L_DA25E: ;
    /* DA25E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA260: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DA263: ;
    /* DA263: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DA265: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DA268: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA26A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DA26C: je 0xda271 */
    if (CC_E(fl)) goto L_DA271;
    /* DA26E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DA271: ;
    /* DA271: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DA273: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DA276: mov dword ptr [ebp + 0x1f4], ebx */
    U32((ebp + 0x1F4u), 0) = (uint32_t)(ebx);
L_DA27C: ;
    /* DA27C: mov eax, dword ptr [ebp + 0x1f8] */
    eax = U32((ebp + 0x1F8u), 0);
    /* DA282: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA284: je 0xda2d4 */
    if (CC_E(fl)) goto L_DA2D4;
    /* DA286: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DA28A: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DA290: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA293: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DA296: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DA29A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA29C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA29E: je 0xda2a6 */
    if (CC_E(fl)) goto L_DA2A6;
    /* DA2A0: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* DA2A3: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_DA2A6: ;
    /* DA2A6: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DA2A9: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA2AB: je 0xda2b6 */
    if (CC_E(fl)) goto L_DA2B6;
    /* DA2AD: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* DA2AF: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* DA2B1: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DA2B4: jmp 0xda2bb */
    goto L_DA2BB;
L_DA2B6: ;
    /* DA2B6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA2B8: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DA2BB: ;
    /* DA2BB: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DA2BD: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DA2C0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA2C2: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DA2C4: je 0xda2c9 */
    if (CC_E(fl)) goto L_DA2C9;
    /* DA2C6: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DA2C9: ;
    /* DA2C9: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DA2CB: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DA2CE: mov dword ptr [ebp + 0x1f8], ebx */
    U32((ebp + 0x1F8u), 0) = (uint32_t)(ebx);
L_DA2D4: ;
    /* DA2D4: mov eax, dword ptr [ebp + 0x1fc] */
    eax = U32((ebp + 0x1FCu), 0);
    /* DA2DA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA2DC: je 0xda32c */
    if (CC_E(fl)) goto L_DA32C;
    /* DA2DE: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DA2E2: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DA2E8: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA2EB: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DA2EE: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DA2F2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA2F4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA2F6: je 0xda2fe */
    if (CC_E(fl)) goto L_DA2FE;
    /* DA2F8: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* DA2FB: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_DA2FE: ;
    /* DA2FE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DA301: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA303: je 0xda30e */
    if (CC_E(fl)) goto L_DA30E;
    /* DA305: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* DA307: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* DA309: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DA30C: jmp 0xda313 */
    goto L_DA313;
L_DA30E: ;
    /* DA30E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA310: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DA313: ;
    /* DA313: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DA315: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DA318: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA31A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DA31C: je 0xda321 */
    if (CC_E(fl)) goto L_DA321;
    /* DA31E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DA321: ;
    /* DA321: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DA323: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DA326: mov dword ptr [ebp + 0x1fc], ebx */
    U32((ebp + 0x1FCu), 0) = (uint32_t)(ebx);
L_DA32C: ;
    /* DA32C: mov eax, dword ptr [ebp + 0x200] */
    eax = U32((ebp + 0x200u), 0);
    /* DA332: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA334: je 0xda384 */
    if (CC_E(fl)) goto L_DA384;
    /* DA336: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* DA33A: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DA340: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA343: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DA346: lea edx, [edx + ecx + 4] */
    edx = (edx + ecx + 0x4u);
    /* DA34A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA34C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA34E: je 0xda356 */
    if (CC_E(fl)) goto L_DA356;
    /* DA350: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* DA353: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_DA356: ;
    /* DA356: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DA359: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA35B: je 0xda366 */
    if (CC_E(fl)) goto L_DA366;
    /* DA35D: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* DA35F: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* DA361: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DA364: jmp 0xda36b */
    goto L_DA36B;
L_DA366: ;
    /* DA366: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DA368: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DA36B: ;
    /* DA36B: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DA36D: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DA370: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA372: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DA374: je 0xda379 */
    if (CC_E(fl)) goto L_DA379;
    /* DA376: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DA379: ;
    /* DA379: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DA37B: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DA37E: mov dword ptr [ebp + 0x200], ebx */
    U32((ebp + 0x200u), 0) = (uint32_t)(ebx);
L_DA384: ;
    /* DA384: mov eax, dword ptr [0x4d4608] */
    eax = U32(0x004D4608u, 0);
    /* DA389: mov ebp, 0x1a */
    ebp = 0x1Au;
    /* DA38E: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* DA390: je 0xda490 */
    if (CC_E(fl)) goto L_DA490;
    /* DA396: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* DA39B: mov edi, 0x18 */
    edi = 0x18u;
    /* DA3A0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* DA3A2: je 0xda449 */
    if (CC_E(fl)) goto L_DA449;
    /* DA3A8: mov eax, dword ptr [0x4d45e8] */
    eax = U32(0x004D45E8u, 0);
    /* DA3AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DA3AE: call 0x2cccf1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002CCCF1)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* DA3B3: cmp byte ptr [0x4d45f9], bl */
    (void)lf_sub(&fl, U8(0x004D45F9u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* DA3B9: mov byte ptr [0x4d45f8], 1 */
    U8(0x004D45F8u, 0) = (uint8_t)(0x1u);
    /* DA3C0: jne 0xda3d4 */
    if (CC_NE(fl)) goto L_DA3D4;
L_DA3C2: ;
    /* DA3C2: mov esi, 0x4d4598 */
    esi = 0x4D4598u;
    /* DA3C7: call 0x1c9790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C9790)(esi);
    /* DA3CC: cmp byte ptr [0x4d45f9], bl */
    (void)lf_sub(&fl, U8(0x004D45F9u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* DA3D2: je 0xda3c2 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_DA3C2; }
L_DA3D4: ;
    /* DA3D4: push 0x4d4598 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D4598u;
    /* DA3D9: call 0x1c9840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C9840)(P_U32(esp, 0));
    esp += 4;
    /* DA3DE: cmp dword ptr [0x4a2298], 0x4d462c */
    (void)lf_sub(&fl, U32(0x004A2298u, 0), 0x4D462Cu, 0xFFFFFFFFu, 0x80000000u);
    /* DA3E8: jne 0xda418 */
    if (CC_NE(fl)) goto L_DA418;
    /* DA3EA: call 0x1e11c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001E11C0)();
    /* DA3EF: mov ecx, dword ptr [0x4a1f80] */
    ecx = U32(0x004A1F80u, 0);
    /* DA3F5: mov edx, dword ptr [0x4a1f84] */
    edx = U32(0x004A1F84u, 0);
    /* DA3FB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DA3FD: mov ecx, dword ptr [0x4a1f88] */
    ecx = U32(0x004A1F88u, 0);
    /* DA403: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* DA406: mov edx, dword ptr [0x4a1f8c] */
    edx = U32(0x004A1F8Cu, 0);
    /* DA40C: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* DA40F: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* DA412: mov dword ptr [0x4a2298], ebx */
    U32(0x004A2298u, 0) = (uint32_t)(ebx);
L_DA418: ;
    /* DA418: mov eax, dword ptr [0x4d4630] */
    eax = U32(0x004D4630u, 0);
    /* DA41D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DA41F: je 0xda431 */
    if (CC_E(fl)) goto L_DA431;
    /* DA421: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DA422: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* DA428: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DA42B: mov dword ptr [0x4d4630], ebx */
    U32(0x004D4630u, 0) = (uint32_t)(ebx);
L_DA431: ;
    /* DA431: mov dword ptr [0x4d4634], ebx */
    U32(0x004D4634u, 0) = (uint32_t)(ebx);
    /* DA437: mov dword ptr [0x4d4638], ebx */
    U32(0x004D4638u, 0) = (uint32_t)(ebx);
    /* DA43D: mov dword ptr [0x4d463c], ebx */
    U32(0x004D463Cu, 0) = (uint32_t)(ebx);
    /* DA443: mov byte ptr [0x4d462c], bl */
    U8(0x004D462Cu, 0) = (uint8_t)(LO8(ebx));
L_DA449: ;
    /* DA449: push 0x4d43c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D43C8u;
    /* DA44E: mov dword ptr [0x4d4604], edi */
    U32(0x004D4604u, 0) = (uint32_t)(edi);
    /* DA454: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* DA459: mov dword ptr [0x4d4608], ebp */
    U32(0x004D4608u, 0) = (uint32_t)(ebp);
    /* DA45F: mov edi, 0x17 */
    edi = 0x17u;
L_DA464: ;
    /* DA464: cmp dword ptr [0x4d4604], edi */
    (void)lf_sub(&fl, U32(0x004D4604u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* DA46A: je 0xda478 */
    if (CC_E(fl)) goto L_DA478;
    /* DA46C: mov esi, 0x4d43c8 */
    esi = 0x4D43C8u;
    /* DA471: call 0x15290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015290)(esi);
    /* DA476: jmp 0xda464 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_DA464; }
L_DA478: ;
    /* DA478: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* DA47C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DA47D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DA47E: mov byte ptr [0x4d45fa], bl */
    U8(0x004D45FAu, 0) = (uint8_t)(LO8(ebx));
    /* DA484: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DA485: mov byte ptr [eax + 0x8e7], bl */
    U8((eax + 0x8E7u), 0) = (uint8_t)(LO8(ebx));
    /* DA48B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DA48C: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* DA48F: ret  */
    goto Lret;
L_DA490: ;
    /* DA490: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* DA494: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DA495: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DA496: mov byte ptr [0x4d45fa], bl */
    U8(0x004D45FAu, 0) = (uint8_t)(LO8(ebx));
    /* DA49C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DA49D: mov byte ptr [ecx + 0x8e7], bl */
    U8((ecx + 0x8E7u), 0) = (uint8_t)(LO8(ebx));
    /* DA4A3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DA4A4: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* DA4A7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
