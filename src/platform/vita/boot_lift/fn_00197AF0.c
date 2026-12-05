/* 0x00197AF0 — elevado automáticamente de 226 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — └─ FUN_00197750(record, score) stores the record at score+0x308 || `FUN_00197750(record, score)`, which copies it to **`score+0x308` = */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0017AF50(void);
extern void fn_001977D0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00197AF0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3702);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_197AF0: ;
    /* 197AF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197AF1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197AF2: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 197AF6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197AF7: mov edi, eax */
    edi = eax;
    /* 197AF9: mov al, byte ptr [ebp + 0x11e] */
    SET_LO8(eax, U8((ebp + 0x11Eu), 0));
    /* 197AFF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 197B01: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 197B03: je 0x197b14 */
    if (CC_E(fl)) goto L_197B14;
    /* 197B05: cmp byte ptr [ebp + 0x121], bl */
    (void)lf_sub(&fl, U8((ebp + 0x121u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 197B0B: jne 0x197b14 */
    if (CC_NE(fl)) goto L_197B14;
    /* 197B0D: mov byte ptr [ebp + 0x11f], 1 */
    U8((ebp + 0x11Fu), 0) = (uint8_t)(0x1u);
L_197B14: ;
    /* 197B14: cmp dword ptr [ebp + 0x27c], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x27Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 197B1B: je 0x197bcc */
    if (CC_E(fl)) goto L_197BCC;
    /* 197B21: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 197B23: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197B24: lea eax, [ebp + 0x308] */
    eax = (ebp + 0x308u);
    /* 197B2A: jne 0x197b48 */
    if (CC_NE(fl)) goto L_197B48;
    /* 197B2C: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 197B2E: mov byte ptr [ebp + 0x309], bl */
    U8((ebp + 0x309u), 0) = (uint8_t)(LO8(ebx));
    /* 197B34: mov dword ptr [ebp + 0x30c], ebx */
    U32((ebp + 0x30Cu), 0) = (uint32_t)(ebx);
    /* 197B3A: mov dword ptr [ebp + 0x310], ebx */
    U32((ebp + 0x310u), 0) = (uint32_t)(ebx);
    /* 197B40: mov dword ptr [ebp + 0x314], ebx */
    U32((ebp + 0x314u), 0) = (uint32_t)(ebx);
    /* 197B46: jmp 0x197b62 */
    goto L_197B62;
L_197B48: ;
    /* 197B48: mov ecx, edi */
    ecx = edi;
    /* 197B4A: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 197B4C: mov edx, eax */
    edx = eax;
    /* 197B4E: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 197B50: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 197B53: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 197B56: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 197B59: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 197B5C: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 197B5F: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
L_197B62: ;
    /* 197B62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197B63: mov esi, ebp */
    esi = ebp;
    /* 197B65: call 0x1977d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001977D0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 197B6A: mov edx, dword ptr [ebp + 0x338] */
    edx = U32((ebp + 0x338u), 0);
    /* 197B70: mov ecx, dword ptr [ebp + 0x9c] */
    ecx = U32((ebp + 0x9Cu), 0);
    /* 197B76: mov esi, dword ptr [ebp + 0x278] */
    esi = U32((ebp + 0x278u), 0);
    /* 197B7C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 197B7D: mov dword ptr [ebp + 0x338], edx */
    U32((ebp + 0x338u), 0) = (uint32_t)(edx);
    /* 197B83: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 197B86: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 197B87: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 197B89: mov dword ptr [ebp + 0x9c], ecx */
    U32((ebp + 0x9Cu), 0) = (uint32_t)(ecx);
    /* 197B8F: mov dword ptr [ebp + 0x33c], edx */
    U32((ebp + 0x33Cu), 0) = (uint32_t)(edx);
    /* 197B95: mov byte ptr [ebp + 0x2d6], bl */
    U8((ebp + 0x2D6u), 0) = (uint8_t)(LO8(ebx));
    /* 197B9B: mov byte ptr [ebp + 0x2d4], bl */
    U8((ebp + 0x2D4u), 0) = (uint8_t)(LO8(ebx));
    /* 197BA1: je 0x197ba8 */
    if (CC_E(fl)) goto L_197BA8;
    /* 197BA3: call 0x17af50 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_0017AF50)(esi, edi); xm0.f[0] = xb_xm0_ret; }
L_197BA8: ;
    /* 197BA8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 197BAB: mov dword ptr [ebp + 0x254], ebx */
    U32((ebp + 0x254u), 0) = (uint32_t)(ebx);
    /* 197BB1: mov dword ptr [ebp + 0x258], ebx */
    U32((ebp + 0x258u), 0) = (uint32_t)(ebx);
    /* 197BB7: movss dword ptr [ebp + 0x25c], xmm0 */
    U32((ebp + 0x25Cu), 0) = xm0.u[0];
    /* 197BBF: mov byte ptr [ebp + 0x134], bl */
    U8((ebp + 0x134u), 0) = (uint8_t)(LO8(ebx));
    /* 197BC5: mov byte ptr [ebp + 0x135], bl */
    U8((ebp + 0x135u), 0) = (uint8_t)(LO8(ebx));
    /* 197BCB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_197BCC: ;
    /* 197BCC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 197BCD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 197BCE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 197BCF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
