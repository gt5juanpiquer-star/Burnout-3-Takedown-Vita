/* 0x00082640 — elevado automáticamente de 915 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000CB810(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000EA1A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00082640(uint32_t eax)
{
    XB_COV(2063);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 4;
    P_U32(esp, 0) = 0;
L_82640: ;
    /* 82640: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82641: mov ebp, esp */
    ebp = esp;
    /* 82643: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 82646: sub esp, 0xf4 */
    esp = lf_sub(&fl, esp, 0xF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8264C: movss xmm0, dword ptr [0x3b234c] */
    xm0.u[0] = U32(0x003B234Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82654: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8265C: movss xmm2, dword ptr [0x3a4dbc] */
    xm2.u[0] = U32(0x003A4DBCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 82664: movss dword ptr [esp + 0x78], xmm2 */
    P_U32((esp + 0x78u), 0) = xm2.u[0];
    /* 8266A: movss xmm2, dword ptr [0x3b24c0] */
    xm2.u[0] = U32(0x003B24C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 82672: movss dword ptr [esp + 0x80], xmm2 */
    P_U32((esp + 0x80u), 0) = xm2.u[0];
    /* 8267B: movss xmm2, dword ptr [0x3b1cc4] */
    xm2.u[0] = U32(0x003B1CC4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 82683: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82684: mov ebx, eax */
    ebx = eax;
    /* 82686: mov eax, 0x87 */
    eax = 0x87u;
    /* 8268B: movss dword ptr [esp + 0x8c], xmm2 */
    P_U32((esp + 0x8Cu), 0) = xm2.u[0];
    /* 82694: movss xmm2, dword ptr [0x3b242c] */
    xm2.u[0] = U32(0x003B242Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 8269C: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 826A2: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 826AB: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* 826B4: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 826BD: movss dword ptr [esp + 0x94], xmm2 */
    P_U32((esp + 0x94u), 0) = xm2.u[0];
    /* 826C6: movss xmm2, dword ptr [0x3b1b88] */
    xm2.u[0] = U32(0x003B1B88u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 826CE: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 826D4: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 826DA: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 826E0: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 826E6: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 826EE: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 826F2: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 826F6: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 826FA: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 826FE: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 82708: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82709: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 8270F: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 82715: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 8271B: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 82721: movss xmm2, dword ptr [0x3b1af0] */
    xm2.u[0] = U32(0x003B1AF0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 82729: movss dword ptr [esp + 0xbc], xmm0 */
    P_U32((esp + 0xBCu), 0) = xm0.u[0];
    /* 82732: movss dword ptr [esp + 0xc0], xmm0 */
    P_U32((esp + 0xC0u), 0) = xm0.u[0];
    /* 8273B: movss dword ptr [esp + 0xc4], xmm0 */
    P_U32((esp + 0xC4u), 0) = xm0.u[0];
    /* 82744: movss dword ptr [esp + 0xc8], xmm0 */
    P_U32((esp + 0xC8u), 0) = xm0.u[0];
    /* 8274D: movss dword ptr [esp + 0xcc], xmm0 */
    P_U32((esp + 0xCCu), 0) = xm0.u[0];
    /* 82756: movss dword ptr [esp + 0xd0], xmm0 */
    P_U32((esp + 0xD0u), 0) = xm0.u[0];
    /* 8275F: movss dword ptr [esp + 0xd4], xmm0 */
    P_U32((esp + 0xD4u), 0) = xm0.u[0];
    /* 82768: movss dword ptr [esp + 0xd8], xmm0 */
    P_U32((esp + 0xD8u), 0) = xm0.u[0];
    /* 82771: movss dword ptr [esp + 0xdc], xmm0 */
    P_U32((esp + 0xDCu), 0) = xm0.u[0];
    /* 8277A: movss dword ptr [esp + 0xe0], xmm0 */
    P_U32((esp + 0xE0u), 0) = xm0.u[0];
    /* 82783: movss dword ptr [esp + 0xe4], xmm0 */
    P_U32((esp + 0xE4u), 0) = xm0.u[0];
    /* 8278C: movss dword ptr [esp + 0xe8], xmm0 */
    P_U32((esp + 0xE8u), 0) = xm0.u[0];
    /* 82795: movss dword ptr [esp + 0xec], xmm0 */
    P_U32((esp + 0xECu), 0) = xm0.u[0];
    /* 8279E: movss dword ptr [esp + 0xf0], xmm0 */
    P_U32((esp + 0xF0u), 0) = xm0.u[0];
    /* 827A7: movss dword ptr [esp + 0xf4], xmm0 */
    P_U32((esp + 0xF4u), 0) = xm0.u[0];
    /* 827B0: movss dword ptr [esp + 0xf8], xmm0 */
    P_U32((esp + 0xF8u), 0) = xm0.u[0];
    /* 827B9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 827BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 827BD: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 827C3: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 827C9: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 827CF: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 827D5: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 827DB: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 827E1: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 827E7: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 827ED: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 827F3: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 827F9: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 827FF: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 82805: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 8280B: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 82811: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 82817: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 8281D: movss dword ptr [esp + 0xa0], xmm2 */
    P_U32((esp + 0xA0u), 0) = xm2.u[0];
    /* 82826: movss dword ptr [esp + 0xa4], xmm1 */
    P_U32((esp + 0xA4u), 0) = xm1.u[0];
    /* 8282F: movss dword ptr [esp + 0xa8], xmm2 */
    P_U32((esp + 0xA8u), 0) = xm2.u[0];
    /* 82838: movss dword ptr [esp + 0xac], xmm1 */
    P_U32((esp + 0xACu), 0) = xm1.u[0];
    /* 82841: movss dword ptr [esp + 0xb0], xmm2 */
    P_U32((esp + 0xB0u), 0) = xm2.u[0];
    /* 8284A: movss dword ptr [esp + 0xb4], xmm1 */
    P_U32((esp + 0xB4u), 0) = xm1.u[0];
    /* 82853: movss dword ptr [esp + 0xb8], xmm2 */
    P_U32((esp + 0xB8u), 0) = xm2.u[0];
    /* 8285C: movss dword ptr [esp + 0xbc], xmm1 */
    P_U32((esp + 0xBCu), 0) = xm1.u[0];
    /* 82865: jne 0x8287b */
    if (CC_NE(fl)) goto L_8287B;
    /* 82867: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 8286C: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 82871: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 82874: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_8287B: ;
    /* 8287B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 8287D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8287E: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 82883: mov dword ptr [0x557e30], ebx */
    U32(0x00557E30u, 0) = (uint32_t)(ebx);
    /* 82889: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 82890: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 82898: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 828A2: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 828A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 828A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 828A9: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 828AE: mov edx, 3 */
    edx = 0x3u;
    /* 828B3: mov dword ptr [ebx + 4], esi */
    U32((ebx + 0x4u), 0) = (uint32_t)(esi);
    /* 828B6: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 828BB: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 828C0: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 828C5: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 828CA: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 828CD: mov edx, dword ptr [ecx + 0x6c8] */
    edx = U32((ecx + 0x6C8u), 0);
    /* 828D3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 828D4: mov eax, 0xe */
    eax = 0xEu;
    /* 828D9: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 828DE: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 828E3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 828E5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 828E7: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 828E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 828EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 828EB: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 828ED: push 0x555e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x555E48u;
    /* 828F2: call 0xea1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EA1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 828F7: mov dword ptr [ebx + 8], esi */
    U32((ebx + 0x8u), 0) = (uint32_t)(esi);
    /* 828FA: mov edx, 0x44d3cb */
    edx = 0x44D3CBu;
    /* 828FF: lea edi, [esp + 0xc8] */
    edi = (esp + 0xC8u);
L_82906: ;
    /* 82906: mov dword ptr [ebx + 4], esi */
    U32((ebx + 0x4u), 0) = (uint32_t)(esi);
    /* 82909: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8290B: mov ecx, edx */
    ecx = edx;
    /* 8290D: lea ecx, [ecx] */
    ecx = (ecx);
L_82910: ;
    /* 82910: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 82913: je 0x8291e */
    if (CC_E(fl)) goto L_8291E;
    /* 82915: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82916: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82917: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 8291A: jl 0x82910 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_82910; }
    /* 8291C: jmp 0x8293c */
    goto L_8293C;
L_8291E: ;
    /* 8291E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82926: movss dword ptr [edi - 8], xmm0 */
    U32((edi + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 8292B: movss dword ptr [edi - 4], xmm0 */
    U32((edi + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 82930: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 82934: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 82937: movss dword ptr [edi + 4], xmm0 */
    U32((edi + 0x4u), 0) = xm0.u[0];
L_8293C: ;
    /* 8293C: add edx, 5 */
    edx = lf_add(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 8293F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82940: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 82943: cmp edx, 0x44d3df */
    (void)lf_sub(&fl, edx, 0x44D3DFu, 0xFFFFFFFFu, 0x80000000u);
    /* 82949: jl 0x82906 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_82906; }
    /* 8294B: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 82952: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82953: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 82957: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82958: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 8295C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8295D: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 82961: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82962: lea ecx, [esp + 0x90] */
    ecx = (esp + 0x90u);
    /* 82969: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8296A: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 8296E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8296F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 82971: push 0x5571c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5571C0u;
    /* 82976: mov eax, 4 */
    eax = 0x4u;
    /* 8297B: lea edx, [esp + 0xdc] */
    edx = (esp + 0xDCu);
    /* 82982: mov dword ptr [ebx + 4], esi */
    U32((ebx + 0x4u), 0) = (uint32_t)(esi);
    /* 82985: call 0xcb810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_000CB810)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 8298A: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8298F: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 82992: mov eax, dword ptr [ecx + 0x30a8] */
    eax = U32((ecx + 0x30A8u), 0);
    /* 82998: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 829A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 829A1: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 829A6: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 829AB: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 829B0: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 829B5: mov word ptr [0x468c60], si */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(esi));
    /* 829BC: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 829C5: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 829CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 829CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 829CC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 829CE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 829CF: mov esp, ebp */
    esp = ebp;
    /* 829D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 829D2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
