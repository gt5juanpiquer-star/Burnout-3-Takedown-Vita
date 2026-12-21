/* 0x00157090 — elevado automáticamente de 454 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013F10(void);
extern void fn_00014150(void);
extern void fn_00014290(void);
extern void fn_00038E10(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00157090(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(3274);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(720), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 720 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_157090: ;
    /* 157090: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157091: mov ebp, esp */
    ebp = esp;
    /* 157093: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 157096: sub esp, 0x218 */
    esp = lf_sub(&fl, esp, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 15709C: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 15709F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1570A7: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1570AA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1570AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1570AC: mov edi, eax */
    edi = eax;
    /* 1570AE: movzx eax, byte ptr [esi + 0x18] */
    eax = U8((esi + 0x18u), 0);
    /* 1570B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1570B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1570B4: lea edx, [esp + 0xc8] */
    edx = (esp + 0xC8u);
    /* 1570BB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1570BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1570BD: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 1570C3: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1570C9: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 1570CF: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1570D5: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1570DB: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1570E1: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1570E7: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 1570ED: call 0x38e10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00038E10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1570F2: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 1570F7: mov eax, dword ptr [eax + 0x68] */
    eax = U32((eax + 0x68u), 0);
    /* 1570FA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1570FD: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 157104: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157105: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 157108: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15710D: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 157110: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 157114: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 157119: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15711D: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 157122: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 157126: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 15712B: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 15712F: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 157132: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 157135: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
    /* 15713A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15713D: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 157141: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 157144: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 157148: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 15714C: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 157150: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 157154: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 157158: movss xmm0, dword ptr [0x396118] */
    xm0.u[0] = U32(0x00396118u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 157160: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 157165: jbe 0x157254 */
    if (CC_BE(fl)) goto L_157254;
    /* 15716B: mov al, byte ptr [esi + 0x1a] */
    SET_LO8(eax, U8((esi + 0x1Au), 0));
    /* 15716E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 157170: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 157172: jbe 0x157254 */
    if (CC_BE(fl)) goto L_157254;
    /* 157178: jmp 0x157180 */
    goto L_157180;
L_157180: ;
    /* 157180: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 157183: movzx ecx, byte ptr [eax + ebx*2] */
    ecx = U8((eax + ebx * 2), 0);
    /* 157187: movzx edx, byte ptr [eax + ebx*2 + 1] */
    edx = U8((eax + ebx * 2 + 0x1u), 0);
    /* 15718C: lea eax, [eax + ebx*2] */
    eax = (eax + ebx * 2);
    /* 15718F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 157192: movaps xmm0, xmmword ptr [esp + ecx + 0xc0] */
    lf_load_ps(&xm0, (esp + ecx + 0xC0u));
    /* 15719A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15719D: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1571A1: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 1571A9: movaps xmm0, xmmword ptr [esp + edx + 0xc0] */
    lf_load_ps(&xm0, (esp + edx + 0xC0u));
    /* 1571B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1571B2: lea edi, [esp + 0x84] */
    edi = (esp + 0x84u);
    /* 1571B9: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 1571C1: call 0x14150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00014150)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1571C6: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* 1571C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1571CB: je 0x157247 */
    if (CC_E(fl)) goto L_157247;
    /* 1571CD: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1571D0: movzx edx, byte ptr [ecx + ebx*2] */
    edx = U8((ecx + ebx * 2), 0);
    /* 1571D4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1571D5: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1571D9: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 1571DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1571DF: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1571E4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1571E7: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1571EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1571EC: push 0x3dcccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3DCCCCCDu;
    /* 1571F1: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 1571F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1571F6: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1571FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1571FB: push 0x4a4f50 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A4F50u;
    /* 157200: mov eax, edi */
    eax = edi;
    /* 157202: call 0x14290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00014290)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 157207: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 15720A: movzx edx, byte ptr [ecx + ebx*2 + 1] */
    edx = U8((ecx + ebx * 2 + 0x1u), 0);
    /* 15720F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157210: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 157214: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 157219: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15721A: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 15721F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 157222: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 157226: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157227: push 0x3dcccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3DCCCCCDu;
    /* 15722C: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 157230: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157231: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 157235: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157236: push 0x4a4f50 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A4F50u;
    /* 15723B: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 157242: call 0x14290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00014290)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_157247: ;
    /* 157247: movzx ecx, byte ptr [esi + 0x1a] */
    ecx = U8((esi + 0x1Au), 0);
    /* 15724B: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15724C: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 15724E: jb 0x157180 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_157180; }
L_157254: ;
    /* 157254: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 157255: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 157256: mov esp, ebp */
    esp = ebp;
    /* 157258: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 157259: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
