/* 0x000A6530 — elevado automáticamente de 651 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C6A30(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000F12A0(void);
extern void fn_001B2F30(void);
extern void fn_001B8060(void);
extern void fn_001BD910(void);
extern void fn_00211A80(void);
extern void fn_00211A90(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000A6530(uint32_t a_s0)
{
    XB_COV(2345);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_A6530: ;
    /* A6530: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* A6535: sub esp, 0xd0 */
    esp = lf_sub(&fl, esp, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* A653B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A653C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A653D: mov ebp, dword ptr [esp + 0xdc] */
    ebp = P_U32((esp + 0xDCu), 0);
    /* A6544: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6545: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A6547: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A654C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A654D: jne 0xa655f */
    if (CC_NE(fl)) goto L_A655F;
    /* A654F: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* A6554: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* A6559: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_A655F: ;
    /* A655F: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A6564: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A6567: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* A656D: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A6573: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A657B: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* A6585: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A6588: mov edx, dword ptr [ecx + 0x23c] */
    edx = U32((ecx + 0x23Cu), 0);
    /* A658E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A658F: mov eax, 0xe */
    eax = 0xEu;
    /* A6594: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* A6599: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A659E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A659F: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* A65A4: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* A65A9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A65AA: push 0x1000144 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000144u;
    /* A65AF: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* A65B4: mov edx, 3 */
    edx = 0x3u;
    /* A65B9: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A65BE: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* A65C3: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* A65C8: mov esi, 0x556050 */
    esi = 0x556050u;
    /* A65CD: call 0xc6a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C6A30)(esi);
    /* A65D2: mov word ptr [ebp + 4], bx */
    U16((ebp + 0x4u), 0) = (uint16_t)(LO16(ebx));
    /* A65D6: lea eax, [ebp + 4] */
    eax = (ebp + 0x4u);
    /* A65D9: mov edi, 6 */
    edi = 0x6u;
    /* A65DE: mov word ptr [eax + 2], di */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(edi));
    /* A65E2: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A65E8: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* A65EB: mov edx, dword ptr [edx + 0x311c] */
    edx = U32((edx + 0x311Cu), 0);
    /* A65F1: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* A65F4: mov byte ptr [ebp + 0xc], bl */
    U8((ebp + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* A65F7: mov byte ptr [ebp + 0xd], bl */
    U8((ebp + 0xDu), 0) = (uint8_t)(LO8(ebx));
    /* A65FA: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A6600: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* A6603: mov edx, dword ptr [edx + 0x3118] */
    edx = U32((edx + 0x3118u), 0);
    /* A6609: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* A660C: mov byte ptr [ebp + 0x14], bl */
    U8((ebp + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* A660F: mov byte ptr [ebp + 0x15], bl */
    U8((ebp + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* A6612: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A6618: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* A661B: mov edx, dword ptr [edx + 0x1b0] */
    edx = U32((edx + 0x1B0u), 0);
    /* A6621: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* A6624: mov dword ptr [ebp + 0x18], edx */
    U32((ebp + 0x18u), 0) = (uint32_t)(edx);
    /* A6627: mov byte ptr [ebp + 0x1c], bl */
    U8((ebp + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* A662A: mov byte ptr [ebp + 0x1d], bl */
    U8((ebp + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* A662D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A6633: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* A6636: mov edx, dword ptr [edx + 0x1b8] */
    edx = U32((edx + 0x1B8u), 0);
    /* A663C: mov dword ptr [ebp + 0x20], edx */
    U32((ebp + 0x20u), 0) = (uint32_t)(edx);
    /* A663F: mov byte ptr [ebp + 0x24], bl */
    U8((ebp + 0x24u), 0) = (uint8_t)(LO8(ebx));
    /* A6642: mov byte ptr [ebp + 0x25], bl */
    U8((ebp + 0x25u), 0) = (uint8_t)(LO8(ebx));
    /* A6645: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A664B: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* A664E: mov edx, dword ptr [edx + 0x1b4] */
    edx = U32((edx + 0x1B4u), 0);
    /* A6654: mov dword ptr [ebp + 0x28], edx */
    U32((ebp + 0x28u), 0) = (uint32_t)(edx);
    /* A6657: mov byte ptr [ebp + 0x2c], bl */
    U8((ebp + 0x2Cu), 0) = (uint8_t)(LO8(ebx));
    /* A665A: mov byte ptr [ebp + 0x2d], bl */
    U8((ebp + 0x2Du), 0) = (uint8_t)(LO8(ebx));
    /* A665D: cmp byte ptr [0x57c740], bl */
    (void)lf_sub(&fl, U8(0x0057C740u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A6663: jbe 0xa667f */
    if (CC_BE(fl)) goto L_A667F;
    /* A6665: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A666B: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* A666E: mov edx, dword ptr [edx + 0xabc] */
    edx = U32((edx + 0xABCu), 0);
    /* A6674: mov dword ptr [ebp + 0x30], edx */
    U32((ebp + 0x30u), 0) = (uint32_t)(edx);
    /* A6677: mov byte ptr [ebp + 0x34], bl */
    U8((ebp + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* A667A: mov byte ptr [ebp + 0x35], bl */
    U8((ebp + 0x35u), 0) = (uint8_t)(LO8(ebx));
    /* A667D: jmp 0xa668b */
    goto L_A668B;
L_A667F: ;
    /* A667F: movzx edx, word ptr [ebp + 6] */
    edx = U16((ebp + 0x6u), 0);
    /* A6683: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A6684: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* A6687: mov word ptr [eax + 2], dx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(edx));
L_A668B: ;
    /* A668B: mov edx, dword ptr [0x56f14c] */
    edx = U32(0x0056F14Cu, 0);
    /* A6691: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6692: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6693: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6694: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6695: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* A669A: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* A669F: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* A66A4: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* A66A9: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* A66AB: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* A66B0: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* A66B5: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A66BA: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* A66BD: mov eax, dword ptr [edx + 0x58] */
    eax = U32((edx + 0x58u), 0);
    /* A66C0: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* A66C2: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* A66C6: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A66CB: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A66D0: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* A66D3: mov eax, dword ptr [edx + 0x2fd0] */
    eax = U32((edx + 0x2FD0u), 0);
    /* A66D9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A66DC: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* A66DE: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* A66E2: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A66E7: mov eax, dword ptr [0x45bd7c] */
    eax = U32(0x0045BD7Cu, 0);
    /* A66EC: mov esi, dword ptr [eax*4 + 0x3a6da8] */
    esi = U32((eax * 4 + 0x3A6DA8u), 0);
    /* A66F3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A66F6: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* A66F8: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* A66FD: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* A6702: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A6707: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A670A: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* A670C: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* A6710: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6711: push 0x57c5e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C5E0u;
    /* A6716: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A671B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A671E: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* A6720: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6721: push 0x57c644 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C644u;
    /* A6726: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A672B: mov eax, dword ptr [0x57c64c] */
    eax = U32(0x0057C64Cu, 0);
    /* A6730: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A6733: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* A6735: je 0xa6777 */
    if (CC_E(fl)) goto L_A6777;
    /* A6737: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* A673D: push 0x57c644 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C644u;
    /* A6742: push 0x57c5e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x57C5E0u;
    /* A6747: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6748: mov dword ptr [0x57c64c], 1 */
    U32(0x0057C64Cu, 0) = (uint32_t)(0x1u);
    /* A6752: call 0x211a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* A6757: mov eax, dword ptr [0x57c698] */
    eax = U32(0x0057C698u, 0);
    /* A675C: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* A6762: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A6765: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6766: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* A676B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A676C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A676E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A676F: call 0x211a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00211A90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* A6774: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_A6777: ;
    /* A6777: cmp byte ptr [0x57c0cc], bl */
    (void)lf_sub(&fl, U8(0x0057C0CCu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A677D: je 0xa67a5 */
    if (CC_E(fl)) goto L_A67A5;
    /* A677F: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* A6784: mov dword ptr [ebp + 0x38], ebx */
    U32((ebp + 0x38u), 0) = (uint32_t)(ebx);
    /* A6787: call 0x1b8060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8060)(esi);
    /* A678C: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A6791: call 0x1bd910 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BD910)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A6796: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A6798: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6799: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A679A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A679B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A679C: add esp, 0xd0 */
    esp = lf_add(&fl, esp, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* A67A2: ret 4 */
    goto Lret;
L_A67A5: ;
    /* A67A5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A67A6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A67A7: mov dword ptr [ebp + 0x38], 1 */
    U32((ebp + 0x38u), 0) = (uint32_t)(0x1u);
    /* A67AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A67AF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A67B1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A67B2: add esp, 0xd0 */
    esp = lf_add(&fl, esp, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* A67B8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
