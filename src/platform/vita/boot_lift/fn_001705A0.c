/* 0x001705A0 — elevado automáticamente de 898 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | +0x000 / +0x010 / +0x020 / +0x030 | | | LEFT edge point / RIGHT edge point (the frame ORIGIN) / the car's world position / the unit right→left axis with y forced to 0 (`FUN_00170260`) | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002C1D0(void);
extern void fn_00175590(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_001705A0(uint32_t ebx)
{
    XB_COV(3475);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
L_1705A0: ;
    /* 1705A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1705A1: mov ebp, esp */
    ebp = esp;
    /* 1705A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1705A6: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 1705A9: mov ecx, dword ptr [ebx + 0x454] */
    ecx = U32((ebx + 0x454u), 0);
    /* 1705AF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1705B1: mov ax, word ptr [ecx + 0x18c8] */
    SET_LO16(eax, U16((ecx + 0x18C8u), 0));
    /* 1705B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1705B9: mov esi, dword ptr [ecx + 0x18c4] */
    esi = U32((ecx + 0x18C4u), 0);
    /* 1705BF: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1705C2: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1705C5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1705C6: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1705CA: movzx eax, ax */
    eax = LO16(eax);
    /* 1705CD: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1705D0: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1705D2: cmp byte ptr [edx + eax + 4], 0xff */
    (void)lf_sub(&fl, U8((edx + eax + 0x4u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1705D7: jne 0x1705f5 */
    if (CC_NE(fl)) goto L_1705F5;
    /* 1705D9: mov ecx, esi */
    ecx = esi;
    /* 1705DB: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1705DE: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1705E1: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1705E3: mov cl, byte ptr [eax + 5] */
    SET_LO8(ecx, U8((eax + 0x5u), 0));
    /* 1705E6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1705E8: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 1705EB: mov dx, word ptr [eax + 8] */
    SET_LO16(edx, U16((eax + 0x8u), 0));
    /* 1705EF: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1705F3: jne 0x170606 */
    if (CC_NE(fl)) goto L_170606;
L_1705F5: ;
    /* 1705F5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1705F7: lea edi, [esp + 0x14] */
    edi = (esp + 0x14u);
    /* 1705FB: call 0x175590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175590)(esi, edi, P_U32(esp, 0));
    esp += 4;
    /* 170600: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 170604: jmp 0x17061f */
    goto L_17061F;
L_170606: ;
    /* 170606: movzx esi, cl */
    esi = LO8(ecx);
    /* 170609: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 17060B: lea esi, [esi*8 + 0x60eddc] */
    esi = (esi * 8 + 0x60EDDCu);
    /* 170612: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 170616: call 0x175590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175590)(esi, edi, P_U32(esp, 0));
    esp += 4;
    /* 17061B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_17061F: ;
    /* 17061F: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 170622: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 170624: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 170627: lea eax, [edx + ecx*4] */
    eax = (edx + ecx * 4);
    /* 17062A: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 17062D: mov dx, word ptr [eax + 4] */
    SET_LO16(edx, U16((eax + 0x4u), 0));
    /* 170631: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 170633: mov word ptr [esp + 0x1c], cx */
    P_U16((esp + 0x1Cu), 0) = (uint16_t)(LO16(ecx));
    /* 170638: mov ecx, dword ptr [ebx + 0x454] */
    ecx = U32((ebx + 0x454u), 0);
    /* 17063E: mov ax, word ptr [ecx + 0x18c8] */
    SET_LO16(eax, U16((ecx + 0x18C8u), 0));
    /* 170645: mov esi, dword ptr [ecx + 0x18c4] */
    esi = U32((ecx + 0x18C4u), 0);
    /* 17064B: mov word ptr [esp + 0x18], dx */
    P_U16((esp + 0x18u), 0) = (uint16_t)(LO16(edx));
    /* 170650: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 170653: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 170656: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 17065A: movzx eax, ax */
    eax = LO16(eax);
    /* 17065D: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 170660: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 170662: cmp byte ptr [edx + eax + 5], 0xff */
    (void)lf_sub(&fl, U8((edx + eax + 0x5u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 170667: jne 0x170685 */
    if (CC_NE(fl)) goto L_170685;
    /* 170669: mov ecx, esi */
    ecx = esi;
    /* 17066B: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 17066E: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 170671: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 170673: mov cl, byte ptr [eax + 4] */
    SET_LO8(ecx, U8((eax + 0x4u), 0));
    /* 170676: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 170678: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 17067B: mov dx, word ptr [eax + 6] */
    SET_LO16(edx, U16((eax + 0x6u), 0));
    /* 17067F: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 170683: jne 0x170696 */
    if (CC_NE(fl)) goto L_170696;
L_170685: ;
    /* 170685: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 170687: lea edi, [esp + 0x14] */
    edi = (esp + 0x14u);
    /* 17068B: call 0x175590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175590)(esi, edi, P_U32(esp, 0));
    esp += 4;
    /* 170690: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 170694: jmp 0x1706af */
    goto L_1706AF;
L_170696: ;
    /* 170696: movzx esi, cl */
    esi = LO8(ecx);
    /* 170699: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 17069B: lea esi, [esi*8 + 0x60eddc] */
    esi = (esi * 8 + 0x60EDDCu);
    /* 1706A2: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 1706A6: call 0x175590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175590)(esi, edi, P_U32(esp, 0));
    esp += 4;
    /* 1706AB: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_1706AF: ;
    /* 1706AF: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1706B2: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1706B4: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1706B8: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 1706BB: lea eax, [edx + ecx*4] */
    eax = (edx + ecx * 4);
    /* 1706BE: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* 1706C2: cmp si, cx */
    (void)lf_sub(&fl, LO16(esi), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1706C5: mov edx, dword ptr [ebx + 0x454] */
    edx = U32((ebx + 0x454u), 0);
    /* 1706CB: mov ax, word ptr [eax + 6] */
    SET_LO16(eax, U16((eax + 0x6u), 0));
    /* 1706CF: movss xmm2, dword ptr [edx + 0x18cc] */
    xm2.u[0] = U32((edx + 0x18CCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1706D7: jne 0x1706e3 */
    if (CC_NE(fl)) goto L_1706E3;
    /* 1706D9: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1706E1: jmp 0x1706ed */
    goto L_1706ED;
L_1706E3: ;
    /* 1706E3: cmp word ptr [esp + 0x18], ax */
    (void)lf_sub(&fl, P_U16((esp + 0x18u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1706E8: jne 0x1706ed */
    if (CC_NE(fl)) goto L_1706ED;
    /* 1706EA: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_1706ED: ;
    /* 1706ED: movzx edi, word ptr [esp + 0x18] */
    edi = P_U16((esp + 0x18u), 0);
    /* 1706F2: mov edx, dword ptr [0x73a524] */
    edx = U32(0x0073A524u, 0);
    /* 1706F8: movzx esi, si */
    esi = LO16(esi);
    /* 1706FB: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1706FE: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 170701: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 170703: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 170705: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 17070B: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 17070F: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 170713: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 170717: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 17071B: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 17071E: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 170721: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 170727: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 17072B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 17072E: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 170731: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 170736: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 17073A: mov edx, ebx */
    edx = ebx;
    /* 17073C: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 17073E: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 170742: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 170745: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 170749: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 17074C: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 170750: mov dword ptr [edx + 0xc], esi */
    U32((edx + 0xCu), 0) = (uint32_t)(esi);
    /* 170753: movzx edx, ax */
    edx = LO16(eax);
    /* 170756: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 17075B: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 17075E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 170761: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 170764: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 170766: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 170768: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 17076E: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 170772: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 170776: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 17077A: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 17077E: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 170781: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 170784: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17078A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 17078E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 170791: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 170794: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 170799: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 17079E: movaps xmmword ptr [ebx + 0x10], xmm0 */
    lf_store_ps((ebx + 0x10u), &xm0);
    /* 1707A2: movaps xmm1, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm1, (ebx + 0x10u));
    /* 1707A6: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 1707A9: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1707AC: movaps xmmword ptr [ebx + 0x30], xmm0 */
    lf_store_ps((ebx + 0x30u), &xm0);
    /* 1707B0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1707B3: lea edi, [ebx + 0x30] */
    edi = (ebx + 0x30u);
    /* 1707B6: movss dword ptr [ebx + 0x34], xmm0 */
    U32((ebx + 0x34u), 0) = xm0.u[0];
    /* 1707BB: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1707BE: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1707C1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1707C4: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1707C8: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1707CB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1707CF: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1707D3: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1707D7: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1707DB: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1707DF: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1707E7: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 1707EC: jbe 0x170859 */
    if (CC_BE(fl)) goto L_170859;
    /* 1707EE: mov eax, dword ptr [ebx + 0x454] */
    eax = U32((ebx + 0x454u), 0);
    /* 1707F4: movaps xmm1, xmmword ptr [eax + 0x18e0] */
    lf_load_ps(&xm1, (eax + 0x18E0u));
    /* 1707FB: movaps xmm0, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm0, 0x0040AC90u);
    /* 170802: add eax, 0x18e0 */
    eax = lf_add(&fl, eax, 0x18E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 170807: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 17080B: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 17080F: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 170812: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 170816: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 170819: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 17081D: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 170820: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 170823: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 170827: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 17082A: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 17082F: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 170833: mov dword ptr [esp + 0x1c], 0x80000000 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x80000000u);
    /* 17083B: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 17083F: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170845: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 170849: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 17084C: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 170851: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 170856: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
L_170859: ;
    /* 170859: mov eax, edi */
    eax = edi;
    /* 17085B: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 170860: mov ecx, dword ptr [ebx + 0x454] */
    ecx = U32((ebx + 0x454u), 0);
    /* 170866: movss dword ptr [ebx + 0x444], xmm0 */
    U32((ebx + 0x444u), 0) = xm0.u[0];
    /* 17086E: mov eax, dword ptr [ecx + 0x2440] */
    eax = U32((ecx + 0x2440u), 0);
    /* 170874: mov edx, dword ptr [eax + 0x204] */
    edx = U32((eax + 0x204u), 0);
    /* 17087A: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 17087D: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 17087F: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 170882: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 170886: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 170889: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 17088D: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 170890: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 170894: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 170898: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 17089D: movaps xmmword ptr [ebx + 0x20], xmm0 */
    lf_store_ps((ebx + 0x20u), &xm0);
    /* 1708A1: movaps xmm2, xmmword ptr [ebx + 0x20] */
    lf_load_ps(&xm2, (ebx + 0x20u));
    /* 1708A5: movaps xmm1, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm1, (ebx + 0x10u));
    /* 1708A9: movaps xmm3, xmmword ptr [edi] */
    lf_load_ps(&xm3, (edi));
    /* 1708AC: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1708AF: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1708B2: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 1708B5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1708B8: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1708BC: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1708C0: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1708C3: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 1708C7: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1708CB: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1708CF: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1708D3: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1708D9: movss dword ptr [ebx + 0x44c], xmm0 */
    U32((ebx + 0x44Cu), 0) = xm0.u[0];
    /* 1708E1: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 1708E4: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 1708E7: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1708EA: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 1708ED: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1708F0: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1708F4: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1708F8: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1708FB: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1708FF: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 170903: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 170907: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 17090B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17090E: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 170914: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 170915: movss dword ptr [ebx + 0x448], xmm0 */
    U32((ebx + 0x448u), 0) = xm0.u[0];
    /* 17091D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17091E: mov esp, ebp */
    esp = ebp;
    /* 170920: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 170921: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
