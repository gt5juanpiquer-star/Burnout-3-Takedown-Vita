/* 0x0006A9C0 — elevado automáticamente de 268 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_0006AAF0(void);
extern void fn_0006AB70(void);
extern void fn_0006ACC0(void);
extern void fn_0006AFE0(void);
extern void fn_0006B080(void);
extern void fn_0006B190(void);
extern void fn_0006B310(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0006A9C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1800);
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6A9C0: ;
    /* 6A9C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A9C1: mov ebp, esp */
    ebp = esp;
    /* 6A9C3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A9C6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 6A9C9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A9CA: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 6A9CD: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6A9D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A9D1: mov edi, ecx */
    edi = ecx;
    /* 6A9D3: ja 0x6aac4 */
    if (CC_A(fl)) goto L_6AAC4;
    /* 6A9D9: jmp dword ptr [eax*4 + 0x6aacc] */
    switch (eax) {
    case 0: goto L_6AA3D;
    case 1: goto L_6A9E0;
    case 2: goto L_6AA9D;
    case 3: goto L_6AA58;
    case 4: goto L_6AA67;
    case 5: goto L_6AA79;
    case 6: goto L_6AA8B;
    case 7: goto L_6AA8B;
    default: goto Lret;
    }
L_6A9E0: ;
    /* 6A9E0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6A9E2: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* 6A9E5: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
    /* 6A9E8: mov ecx, dword ptr [0x5a37b0] */
    ecx = U32(0x005A37B0u, 0);
    /* 6A9EE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A9F0: jle 0x6aa11 */
    if (CC_LE(fl)) goto L_6AA11;
    /* 6A9F2: mov ecx, 0x5a357d */
    ecx = 0x5A357Du;
    /* 6A9F7: jmp 0x6aa00 */
    goto L_6AA00;
L_6AA00: ;
    /* 6AA00: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
    /* 6AA03: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* 6AA09: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6AA0A: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 6AA0D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6AA0F: jl 0x6aa00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6AA00; }
L_6AA11: ;
    /* 6AA11: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 6AA16: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6AA18: je 0x6aa24 */
    if (CC_E(fl)) goto L_6AA24;
    /* 6AA1A: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 6AA1F: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
L_6AA24: ;
    /* 6AA24: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 6AA27: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
    /* 6AA2C: mov byte ptr [edi + 0x28], 0 */
    U8((edi + 0x28u), 0) = (uint8_t)(0x0u);
    /* 6AA30: call 0x6acc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0006ACC0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6AA35: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6AA36: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AA37: mov esp, ebp */
    esp = ebp;
    /* 6AA39: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AA3A: ret 0x10 */
    goto Lret;
L_6AA3D: ;
    /* 6AA3D: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 6AA42: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6AA44: je 0x6aac4 */
    if (CC_E(fl)) goto L_6AAC4;
    /* 6AA46: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 6AA4B: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 6AA50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6AA51: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AA52: mov esp, ebp */
    esp = ebp;
    /* 6AA54: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AA55: ret 0x10 */
    goto Lret;
L_6AA58: ;
    /* 6AA58: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 6AA5B: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6AA5E: ja 0x6aac4 */
    if (CC_A(fl)) goto L_6AAC4;
    /* 6AA60: jmp dword ptr [eax*4 + 0x6aadc] */
    switch (eax) {
    case 0: goto L_6AA67;
    case 1: goto L_6AA79;
    case 2: goto L_6AA8B;
    case 3: goto L_6AA8B;
    default: goto Lret;
    }
L_6AA67: ;
    /* 6AA67: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6AA6A: mov ecx, edi */
    ecx = edi;
    /* 6AA6C: call 0x6b080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0006B080)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6AA71: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6AA72: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AA73: mov esp, ebp */
    esp = ebp;
    /* 6AA75: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AA76: ret 0x10 */
    goto Lret;
L_6AA79: ;
    /* 6AA79: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6AA7C: mov ecx, edi */
    ecx = edi;
    /* 6AA7E: call 0x6b190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0006B190)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6AA83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6AA84: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AA85: mov esp, ebp */
    esp = ebp;
    /* 6AA87: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AA88: ret 0x10 */
    goto Lret;
L_6AA8B: ;
    /* 6AA8B: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6AA8E: mov ecx, edi */
    ecx = edi;
    /* 6AA90: call 0x6b310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0006B310)(eax, ecx);
    /* 6AA95: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6AA96: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AA97: mov esp, ebp */
    esp = ebp;
    /* 6AA99: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AA9A: ret 0x10 */
    goto Lret;
L_6AA9D: ;
    /* 6AA9D: mov eax, edi */
    eax = edi;
    /* 6AA9F: call 0x6afe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0006AFE0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6AAA4: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 6AAA7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6AAA9: jne 0x6aab8 */
    if (CC_NE(fl)) goto L_6AAB8;
    /* 6AAAB: call 0x6aaf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006AAF0)(edi);
    /* 6AAB0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6AAB1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AAB2: mov esp, ebp */
    esp = ebp;
    /* 6AAB4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AAB5: ret 0x10 */
    goto Lret;
L_6AAB8: ;
    /* 6AAB8: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6AABB: jne 0x6aac4 */
    if (CC_NE(fl)) goto L_6AAC4;
    /* 6AABD: mov ebx, edi */
    ebx = edi;
    /* 6AABF: call 0x6ab70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0006AB70)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_6AAC4: ;
    /* 6AAC4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6AAC5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6AAC6: mov esp, ebp */
    esp = ebp;
    /* 6AAC8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AAC9: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
