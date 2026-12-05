/* 0x0008DF90 — elevado automáticamente de 1041 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_0008F220(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CDBE0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
extern void fn_000F1130(void);
extern void fn_001B3000(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0008DF90(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2175);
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_8DF90: ;
    /* 8DF90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DF91: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8DF9B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DF9C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DF9D: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 8DFA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DFA2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8DFA3: jne 0x8dfb9 */
    if (CC_NE(fl)) goto L_8DFB9;
    /* 8DFA5: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 8DFAA: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 8DFAF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8DFB1: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 8DFB7: jmp 0x8dfbb */
    goto L_8DFBB;
L_8DFB9: ;
    /* 8DFB9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_8DFBB: ;
    /* 8DFBB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 8DFBE: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 8DFC2: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* 8DFC8: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 8DFCE: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8DFD6: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 8DFE0: mov byte ptr [ebp + 0xc9], al */
    U8((ebp + 0xC9u), 0) = (uint8_t)(LO8(eax));
    /* 8DFE6: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 8DFEC: mov eax, ecx */
    eax = ecx;
    /* 8DFEE: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 8DFF1: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 8DFF7: mov dword ptr [ebp + 0xb0], eax */
    U32((ebp + 0xB0u), 0) = (uint32_t)(eax);
    /* 8DFFD: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 8E000: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 8E006: mov eax, ecx */
    eax = ecx;
    /* 8E008: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 8E00B: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 8E011: mov dword ptr [ebp + 0xb4], eax */
    U32((ebp + 0xB4u), 0) = (uint32_t)(eax);
    /* 8E017: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 8E01A: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 8E020: mov eax, ecx */
    eax = ecx;
    /* 8E022: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 8E025: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 8E02B: mov dword ptr [ebp + 0xb8], eax */
    U32((ebp + 0xB8u), 0) = (uint32_t)(eax);
    /* 8E031: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 8E034: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 8E03A: mov eax, ecx */
    eax = ecx;
    /* 8E03C: add ecx, 0x80 */
    ecx = lf_add(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 8E042: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 8E048: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E049: mov dword ptr [ebp + 0xbc], eax */
    U32((ebp + 0xBCu), 0) = (uint32_t)(eax);
    /* 8E04F: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 8E054: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 8E057: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 8E05C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E05D: push 0x101 */
    esp -= 4;
    P_U32(esp, 0) = 0x101u;
    /* 8E062: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 8E067: mov edx, 3 */
    edx = 0x3u;
    /* 8E06C: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 8E071: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 8E076: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 8E07B: mov dword ptr [ebp + 0xc4], 0x567d78 */
    U32((ebp + 0xC4u), 0) = (uint32_t)(0x567D78u);
    /* 8E085: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8E08B: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 8E08E: mov eax, dword ptr [edx + 0xf34] */
    eax = U32((edx + 0xF34u), 0);
    /* 8E094: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E095: mov eax, 0xe */
    eax = 0xEu;
    /* 8E09A: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 8E09F: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8E0A4: mov edx, dword ptr [ebp + 0xc4] */
    edx = U32((ebp + 0xC4u), 0);
    /* 8E0AA: mov eax, dword ptr [ebp + 0xb0] */
    eax = U32((ebp + 0xB0u), 0);
    /* 8E0B0: lea edi, [ebp + 4] */
    edi = (ebp + 0x4u);
    /* 8E0B3: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 8E0B5: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8E0B8: mov byte ptr [edi], bl */
    U8((edi), 0) = (uint8_t)(LO8(ebx));
    /* 8E0BA: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 8E0BF: mov eax, dword ptr [ebp + 0xc4] */
    eax = U32((ebp + 0xC4u), 0);
    /* 8E0C5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8E0C8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 8E0CA: add eax, 0x2c */
    eax = lf_add(&fl, eax, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8E0CD: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_8E0D0: ;
    /* 8E0D0: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 8E0D2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8E0D3: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 8E0D5: jne 0x8e0d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8E0D0; }
    /* 8E0D7: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8E0D9: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 8E0DD: je 0x8e10d */
    if (CC_E(fl)) goto L_8E10D;
    /* 8E0DF: nop  */
L_8E0E0: ;
    /* 8E0E0: mov ecx, dword ptr [ebp + 0xb4] */
    ecx = U32((ebp + 0xB4u), 0);
    /* 8E0E6: mov word ptr [ecx + esi*2], 0x2a */
    U16((ecx + esi * 2), 0) = (uint16_t)(0x2Au);
    /* 8E0EC: mov eax, dword ptr [ebp + 0xc4] */
    eax = U32((ebp + 0xC4u), 0);
    /* 8E0F2: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8E0F3: add eax, 0x2c */
    eax = lf_add(&fl, eax, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8E0F6: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 8E0F9: lea esp, [esp] */
    esp = (esp);
L_8E100: ;
    /* 8E100: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8E102: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8E103: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 8E105: jne 0x8e100 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8E100; }
    /* 8E107: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8E109: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8E10B: jb 0x8e0e0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_8E0E0; }
L_8E10D: ;
    /* 8E10D: mov edx, dword ptr [ebp + 0xb4] */
    edx = U32((ebp + 0xB4u), 0);
    /* 8E113: mov word ptr [edx + esi*2], bx */
    U16((edx + esi * 2), 0) = (uint16_t)(LO16(ebx));
    /* 8E117: mov eax, edi */
    eax = edi;
    /* 8E119: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 8E11B: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 8E11E: mov edi, edi */
    edi = edi;
L_8E120: ;
    /* 8E120: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8E122: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8E123: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 8E125: jne 0x8e120 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8E120; }
    /* 8E127: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8E129: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 8E12D: je 0x8e14f */
    if (CC_E(fl)) goto L_8E14F;
    /* 8E12F: nop  */
L_8E130: ;
    /* 8E130: mov eax, dword ptr [ebp + 0xb8] */
    eax = U32((ebp + 0xB8u), 0);
    /* 8E136: mov word ptr [eax + esi*2], 0x2a */
    U16((eax + esi * 2), 0) = (uint16_t)(0x2Au);
    /* 8E13C: mov eax, edi */
    eax = edi;
    /* 8E13E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8E13F: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_8E142: ;
    /* 8E142: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 8E144: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8E145: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 8E147: jne 0x8e142 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8E142; }
    /* 8E149: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8E14B: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8E14D: jb 0x8e130 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_8E130; }
L_8E14F: ;
    /* 8E14F: mov ecx, dword ptr [ebp + 0xb8] */
    ecx = U32((ebp + 0xB8u), 0);
    /* 8E155: mov word ptr [ecx + esi*2], bx */
    U16((ecx + esi * 2), 0) = (uint16_t)(LO16(ebx));
    /* 8E159: mov edx, dword ptr [ebp + 0xc4] */
    edx = U32((ebp + 0xC4u), 0);
    /* 8E15F: mov eax, dword ptr [ebp + 0xbc] */
    eax = U32((ebp + 0xBCu), 0);
    /* 8E165: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 8E167: add edx, 0x4c */
    edx = lf_add(&fl, edx, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8E16A: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 8E16F: mov word ptr [ebp + 0xc0], bx */
    U16((ebp + 0xC0u), 0) = (uint16_t)(LO16(ebx));
    /* 8E176: mov word ptr [ebp + 0xc2], 7 */
    U16((ebp + 0xC2u), 0) = (uint16_t)(0x7u);
    /* 8E17F: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 8E185: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 8E188: mov esi, dword ptr [esi + 0xf38] */
    esi = U32((esi + 0xF38u), 0);
    /* 8E18E: mov edx, dword ptr [ebp + 0xb0] */
    edx = U32((ebp + 0xB0u), 0);
    /* 8E194: mov dword ptr [ebp + 0x24], esi */
    U32((ebp + 0x24u), 0) = (uint32_t)(esi);
    /* 8E197: mov dword ptr [ebp + 0x2c], edx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 8E19A: mov byte ptr [ebp + 0x30], 1 */
    U8((ebp + 0x30u), 0) = (uint8_t)(0x1u);
    /* 8E19E: mov byte ptr [ebp + 0x31], 2 */
    U8((ebp + 0x31u), 0) = (uint8_t)(0x2u);
    /* 8E1A2: mov byte ptr [ebp + 0x32], bl */
    U8((ebp + 0x32u), 0) = (uint8_t)(LO8(ebx));
    /* 8E1A5: mov dword ptr [ebp + 0x34], ebx */
    U32((ebp + 0x34u), 0) = (uint32_t)(ebx);
    /* 8E1A8: mov dword ptr [ebp + 0x28], ebx */
    U32((ebp + 0x28u), 0) = (uint32_t)(ebx);
    /* 8E1AB: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 8E1B1: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 8E1B4: mov esi, dword ptr [esi + 0xf3c] */
    esi = U32((esi + 0xF3Cu), 0);
    /* 8E1BA: mov edx, dword ptr [ebp + 0xb4] */
    edx = U32((ebp + 0xB4u), 0);
    /* 8E1C0: mov dword ptr [ebp + 0x38], esi */
    U32((ebp + 0x38u), 0) = (uint32_t)(esi);
    /* 8E1C3: mov dword ptr [ebp + 0x40], edx */
    U32((ebp + 0x40u), 0) = (uint32_t)(edx);
    /* 8E1C6: mov byte ptr [ebp + 0x44], 1 */
    U8((ebp + 0x44u), 0) = (uint8_t)(0x1u);
    /* 8E1CA: mov byte ptr [ebp + 0x45], 2 */
    U8((ebp + 0x45u), 0) = (uint8_t)(0x2u);
    /* 8E1CE: mov byte ptr [ebp + 0x46], bl */
    U8((ebp + 0x46u), 0) = (uint8_t)(LO8(ebx));
    /* 8E1D1: mov dword ptr [ebp + 0x48], ebx */
    U32((ebp + 0x48u), 0) = (uint32_t)(ebx);
    /* 8E1D4: mov dword ptr [ebp + 0x3c], ebx */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 8E1D7: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 8E1DD: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 8E1E0: mov esi, dword ptr [esi + 0xf40] */
    esi = U32((esi + 0xF40u), 0);
    /* 8E1E6: mov edx, dword ptr [ebp + 0xb8] */
    edx = U32((ebp + 0xB8u), 0);
    /* 8E1EC: mov dword ptr [ebp + 0x4c], esi */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(esi);
    /* 8E1EF: mov dword ptr [ebp + 0x54], edx */
    U32((ebp + 0x54u), 0) = (uint32_t)(edx);
    /* 8E1F2: mov byte ptr [ebp + 0x58], 1 */
    U8((ebp + 0x58u), 0) = (uint8_t)(0x1u);
    /* 8E1F6: mov byte ptr [ebp + 0x59], 2 */
    U8((ebp + 0x59u), 0) = (uint8_t)(0x2u);
    /* 8E1FA: mov byte ptr [ebp + 0x5a], bl */
    U8((ebp + 0x5Au), 0) = (uint8_t)(LO8(ebx));
    /* 8E1FD: mov dword ptr [ebp + 0x5c], ebx */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 8E200: mov dword ptr [ebp + 0x50], ebx */
    U32((ebp + 0x50u), 0) = (uint32_t)(ebx);
    /* 8E203: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 8E209: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 8E20C: mov edx, dword ptr [ebp + 0xbc] */
    edx = U32((ebp + 0xBCu), 0);
    /* 8E212: mov esi, dword ptr [esi + 0xf44] */
    esi = U32((esi + 0xF44u), 0);
    /* 8E218: lea eax, [ebp + 0xc0] */
    eax = (ebp + 0xC0u);
    /* 8E21E: lea ecx, [ebp + 0x24] */
    ecx = (ebp + 0x24u);
    /* 8E221: mov dword ptr [ebp + 0x60], esi */
    U32((ebp + 0x60u), 0) = (uint32_t)(esi);
    /* 8E224: mov dword ptr [ebp + 0x68], edx */
    U32((ebp + 0x68u), 0) = (uint32_t)(edx);
    /* 8E227: mov byte ptr [ebp + 0x6c], 1 */
    U8((ebp + 0x6Cu), 0) = (uint8_t)(0x1u);
    /* 8E22B: mov byte ptr [ebp + 0x6d], 2 */
    U8((ebp + 0x6Du), 0) = (uint8_t)(0x2u);
    /* 8E22F: mov byte ptr [ebp + 0x6e], bl */
    U8((ebp + 0x6Eu), 0) = (uint8_t)(LO8(ebx));
    /* 8E232: mov dword ptr [ebp + 0x70], ebx */
    U32((ebp + 0x70u), 0) = (uint32_t)(ebx);
    /* 8E235: mov dword ptr [ebp + 0x64], ebx */
    U32((ebp + 0x64u), 0) = (uint32_t)(ebx);
    /* 8E238: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8E23E: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8E241: mov edx, dword ptr [edx + 0xf48] */
    edx = U32((edx + 0xF48u), 0);
    /* 8E247: mov dword ptr [ebp + 0x74], edx */
    U32((ebp + 0x74u), 0) = (uint32_t)(edx);
    /* 8E24A: mov dword ptr [ebp + 0x7c], ebx */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(ebx);
    /* 8E24D: mov byte ptr [ebp + 0x80], bl */
    U8((ebp + 0x80u), 0) = (uint8_t)(LO8(ebx));
    /* 8E253: mov byte ptr [ebp + 0x81], 6 */
    U8((ebp + 0x81u), 0) = (uint8_t)(0x6u);
    /* 8E25A: mov byte ptr [ebp + 0x82], bl */
    U8((ebp + 0x82u), 0) = (uint8_t)(LO8(ebx));
    /* 8E260: mov dword ptr [ebp + 0x84], ebx */
    U32((ebp + 0x84u), 0) = (uint32_t)(ebx);
    /* 8E266: mov dword ptr [ebp + 0x78], ebx */
    U32((ebp + 0x78u), 0) = (uint32_t)(ebx);
    /* 8E269: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8E26F: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8E272: mov edx, dword ptr [edx + 0xf4c] */
    edx = U32((edx + 0xF4Cu), 0);
    /* 8E278: mov dword ptr [ebp + 0x88], edx */
    U32((ebp + 0x88u), 0) = (uint32_t)(edx);
    /* 8E27E: mov dword ptr [ebp + 0x90], ebx */
    U32((ebp + 0x90u), 0) = (uint32_t)(ebx);
    /* 8E284: mov byte ptr [ebp + 0x94], bl */
    U8((ebp + 0x94u), 0) = (uint8_t)(LO8(ebx));
    /* 8E28A: mov byte ptr [ebp + 0x95], 6 */
    U8((ebp + 0x95u), 0) = (uint8_t)(0x6u);
    /* 8E291: mov byte ptr [ebp + 0x96], bl */
    U8((ebp + 0x96u), 0) = (uint8_t)(LO8(ebx));
    /* 8E297: mov dword ptr [ebp + 0x98], ebx */
    U32((ebp + 0x98u), 0) = (uint32_t)(ebx);
    /* 8E29D: mov dword ptr [ebp + 0x8c], ebx */
    U32((ebp + 0x8Cu), 0) = (uint32_t)(ebx);
    /* 8E2A3: mov dl, byte ptr [ebp + 0xc9] */
    SET_LO8(edx, U8((ebp + 0xC9u), 0));
    /* 8E2A9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8E2AC: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 8E2AE: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8E2B4: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 8E2B7: je 0x8e2c1 */
    if (CC_E(fl)) goto L_8E2C1;
    /* 8E2B9: mov edx, dword ptr [edx + 0xfe4] */
    edx = U32((edx + 0xFE4u), 0);
    /* 8E2BF: jmp 0x8e2c7 */
    goto L_8E2C7;
L_8E2C1: ;
    /* 8E2C1: mov edx, dword ptr [edx + 0x478] */
    edx = U32((edx + 0x478u), 0);
L_8E2C7: ;
    /* 8E2C7: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8E2CF: mov dword ptr [ebp + 0x9c], edx */
    U32((ebp + 0x9Cu), 0) = (uint32_t)(edx);
    /* 8E2D5: mov dword ptr [ebp + 0xa4], ebx */
    U32((ebp + 0xA4u), 0) = (uint32_t)(ebx);
    /* 8E2DB: mov byte ptr [ebp + 0xa8], bl */
    U8((ebp + 0xA8u), 0) = (uint8_t)(LO8(ebx));
    /* 8E2E1: mov byte ptr [ebp + 0xa9], bl */
    U8((ebp + 0xA9u), 0) = (uint8_t)(LO8(ebx));
    /* 8E2E7: mov byte ptr [ebp + 0xaa], 1 */
    U8((ebp + 0xAAu), 0) = (uint8_t)(0x1u);
    /* 8E2EE: mov dword ptr [ebp + 0xac], ebx */
    U32((ebp + 0xACu), 0) = (uint32_t)(ebx);
    /* 8E2F4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E2F5: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 8E2FA: mov dword ptr [ebp + 0xa0], ebx */
    U32((ebp + 0xA0u), 0) = (uint32_t)(ebx);
    /* 8E300: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 8E305: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 8E30B: mov dl, byte ptr [ecx + 0x5d] */
    SET_LO8(edx, U8((ecx + 0x5Du), 0));
    /* 8E30E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8E310: cmp dl, 6 */
    (void)lf_sub(&fl, LO8(edx), 0x6u, 0xFFu, 0x80u);
    /* 8E313: jne 0x8e33d */
    if (CC_NE(fl)) goto L_8E33D;
    /* 8E315: mov edx, dword ptr [ebp + 0xc4] */
    edx = U32((ebp + 0xC4u), 0);
    /* 8E31B: cmp byte ptr [edx + 0xd2], bl */
    (void)lf_sub(&fl, U8((edx + 0xD2u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8E321: jne 0x8e328 */
    if (CC_NE(fl)) goto L_8E328;
    /* 8E323: mov eax, 1 */
    eax = 0x1u;
L_8E328: ;
    /* 8E328: movss xmm5, dword ptr [0x5724cc] */
    xm5.u[0] = U32(0x005724CCu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8E330: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E331: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 8E333: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8E338: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8E33D: ;
    /* 8E33D: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* 8E342: cmp byte ptr [eax + 0x71], 6 */
    (void)lf_sub(&fl, U8((eax + 0x71u), 0), 0x6u, 0xFFu, 0x80u);
    /* 8E346: jne 0x8e370 */
    if (CC_NE(fl)) goto L_8E370;
    /* 8E348: mov ecx, dword ptr [ebp + 0xc4] */
    ecx = U32((ebp + 0xC4u), 0);
    /* 8E34E: cmp byte ptr [ecx + 0xd3], bl */
    (void)lf_sub(&fl, U8((ecx + 0xD3u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8E354: jne 0x8e35b */
    if (CC_NE(fl)) goto L_8E35B;
    /* 8E356: mov ebx, 1 */
    ebx = 0x1u;
L_8E35B: ;
    /* 8E35B: movss xmm5, dword ptr [0x5724cc] */
    xm5.u[0] = U32(0x005724CCu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 8E363: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8E364: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 8E366: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 8E36B: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_8E370: ;
    /* 8E370: mov ebx, ebp */
    ebx = ebp;
    /* 8E372: call 0x8f220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008F220)(ebx);
    /* 8E377: mov edi, 6 */
    edi = 0x6u;
    /* 8E37C: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 8E381: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* 8E386: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 8E38B: mov byte ptr [ebp + 0xc8], 0 */
    U8((ebp + 0xC8u), 0) = (uint8_t)(0x0u);
    /* 8E392: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 8E397: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8E398: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8E399: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8E39A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8E39C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8E39D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8E39E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
