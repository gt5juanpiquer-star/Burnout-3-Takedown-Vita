/* 0x001E48A0 — elevado automáticamente de 482 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _RwXboxLockDynamicVertexBuffer [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E3F90(void);
extern void fn_001E4220(void);
extern void fn_001E4330(void);
extern void fn_001E4460(void);
extern void fn_001E4820(void);
extern void fn_0034CC40(void);
extern void fn_0034CDA0(void);
extern void fn_0034F150(void);
extern void fn_0034FFB0(void);
extern void fn_00351FA0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001E48A0(uint32_t a_s0)
{
    XB_COV(4645);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E48A0: ;
    /* 1E48A0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E48A3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E48A4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E48A5: mov edi, dword ptr [0x41b180] */
    edi = U32(0x0041B180u, 0);
    /* 1E48AB: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E48AD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E48AF: mov dword ptr [0x41b184], 0 */
    U32(0x0041B184u, 0) = (uint32_t)(0x0u);
    /* 1E48B9: mov dword ptr [esp + 8], 0x7fffffff */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x7FFFFFFFu);
    /* 1E48C1: je 0x1e4a10 */
    if (CC_E(fl)) goto L_1E4A10;
    /* 1E48C7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E48C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E48C9: lea esp, [esp] */
    esp = (esp);
L_1E48D0: ;
    /* 1E48D0: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1E48D3: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 1E48D5: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1E48D9: test dword ptr [esi], 0x780000 */
    (void)lf_logic(&fl, U32((esi), 0) & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E48DF: jne 0x1e49fa */
    if (CC_NE(fl)) goto L_1E49FA;
    /* 1E48E5: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1E48E8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E48EA: je 0x1e48fa */
    if (CC_E(fl)) goto L_1E48FA;
    /* 1E48EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E48ED: call 0x351fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351FA0)(P_U32(esp, 0));
    esp += 4;
    /* 1E48F2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E48F4: jne 0x1e49fa */
    if (CC_NE(fl)) goto L_1E49FA;
L_1E48FA: ;
    /* 1E48FA: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 1E48FD: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1E4901: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4903: js 0x1e496d */
    if (CC_S(fl)) goto L_1E496D;
    /* 1E4905: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4907: jge 0x1e496d */
    if (CC_GE(fl)) goto L_1E496D;
    /* 1E4909: cmp ebx, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, ebx, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E490D: jge 0x1e496d */
    if (CC_GE(fl)) goto L_1E496D;
    /* 1E490F: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4911: je 0x1e4959 */
    if (CC_E(fl)) goto L_1E4959;
    /* 1E4913: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 1E4916: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4917: call 0x1e4220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4220)(P_U32(esp, 0));
    /* 1E491C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1E491F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4922: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4924: je 0x1e492c */
    if (CC_E(fl)) goto L_1E492C;
    /* 1E4926: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1E4929: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
L_1E492C: ;
    /* 1E492C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1E492F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4931: je 0x1e4939 */
    if (CC_E(fl)) goto L_1E4939;
    /* 1E4933: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1E4936: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
L_1E4939: ;
    /* 1E4939: cmp dword ptr [0x41b180], ebp */
    (void)lf_sub(&fl, U32(0x0041B180u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E493F: jne 0x1e494a */
    if (CC_NE(fl)) goto L_1E494A;
    /* 1E4941: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1E4944: mov dword ptr [0x41b180], edx */
    U32(0x0041B180u, 0) = (uint32_t)(edx);
L_1E494A: ;
    /* 1E494A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E494B: push 0x41b10c */
    esp -= 4;
    P_U32(esp, 0) = 0x41B10Cu;
    /* 1E4950: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E4956: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1E4959: ;
    /* 1E4959: cmp ebx, 0x20 */
    (void)lf_sub(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E495C: mov ebp, edi */
    ebp = edi;
    /* 1E495E: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1E4962: jle 0x1e4a06 */
    if (CC_LE(fl)) goto L_1E4A06;
    /* 1E4968: jmp 0x1e49fa */
    goto L_1E49FA;
L_1E496D: ;
    /* 1E496D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E496F: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4974: je 0x1e497e */
    if (CC_E(fl)) goto L_1E497E;
    /* 1E4976: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4977: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 1E497C: jmp 0x1e49c1 */
    goto L_1E49C1;
L_1E497E: ;
    /* 1E497E: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4983: je 0x1e49a3 */
    if (CC_E(fl)) goto L_1E49A3;
    /* 1E4985: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4987: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4989: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E498B: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1E4990: test dword ptr [esi], 0x780000 */
    (void)lf_logic(&fl, U32((esi), 0) & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4996: je 0x1e49a3 */
    if (CC_E(fl)) goto L_1E49A3;
    /* 1E4998: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E499A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E499C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E499E: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1E49A3: ;
    /* 1E49A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E49A4: call 0x34cda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CDA0)(P_U32(esp, 0));
    esp += 4;
    /* 1E49A9: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1E49AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E49AD: call 0x1e3f90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E3F90)(P_U32(esp, 0));
    /* 1E49B2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E49B3: push 0x41b0e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B0E8u;
    /* 1E49B8: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E49BE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1E49C1: ;
    /* 1E49C1: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1E49C4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E49C6: je 0x1e49ce */
    if (CC_E(fl)) goto L_1E49CE;
    /* 1E49C8: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 1E49CB: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
L_1E49CE: ;
    /* 1E49CE: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1E49D1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E49D3: je 0x1e49db */
    if (CC_E(fl)) goto L_1E49DB;
    /* 1E49D5: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 1E49D8: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
L_1E49DB: ;
    /* 1E49DB: cmp dword ptr [0x41b180], edi */
    (void)lf_sub(&fl, U32(0x0041B180u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E49E1: jne 0x1e49eb */
    if (CC_NE(fl)) goto L_1E49EB;
    /* 1E49E3: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1E49E6: mov dword ptr [0x41b180], eax */
    U32(0x0041B180u, 0) = (uint32_t)(eax);
L_1E49EB: ;
    /* 1E49EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E49EC: push 0x41b10c */
    esp -= 4;
    P_U32(esp, 0) = 0x41B10Cu;
    /* 1E49F1: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E49F7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1E49FA: ;
    /* 1E49FA: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1E49FE: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4A00: jne 0x1e48d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E48D0; }
L_1E4A06: ;
    /* 1E4A06: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4A08: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E4A09: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E4A0A: jne 0x1e4a69 */
    if (CC_NE(fl)) goto L_1E4A69;
    /* 1E4A0C: lea esp, [esp] */
    esp = (esp);
L_1E4A10: ;
    /* 1E4A10: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1E4A14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4A15: call 0x1e4820 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4820)(P_U32(esp, 0));
    /* 1E4A1A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4A1D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4A1F: mov dword ptr [0x41b184], eax */
    U32(0x0041B184u, 0) = (uint32_t)(eax);
    /* 1E4A24: jne 0x1e4a48 */
    if (CC_NE(fl)) goto L_1E4A48;
    /* 1E4A26: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1E4A2A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E4A2C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4A2D: call 0x1e4330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E4330)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E4A32: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4A35: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4A37: ja 0x1e4a10 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_1E4A10; }
    /* 1E4A39: mov eax, dword ptr [0x41b184] */
    eax = U32(0x0041B184u, 0);
    /* 1E4A3E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4A40: jne 0x1e4a48 */
    if (CC_NE(fl)) goto L_1E4A48;
    /* 1E4A42: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E4A43: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E4A44: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4A47: ret  */
    goto Lret;
L_1E4A48: ;
    /* 1E4A48: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1E4A4C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4A4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4A4E: call 0x1e4460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E4460)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E4A53: mov eax, dword ptr [0x41b184] */
    eax = U32(0x0041B184u, 0);
    /* 1E4A58: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4A5B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4A5D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4A5E: call 0x34ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034FFB0)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 1E4A63: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E4A64: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E4A65: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4A68: ret  */
    goto Lret;
L_1E4A69: ;
    /* 1E4A69: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 1E4A6C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E4A6E: mov eax, edx */
    eax = edx;
    /* 1E4A70: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4A71: mov dword ptr [0x41b184], edx */
    U32(0x0041B184u, 0) = (uint32_t)(edx);
    /* 1E4A77: call 0x34ffb0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034FFB0)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 1E4A7C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E4A7D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E4A7E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4A81: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
