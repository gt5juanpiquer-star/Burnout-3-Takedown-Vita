/* 0x000AFB20 — elevado automáticamente de 423 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000BC890(void);
extern void fn_000C95E0(void);
extern void fn_000CDBE0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000F12A0(void);
extern void fn_002117F0(void);
extern void fn_00211930(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000AFB20(uint32_t a_s0)
{
    XB_COV(2416);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_AFB20: ;
    /* AFB20: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* AFB25: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFB26: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFB27: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* AFB2B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFB2C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AFB2E: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* AFB33: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFB34: jne 0xafb46 */
    if (CC_NE(fl)) goto L_AFB46;
    /* AFB36: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* AFB3B: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* AFB40: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_AFB46: ;
    /* AFB46: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AFB4B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* AFB4E: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* AFB54: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* AFB5A: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AFB62: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* AFB6C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AFB6F: mov edx, dword ptr [ecx + 0x68] */
    edx = U32((ecx + 0x68u), 0);
    /* AFB72: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFB73: mov eax, 0xe */
    eax = 0xEu;
    /* AFB78: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* AFB7D: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AFB82: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFB83: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* AFB88: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* AFB8D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFB8E: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* AFB93: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* AFB98: mov edx, 3 */
    edx = 0x3u;
    /* AFB9D: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AFBA2: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* AFBA7: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* AFBAC: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* AFBB1: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* AFBB6: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* AFBBB: push 0x567c4e */
    esp -= 4;
    P_U32(esp, 0) = 0x567C4Eu;
    /* AFBC0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFBC1: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* AFBC6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AFBC9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AFBCB: je 0xafc0c */
    if (CC_E(fl)) goto L_AFC0C;
    /* AFBCD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFBCE: call 0x2117f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002117F0)(P_U32(esp, 0));
    /* AFBD3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AFBD6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AFBD7: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* AFBD9: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* AFBDB: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* AFBDD: mov byte ptr [esp + 0x14], al */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(eax));
    /* AFBE1: je 0xafc0c */
    if (CC_E(fl)) goto L_AFC0C;
    /* AFBE3: mov word ptr [ebp + 4], bx */
    U16((ebp + 0x4u), 0) = (uint16_t)(LO16(ebx));
    /* AFBE7: mov word ptr [ebp + 6], 1 */
    U16((ebp + 0x6u), 0) = (uint16_t)(0x1u);
    /* AFBED: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AFBF3: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* AFBF6: mov edx, dword ptr [edx + 0xbc] */
    edx = U32((edx + 0xBCu), 0);
    /* AFBFC: lea ecx, [ebp + 4] */
    ecx = (ebp + 0x4u);
    /* AFBFF: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* AFC02: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* AFC04: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* AFC07: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* AFC0A: jmp 0xafc7a */
    goto L_AFC7A;
L_AFC0C: ;
    /* AFC0C: mov word ptr [ebp + 4], 1 */
    U16((ebp + 0x4u), 0) = (uint16_t)(0x1u);
    /* AFC12: mov word ptr [ebp + 6], 4 */
    U16((ebp + 0x6u), 0) = (uint16_t)(0x4u);
    /* AFC18: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AFC1D: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* AFC20: mov eax, dword ptr [edx + 0xb8] */
    eax = U32((edx + 0xB8u), 0);
    /* AFC26: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* AFC29: mov byte ptr [ebp + 0x14], bl */
    U8((ebp + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* AFC2C: mov byte ptr [ebp + 0x15], bl */
    U8((ebp + 0x15u), 0) = (uint8_t)(LO8(ebx));
    /* AFC2F: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AFC35: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* AFC38: mov edx, dword ptr [edx + 0xbc] */
    edx = U32((edx + 0xBCu), 0);
    /* AFC3E: lea ecx, [ebp + 4] */
    ecx = (ebp + 0x4u);
    /* AFC41: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* AFC44: mov byte ptr [ebp + 0xc], bl */
    U8((ebp + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* AFC47: mov byte ptr [ebp + 0xd], bl */
    U8((ebp + 0xDu), 0) = (uint8_t)(LO8(ebx));
    /* AFC4A: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AFC50: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* AFC53: mov edx, dword ptr [edx + 0x7c] */
    edx = U32((edx + 0x7Cu), 0);
    /* AFC56: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* AFC59: mov dword ptr [ebp + 0x18], edx */
    U32((ebp + 0x18u), 0) = (uint32_t)(edx);
    /* AFC5C: mov byte ptr [ebp + 0x1c], bl */
    U8((ebp + 0x1Cu), 0) = (uint8_t)(LO8(ebx));
    /* AFC5F: mov byte ptr [ebp + 0x1d], bl */
    U8((ebp + 0x1Du), 0) = (uint8_t)(LO8(ebx));
    /* AFC62: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AFC68: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* AFC6B: mov edx, dword ptr [edx + 0x10ac] */
    edx = U32((edx + 0x10ACu), 0);
    /* AFC71: mov dword ptr [ebp + 0x20], edx */
    U32((ebp + 0x20u), 0) = (uint32_t)(edx);
    /* AFC74: mov byte ptr [ebp + 0x24], bl */
    U8((ebp + 0x24u), 0) = (uint8_t)(LO8(ebx));
    /* AFC77: mov byte ptr [ebp + 0x25], bl */
    U8((ebp + 0x25u), 0) = (uint8_t)(LO8(ebx));
L_AFC7A: ;
    /* AFC7A: push 0x432c0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x432C0000u;
    /* AFC7F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFC80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFC81: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AFC82: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* AFC87: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* AFC8C: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* AFC91: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* AFC96: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* AFC98: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* AFC9D: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* AFCA2: push 0x567c5e */
    esp -= 4;
    P_U32(esp, 0) = 0x567C5Eu;
    /* AFCA7: push 0x567d26 */
    esp -= 4;
    P_U32(esp, 0) = 0x567D26u;
    /* AFCAC: push 0x567c4e */
    esp -= 4;
    P_U32(esp, 0) = 0x567C4Eu;
    /* AFCB1: mov edi, 0x555d70 */
    edi = 0x555D70u;
    /* AFCB6: call 0xbc890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000BC890)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AFCBB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AFCBC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AFCBD: mov dword ptr [ebp + 0x28], ebx */
    U32((ebp + 0x28u), 0) = (uint32_t)(ebx);
    /* AFCC0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AFCC1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AFCC3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AFCC4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
