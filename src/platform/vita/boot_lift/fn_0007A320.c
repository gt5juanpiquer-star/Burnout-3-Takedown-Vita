/* 0x0007A320 — elevado automáticamente de 390 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CD740(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000F12A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint64_t fn_0007A320(uint32_t eax)
{
    XB_COV(1985);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_7A320: ;
    /* 7A320: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A321: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A322: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A323: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A324: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A325: mov edi, eax */
    edi = eax;
    /* 7A327: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 7A331: jne 0x7a344 */
    if (CC_NE(fl)) goto L_7A344;
    /* 7A333: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7A338: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 7A33D: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_7A344: ;
    /* 7A344: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7A347: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 7A349: mov dword ptr [0x557e30], edi */
    U32(0x00557E30u, 0) = (uint32_t)(edi);
    /* 7A34F: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 7A356: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7A35E: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 7A368: mov eax, 0x4aeae8 */
    eax = 0x4AEAE8u;
    /* 7A36D: mov ecx, 4 */
    ecx = 0x4u;
    /* 7A372: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_7A375: ;
    /* 7A375: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 7A377: cmp dword ptr [ebx + 0x11c], esi */
    (void)lf_sub(&fl, U32((ebx + 0x11Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7A37D: je 0x7a381 */
    if (CC_E(fl)) goto L_7A381;
    /* 7A37F: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_7A381: ;
    /* 7A381: add eax, 0x188 */
    eax = lf_add(&fl, eax, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A386: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A387: jne 0x7a375 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7A375; }
    /* 7A389: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 7A38C: setle al */
    SET_LO8(eax, (CC_LE(fl) ? 1u : 0u));
    /* 7A38F: mov byte ptr [edi + 0x4c], al */
    U8((edi + 0x4Cu), 0) = (uint8_t)(LO8(eax));
    /* 7A392: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 7A395: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A397: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A399: jle 0x7a3e4 */
    if (CC_LE(fl)) goto L_7A3E4;
    /* 7A39B: lea esi, [edi + 0x10] */
    esi = (edi + 0x10u);
    /* 7A39E: lea eax, [edi + 0x59] */
    eax = (edi + 0x59u);
L_7A3A1: ;
    /* 7A3A1: mov dl, byte ptr [edi + 0x4c] */
    SET_LO8(edx, U8((edi + 0x4Cu), 0));
    /* 7A3A4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 7A3A6: je 0x7a3b0 */
    if (CC_E(fl)) goto L_7A3B0;
    /* 7A3A8: mov dl, byte ptr [ecx + edi + 0x42] */
    SET_LO8(edx, U8((ecx + edi + 0x42u), 0));
    /* 7A3AC: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 7A3AE: jne 0x7a3bc */
    if (CC_NE(fl)) goto L_7A3BC;
L_7A3B0: ;
    /* 7A3B0: mov dl, byte ptr [ecx + edi + 0x38] */
    SET_LO8(edx, U8((ecx + edi + 0x38u), 0));
    /* 7A3B4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 7A3B6: jne 0x7a3bc */
    if (CC_NE(fl)) goto L_7A3BC;
    /* 7A3B8: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 7A3BA: jmp 0x7a3be */
    goto L_7A3BE;
L_7A3BC: ;
    /* 7A3BC: mov dl, 1 */
    SET_LO8(edx, 0x1u);
L_7A3BE: ;
    /* 7A3BE: mov ebp, dword ptr [0x4d56ec] */
    ebp = U32(0x004D56ECu, 0);
    /* 7A3C4: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 7A3C6: mov ebp, dword ptr [ebp + 0xc] */
    ebp = U32((ebp + 0xCu), 0);
    /* 7A3C9: mov ebx, dword ptr [ebp + ebx*4] */
    ebx = U32((ebp + ebx * 4), 0);
    /* 7A3CD: mov dword ptr [eax - 5], ebx */
    U32((eax + 0xFFFFFFFBu), 0) = (uint32_t)(ebx);
    /* 7A3D0: mov byte ptr [eax - 1], dl */
    U8((eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(edx));
    /* 7A3D3: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 7A3D6: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 7A3D9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A3DA: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A3DD: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A3E0: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A3E2: jl 0x7a3a1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7A3A1; }
L_7A3E4: ;
    /* 7A3E4: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 7A3E7: mov dx, word ptr [edi + 8] */
    SET_LO16(edx, U16((edi + 0x8u), 0));
    /* 7A3EB: lea eax, [edi + 0x4e] */
    eax = (edi + 0x4Eu);
    /* 7A3EE: mov word ptr [eax + 2], cx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 7A3F2: mov ecx, dword ptr [0x56b594] */
    ecx = U32(0x0056B594u, 0);
    /* 7A3F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A3F9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7A3FB: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 7A3FE: lea edx, [edi + 0x54] */
    edx = (edi + 0x54u);
    /* 7A401: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A402: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A403: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 7A408: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 7A40D: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 7A412: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 7A417: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7A419: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 7A41E: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 7A423: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7A429: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 7A42C: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 7A42F: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 7A432: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A433: mov eax, 0xe */
    eax = 0xEu;
    /* 7A438: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7A43D: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7A442: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7A444: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 7A449: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7A44E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7A450: push 0x80000105 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000105u;
    /* 7A455: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7A45A: mov edx, 3 */
    edx = 0x3u;
    /* 7A45F: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7A464: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 7A469: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7A46E: mov eax, 0x4d4d20 */
    eax = 0x4D4D20u;
L_7A473: ;
    /* 7A473: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A476: jg 0x7a48a */
    if (CC_G(fl)) goto L_7A48A;
    /* 7A478: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A47B: cmp eax, 0x4d4d28 */
    (void)lf_sub(&fl, eax, 0x4D4D28u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A480: jl 0x7a473 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7A473; }
    /* 7A482: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7A484: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7A485: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7A486: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7A487: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7A488: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7A489: ret  */
    goto Lret;
L_7A48A: ;
    /* 7A48A: mov eax, 0x407c58 */
    eax = 0x407C58u;
    /* 7A48F: mov ecx, 0x5710f8 */
    ecx = 0x5710F8u;
    /* 7A494: mov esi, 0x556b18 */
    esi = 0x556B18u;
    /* 7A499: call 0xcd740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD740)(eax, ecx, esi);
    /* 7A49E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7A49F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7A4A0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7A4A1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7A4A3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7A4A4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7A4A5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
