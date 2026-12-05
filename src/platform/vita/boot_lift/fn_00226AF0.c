/* 0x00226AF0 — elevado automáticamente de 159 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00215950(void);
extern void fn_00226990(void);
extern void fn_00226A80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00226AF0(uint32_t eax)
{
    XB_COV(6036);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_226AF0: ;
    /* 226AF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226AF1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226AF2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226AF3: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 226AF5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226AF7: je 0x226b83 */
    if (CC_E(fl)) goto L_226B83;
    /* 226AFD: mov ebx, 1 */
    ebx = 0x1u;
    /* 226B02: mov ebp, 2 */
    ebp = 0x2u;
L_226B07: ;
    /* 226B07: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226B09: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226B0B: push 0x6f6e6c6e */
    esp -= 4;
    P_U32(esp, 0) = 0x6F6E6C6Eu;
    /* 226B10: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 226B15: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 226B18: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 226B1A: je 0x226b23 */
    if (CC_E(fl)) goto L_226B23;
    /* 226B1C: mov dword ptr [esi + 0x74], 4 */
    U32((esi + 0x74u), 0) = (uint32_t)(0x4u);
L_226B23: ;
    /* 226B23: cmp dword ptr [esi + 0x74], ebp */
    (void)lf_sub(&fl, U32((esi + 0x74u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 226B26: jge 0x226b41 */
    if (CC_GE(fl)) goto L_226B41;
    /* 226B28: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 226B2B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226B2D: jne 0x226b34 */
    if (CC_NE(fl)) goto L_226B34;
    /* 226B2F: call 0x226990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00226990)(esi);
L_226B34: ;
    /* 226B34: cmp dword ptr [esi + 0x78], ebx */
    (void)lf_sub(&fl, U32((esi + 0x78u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 226B37: jne 0x226b3e */
    if (CC_NE(fl)) goto L_226B3E;
    /* 226B39: call 0x226a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00226A80)(esi);
L_226B3E: ;
    /* 226B3E: cmp dword ptr [esi + 0x74], ebp */
    (void)lf_sub(&fl, U32((esi + 0x74u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
L_226B41: ;
    /* 226B41: jne 0x226b70 */
    if (CC_NE(fl)) goto L_226B70;
    /* 226B43: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 226B46: test byte ptr [eax + 8], bl */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 226B49: je 0x226b70 */
    if (CC_E(fl)) goto L_226B70;
    /* 226B4B: movzx eax, word ptr [eax + 0x16] */
    eax = U16((eax + 0x16u), 0);
    /* 226B4F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226B51: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 226B54: jne 0x226b5b */
    if (CC_NE(fl)) goto L_226B5B;
    /* 226B56: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 226B59: jmp 0x226b69 */
    goto L_226B69;
L_226B5B: ;
    /* 226B5B: cmp eax, 0xffff */
    (void)lf_sub(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 226B60: jne 0x226b69 */
    if (CC_NE(fl)) goto L_226B69;
    /* 226B62: mov dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x0u);
L_226B69: ;
    /* 226B69: mov dword ptr [esi + 0x74], 3 */
    U32((esi + 0x74u), 0) = (uint32_t)(0x3u);
L_226B70: ;
    /* 226B70: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 226B73: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 226B76: je 0x226b89 */
    if (CC_E(fl)) goto L_226B89;
    /* 226B78: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 226B7B: je 0x226b89 */
    if (CC_E(fl)) goto L_226B89;
    /* 226B7D: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 226B7F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226B81: jne 0x226b07 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_226B07; }
L_226B83: ;
    /* 226B83: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 226B84: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 226B85: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226B87: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 226B88: ret  */
    goto Lret;
L_226B89: ;
    /* 226B89: mov eax, esi */
    eax = esi;
    /* 226B8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 226B8C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 226B8D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 226B8E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
