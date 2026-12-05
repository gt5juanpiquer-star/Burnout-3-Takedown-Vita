/* 0x00120FA0 — elevado automáticamente de 795 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_00120FA0_elev(uint32_t a_s0, uint32_t a_s1, uint32_t eax)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_120FA0: ;
    /* 120FA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 120FA1: mov ebp, esp */
    ebp = esp;
    /* 120FA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 120FA6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 120FA9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 120FAA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 120FAD: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 120FAE: mov esi, eax */
    esi = eax;
    /* 120FB0: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 120FB1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 120FB3: lea edi, [esi + 0x13e0] */
    edi = (esi + 0x13E0u);
    /* 120FB9: mov ecx, 0x410 */
    ecx = 0x410u;
    /* 120FBE: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 120FC0: lea edi, [esi + 0x1360] */
    edi = (esi + 0x1360u);
    /* 120FC6: lea ecx, [ebx + 0x70] */
    ecx = (ebx + 0x70u);
    /* 120FC9: mov eax, edi */
    eax = edi;
    /* 120FCB: call 0x1212c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001212C0)(eax, ecx);
    /* 120FD0: mov eax, dword ptr [esi + 0x13a0] */
    eax = U32((esi + 0x13A0u), 0);
    /* 120FD6: mov cl, byte ptr [eax + 0xc] */
    SET_LO8(ecx, U8((eax + 0xCu), 0));
    /* 120FD9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 120FDB: mov dword ptr [esp + 0x14], 0 */
    U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 120FE3: jle 0x121043 */
    if (CC_LE(fl)) goto L_121043;
    /* 120FE5: mov edx, 0xfffff780 */
    edx = 0xFFFFF780u;
    /* 120FEA: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 120FEC: lea ecx, [esi + 0x1580] */
    ecx = (esi + 0x1580u);
    /* 120FF2: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 120FF6: jmp 0x121000 */
    goto L_121000;
L_120FF8: ;
    /* 120FF8: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 120FFC: lea esp, [esp] */
    esp = (esp);
L_121000: ;
    /* 121000: mov eax, dword ptr [esi + 0x13a0] */
    eax = U32((esi + 0x13A0u), 0);
    /* 121006: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 121008: movaps xmm0, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm0, (eax + ecx));
    /* 12100C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12100E: movaps xmmword ptr [ecx - 0x20], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFE0u), &xm0);
    /* 121012: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 121016: movaps xmmword ptr [ecx - 0x10], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFF0u), &xm0);
    /* 12101A: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 12101E: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 121021: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 121025: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 121029: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 12102D: mov edx, dword ptr [esi + 0x13a0] */
    edx = U32((esi + 0x13A0u), 0);
    /* 121033: movsx edx, byte ptr [edx + 0xc] */
    edx = SX8(U8((edx + 0xCu), 0));
    /* 121037: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 121038: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 12103B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 12103D: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 121041: jl 0x120ff8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_120FF8; }
L_121043: ;
    /* 121043: mov eax, dword ptr [esi + 0x13a0] */
    eax = U32((esi + 0x13A0u), 0);
    /* 121049: mov cl, byte ptr [eax + 0xd] */
    SET_LO8(ecx, U8((eax + 0xDu), 0));
    /* 12104C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 12104E: mov dword ptr [esp + 0x14], 0 */
    U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 121056: jle 0x1210ea */
    if (CC_LE(fl)) goto L_1210EA;
    /* 12105C: lea ecx, [esi + 0x18b0] */
    ecx = (esi + 0x18B0u);
    /* 121062: mov ebx, 0xfffff780 */
    ebx = 0xFFFFF780u;
    /* 121067: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 121069: mov dword ptr [esp + 0x1c], ecx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 12106D: mov edx, 0x1c */
    edx = 0x1Cu;
    /* 121072: lea ecx, [esi + 0x1400] */
    ecx = (esi + 0x1400u);
    /* 121078: mov dword ptr [esp + 0x18], ebx */
    U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 12107C: jmp 0x121082 */
    goto L_121082;
L_12107E: ;
    /* 12107E: mov ebx, dword ptr [esp + 0x18] */
    ebx = U32((esp + 0x18u), 0);
L_121082: ;
    /* 121082: mov eax, dword ptr [esi + 0x13a0] */
    eax = U32((esi + 0x13A0u), 0);
    /* 121088: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 12108A: movaps xmm0, xmmword ptr [eax + ebx] */
    lf_load_ps(&xm0, (eax + ebx));
    /* 12108E: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 121090: mov ebx, dword ptr [esp + 0x1c] */
    ebx = U32((esp + 0x1Cu), 0);
    /* 121094: movaps xmmword ptr [ecx - 0x20], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFE0u), &xm0);
    /* 121098: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 12109C: movaps xmmword ptr [ecx - 0x10], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFF0u), &xm0);
    /* 1210A0: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1210A4: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 1210A7: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1210AB: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 1210AF: mov eax, dword ptr [esi + 0x13a0] */
    eax = U32((esi + 0x13A0u), 0);
    /* 1210B5: movss xmm0, dword ptr [edx + eax] */
    xm0.u[0] = U32((edx + eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1210BA: mulss xmm0, dword ptr [eax + 0x18] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x18u), 0);
    /* 1210BF: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 1210C3: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 1210C7: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1210CA: mov dword ptr [esp + 0x1c], ebx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1210CE: mov ebx, dword ptr [esi + 0x13a0] */
    ebx = U32((esi + 0x13A0u), 0);
    /* 1210D4: movsx ebx, byte ptr [ebx + 0xd] */
    ebx = SX8(U8((ebx + 0xDu), 0));
    /* 1210D8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1210D9: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1210DC: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1210DF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1210E1: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1210E5: jl 0x12107e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_12107E; }
    /* 1210E7: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
L_1210EA: ;
    /* 1210EA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1210ED: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1210F5: movss dword ptr [esi + 0x13a4], xmm0 */
    U32((esi + 0x13A4u), 0) = xm0.u[0];
    /* 1210FD: movss dword ptr [esi + 0x13a8], xmm1 */
    U32((esi + 0x13A8u), 0) = xm1.u[0];
    /* 121105: movss dword ptr [esi + 0x13ac], xmm0 */
    U32((esi + 0x13ACu), 0) = xm0.u[0];
    /* 12110D: movss dword ptr [esi + 0x13b0], xmm1 */
    U32((esi + 0x13B0u), 0) = xm1.u[0];
    /* 121115: movsx edx, byte ptr [ebx + 0x173] */
    edx = SX8(U8((ebx + 0x173u), 0));
    /* 12111C: mov dword ptr [esi + 0x2420], edx */
    U32((esi + 0x2420u), 0) = (uint32_t)(edx);
    /* 121122: mov al, byte ptr [ebx + 0x176] */
    SET_LO8(eax, U8((ebx + 0x176u), 0));
    /* 121128: mov byte ptr [esi + 0x242a], al */
    U8((esi + 0x242Au), 0) = (uint8_t)(LO8(eax));
    /* 12112E: lea eax, [esi + 0x13e0] */
    eax = (esi + 0x13E0u);
    /* 121134: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 121135: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 121136: call 0x122c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00122C30)(esi, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12113B: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 121141: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 121144: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 121147: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 12114B: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 12114F: movaps xmm0, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm0, (edi + 0x20u));
    /* 121153: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 121157: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 12115B: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 12115F: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 121162: lea eax, [esi + 0x70] */
    eax = (esi + 0x70u);
    /* 121165: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 121168: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 12116C: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 121170: movaps xmm0, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm0, (edi + 0x20u));
    /* 121174: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 121178: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 12117C: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12117D: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 121181: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(U32(esp, 0));
    esp += 4;
    /* 121186: movzx ecx, byte ptr [ebx + 0x176] */
    ecx = U8((ebx + 0x176u), 0);
    /* 12118D: imul ecx, ecx, 0xb0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xB0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 121193: add ecx, 0x479920 */
    ecx = lf_add(&fl, ecx, 0x479920u, 0xFFFFFFFFu, 0x80000000u);
    /* 121199: mov eax, esi */
    eax = esi;
    /* 12119B: call 0x135210 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00135210)(eax, ecx);
    /* 1211A0: call 0x109f80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00109F80)(eax);
    /* 1211A5: movss xmm0, dword ptr [esi + 0x1d4] */
    xm0.u[0] = U32((esi + 0x1D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1211AD: subss xmm0, dword ptr [esi + 0x1e4] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x1E4u), 0);
    /* 1211B5: mulss xmm0, dword ptr [0x3b1b10] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B10u, 0);
    /* 1211BD: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 1211C3: movss dword ptr [esi + 0x1f4], xmm0 */
    U32((esi + 0x1F4u), 0) = xm0.u[0];
    /* 1211CB: mov cl, byte ptr [ebx + 0xc8] */
    SET_LO8(ecx, U8((ebx + 0xC8u), 0));
    /* 1211D1: mov byte ptr [esi + 0x13b8], cl */
    U8((esi + 0x13B8u), 0) = (uint8_t)(LO8(ecx));
    /* 1211D7: mov edx, dword ptr [ebx + 0xc4] */
    edx = U32((ebx + 0xC4u), 0);
    /* 1211DD: mov dword ptr [esi + 0xbc], edx */
    U32((esi + 0xBCu), 0) = (uint32_t)(edx);
    /* 1211E3: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1211E7: mov dl, byte ptr [ebp + 0xc] */
    SET_LO8(edx, U8((ebp + 0xCu), 0));
    /* 1211EA: movaps xmmword ptr [esi + 0xc0], xmm0 */
    lf_store_ps((esi + 0xC0u), &xm0);
    /* 1211F1: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1211F9: movaps xmm1, xmmword ptr [esi + 0xc0] */
    lf_load_ps(&xm1, (esi + 0xC0u));
    /* 121200: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 121206: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 12120A: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12120E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 121212: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 121215: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 12121A: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121220: movss dword ptr [esi + 0xb0], xmm0 */
    U32((esi + 0xB0u), 0) = xm0.u[0];
    /* 121228: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12122E: movss dword ptr [esi + 0xb4], xmm0 */
    U32((esi + 0xB4u), 0) = xm0.u[0];
    /* 121236: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12123C: movss dword ptr [esi + 0xb8], xmm0 */
    U32((esi + 0xB8u), 0) = xm0.u[0];
    /* 121244: mov byte ptr [esi + 0x242b], dl */
    U8((esi + 0x242Bu), 0) = (uint8_t)(LO8(edx));
    /* 12124A: mov al, byte ptr [ebx + 0x177] */
    SET_LO8(eax, U8((ebx + 0x177u), 0));
    /* 121250: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 121252: mov byte ptr [esi + 0x2429], al */
    U8((esi + 0x2429u), 0) = (uint8_t)(LO8(eax));
    /* 121258: mov eax, dword ptr [esi + 0x13a0] */
    eax = U32((esi + 0x13A0u), 0);
    /* 12125E: mov dword ptr [esi + 0x2424], ecx */
    U32((esi + 0x2424u), 0) = (uint32_t)(ecx);
    /* 121264: mov byte ptr [esi + 0x2428], cl */
    U8((esi + 0x2428u), 0) = (uint8_t)(LO8(ecx));
    /* 12126A: mov byte ptr [esi + 0x2403], cl */
    U8((esi + 0x2403u), 0) = (uint8_t)(LO8(ecx));
    /* 121270: mov dl, byte ptr [eax + 0x16c8] */
    SET_LO8(edx, U8((eax + 0x16C8u), 0));
    /* 121276: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 121278: jle 0x1212a4 */
    if (CC_LE(fl)) goto L_1212A4;
    /* 12127A: movzx ecx, byte ptr [ebx + 0x171] */
    ecx = U8((ebx + 0x171u), 0);
    /* 121281: mov edx, dword ptr [eax + 0x16c0] */
    edx = U32((eax + 0x16C0u), 0);
    /* 121287: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 12128A: lea eax, [edx + ecx*4] */
    eax = (edx + ecx * 4);
    /* 12128D: mov dword ptr [esi + 0x2404], eax */
    U32((esi + 0x2404u), 0) = (uint32_t)(eax);
    /* 121293: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 121295: mov byte ptr [esi + 0x242c], al */
    U8((esi + 0x242Cu), 0) = (uint8_t)(LO8(eax));
    /* 12129B: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12129C: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12129D: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 12129E: mov esp, ebp */
    esp = ebp;
    /* 1212A0: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1212A1: ret 8 */
    goto Lret;
L_1212A4: ;
    /* 1212A4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1212A6: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1212A7: mov dword ptr [esi + 0x2404], ecx */
    U32((esi + 0x2404u), 0) = (uint32_t)(ecx);
    /* 1212AD: mov byte ptr [esi + 0x242c], al */
    U8((esi + 0x242Cu), 0) = (uint8_t)(LO8(eax));
    /* 1212B3: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1212B4: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1212B5: mov esp, ebp */
    esp = ebp;
    /* 1212B7: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1212B8: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00120FA0_nat(uint32_t o, uint32_t p, uint32_t b);
void fn_00120FA0(uint32_t o, uint32_t p, uint32_t b) { if (xk_elev_cal(0x00120FA0U)) { fn_00120FA0_elev((uint32_t)p, (uint32_t)b, (uint32_t)o); return; } fn_00120FA0_nat(o, p, b); }
