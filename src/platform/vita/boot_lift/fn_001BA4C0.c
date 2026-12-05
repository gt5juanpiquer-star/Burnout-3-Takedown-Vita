/* 0x001BA4C0 — elevado automáticamente de 291 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001B9DC0(void);
extern void fn_001B9E10(void);
extern void fn_001B9E80(void);
extern void fn_001B9EF0(void);
extern void fn_001B9FC0(void);
extern void fn_001BA030(void);
extern void fn_001BA290(void);
extern void fn_001BA390(void);
extern void fn_001BA400(void);
extern void fn_001BA490(void);
extern void fn_00217710(void);
extern void fn_0021B480(void);
extern void fn_0021B4A0(void);
extern void fn_0021BFE0(void);
extern void fn_0021C1C0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BA4C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3908);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1BA4C0: ;
    /* 1BA4C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA4C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA4C2: mov esi, ecx */
    esi = ecx;
    /* 1BA4C4: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1BA4C7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA4C9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA4CB: jne 0x1ba4d5 */
    if (CC_NE(fl)) goto L_1BA4D5;
    /* 1BA4CD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BA4CE: mov eax, 2 */
    eax = 0x2u;
    /* 1BA4D3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BA4D4: ret  */
    goto Lret;
L_1BA4D5: ;
    /* 1BA4D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA4D6: call 0x217710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00217710)(P_U32(esp, 0));
    /* 1BA4DB: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1BA4DE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA4E1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA4E3: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* 1BA4E6: je 0x1ba51d */
    if (CC_E(fl)) goto L_1BA51D;
    /* 1BA4E8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA4E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA4EA: call 0x21b4a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B4A0)(P_U32(esp, 0));
    /* 1BA4EF: mov edi, eax */
    edi = eax;
    /* 1BA4F1: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1BA4F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA4F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA4F6: call 0x21b480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021B480)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BA4FB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA4FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA500: jne 0x1ba51c */
    if (CC_NE(fl)) goto L_1BA51C;
    /* 1BA502: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA505: jne 0x1ba510 */
    if (CC_NE(fl)) goto L_1BA510;
    /* 1BA507: mov dword ptr [esi + 0xc], 1 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1BA50E: jmp 0x1ba51c */
    goto L_1BA51C;
L_1BA510: ;
    /* 1BA510: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA513: jne 0x1ba51c */
    if (CC_NE(fl)) goto L_1BA51C;
    /* 1BA515: mov dword ptr [esi + 0xc], 2 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x2u);
L_1BA51C: ;
    /* 1BA51C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1BA51D: ;
    /* 1BA51D: call 0x1b9dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9DC0)(esi);
    /* 1BA522: call 0x1b9e10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9E10)(esi);
    /* 1BA527: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BA529: je 0x1ba553 */
    if (CC_E(fl)) goto L_1BA553;
    /* 1BA52B: mov eax, dword ptr [esi + 0x4b0] */
    eax = U32((esi + 0x4B0u), 0);
    /* 1BA531: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA533: je 0x1ba54a */
    if (CC_E(fl)) goto L_1BA54A;
    /* 1BA535: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA536: call 0x21bfe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021BFE0)(P_U32(esp, 0));
    /* 1BA53B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA53E: mov dword ptr [esi + 0x4b0], ebx */
    U32((esi + 0x4B0u), 0) = (uint32_t)(ebx);
    /* 1BA544: mov byte ptr [esi + 0x4b4], bl */
    U8((esi + 0x4B4u), 0) = (uint8_t)(LO8(ebx));
L_1BA54A: ;
    /* 1BA54A: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1BA54C: mov ecx, esi */
    ecx = esi;
    /* 1BA54E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BA54F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BA550: jmp dword ptr [edx + 0xc] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt7, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_1BA553: ;
    /* 1BA553: call 0x1b9fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9FC0)(esi);
    /* 1BA558: call 0x1ba030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001BA030)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1BA55D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1BA55F: mov ecx, esi */
    ecx = esi;
    /* 1BA561: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xD0u), 0))(ecx);
    /* 1BA567: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BA569: je 0x1ba59e */
    if (CC_E(fl)) goto L_1BA59E;
    /* 1BA56B: cmp byte ptr [esi + 0x25], bl */
    (void)lf_sub(&fl, U8((esi + 0x25u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1BA56E: jne 0x1ba577 */
    if (CC_NE(fl)) goto L_1BA577;
    /* 1BA570: call 0x1ba290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BA290)(esi);
    /* 1BA575: jmp 0x1ba59e */
    goto L_1BA59E;
L_1BA577: ;
    /* 1BA577: call 0x1ba400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BA400)(esi);
    /* 1BA57C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BA57E: je 0x1ba59e */
    if (CC_E(fl)) goto L_1BA59E;
    /* 1BA580: call 0x1b9ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9EF0)(esi);
    /* 1BA585: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BA587: jne 0x1ba59e */
    if (CC_NE(fl)) goto L_1BA59E;
    /* 1BA589: call 0x1b9e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9E80)(esi);
    /* 1BA58E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BA590: je 0x1ba59e */
    if (CC_E(fl)) goto L_1BA59E;
    /* 1BA592: call 0x1ba490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BA490)(esi);
    /* 1BA597: mov eax, esi */
    eax = esi;
    /* 1BA599: call 0x1ba390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BA390)(eax);
L_1BA59E: ;
    /* 1BA59E: cmp byte ptr [esi + 0x4b4], bl */
    (void)lf_sub(&fl, U8((esi + 0x4B4u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1BA5A4: je 0x1ba5da */
    if (CC_E(fl)) goto L_1BA5DA;
    /* 1BA5A6: mov eax, dword ptr [esi + 0x4b0] */
    eax = U32((esi + 0x4B0u), 0);
    /* 1BA5AC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA5AE: je 0x1ba5da */
    if (CC_E(fl)) goto L_1BA5DA;
    /* 1BA5B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA5B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA5B2: call 0x21c1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C1C0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BA5B7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA5BA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA5BC: jle 0x1ba5c4 */
    if (CC_LE(fl)) goto L_1BA5C4;
    /* 1BA5BE: mov byte ptr [esi + 0x15], 1 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x1u);
    /* 1BA5C2: jmp 0x1ba5d4 */
    goto L_1BA5D4;
L_1BA5C4: ;
    /* 1BA5C4: jge 0x1ba5da */
    if (CC_GE(fl)) goto L_1BA5DA;
    /* 1BA5C6: mov byte ptr [esi + 0x16], 1 */
    U8((esi + 0x16u), 0) = (uint8_t)(0x1u);
    /* 1BA5CA: mov byte ptr [esi + 0x14], bl */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 1BA5CD: mov dword ptr [esi + 0x18], 0xffffffff */
    U32((esi + 0x18u), 0) = (uint32_t)(0xFFFFFFFFu);
L_1BA5D4: ;
    /* 1BA5D4: mov byte ptr [esi + 0x4b4], bl */
    U8((esi + 0x4B4u), 0) = (uint8_t)(LO8(ebx));
L_1BA5DA: ;
    /* 1BA5DA: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1BA5DC: mov ecx, esi */
    ecx = esi;
    /* 1BA5DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BA5DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BA5E0: jmp dword ptr [edx + 0xc] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt7, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
