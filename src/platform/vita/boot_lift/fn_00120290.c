/* 0x00120290 — elevado automáticamente de 267 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — virtual" (`FUN_0011FE90` @0x0011FECF/@0x0011FEDE, and `FUN_00119C00` skipping || `FUN_0011FE90` @`0x0011FF81` sets it to **1.0** [`0x003B168C`], */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_001163C0(void);
extern void fn_0011FC90(void);
extern void fn_001207A0(void);
extern void fn_00125FF0(void);
extern void fn_001AF0D0(void);
extern void fn_00243D60(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00120290(uint32_t ecx)
{
    XB_COV(3109);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_120290: ;
    /* 120290: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 120293: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120294: mov edi, ecx */
    edi = ecx;
    /* 120296: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 12029C: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 1202A3: push 0x64b6c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B6C0u;
    /* 1202A8: call 0x1163c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001163C0)(eax, P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 1202AD: mov al, byte ptr [edi + 0x210] */
    SET_LO8(eax, U8((edi + 0x210u), 0));
    /* 1202B3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1202B5: je 0x120396 */
    if (CC_E(fl)) goto L_120396;
    /* 1202BB: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 1202C1: mov al, byte ptr [ecx + 0x19be] */
    SET_LO8(eax, U8((ecx + 0x19BEu), 0));
    /* 1202C7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1202C9: je 0x120396 */
    if (CC_E(fl)) goto L_120396;
    /* 1202CF: mov ecx, edi */
    ecx = edi;
    /* 1202D1: call 0x125ff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00125FF0)(ecx);
    /* 1202D6: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 1202DC: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1202DE: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x10u), 0))(ecx);
    /* 1202E1: mov al, byte ptr [edi + 0x215] */
    SET_LO8(eax, U8((edi + 0x215u), 0));
    /* 1202E7: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 1202E9: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 1202EB: jne 0x1202ef */
    if (CC_NE(fl)) goto L_1202EF;
    /* 1202ED: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_1202EF: ;
    /* 1202EF: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 1202F1: jne 0x12030d */
    if (CC_NE(fl)) goto L_12030D;
    /* 1202F3: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 1202F9: mov eax, dword ptr [eax + 0x2440] */
    eax = U32((eax + 0x2440u), 0);
    /* 1202FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 120301: je 0x12031a */
    if (CC_E(fl)) goto L_12031A;
    /* 120303: mov dl, byte ptr [eax + 0x1550] */
    SET_LO8(edx, U8((eax + 0x1550u), 0));
    /* 120309: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 12030B: je 0x12031a */
    if (CC_E(fl)) goto L_12031A;
L_12030D: ;
    /* 12030D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 12030F: je 0x12031a */
    if (CC_E(fl)) goto L_12031A;
    /* 120311: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 120313: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 120315: call 0x11fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0011FC90)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_12031A: ;
    /* 12031A: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 12031F: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 120324: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 120326: je 0x12036f */
    if (CC_E(fl)) goto L_12036F;
    /* 120328: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 12032E: mov ecx, dword ptr [eax + 0x1974] */
    ecx = U32((eax + 0x1974u), 0);
    /* 120334: mov edx, dword ptr [eax + 0x1970] */
    edx = U32((eax + 0x1970u), 0);
    /* 12033A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12033B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12033C: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 120340: call 0x1af0d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF0D0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 120345: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 120347: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 12034B: push 0x3ab800 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB800u;
    /* 120350: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120351: call 0x243d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 120356: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 120359: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12035B: jne 0x12036f */
    if (CC_NE(fl)) goto L_12036F;
    /* 12035D: mov ecx, dword ptr [edi + 0x13f8] */
    ecx = U32((edi + 0x13F8u), 0);
    /* 120363: mov edx, dword ptr [ecx + 0xb8] */
    edx = U32((ecx + 0xB8u), 0);
    /* 120369: mov dword ptr [edi + 0x1f0], edx */
    U32((edi + 0x1F0u), 0) = (uint32_t)(edx);
L_12036F: ;
    /* 12036F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120370: mov ebx, edi */
    ebx = edi;
    /* 120372: call 0x1207a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001207A0)(ebx);
    /* 120377: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12037F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 120381: movss dword ptr [edi + 0x152c], xmm0 */
    U32((edi + 0x152Cu), 0) = xm0.u[0];
    /* 120389: mov byte ptr [edi + 0x1350], al */
    U8((edi + 0x1350u), 0) = (uint8_t)(LO8(eax));
    /* 12038F: mov byte ptr [edi + 0x1351], al */
    U8((edi + 0x1351u), 0) = (uint8_t)(LO8(eax));
    /* 120395: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_120396: ;
    /* 120396: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 120397: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12039A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
