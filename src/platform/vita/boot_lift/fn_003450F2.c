/* 0x003450F2 — elevado automáticamente de 159 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034457F(void);
extern void fn_0034480B(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003450F2(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8307);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3450F2: ;
    /* 3450F2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3450F3: mov ebp, esp */
    ebp = esp;
    /* 3450F5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3450F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3450F7: mov esi, dword ptr [ecx + 0xa94] */
    esi = U32((ecx + 0xA94u), 0);
    /* 3450FD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3450FF: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 345102: je 0x34518c */
    if (CC_E(fl)) goto L_34518C;
    /* 345108: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345109: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 34510C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_34510D: ;
    /* 34510D: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 345110: mov edi, dword ptr [esi + 0x4c] */
    edi = U32((esi + 0x4Cu), 0);
    /* 345113: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 345115: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345117: jbe 0x345184 */
    if (CC_BE(fl)) goto L_345184;
    /* 345119: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_34511C: ;
    /* 34511C: cmp dword ptr [edi + 0x94], ebx */
    (void)lf_sub(&fl, U32((edi + 0x94u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 345122: jne 0x34516c */
    if (CC_NE(fl)) goto L_34516C;
    /* 345124: cmp byte ptr [ebx + 2], 1 */
    (void)lf_sub(&fl, U8((ebx + 0x2u), 0), 0x1u, 0xFFu, 0x80u);
    /* 345128: jne 0x34514e */
    if (CC_NE(fl)) goto L_34514E;
    /* 34512A: cmp byte ptr [edi + 0xc], 6 */
    (void)lf_sub(&fl, U8((edi + 0xCu), 0), 0x6u, 0xFFu, 0x80u);
    /* 34512E: je 0x34513f */
    if (CC_E(fl)) goto L_34513F;
    /* 345130: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345133: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 345135: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345136: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345137: call 0x34457f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034457F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34513C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34513E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34513F: ;
    /* 34513F: dec dword ptr [ebx + 0x128] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x128u), 0) = (uint32_t)(lf_dec(&fl, U32((ebx + 0x128u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 345145: and dword ptr [edi + 0x94], 0 */
    U32((edi + 0x94u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x94u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34514C: jmp 0x34516c */
    goto L_34516C;
L_34514E: ;
    /* 34514E: cmp byte ptr [edi + 0xc], 3 */
    (void)lf_sub(&fl, U8((edi + 0xCu), 0), 0x3u, 0xFFu, 0x80u);
    /* 345152: jne 0x34516c */
    if (CC_NE(fl)) goto L_34516C;
    /* 345154: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345157: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345159: cmp eax, dword ptr [esi + 0x54] */
    (void)lf_sub(&fl, eax, U32((esi + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34515C: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 34515E: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 345161: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345162: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345163: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345164: call 0x34457f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034457F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 345169: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34516B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34516C: ;
    /* 34516C: add edi, 0xac */
    edi = lf_add(&fl, edi, 0xACu, 0xFFFFFFFFu, 0x80000000u);
    /* 345172: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 345175: jne 0x34511c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34511C; }
    /* 345177: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 345179: je 0x345184 */
    if (CC_E(fl)) goto L_345184;
    /* 34517B: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34517E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34517F: call 0x34480b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034480B)(ecx, P_U32(esp, 0));
    esp += 4;
L_345184: ;
    /* 345184: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 345186: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 345188: jne 0x34510d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34510D; }
    /* 34518A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34518B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_34518C: ;
    /* 34518C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34518D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34518E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
