/* 0x00080580 — elevado automáticamente de 546 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000809C0(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000D3450(void);
extern void fn_000D3980(void);
extern void fn_000D3C50(void);
extern void fn_000D3EE0(void);
extern void fn_000F12A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00080580(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2039);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_80580: ;
    /* 80580: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80581: mov ebp, esp */
    ebp = esp;
    /* 80583: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 80586: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80587: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 80591: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80592: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80593: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80594: jne 0x805aa */
    if (CC_NE(fl)) goto L_805AA;
    /* 80596: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 8059B: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 805A0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 805A2: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 805A8: jmp 0x805ac */
    goto L_805AC;
L_805AA: ;
    /* 805AA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_805AC: ;
    /* 805AC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 805AF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 805B2: mov dword ptr [0x557e30], eax */
    U32(0x00557E30u, 0) = (uint32_t)(eax);
    /* 805B7: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 805BD: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 805C5: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 805CF: mov cx, word ptr [eax + 4] */
    SET_LO16(ecx, U16((eax + 0x4u), 0));
    /* 805D3: mov word ptr [eax + 8], cx */
    U16((eax + 0x8u), 0) = (uint16_t)(LO16(ecx));
    /* 805D7: mov word ptr [eax + 0xa], 4 */
    U16((eax + 0xAu), 0) = (uint16_t)(0x4u);
    /* 805DD: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 805E3: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 805E6: mov esi, dword ptr [esi + 0x279c] */
    esi = U32((esi + 0x279Cu), 0);
    /* 805EC: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 805EF: mov byte ptr [eax + 0x10], bl */
    U8((eax + 0x10u), 0) = (uint8_t)(LO8(ebx));
    /* 805F2: mov byte ptr [eax + 0x11], bl */
    U8((eax + 0x11u), 0) = (uint8_t)(LO8(ebx));
    /* 805F5: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 805FB: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 805FE: mov esi, dword ptr [esi + 0x27a0] */
    esi = U32((esi + 0x27A0u), 0);
    /* 80604: lea edx, [eax + 8] */
    edx = (eax + 0x8u);
    /* 80607: lea ecx, [eax + 0xc] */
    ecx = (eax + 0xCu);
    /* 8060A: mov dword ptr [eax + 0x14], esi */
    U32((eax + 0x14u), 0) = (uint32_t)(esi);
    /* 8060D: mov byte ptr [eax + 0x18], bl */
    U8((eax + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 80610: mov byte ptr [eax + 0x19], bl */
    U8((eax + 0x19u), 0) = (uint8_t)(LO8(ebx));
    /* 80613: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 80619: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 8061C: mov esi, dword ptr [esi + 0x27a4] */
    esi = U32((esi + 0x27A4u), 0);
    /* 80622: mov dword ptr [eax + 0x1c], esi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(esi);
    /* 80625: mov byte ptr [eax + 0x20], bl */
    U8((eax + 0x20u), 0) = (uint8_t)(LO8(ebx));
    /* 80628: mov byte ptr [eax + 0x21], bl */
    U8((eax + 0x21u), 0) = (uint8_t)(LO8(ebx));
    /* 8062B: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 80631: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 80634: mov esi, dword ptr [esi + 0x6d4] */
    esi = U32((esi + 0x6D4u), 0);
    /* 8063A: mov dword ptr [eax + 0x24], esi */
    U32((eax + 0x24u), 0) = (uint32_t)(esi);
    /* 8063D: mov byte ptr [eax + 0x28], bl */
    U8((eax + 0x28u), 0) = (uint8_t)(LO8(ebx));
    /* 80640: mov byte ptr [eax + 0x29], bl */
    U8((eax + 0x29u), 0) = (uint8_t)(LO8(ebx));
    /* 80643: mov eax, dword ptr [0x56bda4] */
    eax = U32(0x0056BDA4u, 0);
    /* 80648: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80649: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8064A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8064B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8064C: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 80651: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 80656: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 8065B: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 80660: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 80662: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 80667: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 8066C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 80672: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 80675: mov eax, dword ptr [edx + 0x6bc] */
    eax = U32((edx + 0x6BCu), 0);
    /* 8067B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8067C: mov eax, 0xe */
    eax = 0xEu;
    /* 80681: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 80686: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8068B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8068C: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 80691: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 80696: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 8069B: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 806A0: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 806A6: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 806A9: mov eax, dword ptr [edx + 0x1bbc] */
    eax = U32((edx + 0x1BBCu), 0);
    /* 806AF: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 806B7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 806B8: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* 806BF: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 806C4: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 806C9: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 806CE: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 806D3: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 806DC: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 806E1: push 0x556838 */
    esp -= 4;
    P_U32(esp, 0) = 0x556838u;
    /* 806E6: mov eax, 1 */
    eax = 0x1u;
    /* 806EB: call 0xd3980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D3980)(eax, P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 806F0: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 806F3: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 806F6: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 806F9: ja 0x80791 */
    if (CC_A(fl)) goto L_80791;
    /* 806FF: jmp dword ptr [eax*4 + 0x807a4] */
    switch (eax) {
    case 0: goto L_80706;
    case 1: goto L_80731;
    case 2: goto L_8075C;
    case 3: goto L_80787;
    default: goto Lret;
    }
L_80706: ;
    /* 80706: mov ebx, 0x556838 */
    ebx = 0x556838u;
    /* 8070B: call 0xd3c50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3C50)(ebx);
    /* 80710: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80711: mov dword ptr [0x55690c], 1 */
    U32(0x0055690Cu, 0) = (uint32_t)(0x1u);
    /* 8071B: call 0xd3450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3450)(P_U32(esp, 0));
    esp += 4;
    /* 80720: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80721: call 0x809c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000809C0)(P_U32(esp, 0));
    esp += 4;
    /* 80726: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 80728: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80729: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8072A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8072B: mov esp, ebp */
    esp = ebp;
    /* 8072D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8072E: ret 4 */
    goto Lret;
L_80731: ;
    /* 80731: mov ebx, 0x556838 */
    ebx = 0x556838u;
    /* 80736: call 0xd3c50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3C50)(ebx);
    /* 8073B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8073C: mov dword ptr [0x55690c], 2 */
    U32(0x0055690Cu, 0) = (uint32_t)(0x2u);
    /* 80746: call 0xd3450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3450)(P_U32(esp, 0));
    esp += 4;
    /* 8074B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8074C: call 0x809c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000809C0)(P_U32(esp, 0));
    esp += 4;
    /* 80751: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 80753: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80754: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80755: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80756: mov esp, ebp */
    esp = ebp;
    /* 80758: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80759: ret 4 */
    goto Lret;
L_8075C: ;
    /* 8075C: mov ebx, 0x556838 */
    ebx = 0x556838u;
    /* 80761: call 0xd3c50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3C50)(ebx);
    /* 80766: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80767: mov dword ptr [0x55690c], 0 */
    U32(0x0055690Cu, 0) = (uint32_t)(0x0u);
    /* 80771: call 0xd3450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3450)(P_U32(esp, 0));
    esp += 4;
    /* 80776: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80777: call 0x809c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000809C0)(P_U32(esp, 0));
    esp += 4;
    /* 8077C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8077E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8077F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80780: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 80781: mov esp, ebp */
    esp = ebp;
    /* 80783: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80784: ret 4 */
    goto Lret;
L_80787: ;
    /* 80787: mov ebx, 0x556838 */
    ebx = 0x556838u;
    /* 8078C: call 0xd3c50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3C50)(ebx);
L_80791: ;
    /* 80791: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80792: call 0x809c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000809C0)(P_U32(esp, 0));
    esp += 4;
    /* 80797: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80798: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80799: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8079B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8079C: mov esp, ebp */
    esp = ebp;
    /* 8079E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8079F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
