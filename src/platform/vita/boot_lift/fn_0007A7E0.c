/* 0x0007A7E0 — elevado automáticamente de 464 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CDBE0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000EF570(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0007A7E0(uint32_t a_s0)
{
    XB_COV(1988);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_7A7E0: ;
    /* 7A7E0: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 7A7E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A7E6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A7E7: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 7A7EB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A7EC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A7EE: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 7A7F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A7F4: jne 0x7a806 */
    if (CC_NE(fl)) goto L_7A806;
    /* 7A7F6: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7A7FB: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 7A800: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
L_7A806: ;
    /* 7A806: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 7A80C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7A80F: mov eax, ecx */
    eax = ecx;
    /* 7A811: add ecx, 0x12 */
    ecx = lf_add(&fl, ecx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A814: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 7A81A: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* 7A820: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 7A826: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7A82E: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 7A838: mov dword ptr [ebp + 0x40], eax */
    U32((ebp + 0x40u), 0) = (uint32_t)(eax);
    /* 7A83B: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 7A83E: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 7A844: mov eax, ecx */
    eax = ecx;
    /* 7A846: add ecx, 0x12 */
    ecx = lf_add(&fl, ecx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A849: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 7A84F: mov dword ptr [ebp + 0x44], eax */
    U32((ebp + 0x44u), 0) = (uint32_t)(eax);
    /* 7A852: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 7A855: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7A85A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7A85D: mov edx, dword ptr [ecx + 0x68c] */
    edx = U32((ecx + 0x68Cu), 0);
    /* 7A863: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A864: mov eax, 0xe */
    eax = 0xEu;
    /* 7A869: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7A86E: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7A873: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A874: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 7A879: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7A87E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A87F: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 7A884: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7A889: mov edx, 3 */
    edx = 0x3u;
    /* 7A88E: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7A893: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 7A898: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7A89D: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 7A8A0: mov si, word ptr [0x4cfe94] */
    SET_LO16(esi, U16(0x004CFE94u, 0));
    /* 7A8A7: lea edx, [eax + 0x10] */
    edx = (eax + 0x10u);
    /* 7A8AA: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A8AC: mov ecx, 0x4cfe94 */
    ecx = 0x4CFE94u;
    /* 7A8B1: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* 7A8B4: jae 0x7a8cc */
    if (CC_AE(fl)) goto L_7A8CC;
L_7A8B6: ;
    /* 7A8B6: cmp word ptr [ecx], bx */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7A8B9: je 0x7a8cf */
    if (CC_E(fl)) goto L_7A8CF;
    /* 7A8BB: mov si, word ptr [ecx + 2] */
    SET_LO16(esi, U16((ecx + 0x2u), 0));
    /* 7A8BF: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A8C2: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A8C5: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A8C7: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* 7A8CA: jb 0x7a8b6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_7A8B6; }
L_7A8CC: ;
    /* 7A8CC: mov word ptr [edx], bx */
    U16((edx), 0) = (uint16_t)(LO16(ebx));
L_7A8CF: ;
    /* 7A8CF: mov eax, dword ptr [ebp + 0x44] */
    eax = U32((ebp + 0x44u), 0);
    /* 7A8D2: mov si, word ptr [0x4cfeb8] */
    SET_LO16(esi, U16(0x004CFEB8u, 0));
    /* 7A8D9: lea edx, [eax + 0x10] */
    edx = (eax + 0x10u);
    /* 7A8DC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A8DE: mov ecx, 0x4cfeb8 */
    ecx = 0x4CFEB8u;
    /* 7A8E3: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* 7A8E6: jae 0x7a8fe */
    if (CC_AE(fl)) goto L_7A8FE;
L_7A8E8: ;
    /* 7A8E8: cmp word ptr [ecx], bx */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 7A8EB: je 0x7a901 */
    if (CC_E(fl)) goto L_7A901;
    /* 7A8ED: mov si, word ptr [ecx + 2] */
    SET_LO16(esi, U16((ecx + 0x2u), 0));
    /* 7A8F1: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A8F4: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A8F7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A8F9: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* 7A8FC: jb 0x7a8e8 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_7A8E8; }
L_7A8FE: ;
    /* 7A8FE: mov word ptr [edx], bx */
    U16((edx), 0) = (uint16_t)(LO16(ebx));
L_7A901: ;
    /* 7A901: mov word ptr [ebp + 0x48], bx */
    U16((ebp + 0x48u), 0) = (uint16_t)(LO16(ebx));
    /* 7A905: mov word ptr [ebp + 0x4a], 3 */
    U16((ebp + 0x4Au), 0) = (uint16_t)(0x3u);
    /* 7A90B: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 7A911: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 7A914: mov esi, dword ptr [esi + 0x690] */
    esi = U32((esi + 0x690u), 0);
    /* 7A91A: mov edx, dword ptr [ebp + 0x40] */
    edx = U32((ebp + 0x40u), 0);
    /* 7A91D: mov dword ptr [ebp + 4], esi */
    U32((ebp + 0x4u), 0) = (uint32_t)(esi);
    /* 7A920: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 7A923: mov byte ptr [ebp + 0x10], 1 */
    U8((ebp + 0x10u), 0) = (uint8_t)(0x1u);
    /* 7A927: mov byte ptr [ebp + 0x11], 1 */
    U8((ebp + 0x11u), 0) = (uint8_t)(0x1u);
    /* 7A92B: mov byte ptr [ebp + 0x12], bl */
    U8((ebp + 0x12u), 0) = (uint8_t)(LO8(ebx));
    /* 7A92E: mov dword ptr [ebp + 0x14], ebx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ebx);
    /* 7A931: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 7A934: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 7A93A: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 7A93D: mov edx, dword ptr [ebp + 0x44] */
    edx = U32((ebp + 0x44u), 0);
    /* 7A940: mov esi, dword ptr [esi + 0x694] */
    esi = U32((esi + 0x694u), 0);
    /* 7A946: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 7A94E: lea eax, [ebp + 0x48] */
    eax = (ebp + 0x48u);
    /* 7A951: lea ecx, [ebp + 4] */
    ecx = (ebp + 0x4u);
    /* 7A954: mov dword ptr [ebp + 0x18], esi */
    U32((ebp + 0x18u), 0) = (uint32_t)(esi);
    /* 7A957: mov dword ptr [ebp + 0x20], edx */
    U32((ebp + 0x20u), 0) = (uint32_t)(edx);
    /* 7A95A: mov byte ptr [ebp + 0x24], 1 */
    U8((ebp + 0x24u), 0) = (uint8_t)(0x1u);
    /* 7A95E: mov byte ptr [ebp + 0x25], 1 */
    U8((ebp + 0x25u), 0) = (uint8_t)(0x1u);
    /* 7A962: mov byte ptr [ebp + 0x26], bl */
    U8((ebp + 0x26u), 0) = (uint8_t)(LO8(ebx));
    /* 7A965: mov dword ptr [ebp + 0x28], ebx */
    U32((ebp + 0x28u), 0) = (uint32_t)(ebx);
    /* 7A968: mov dword ptr [ebp + 0x1c], ebx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 7A96B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7A971: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7A974: mov edx, dword ptr [edx + 0x478] */
    edx = U32((edx + 0x478u), 0);
    /* 7A97A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A97B: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 7A980: mov dword ptr [ebp + 0x2c], edx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 7A983: mov dword ptr [ebp + 0x34], ebx */
    U32((ebp + 0x34u), 0) = (uint32_t)(ebx);
    /* 7A986: mov byte ptr [ebp + 0x38], bl */
    U8((ebp + 0x38u), 0) = (uint8_t)(LO8(ebx));
    /* 7A989: mov byte ptr [ebp + 0x39], bl */
    U8((ebp + 0x39u), 0) = (uint8_t)(LO8(ebx));
    /* 7A98C: mov byte ptr [ebp + 0x3a], bl */
    U8((ebp + 0x3Au), 0) = (uint8_t)(LO8(ebx));
    /* 7A98F: mov dword ptr [ebp + 0x3c], ebx */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 7A992: mov dword ptr [ebp + 0x30], ebx */
    U32((ebp + 0x30u), 0) = (uint32_t)(ebx);
    /* 7A995: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 7A99A: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 7A99F: mov byte ptr [ebp + 0x4c], bl */
    U8((ebp + 0x4Cu), 0) = (uint8_t)(LO8(ebx));
    /* 7A9A2: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 7A9A7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7A9A8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7A9A9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7A9AA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7A9AC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7A9AD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
