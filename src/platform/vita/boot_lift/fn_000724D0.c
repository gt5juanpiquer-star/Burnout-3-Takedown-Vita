/* 0x000724D0 — elevado automáticamente de 391 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000C4E60(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_00157A60(void);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000724D0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1904);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_724D0: ;
    /* 724D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 724D1: mov ebp, esp */
    ebp = esp;
    /* 724D3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 724D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 724D7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 724D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 724D9: mov esi, dword ptr [0x4d5730] */
    esi = U32(0x004D5730u, 0);
    /* 724DF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 724E0: mov edi, ecx */
    edi = ecx;
    /* 724E2: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 724E8: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 724EA: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 724EC: call dword ptr [eax + 0x34] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn6, U32((eax + 0x34u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 724EF: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 724F3: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 724FD: jne 0x72510 */
    if (CC_NE(fl)) goto L_72510;
    /* 724FF: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 72504: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 72509: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_72510: ;
    /* 72510: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 72512: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 72515: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* 72518: mov dword ptr [0x557e30], edi */
    U32(0x00557E30u, 0) = (uint32_t)(edi);
    /* 7251E: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 72525: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7252D: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 72537: mov byte ptr [edi + 4], cl */
    U8((edi + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* 7253A: mov byte ptr [edi + 5], bl */
    U8((edi + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* 7253D: je 0x72543 */
    if (CC_E(fl)) goto L_72543;
    /* 7253F: mov byte ptr [edi + 4], 0 */
    U8((edi + 0x4u), 0) = (uint8_t)(0x0u);
L_72543: ;
    /* 72543: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 72547: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 72548: cmp eax, 0x13 */
    (void)lf_sub(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 7254B: ja 0x725a7 */
    if (CC_A(fl)) goto L_725A7;
    /* 7254D: movzx edx, byte ptr [eax + 0x72678] */
    edx = U8((eax + 0x72678u), 0);
    /* 72554: jmp dword ptr [edx*4 + 0x72658] */
    switch (edx) {
    case 0: goto L_7255B;
    case 1: goto L_72562;
    case 2: goto L_72569;
    case 3: goto L_72577;
    case 4: goto L_72570;
    case 5: goto L_7257E;
    case 6: goto L_725A0;
    case 7: goto L_725A7;
    default: goto Lret;
    }
L_7255B: ;
    /* 7255B: mov eax, 0xf9 */
    eax = 0xF9u;
    /* 72560: jmp 0x725ac */
    goto L_725AC;
L_72562: ;
    /* 72562: mov eax, 0x14b */
    eax = 0x14Bu;
    /* 72567: jmp 0x725ac */
    goto L_725AC;
L_72569: ;
    /* 72569: mov eax, 0xfb */
    eax = 0xFBu;
    /* 7256E: jmp 0x725ac */
    goto L_725AC;
L_72570: ;
    /* 72570: mov eax, 0xfd */
    eax = 0xFDu;
    /* 72575: jmp 0x725ac */
    goto L_725AC;
L_72577: ;
    /* 72577: mov eax, 0xfc */
    eax = 0xFCu;
    /* 7257C: jmp 0x725ac */
    goto L_725AC;
L_7257E: ;
    /* 7257E: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 72581: mov ecx, dword ptr [esi + 0x70] */
    ecx = U32((esi + 0x70u), 0);
    /* 72584: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72585: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72586: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7258B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7258E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 72590: jl 0x72599 */
    if (CC_L(fl)) goto L_72599;
    /* 72592: add eax, 0x549 */
    eax = lf_add(&fl, eax, 0x549u, 0xFFFFFFFFu, 0x80000000u);
    /* 72597: jmp 0x725ac */
    goto L_725AC;
L_72599: ;
    /* 72599: mov eax, 0x47b */
    eax = 0x47Bu;
    /* 7259E: jmp 0x725ac */
    goto L_725AC;
L_725A0: ;
    /* 725A0: mov eax, 0x14c */
    eax = 0x14Cu;
    /* 725A5: jmp 0x725ac */
    goto L_725AC;
L_725A7: ;
    /* 725A7: mov eax, 0x14a */
    eax = 0x14Au;
L_725AC: ;
    /* 725AC: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 725B2: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 725B5: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 725B8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 725B9: mov eax, 5 */
    eax = 0x5u;
    /* 725BE: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 725C3: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 725C8: mov al, byte ptr [edi + 4] */
    SET_LO8(eax, U8((edi + 0x4u), 0));
    /* 725CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 725CD: mov edx, 3 */
    edx = 0x3u;
    /* 725D2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 725D4: je 0x725da */
    if (CC_E(fl)) goto L_725DA;
    /* 725D6: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 725D8: jmp 0x725dc */
    goto L_725DC;
L_725DA: ;
    /* 725DA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_725DC: ;
    /* 725DC: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 725E1: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 725E6: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 725EB: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 725F0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 725F4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 725F5: mov eax, 0x555dc0 */
    eax = 0x555DC0u;
    /* 725FA: call 0xc4e60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000C4E60)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 725FF: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 72604: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 72606: je 0x7264c */
    if (CC_E(fl)) goto L_7264C;
    /* 72608: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7260E: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 72611: mov eax, dword ptr [edx + 0x1518] */
    eax = U32((edx + 0x1518u), 0);
    /* 72617: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7261F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 72621: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 72626: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 7262B: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 72630: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 72635: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 7263E: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 72647: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_7264C: ;
    /* 7264C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7264D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7264E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 72650: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 72651: mov esp, ebp */
    esp = ebp;
    /* 72653: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 72654: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
