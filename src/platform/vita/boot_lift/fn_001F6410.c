/* 0x001F6410 — elevado automáticamente de 593 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaHeapCreate [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001F5ED0(void);
extern void fn_001F6200(void);
extern void fn_001F8930(void);
extern void fn_001F89D0(void);
extern void fn_001F8A20(void);
extern void fn_001F8AB0(void);
extern void fn_001FF140(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001F6410(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4925);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(752), esp;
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
    esp = lf_base + 752 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1F6410: ;
    /* 1F6410: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1F6414: mov eax, dword ptr [0x41b83c] */
    eax = U32(0x0041B83Cu, 0);
    /* 1F6419: sub esp, 0x208 */
    esp = lf_sub(&fl, esp, 0x208u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F641F: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6422: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6424: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6425: mov edi, dword ptr [esp + 0x210] */
    edi = P_U32((esp + 0x210u), 0);
    /* 1F642C: mov dword ptr [esp + 0x218], edx */
    P_U32((esp + 0x218u), 0) = (uint32_t)(edx);
    /* 1F6433: je 0x1f6466 */
    if (CC_E(fl)) goto L_1F6466;
    /* 1F6435: mov ecx, dword ptr [esp + 0x214] */
    ecx = P_U32((esp + 0x214u), 0);
    /* 1F643C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F643E: jne 0x1f6447 */
    if (CC_NE(fl)) goto L_1F6447;
    /* 1F6440: mov dword ptr [esp + 0x214], eax */
    P_U32((esp + 0x214u), 0) = (uint32_t)(eax);
L_1F6447: ;
    /* 1F6447: mov eax, dword ptr [esp + 0x214] */
    eax = P_U32((esp + 0x214u), 0);
    /* 1F644E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1F6450: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6451: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6452: call 0x1f8ab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F8AB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F6457: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F645A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F645C: jne 0x1f6466 */
    if (CC_NE(fl)) goto L_1F6466;
    /* 1F645E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F645F: add esp, 0x208 */
    esp = lf_add(&fl, esp, 0x208u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6465: ret  */
    goto Lret;
L_1F6466: ;
    /* 1F6466: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6467: mov ebp, dword ptr [esp + 0x220] */
    ebp = P_U32((esp + 0x220u), 0);
    /* 1F646E: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6470: mov dword ptr [esp + 8], 0 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x0u);
    /* 1F6478: jne 0x1f64bf */
    if (CC_NE(fl)) goto L_1F64BF;
    /* 1F647A: mov ax, word ptr [edi + 0x44] */
    SET_LO16(eax, U16((edi + 0x44u), 0));
    /* 1F647E: cmp ax, 0x200 */
    (void)lf_sub(&fl, LO16(eax), 0x200u, 0xFFFFu, 0x8000u);
    /* 1F6482: lea ebp, [esp + 0x10] */
    ebp = (esp + 0x10u);
    /* 1F6486: jbe 0x1f64ac */
    if (CC_BE(fl)) goto L_1F64AC;
    /* 1F6488: movzx edx, ax */
    edx = LO16(eax);
    /* 1F648B: push 0x1080c */
    esp -= 4;
    P_U32(esp, 0) = 0x1080Cu;
    /* 1F6490: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6491: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F6496: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6499: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F649B: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1F649F: jne 0x1f64aa */
    if (CC_NE(fl)) goto L_1F64AA;
    /* 1F64A1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F64A2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F64A3: add esp, 0x208 */
    esp = lf_add(&fl, esp, 0x208u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F64A9: ret  */
    goto Lret;
L_1F64AA: ;
    /* 1F64AA: mov ebp, eax */
    ebp = eax;
L_1F64AC: ;
    /* 1F64AC: mov eax, dword ptr [edi + 0x3c] */
    eax = U32((edi + 0x3Cu), 0);
    /* 1F64AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F64B1: je 0x1f64bd */
    if (CC_E(fl)) goto L_1F64BD;
    /* 1F64B3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F64B4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F64B6: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, eax)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F64B8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F64BB: jmp 0x1f64bf */
    goto L_1F64BF;
L_1F64BD: ;
    /* 1F64BD: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_1F64BF: ;
    /* 1F64BF: mov ecx, dword ptr [esp + 0x21c] */
    ecx = P_U32((esp + 0x21Cu), 0);
    /* 1F64C6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F64C7: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1F64CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F64CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F64CD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F64CE: call 0x1f6200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F6200)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F64D3: mov ecx, dword ptr [edi + 0x40] */
    ecx = U32((edi + 0x40u), 0);
    /* 1F64D6: mov ebx, eax */
    ebx = eax;
    /* 1F64D8: shr ecx, 0x1c */
    ecx = lf_shr(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F64DB: mov eax, 1 */
    eax = 0x1u;
    /* 1F64E0: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F64E2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F64E5: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F64E8: jbe 0x1f64ec */
    if (CC_BE(fl)) goto L_1F64EC;
    /* 1F64EA: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
L_1F64EC: ;
    /* 1F64EC: mov eax, dword ptr [esp + 0x228] */
    eax = P_U32((esp + 0x228u), 0);
    /* 1F64F3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F64F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F64F6: je 0x1f65ce */
    if (CC_E(fl)) goto L_1F65CE;
    /* 1F64FC: mov edx, dword ptr [esp + 0x230] */
    edx = P_U32((esp + 0x230u), 0);
    /* 1F6503: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6504: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6505: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6506: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6507: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F6509: mov esi, eax */
    esi = eax;
    /* 1F650B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F650E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6510: je 0x1f65ce */
    if (CC_E(fl)) goto L_1F65CE;
    /* 1F6516: or dword ptr [esp + 0x224], 0x20 */
    P_U32((esp + 0x224u), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0x224u), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
L_1F651E: ;
    /* 1F651E: mov ebx, dword ptr [esp + 0x220] */
    ebx = P_U32((esp + 0x220u), 0);
    /* 1F6525: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1F6529: mov ecx, dword ptr [esp + 0x224] */
    ecx = P_U32((esp + 0x224u), 0);
    /* 1F6530: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6531: mov edx, esi */
    edx = esi;
    /* 1F6533: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 1F6536: call 0x1f5ed0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001F5ED0)(edx, eax, ecx, P_U32(esp, 0));
    /* 1F653B: mov eax, dword ptr [0x41b83c] */
    eax = U32(0x0041B83Cu, 0);
    /* 1F6540: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6543: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6545: je 0x1f655c */
    if (CC_E(fl)) goto L_1F655C;
    /* 1F6547: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 1F654A: lea eax, [ebx + 0xc] */
    eax = (ebx + 0xCu);
    /* 1F654D: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* 1F6550: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1F6552: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 1F6555: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1F6557: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1F655A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_1F655C: ;
    /* 1F655C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1F655E: mov eax, dword ptr [eax + 0x28] */
    eax = U32((eax + 0x28u), 0);
    /* 1F6561: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6563: je 0x1f6623 */
    if (CC_E(fl)) goto L_1F6623;
    /* 1F6569: mov ecx, dword ptr [esp + 0x230] */
    ecx = P_U32((esp + 0x230u), 0);
    /* 1F6570: mov edx, dword ptr [esp + 0x22c] */
    edx = P_U32((esp + 0x22Cu), 0);
    /* 1F6577: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6578: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6579: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F657A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F657B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F657C: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F657E: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6581: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6583: jne 0x1f6623 */
    if (CC_NE(fl)) goto L_1F6623;
    /* 1F6589: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F658D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F658F: je 0x1f659a */
    if (CC_E(fl)) goto L_1F659A;
    /* 1F6591: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6592: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1F6597: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F659A: ;
    /* 1F659A: mov eax, dword ptr [0x41b83c] */
    eax = U32(0x0041B83Cu, 0);
    /* 1F659F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F65A1: je 0x1f65b4 */
    if (CC_E(fl)) goto L_1F65B4;
    /* 1F65A3: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1F65A6: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 1F65A9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1F65AB: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1F65AE: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1F65B1: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_1F65B4: ;
    /* 1F65B4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F65B6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F65B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F65B9: call 0x1f8a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001F8A20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 1F65BE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F65C1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F65C2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F65C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F65C4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F65C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F65C7: add esp, 0x208 */
    esp = lf_add(&fl, esp, 0x208u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F65CD: ret  */
    goto Lret;
L_1F65CE: ;
    /* 1F65CE: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* 1F65D1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F65D3: jne 0x1f65f1 */
    if (CC_NE(fl)) goto L_1F65F1;
    /* 1F65D5: mov eax, dword ptr [esp + 0x224] */
    eax = P_U32((esp + 0x224u), 0);
    /* 1F65DC: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F65DF: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F65E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F65E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F65E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F65E5: call 0x1f8930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F8930)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F65EA: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F65ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F65EF: je 0x1f6605 */
    if (CC_E(fl)) goto L_1F6605;
L_1F65F1: ;
    /* 1F65F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F65F2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F65F3: call 0x1f89d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F89D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F65F8: mov esi, eax */
    esi = eax;
    /* 1F65FA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F65FD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F65FF: jne 0x1f651e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F651E; }
L_1F6605: ;
    /* 1F6605: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F6609: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F660B: je 0x1f6616 */
    if (CC_E(fl)) goto L_1F6616;
    /* 1F660D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F660E: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1F6613: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F6616: ;
    /* 1F6616: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F6617: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F6618: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F6619: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F661B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F661C: add esp, 0x208 */
    esp = lf_add(&fl, esp, 0x208u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6622: ret  */
    goto Lret;
L_1F6623: ;
    /* 1F6623: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F6627: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6629: je 0x1f6634 */
    if (CC_E(fl)) goto L_1F6634;
    /* 1F662B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F662C: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1F6631: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F6634: ;
    /* 1F6634: mov ecx, dword ptr [0x41b80c] */
    ecx = U32(0x0041B80Cu, 0);
    /* 1F663A: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 1F663D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1F663F: mov dword ptr [esi + 8], 0x41b80c */
    U32((esi + 0x8u), 0) = (uint32_t)(0x41B80Cu);
    /* 1F6646: mov edx, dword ptr [0x41b80c] */
    edx = U32(0x0041B80Cu, 0);
    /* 1F664C: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1F664F: mov dword ptr [0x41b80c], eax */
    U32(0x0041B80Cu, 0) = (uint32_t)(eax);
    /* 1F6654: mov eax, esi */
    eax = esi;
    /* 1F6656: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F6657: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F6658: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F6659: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F665A: add esp, 0x208 */
    esp = lf_add(&fl, esp, 0x208u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6660: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
