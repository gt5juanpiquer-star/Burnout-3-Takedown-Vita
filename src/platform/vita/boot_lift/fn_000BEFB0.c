/* 0x000BEFB0 — elevado automáticamente de 2211 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1310(void);
extern void fn_001C6C10(void);
extern void fn_00245001(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000BEFB0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(2546);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 304 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_BEFB0: ;
    /* BEFB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEFB1: mov ebp, esp */
    ebp = esp;
    /* BEFB3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* BEFB6: sub esp, 0xb8 */
    esp = lf_sub(&fl, esp, 0xB8u, 0xFFFFFFFFu, 0x80000000u);
    /* BEFBC: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* BEFC0: mov byte ptr [esi + 0xb], 0 */
    U8((esi + 0xBu), 0) = (uint8_t)(0x0u);
    /* BEFC4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEFC5: mov ebx, dword ptr [0x557df4] */
    ebx = U32(0x00557DF4u, 0);
    /* BEFCB: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* BEFCE: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* BEFD1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEFD3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BEFD4: je 0xbeffb */
    if (CC_E(fl)) goto L_BEFFB;
    /* BEFD6: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* BEFD8: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* BEFDB: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BEFDD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BEFDF: je 0xbefe8 */
    if (CC_E(fl)) goto L_BEFE8;
    /* BEFE1: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_BEFE8: ;
    /* BEFE8: mov ecx, dword ptr [ebx + 0x44] */
    ecx = U32((ebx + 0x44u), 0);
    /* BEFEB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BEFED: jne 0xbeff3 */
    if (CC_NE(fl)) goto L_BEFF3;
    /* BEFEF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BEFF1: jmp 0xbeff8 */
    goto L_BEFF8;
L_BEFF3: ;
    /* BEFF3: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BEFF5: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BEFF8: ;
    /* BEFF8: mov dword ptr [ebx + 0x44], eax */
    U32((ebx + 0x44u), 0) = (uint32_t)(eax);
L_BEFFB: ;
    /* BEFFB: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BF003: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* BF006: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BF009: mov dword ptr [eax + 0x48], ebx */
    U32((eax + 0x48u), 0) = (uint32_t)(ebx);
    /* BF00C: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* BF010: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* BF015: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
    /* BF01A: movss dword ptr [eax + 0xc], xmm2 */
    U32((eax + 0xCu), 0) = xm2.u[0];
    /* BF01F: movss dword ptr [eax + 0x10], xmm2 */
    U32((eax + 0x10u), 0) = xm2.u[0];
    /* BF024: movss dword ptr [eax + 0x14], xmm2 */
    U32((eax + 0x14u), 0) = xm2.u[0];
    /* BF029: movss dword ptr [eax + 0x18], xmm2 */
    U32((eax + 0x18u), 0) = xm2.u[0];
    /* BF02E: movss dword ptr [eax + 0x1c], xmm2 */
    U32((eax + 0x1Cu), 0) = xm2.u[0];
    /* BF033: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* BF036: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* BF03A: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* BF03F: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
    /* BF044: movss dword ptr [eax + 0xc], xmm2 */
    U32((eax + 0xCu), 0) = xm2.u[0];
    /* BF049: movss dword ptr [eax + 0x10], xmm2 */
    U32((eax + 0x10u), 0) = xm2.u[0];
    /* BF04E: movss dword ptr [eax + 0x14], xmm2 */
    U32((eax + 0x14u), 0) = xm2.u[0];
    /* BF053: movss dword ptr [eax + 0x18], xmm2 */
    U32((eax + 0x18u), 0) = xm2.u[0];
    /* BF058: movss dword ptr [eax + 0x1c], xmm2 */
    U32((eax + 0x1Cu), 0) = xm2.u[0];
    /* BF05D: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* BF060: mov byte ptr [esi + 0x3e], al */
    U8((esi + 0x3Eu), 0) = (uint8_t)(LO8(eax));
    /* BF063: lea edi, [esi + 0xc] */
    edi = (esi + 0xCu);
    /* BF066: mov dword ptr [esp + 0x18], 2 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x2u);
    /* BF06E: mov edi, edi */
    edi = edi;
L_BF070: ;
    /* BF070: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* BF073: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* BF077: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BF078: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BF07D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BF082: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* BF085: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* BF089: mov edx, dword ptr [esi + 0x34] */
    edx = U32((esi + 0x34u), 0);
    /* BF08C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BF08D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BF08E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BF093: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BF098: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* BF09A: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* BF09E: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* BF0A1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BF0A2: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BF0A5: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BF0AA: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BF0AF: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* BF0B2: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* BF0B6: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BF0B9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BF0BA: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* BF0BE: jne 0xbf070 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BF070; }
    /* BF0C0: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* BF0C3: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* BF0C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BF0C8: je 0xbf0ef */
    if (CC_E(fl)) goto L_BF0EF;
    /* BF0CA: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* BF0CC: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* BF0CF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BF0D1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BF0D3: je 0xbf0dc */
    if (CC_E(fl)) goto L_BF0DC;
    /* BF0D5: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_BF0DC: ;
    /* BF0DC: mov ecx, dword ptr [ebx + 0x44] */
    ecx = U32((ebx + 0x44u), 0);
    /* BF0DF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BF0E1: jne 0xbf0e7 */
    if (CC_NE(fl)) goto L_BF0E7;
    /* BF0E3: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BF0E5: jmp 0xbf0ec */
    goto L_BF0EC;
L_BF0E7: ;
    /* BF0E7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BF0E9: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BF0EC: ;
    /* BF0EC: mov dword ptr [ebx + 0x44], eax */
    U32((ebx + 0x44u), 0) = (uint32_t)(eax);
L_BF0EF: ;
    /* BF0EF: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* BF0F4: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* BF0F9: mov dword ptr [eax + 0x50], ebx */
    U32((eax + 0x50u), 0) = (uint32_t)(ebx);
    /* BF0FC: movss dword ptr [eax + 0x10], xmm2 */
    U32((eax + 0x10u), 0) = xm2.u[0];
    /* BF101: movss dword ptr [eax + 0x14], xmm2 */
    U32((eax + 0x14u), 0) = xm2.u[0];
    /* BF106: movss dword ptr [eax + 0x18], xmm2 */
    U32((eax + 0x18u), 0) = xm2.u[0];
    /* BF10B: movss dword ptr [eax + 0x1c], xmm2 */
    U32((eax + 0x1Cu), 0) = xm2.u[0];
    /* BF110: movss dword ptr [eax + 0x20], xmm2 */
    U32((eax + 0x20u), 0) = xm2.u[0];
    /* BF115: movss dword ptr [eax + 0x24], xmm2 */
    U32((eax + 0x24u), 0) = xm2.u[0];
    /* BF11A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BF11D: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* BF120: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* BF124: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* BF129: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
    /* BF12E: movss dword ptr [eax + 0xc], xmm2 */
    U32((eax + 0xCu), 0) = xm2.u[0];
    /* BF133: movss dword ptr [eax + 0x10], xmm2 */
    U32((eax + 0x10u), 0) = xm2.u[0];
    /* BF138: movss dword ptr [eax + 0x14], xmm2 */
    U32((eax + 0x14u), 0) = xm2.u[0];
    /* BF13D: movss dword ptr [eax + 0x18], xmm2 */
    U32((eax + 0x18u), 0) = xm2.u[0];
    /* BF142: movss dword ptr [eax + 0x1c], xmm2 */
    U32((eax + 0x1Cu), 0) = xm2.u[0];
    /* BF147: mov ecx, dword ptr [0x406e48] */
    ecx = U32(0x00406E48u, 0);
    /* BF14D: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* BF150: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BF152: mov edx, dword ptr [0x406e4c] */
    edx = U32(0x00406E4Cu, 0);
    /* BF158: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* BF15B: mov ecx, dword ptr [0x406e50] */
    ecx = U32(0x00406E50u, 0);
    /* BF161: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* BF164: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* BF167: mov edx, dword ptr [0x406e54] */
    edx = U32(0x00406E54u, 0);
    /* BF16D: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* BF170: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* BF174: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* BF177: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BF17D: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BF180: mov dword ptr [eax + edx + 0xc], ecx */
    U32((eax + edx + 0xCu), 0) = (uint32_t)(ecx);
    /* BF184: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* BF188: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* BF18B: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BF191: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BF194: mov dword ptr [eax + edx + 0x1c], ecx */
    U32((eax + edx + 0x1Cu), 0) = (uint32_t)(ecx);
    /* BF198: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* BF19C: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* BF19F: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BF1A5: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BF1A8: mov dword ptr [eax + edx + 0x2c], ecx */
    U32((eax + edx + 0x2Cu), 0) = (uint32_t)(ecx);
    /* BF1AC: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* BF1B1: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* BF1B4: movss xmm0, dword ptr [0x406e40] */
    xm0.u[0] = U32(0x00406E40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF1BC: mulss xmm0, dword ptr [0x570440] */
    xm0.f[0] = xm0.f[0] * F32(0x00570440u, 0);
    /* BF1C4: mov edx, dword ptr [ecx + 0x5b8] */
    edx = U32((ecx + 0x5B8u), 0);
    /* BF1CA: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* BF1D0: movaps xmm4, xmmword ptr [0x557c40] */
    lf_load_ps(&xm4, 0x00557C40u);
    /* BF1D7: mov ebx, dword ptr [esi + 0x1c] */
    ebx = U32((esi + 0x1Cu), 0);
    /* BF1DA: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* BF1E0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* BF1E4: movss xmm0, dword ptr [0x406e44] */
    xm0.u[0] = U32(0x00406E44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF1EC: mulss xmm0, dword ptr [0x570444] */
    xm0.f[0] = xm0.f[0] * F32(0x00570444u, 0);
    /* BF1F4: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* BF1FA: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* BF1FE: movss xmm0, dword ptr [0x406e30] */
    xm0.u[0] = U32(0x00406E30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF206: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* BF20A: addss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x10u), 0);
    /* BF210: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* BF214: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* BF21A: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF220: addss xmm0, dword ptr [0x406e34] */
    xm0.f[0] = xm0.f[0] + F32(0x00406E34u, 0);
    /* BF228: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* BF22C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* BF232: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* BF236: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* BF23A: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* BF23E: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* BF242: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* BF247: movss xmm3, dword ptr [0x3a7d10] */
    xm3.u[0] = U32(0x003A7D10u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* BF24F: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* BF253: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* BF256: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* BF25A: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* BF260: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* BF266: mov dword ptr [ebx + 0x20], edi */
    U32((ebx + 0x20u), 0) = (uint32_t)(edi);
    /* BF269: mov dword ptr [ebx + 0x24], edx */
    U32((ebx + 0x24u), 0) = (uint32_t)(edx);
    /* BF26C: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* BF26F: divss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] / xm0.f[0];
    /* BF273: movss dword ptr [ebx + 0x28], xmm5 */
    U32((ebx + 0x28u), 0) = xm5.u[0];
    /* BF278: mulss xmm1, dword ptr [0x406df0] */
    xm1.f[0] = xm1.f[0] * F32(0x00406DF0u, 0);
    /* BF280: movss xmm0, dword ptr [0x406df4] */
    xm0.u[0] = U32(0x00406DF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF288: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* BF28C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* BF292: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* BF296: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF29C: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* BF2A2: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* BF2A6: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* BF2AA: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* BF2B0: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* BF2B6: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* BF2BA: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF2C0: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* BF2C2: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BF2C6: mov dword ptr [ebx + 0xc], edx */
    U32((ebx + 0xCu), 0) = (uint32_t)(edx);
    /* BF2C9: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* BF2CD: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* BF2D3: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BF2D7: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* BF2DA: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* BF2E0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* BF2E4: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* BF2E7: movaps xmmword ptr [ebx + 0x10], xmm4 */
    lf_store_ps((ebx + 0x10u), &xm4);
    /* BF2EB: mov dword ptr [ebx + 0x3c], 0x1c2440 */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(0x1C2440u);
    /* BF2F2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* BF2F7: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* BF2FA: movss xmm0, dword ptr [0x570448] */
    xm0.u[0] = U32(0x00570448u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF302: mulss xmm0, dword ptr [0x406e40] */
    xm0.f[0] = xm0.f[0] * F32(0x00406E40u, 0);
    /* BF30A: mov edx, dword ptr [ecx + 0x5c0] */
    edx = U32((ecx + 0x5C0u), 0);
    /* BF310: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* BF316: mov ebx, dword ptr [esi + 0x20] */
    ebx = U32((esi + 0x20u), 0);
    /* BF319: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* BF31F: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* BF323: movss xmm0, dword ptr [0x57044c] */
    xm0.u[0] = U32(0x0057044Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF32B: mulss xmm0, dword ptr [0x406e44] */
    xm0.f[0] = xm0.f[0] * F32(0x00406E44u, 0);
    /* BF333: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* BF339: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* BF33D: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* BF341: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF347: addss xmm0, dword ptr [0x406e30] */
    xm0.f[0] = xm0.f[0] + F32(0x00406E30u, 0);
    /* BF34F: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* BF353: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* BF359: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF35F: addss xmm0, dword ptr [0x406e34] */
    xm0.f[0] = xm0.f[0] + F32(0x00406E34u, 0);
    /* BF367: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* BF36B: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* BF371: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* BF375: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* BF379: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* BF37D: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* BF381: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* BF386: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* BF38A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* BF38D: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* BF391: mov dword ptr [ebx + 0x24], edx */
    U32((ebx + 0x24u), 0) = (uint32_t)(edx);
    /* BF394: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* BF398: mov dword ptr [ebx + 0x20], edi */
    U32((ebx + 0x20u), 0) = (uint32_t)(edi);
    /* BF39B: movss dword ptr [ebx + 0x28], xmm2 */
    U32((ebx + 0x28u), 0) = xm2.u[0];
    /* BF3A0: movss xmm0, dword ptr [0x406df4] */
    xm0.u[0] = U32(0x00406DF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF3A8: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* BF3AC: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* BF3B2: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* BF3B6: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF3BC: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* BF3C2: mulss xmm1, dword ptr [0x406df0] */
    xm1.f[0] = xm1.f[0] * F32(0x00406DF0u, 0);
    /* BF3CA: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* BF3D0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* BF3D4: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* BF3D8: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* BF3DE: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* BF3E4: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF3EA: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* BF3EE: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* BF3F2: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* BF3F8: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* BF3FE: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* BF402: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* BF408: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* BF40A: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BF40E: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BF412: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* BF415: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* BF418: mov dword ptr [ebx + 0xc], edx */
    U32((ebx + 0xCu), 0) = (uint32_t)(edx);
    /* BF41B: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* BF41E: movaps xmmword ptr [ebx + 0x10], xmm4 */
    lf_store_ps((ebx + 0x10u), &xm4);
    /* BF422: mov dword ptr [ebx + 0x3c], 0x1c2440 */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(0x1C2440u);
    /* BF429: mov edi, 0x570440 */
    edi = 0x570440u;
    /* BF42E: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
L_BF432: ;
    /* BF432: mov eax, dword ptr [0x4d4590] */
    eax = U32(0x004D4590u, 0);
    /* BF437: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* BF43A: lea ecx, [eax + 8] */
    ecx = (eax + 0x8u);
    /* BF43D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BF43F: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BF441: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* BF445: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* BF449: jle 0xbf48f */
    if (CC_LE(fl)) goto L_BF48F;
    /* BF44B: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BF44E: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
L_BF452: ;
    /* BF452: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* BF456: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* BF458: mov eax, dword ptr [ebx + edx + 8] */
    eax = U32((ebx + edx + 0x8u), 0);
    /* BF45C: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* BF460: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* BF463: push 0x3abb9c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ABB9Cu;
    /* BF468: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BF469: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* BF46E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BF471: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BF473: je 0xbf841 */
    if (CC_E(fl)) goto L_BF841;
    /* BF479: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* BF47D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* BF481: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* BF483: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BF484: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BF487: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* BF489: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* BF48D: jl 0xbf452 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BF452; }
L_BF48F: ;
    /* BF48F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_BF491: ;
    /* BF491: movss xmm0, dword ptr [0x406e40] */
    xm0.u[0] = U32(0x00406E40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF499: movss xmm1, dword ptr [0x406e00] */
    xm1.u[0] = U32(0x00406E00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BF4A1: movss xmm2, dword ptr [0x406e04] */
    xm2.u[0] = U32(0x00406E04u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BF4A9: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* BF4AD: movss dword ptr [esp + 0x90], xmm1 */
    P_U32((esp + 0x90u), 0) = xm1.u[0];
    /* BF4B6: movss xmm1, dword ptr [0x406e44] */
    xm1.u[0] = U32(0x00406E44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BF4BE: mov ecx, dword ptr [esp + 0x90] */
    ecx = P_U32((esp + 0x90u), 0);
    /* BF4C5: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* BF4C9: movss dword ptr [esp + 0x94], xmm2 */
    P_U32((esp + 0x94u), 0) = xm2.u[0];
    /* BF4D2: movss xmm2, dword ptr [edi] */
    xm2.u[0] = U32((edi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BF4D6: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* BF4DA: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF4DF: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* BF4E3: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* BF4E9: mov edx, dword ptr [esp + 0x94] */
    edx = P_U32((esp + 0x94u), 0);
    /* BF4F0: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* BF4F6: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* BF4FA: mov dword ptr [esp + 0x80], eax */
    P_U32((esp + 0x80u), 0) = (uint32_t)(eax);
    /* BF501: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* BF505: movss xmm0, dword ptr [esp + 0x80] */
    xm0.u[0] = P_U32((esp + 0x80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF50E: addss xmm0, dword ptr [0x406e38] */
    xm0.f[0] = xm0.f[0] + F32(0x00406E38u, 0);
    /* BF516: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* BF51C: mov dword ptr [esp + 0x84], eax */
    P_U32((esp + 0x84u), 0) = (uint32_t)(eax);
    /* BF523: movss xmm0, dword ptr [esp + 0x84] */
    xm0.u[0] = P_U32((esp + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF52C: addss xmm0, dword ptr [0x406e3c] */
    xm0.f[0] = xm0.f[0] + F32(0x00406E3Cu, 0);
    /* BF534: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* BF538: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* BF53E: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* BF542: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* BF546: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* BF54A: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* BF54E: mov eax, dword ptr [eax - 8] */
    eax = U32((eax + 0xFFFFFFF8u), 0);
    /* BF551: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* BF554: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* BF55B: mov ebx, dword ptr [0x406e20] */
    ebx = U32(0x00406E20u, 0);
    /* BF561: mov dword ptr [eax + 0x20], ebx */
    U32((eax + 0x20u), 0) = (uint32_t)(ebx);
    /* BF564: mov ebx, dword ptr [0x406e24] */
    ebx = U32(0x00406E24u, 0);
    /* BF56A: mov dword ptr [eax + 0x24], ebx */
    U32((eax + 0x24u), 0) = (uint32_t)(ebx);
    /* BF56D: mov ebx, dword ptr [0x406e28] */
    ebx = U32(0x00406E28u, 0);
    /* BF573: mov dword ptr [eax + 0x28], ebx */
    U32((eax + 0x28u), 0) = (uint32_t)(ebx);
    /* BF576: mov ebx, dword ptr [0x406e2c] */
    ebx = U32(0x00406E2Cu, 0);
    /* BF57C: mov dword ptr [eax + 0x2c], ebx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ebx);
    /* BF57F: mov dword ptr [esp + 0xa0], ecx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(ecx);
    /* BF586: movss xmm0, dword ptr [esp + 0xa0] */
    xm0.u[0] = P_U32((esp + 0xA0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF58F: mulss xmm0, dword ptr [0x406df8] */
    xm0.f[0] = xm0.f[0] * F32(0x00406DF8u, 0);
    /* BF597: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* BF59D: mov ebx, dword ptr [esp + 0x60] */
    ebx = P_U32((esp + 0x60u), 0);
    /* BF5A1: mov dword ptr [esp + 0xa4], edx */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(edx);
    /* BF5A8: movss xmm0, dword ptr [esp + 0xa4] */
    xm0.u[0] = P_U32((esp + 0xA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF5B1: mulss xmm0, dword ptr [0x406dfc] */
    xm0.f[0] = xm0.f[0] * F32(0x00406DFCu, 0);
    /* BF5B9: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* BF5BF: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF5C5: mov dword ptr [esp + 0x70], ebx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ebx);
    /* BF5C9: subss xmm0, dword ptr [esp + 0x70] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x70u), 0);
    /* BF5CF: mov ebx, dword ptr [esp + 0x64] */
    ebx = P_U32((esp + 0x64u), 0);
    /* BF5D3: mov dword ptr [esp + 0x74], ebx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(ebx);
    /* BF5D7: movss dword ptr [esp + 0xb0], xmm0 */
    P_U32((esp + 0xB0u), 0) = xm0.u[0];
    /* BF5E0: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF5E6: mov ebx, dword ptr [esp + 0xb0] */
    ebx = P_U32((esp + 0xB0u), 0);
    /* BF5ED: subss xmm0, dword ptr [esp + 0x74] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x74u), 0);
    /* BF5F3: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* BF5F5: movss dword ptr [esp + 0xb4], xmm0 */
    P_U32((esp + 0xB4u), 0) = xm0.u[0];
    /* BF5FE: mov ebx, dword ptr [esp + 0xb4] */
    ebx = P_U32((esp + 0xB4u), 0);
    /* BF605: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BF608: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* BF60B: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* BF60E: movaps xmm0, xmmword ptr [0x406e70] */
    lf_load_ps(&xm0, 0x00406E70u);
    /* BF615: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* BF619: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
    /* BF620: mov eax, dword ptr [0x4d4590] */
    eax = U32(0x004D4590u, 0);
    /* BF625: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* BF628: lea ebx, [eax + 8] */
    ebx = (eax + 0x8u);
    /* BF62B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BF62D: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BF62F: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* BF633: jle 0xbf685 */
    if (CC_LE(fl)) goto L_BF685;
    /* BF635: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BF638: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* BF63C: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_BF640: ;
    /* BF640: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* BF644: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* BF646: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* BF64A: mov eax, dword ptr [eax + edx + 8] */
    eax = U32((eax + edx + 0x8u), 0);
    /* BF64E: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* BF652: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* BF655: push 0x3abb9c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ABB9Cu;
    /* BF65A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BF65B: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* BF660: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BF663: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BF665: je 0xbf84a */
    if (CC_E(fl)) goto L_BF84A;
    /* BF66B: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* BF66F: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* BF673: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* BF675: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BF676: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BF679: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BF67B: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* BF67F: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* BF683: jl 0xbf640 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BF640; }
L_BF685: ;
    /* BF685: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_BF687: ;
    /* BF687: movss xmm0, dword ptr [0x406e40] */
    xm0.u[0] = U32(0x00406E40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF68F: movss xmm1, dword ptr [0x406e00] */
    xm1.u[0] = U32(0x00406E00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BF697: movss xmm2, dword ptr [0x406e04] */
    xm2.u[0] = U32(0x00406E04u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BF69F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* BF6A3: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* BF6A9: movss xmm1, dword ptr [0x406e44] */
    xm1.u[0] = U32(0x00406E44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BF6B1: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* BF6B5: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* BF6B9: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* BF6BF: movss xmm2, dword ptr [edi] */
    xm2.u[0] = U32((edi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BF6C3: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* BF6C7: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF6CC: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* BF6D0: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* BF6D6: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* BF6DA: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* BF6E0: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* BF6E4: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* BF6E8: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* BF6EC: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF6F2: addss xmm0, dword ptr [0x406e38] */
    xm0.f[0] = xm0.f[0] + F32(0x00406E38u, 0);
    /* BF6FA: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* BF700: mov dword ptr [esp + 0x5c], eax */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
    /* BF704: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF70A: addss xmm0, dword ptr [0x406e3c] */
    xm0.f[0] = xm0.f[0] + F32(0x00406E3Cu, 0);
    /* BF712: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* BF716: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* BF71C: mov dword ptr [esp + 0x98], eax */
    P_U32((esp + 0x98u), 0) = (uint32_t)(eax);
    /* BF723: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* BF727: mov dword ptr [esp + 0x9c], eax */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(eax);
    /* BF72E: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* BF732: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* BF734: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* BF737: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* BF73E: mov ebx, dword ptr [0x406e20] */
    ebx = U32(0x00406E20u, 0);
    /* BF744: mov dword ptr [eax + 0x20], ebx */
    U32((eax + 0x20u), 0) = (uint32_t)(ebx);
    /* BF747: mov ebx, dword ptr [0x406e24] */
    ebx = U32(0x00406E24u, 0);
    /* BF74D: mov dword ptr [eax + 0x24], ebx */
    U32((eax + 0x24u), 0) = (uint32_t)(ebx);
    /* BF750: mov ebx, dword ptr [0x406e28] */
    ebx = U32(0x00406E28u, 0);
    /* BF756: mov dword ptr [eax + 0x28], ebx */
    U32((eax + 0x28u), 0) = (uint32_t)(ebx);
    /* BF759: mov ebx, dword ptr [0x406e2c] */
    ebx = U32(0x00406E2Cu, 0);
    /* BF75F: mov dword ptr [eax + 0x2c], ebx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ebx);
    /* BF762: mov dword ptr [esp + 0x78], ecx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ecx);
    /* BF766: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = P_U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF76C: mulss xmm0, dword ptr [0x406df8] */
    xm0.f[0] = xm0.f[0] * F32(0x00406DF8u, 0);
    /* BF774: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* BF77D: mov ebx, dword ptr [esp + 0x88] */
    ebx = P_U32((esp + 0x88u), 0);
    /* BF784: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* BF788: movss xmm0, dword ptr [esp + 0x7c] */
    xm0.u[0] = P_U32((esp + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF78E: mulss xmm0, dword ptr [0x406dfc] */
    xm0.f[0] = xm0.f[0] * F32(0x00406DFCu, 0);
    /* BF796: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* BF79F: movss xmm0, dword ptr [esp + 0x98] */
    xm0.u[0] = P_U32((esp + 0x98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF7A8: mov dword ptr [esp + 0xa8], ebx */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(ebx);
    /* BF7AF: subss xmm0, dword ptr [esp + 0xa8] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xA8u), 0);
    /* BF7B8: mov ebx, dword ptr [esp + 0x8c] */
    ebx = P_U32((esp + 0x8Cu), 0);
    /* BF7BF: movss dword ptr [esp + 0xb8], xmm0 */
    P_U32((esp + 0xB8u), 0) = xm0.u[0];
    /* BF7C8: movss xmm0, dword ptr [esp + 0x9c] */
    xm0.u[0] = P_U32((esp + 0x9Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BF7D1: mov dword ptr [esp + 0xac], ebx */
    P_U32((esp + 0xACu), 0) = (uint32_t)(ebx);
    /* BF7D8: mov ebx, dword ptr [esp + 0xb8] */
    ebx = P_U32((esp + 0xB8u), 0);
    /* BF7DF: subss xmm0, dword ptr [esp + 0xac] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xACu), 0);
    /* BF7E8: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* BF7EA: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* BF7ED: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* BF7F1: movss dword ptr [esp + 0xbc], xmm0 */
    P_U32((esp + 0xBCu), 0) = xm0.u[0];
    /* BF7FA: mov ebx, dword ptr [esp + 0xbc] */
    ebx = P_U32((esp + 0xBCu), 0);
    /* BF801: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BF804: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* BF807: movaps xmm0, xmmword ptr [0x406e60] */
    lf_load_ps(&xm0, 0x00406E60u);
    /* BF80E: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BF811: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BF814: cmp edi, 0x570450 */
    (void)lf_sub(&fl, edi, 0x570450u, 0xFFFFFFFFu, 0x80000000u);
    /* BF81A: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* BF81E: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
    /* BF825: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* BF829: jl 0xbf432 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_BF432; }
    /* BF82F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BF830: mov byte ptr [esi + 0x3c], 0 */
    U8((esi + 0x3Cu), 0) = (uint8_t)(0x0u);
    /* BF834: mov byte ptr [esi + 0x3d], 0 */
    U8((esi + 0x3Du), 0) = (uint8_t)(0x0u);
    /* BF838: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BF83A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BF83B: mov esp, ebp */
    esp = ebp;
    /* BF83D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BF83E: ret 4 */
    goto Lret;
L_BF841: ;
    /* BF841: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* BF845: jmp 0xbf491 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_BF491; }
L_BF84A: ;
    /* BF84A: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* BF84E: jmp 0xbf687 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_BF687; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
