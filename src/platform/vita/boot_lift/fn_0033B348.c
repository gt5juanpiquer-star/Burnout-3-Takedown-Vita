/* 0x0033B348 — elevado automáticamente de 281 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033A3E8(void);
extern void fn_0033A629(void);
extern void fn_0034A771(void);
extern void fn_0034B621(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033B348(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(8091);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_33B348: ;
    /* 33B348: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B349: mov ebp, esp */
    ebp = esp;
    /* 33B34B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B34C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B34D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33B350: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 33B353: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 33B355: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B356: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 33B359: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 33B35C: jne 0x33b36e */
    if (CC_NE(fl)) goto L_33B36E;
    /* 33B35E: cmp dword ptr [edi + 0x14], 0 */
    (void)lf_sub(&fl, U32((edi + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B362: jne 0x33b36e */
    if (CC_NE(fl)) goto L_33B36E;
    /* 33B364: mov eax, 0x80072749 */
    eax = 0x80072749u;
    /* 33B369: jmp 0x33b45b */
    goto L_33B45B;
L_33B36E: ;
    /* 33B36E: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 33B370: je 0x33b389 */
    if (CC_E(fl)) goto L_33B389;
    /* 33B372: mov esi, dword ptr [esi + 0x40] */
    esi = U32((esi + 0x40u), 0);
    /* 33B375: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B377: mov eax, esi */
    eax = esi;
    /* 33B379: jl 0x33b45b */
    if (CC_L(fl)) goto L_33B45B;
    /* 33B37F: mov eax, 0x8007274a */
    eax = 0x8007274Au;
    /* 33B384: jmp 0x33b45b */
    goto L_33B45B;
L_33B389: ;
    /* 33B389: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B38A: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 33B38D: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B38F: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 33B392: je 0x33b3c7 */
    if (CC_E(fl)) goto L_33B3C7;
    /* 33B394: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 33B397: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B399: je 0x33b3b5 */
    if (CC_E(fl)) goto L_33B3B5;
    /* 33B39B: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 33B39E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B39F: push dword ptr [0x36bc04] */
    { uint32_t lf_v = U32(0x0036BC04u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B3A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B3A6: call dword ptr [0x36bbf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBF8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33B3AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B3AE: jne 0x33b3b5 */
    if (CC_NE(fl)) goto L_33B3B5;
    /* 33B3B0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33B3B3: jmp 0x33b3b7 */
    goto L_33B3B7;
L_33B3B5: ;
    /* 33B3B5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33B3B7: ;
    /* 33B3B7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B3B9: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 33B3BB: jne 0x33b3c7 */
    if (CC_NE(fl)) goto L_33B3C7;
    /* 33B3BD: mov eax, 0x8007277b */
    eax = 0x8007277Bu;
    /* 33B3C2: jmp 0x33b45a */
    goto L_33B45A;
L_33B3C7: ;
    /* 33B3C7: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 33B3CA: cmp eax, dword ptr [esi + 0x58] */
    (void)lf_sub(&fl, eax, U32((esi + 0x58u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33B3CD: jb 0x33b3ec */
    if (CC_B(fl)) goto L_33B3EC;
    /* 33B3CF: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B3D1: je 0x33b400 */
    if (CC_E(fl)) goto L_33B400;
    /* 33B3D3: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33B3D6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B3D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B3D8: call 0x33a3e8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033A3E8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33B3DD: mov ebx, eax */
    ebx = eax;
    /* 33B3DF: mov eax, 0x800703e5 */
    eax = 0x800703E5u;
    /* 33B3E4: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B3E6: je 0x33b45a */
    if (CC_E(fl)) goto L_33B45A;
    /* 33B3E8: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B3EA: jl 0x33b431 */
    if (CC_L(fl)) goto L_33B431;
L_33B3EC: ;
    /* 33B3EC: test byte ptr [esi + 0xc], 2 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33B3F0: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33B3F3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33B3F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B3F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B3F7: jne 0x33b42a */
    if (CC_NE(fl)) goto L_33B42A;
    /* 33B3F9: call 0x34b621 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034B621)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33B3FE: jmp 0x33b42f */
    goto L_33B42F;
L_33B400: ;
    /* 33B400: test byte ptr [esi + 0xe], 4 */
    (void)lf_logic(&fl, U8((esi + 0xEu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33B404: jne 0x33b423 */
    if (CC_NE(fl)) goto L_33B423;
    /* 33B406: cmp dword ptr [esi + 0x30], 0 */
    (void)lf_sub(&fl, U32((esi + 0x30u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B40A: jne 0x33b423 */
    if (CC_NE(fl)) goto L_33B423;
    /* 33B40C: push dword ptr [esi + 0x50] */
    { uint32_t lf_v = U32((esi + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B40F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33B412: push 0x1000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000u;
    /* 33B417: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B418: call 0x33a629 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A629)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33B41D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B41F: jge 0x33b3ec */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_33B3EC; }
    /* 33B421: jmp 0x33b45a */
    goto L_33B45A;
L_33B423: ;
    /* 33B423: mov eax, 0x80072733 */
    eax = 0x80072733u;
    /* 33B428: jmp 0x33b45a */
    goto L_33B45A;
L_33B42A: ;
    /* 33B42A: call 0x34a771 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034A771)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_33B42F: ;
    /* 33B42F: mov ebx, eax */
    ebx = eax;
L_33B431: ;
    /* 33B431: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33B434: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B436: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B438: je 0x33b458 */
    if (CC_E(fl)) goto L_33B458;
    /* 33B43A: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 33B43D: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 33B440: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B441: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B442: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 33B445: mov dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(ebx);
    /* 33B448: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B44A: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33B450: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 33B452: call dword ptr [0x36bbf4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BBF4u, 0))(ecx, edx);
L_33B458: ;
    /* 33B458: mov eax, ebx */
    eax = ebx;
L_33B45A: ;
    /* 33B45A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33B45B: ;
    /* 33B45B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33B45C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33B45D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33B45E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
