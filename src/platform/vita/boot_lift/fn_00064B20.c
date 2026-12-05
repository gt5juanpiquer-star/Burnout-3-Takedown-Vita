/* 0x00064B20 — elevado automáticamente de 186 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00064B20(uint32_t eax)
{
    XB_COV(1741);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_64B20: ;
    /* 64B20: mov cl, byte ptr [eax + 0x2d] */
    SET_LO8(ecx, U8((eax + 0x2Du), 0));
    /* 64B23: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 64B25: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64B26: je 0x64b40 */
    if (CC_E(fl)) goto L_64B40;
    /* 64B28: push 0x94413fc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC0u;
    /* 64B2D: push 0x35b0f871 */
    esp -= 4;
    P_U32(esp, 0) = 0x35B0F871u;
    /* 64B32: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 64B34: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 64B39: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 64B3E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64B3F: ret  */
    goto Lret;
L_64B40: ;
    /* 64B40: mov al, byte ptr [0x464108] */
    SET_LO8(eax, U8(0x00464108u, 0));
    /* 64B45: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64B47: je 0x64b61 */
    if (CC_E(fl)) goto L_64B61;
    /* 64B49: push 0x94413e52 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E52u;
    /* 64B4E: push 0xc3bf9caa */
    esp -= 4;
    P_U32(esp, 0) = 0xC3BF9CAAu;
    /* 64B53: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 64B55: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 64B5A: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 64B5F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64B60: ret  */
    goto Lret;
L_64B61: ;
    /* 64B61: mov al, byte ptr [0x46410e] */
    SET_LO8(eax, U8(0x0046410Eu, 0));
    /* 64B66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64B68: je 0x64b89 */
    if (CC_E(fl)) goto L_64B89;
    /* 64B6A: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 64B6F: push 0xf8535fc2 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8535FC2u;
    /* 64B74: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 64B76: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 64B7B: mov byte ptr [0x46410b], 0 */
    U8(0x0046410Bu, 0) = (uint8_t)(0x0u);
    /* 64B82: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 64B87: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64B88: ret  */
    goto Lret;
L_64B89: ;
    /* 64B89: mov al, byte ptr [0x46410d] */
    SET_LO8(eax, U8(0x0046410Du, 0));
    /* 64B8E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64B90: jne 0x64bbf */
    if (CC_NE(fl)) goto L_64BBF;
    /* 64B92: mov al, byte ptr [0x464111] */
    SET_LO8(eax, U8(0x00464111u, 0));
    /* 64B97: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64B99: jne 0x64bbf */
    if (CC_NE(fl)) goto L_64BBF;
    /* 64B9B: mov al, byte ptr [0x46410f] */
    SET_LO8(eax, U8(0x0046410Fu, 0));
    /* 64BA0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64BA2: jne 0x64bbf */
    if (CC_NE(fl)) goto L_64BBF;
    /* 64BA4: push 0x94413cad */
    esp -= 4;
    P_U32(esp, 0) = 0x94413CADu;
    /* 64BA9: push 0x86353f29 */
    esp -= 4;
    P_U32(esp, 0) = 0x86353F29u;
    /* 64BAE: mov edi, 0x3d */
    edi = 0x3Du;
    /* 64BB3: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 64BB8: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 64BBD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64BBE: ret  */
    goto Lret;
L_64BBF: ;
    /* 64BBF: push 0x94413cd3 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413CD3u;
    /* 64BC4: push 0xabd53f29 */
    esp -= 4;
    P_U32(esp, 0) = 0xABD53F29u;
    /* 64BC9: mov edi, 0x3d */
    edi = 0x3Du;
    /* 64BCE: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 64BD3: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 64BD8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64BD9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
