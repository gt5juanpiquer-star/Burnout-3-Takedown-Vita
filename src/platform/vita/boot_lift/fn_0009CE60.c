/* 0x0009CE60 — elevado automáticamente de 2373 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0009CE10(void);
extern void fn_0009E8B0(void);
extern void fn_0009E920(void);
extern void fn_0009EA60(void);
extern void fn_0009EAF0(void);
extern void fn_000CB0A0(void);
extern void fn_000D4AF0(void);
extern void fn_000E2C80(void);
extern void fn_000E30E0(void);
extern void fn_000ED490(void);
extern void fn_000ED540(void);
extern void fn_000EDAC0(void);
extern void fn_000EE180(void);
extern void fn_000FB130(void);
extern void fn_001B3000(void);
extern void fn_001B3990(void);
extern void fn_001BB400(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0009CE60(uint32_t a_s0)
{
    XB_COV(2273);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_9CE60: ;
    /* 9CE60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CE61: mov ebp, esp */
    ebp = esp;
    /* 9CE63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 9CE66: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9CE69: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CE6A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 9CE6D: mov edx, dword ptr [ebx + 0x1b00] */
    edx = U32((ebx + 0x1B00u), 0);
    /* 9CE73: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9CE74: mov eax, edx */
    eax = edx;
    /* 9CE76: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CE77: cmp eax, 0x3c */
    (void)lf_sub(&fl, eax, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 9CE7A: mov eax, dword ptr [ebx + 0x1b08] */
    eax = U32((ebx + 0x1B08u), 0);
    /* 9CE80: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CE81: mov dword ptr [ebx + 0x1b00], edx */
    U32((ebx + 0x1B00u), 0) = (uint32_t)(edx);
    /* 9CE87: jle 0x9d092 */
    if (CC_LE(fl)) goto L_9D092;
    /* 9CE8D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9CE8F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9CE91: jne 0x9d008 */
    if (CC_NE(fl)) goto L_9D008;
    /* 9CE97: mov byte ptr [ebx + 0x1b15], 2 */
    U8((ebx + 0x1B15u), 0) = (uint8_t)(0x2u);
    /* 9CE9E: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* 9CEA3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9CEA5: je 0x9ceb1 */
    if (CC_E(fl)) goto L_9CEB1;
    /* 9CEA7: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* 9CEAC: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
L_9CEB1: ;
    /* 9CEB1: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* 9CEB6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9CEB8: je 0x9cec4 */
    if (CC_E(fl)) goto L_9CEC4;
    /* 9CEBA: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 9CEBF: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_9CEC4: ;
    /* 9CEC4: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* 9CEC9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9CECB: je 0x9cef4 */
    if (CC_E(fl)) goto L_9CEF4;
    /* 9CECD: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* 9CED2: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9CED4: mov byte ptr [0x554d0a], 0 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x0u);
    /* 9CEDB: je 0x9cef4 */
    if (CC_E(fl)) goto L_9CEF4;
    /* 9CEDD: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* 9CEE4: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* 9CEE9: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9CEEE: mov dword ptr [0x554d14], edi */
    U32(0x00554D14u, 0) = (uint32_t)(edi);
L_9CEF4: ;
    /* 9CEF4: mov al, byte ptr [0x556372] */
    SET_LO8(eax, U8(0x00556372u, 0));
    /* 9CEF9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9CEFB: je 0x9cf07 */
    if (CC_E(fl)) goto L_9CF07;
    /* 9CEFD: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* 9CF02: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_9CF07: ;
    /* 9CF07: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9CF0C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 9CF0F: mov esi, dword ptr [ecx + 0x1d0] */
    esi = U32((ecx + 0x1D0u), 0);
    /* 9CF15: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* 9CF1B: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 9CF22: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 9CF26: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CF27: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9CF28: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 9CF2D: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* 9CF34: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* 9CF3B: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9CF40: mov edx, dword ptr [0x3a7f44] */
    edx = U32(0x003A7F44u, 0);
    /* 9CF46: movss xmm2, dword ptr [0x3b1b88] */
    xm2.u[0] = U32(0x003B1B88u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 9CF4E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CF4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CF50: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* 9CF55: mov edi, eax */
    edi = eax;
    /* 9CF57: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 9CF5C: push 0x405788 */
    esp -= 4;
    P_U32(esp, 0) = 0x405788u;
    /* 9CF61: push 0x405780 */
    esp -= 4;
    P_U32(esp, 0) = 0x405780u;
    /* 9CF66: mov esi, edi */
    esi = edi;
    /* 9CF68: mov dword ptr [0x554d50], edi */
    U32(0x00554D50u, 0) = (uint32_t)(edi);
    /* 9CF6E: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9CF73: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9CF7B: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 9CF7F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 9CF82: divss xmm1, dword ptr [edi + 8] */
    xm1.f[0] = xm1.f[0] / F32((edi + 0x8u), 0);
    /* 9CF87: divss xmm0, dword ptr [edi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((edi + 0xCu), 0);
    /* 9CF8C: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 9CF92: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 9CF96: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 9CF9C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 9CFA0: mov dword ptr [edi + 0x34], ecx */
    U32((edi + 0x34u), 0) = (uint32_t)(ecx);
    /* 9CFA3: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* 9CFA6: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 9CFAD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CFAE: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 9CFB3: mov dword ptr [0x554d54], 0 */
    U32(0x00554D54u, 0) = (uint32_t)(0x0u);
    /* 9CFBD: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9CFC2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9CFC4: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 9CFC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9CFC7: mov ecx, 0x405798 */
    ecx = 0x405798u;
    /* 9CFCC: mov edx, 0x4a3370 */
    edx = 0x4A3370u;
    /* 9CFD1: mov esi, 0x405790 */
    esi = 0x405790u;
    /* 9CFD6: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* 9CFDB: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9CFE0: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 9CFE5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9CFE7: je 0x9cff6 */
    if (CC_E(fl)) goto L_9CFF6;
    /* 9CFE9: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* 9CFEE: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 9CFF3: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_9CFF6: ;
    /* 9CFF6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9CFF8: push 0x41 */
    esp -= 4;
    P_U32(esp, 0) = 0x41u;
    /* 9CFFA: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 9CFFF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9D001: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9D006: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_9D008: ;
    /* 9D008: lea esi, [ebx + 0x15f8] */
    esi = (ebx + 0x15F8u);
    /* 9D00E: mov dword ptr [esp + 0x28], 9 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x9u);
L_9D016: ;
    /* 9D016: push 0x3ac7f4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7F4u;
    /* 9D01B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D01C: mov dword ptr [esi + 0x2c], edi */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edi);
    /* 9D01F: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 9D024: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 9D028: mov dword ptr [esi - 0x10], edi */
    U32((esi + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 9D02B: mov dword ptr [esi - 0xc], edi */
    U32((esi + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 9D02E: mov dword ptr [esi - 8], edi */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 9D031: mov dword ptr [esi - 4], edi */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 9D034: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
    /* 9D037: mov dword ptr [esi + 0x28], edi */
    U32((esi + 0x28u), 0) = (uint32_t)(edi);
    /* 9D03A: mov byte ptr [esi + 0x34], 0 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 9D03E: mov dword ptr [esi + 0x20], 5 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x5u);
    /* 9D045: mov dword ptr [esi + 0x30], 0xffffffff */
    U32((esi + 0x30u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 9D04C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D04F: add esi, 0x48 */
    esi = lf_add(&fl, esi, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D052: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9D053: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 9D057: jne 0x9d016 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9D016; }
    /* 9D059: mov ecx, dword ptr [ebx + 0x1b04] */
    ecx = U32((ebx + 0x1B04u), 0);
    /* 9D05F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D060: push 0x9cc10 */
    esp -= 4;
    P_U32(esp, 0) = 0x9CC10u;
    /* 9D065: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 9D067: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 9D069: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D06A: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9D06F: mov dword ptr [ebx + 0x1b00], edi */
    U32((ebx + 0x1B00u), 0) = (uint32_t)(edi);
    /* 9D075: mov dword ptr [ebx + 0x1b08], edi */
    U32((ebx + 0x1B08u), 0) = (uint32_t)(edi);
    /* 9D07B: mov byte ptr [ebx + 0x1b14], 1 */
    U8((ebx + 0x1B14u), 0) = (uint8_t)(0x1u);
    /* 9D082: call 0x1bb400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001BB400)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_9D087: ;
    /* 9D087: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9D089: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9D08A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9D08B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9D08C: mov esp, ebp */
    esp = ebp;
    /* 9D08E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9D08F: ret 4 */
    goto Lret;
L_9D092: ;
    /* 9D092: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D094: je 0x9d087 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_9D087; }
    /* 9D096: mov al, byte ptr [ebx + 0x1b14] */
    SET_LO8(eax, U8((ebx + 0x1B14u), 0));
    /* 9D09C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D09E: je 0x9d087 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_9D087; }
    /* 9D0A0: mov byte ptr [ebx + 0x1b15], 0 */
    U8((ebx + 0x1B15u), 0) = (uint8_t)(0x0u);
    /* 9D0A7: mov byte ptr [ebx + 0x1b14], 0 */
    U8((ebx + 0x1B14u), 0) = (uint8_t)(0x0u);
    /* 9D0AE: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* 9D0B3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D0B5: je 0x9d191 */
    if (CC_E(fl)) goto L_9D191;
    /* 9D0BB: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* 9D0C0: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
    /* 9D0C5: movss xmm0, dword ptr [0x56ee3c] */
    xm0.u[0] = U32(0x0056EE3Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9D0CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9D0CF: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 9D0D5: movss xmm0, dword ptr [0x56ee08] */
    xm0.u[0] = U32(0x0056EE08u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9D0DD: lea edx, [ebx + 0x1278] */
    edx = (ebx + 0x1278u);
    /* 9D0E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D0E4: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 9D0EA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 9D0ED: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 9D0F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D0F2: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 9D0F6: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 9D0FC: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 9D102: movss xmm0, dword ptr [0x56ee6c] */
    xm0.u[0] = U32(0x0056EE6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9D10A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D10B: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 9D10F: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 9D115: movss xmm0, dword ptr [0x56eec4] */
    xm0.u[0] = U32(0x0056EEC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9D11D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D11E: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 9D120: mov edi, 0x554cc0 */
    edi = 0x554CC0u;
    /* 9D125: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 9D12B: call 0xed490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000ED490)(ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9D130: mov ecx, dword ptr [0x554ccc] */
    ecx = U32(0x00554CCCu, 0);
    /* 9D136: lea eax, [ebx + 0x1af8] */
    eax = (ebx + 0x1AF8u);
    /* 9D13C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D13D: mov byte ptr [0x554d0a], 1 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x1u);
    /* 9D144: mov byte ptr [0x554d0b], 0 */
    U8(0x00554D0Bu, 0) = (uint8_t)(0x0u);
    /* 9D14B: mov dword ptr [0x554d0c], eax */
    U32(0x00554D0Cu, 0) = (uint32_t)(eax);
    /* 9D150: mov dword ptr [0x554d18], 0xffffffff */
    U32(0x00554D18u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* 9D15A: mov dword ptr [0x554d1c], 1 */
    U32(0x00554D1Cu, 0) = (uint32_t)(0x1u);
    /* 9D164: mov dword ptr [0x554d10], ecx */
    U32(0x00554D10u, 0) = (uint32_t)(ecx);
    /* 9D16A: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* 9D16F: movss xmm0, dword ptr [0x56ee84] */
    xm0.u[0] = U32(0x0056EE84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9D177: push 0x56ee48 */
    esp -= 4;
    P_U32(esp, 0) = 0x56EE48u;
    /* 9D17C: lea eax, [ebx + 0x1afc] */
    eax = (ebx + 0x1AFCu);
    /* 9D182: push 0x556368 */
    esp -= 4;
    P_U32(esp, 0) = 0x556368u;
    /* 9D187: mov ecx, 0x4057a0 */
    ecx = 0x4057A0u;
    /* 9D18C: call 0xe2c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000E2C80)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_9D191: ;
    /* 9D191: mov ecx, dword ptr [ebx + 0x1b08] */
    ecx = U32((ebx + 0x1B08u), 0);
    /* 9D197: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D199: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9D19B: mov dword ptr [ebx + 0x1b0c], ecx */
    U32((ebx + 0x1B0Cu), 0) = (uint32_t)(ecx);
    /* 9D1A1: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 9D1A5: jle 0x9d2b4 */
    if (CC_LE(fl)) goto L_9D2B4;
    /* 9D1AB: lea edx, [ebx + 0x240] */
    edx = (ebx + 0x240u);
    /* 9D1B1: lea eax, [ebx + 0x124c] */
    eax = (ebx + 0x124Cu);
    /* 9D1B7: lea ecx, [ebx + 0x1870] */
    ecx = (ebx + 0x1870u);
    /* 9D1BD: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 9D1C1: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 9D1C5: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 9D1C9: lea esp, [esp] */
    esp = (esp);
L_9D1D0: ;
    /* 9D1D0: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 9D1D4: lea esi, [eax - 0x288] */
    esi = (eax + 0xFFFFFD78u);
    /* 9D1DA: mov edi, eax */
    edi = eax;
    /* 9D1DC: mov ecx, 0x12 */
    ecx = 0x12u;
    /* 9D1E1: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 9D1E3: mov dl, byte ptr [eax + 0x44] */
    SET_LO8(edx, U8((eax + 0x44u), 0));
    /* 9D1E6: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 9D1EA: and dl, 2 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x2u, 0xFFu, 0x80u));
    /* 9D1ED: cmp dl, 2 */
    (void)lf_sub(&fl, LO8(edx), 0x2u, 0xFFu, 0x80u);
    /* 9D1F0: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 9D1F3: mov edi, ebx */
    edi = ebx;
    /* 9D1F5: call 0x9e8b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0009E8B0)(eax, ecx, edi);
    /* 9D1FA: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 9D1FE: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 9D202: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 9D204: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 9D206: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D209: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 9D20E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 9D212: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D215: mov ecx, ebx */
    ecx = ebx;
    /* 9D217: call 0x9ce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009CE10)(eax, ecx);
    /* 9D21C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D21E: je 0x9d230 */
    if (CC_E(fl)) goto L_9D230;
    /* 9D220: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 9D224: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* 9D22B: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 9D22E: jmp 0x9d23e */
    goto L_9D23E;
L_9D230: ;
    /* 9D230: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 9D234: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* 9D23B: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
L_9D23E: ;
    /* 9D23E: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 9D242: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 9D245: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 9D249: mov eax, esi */
    eax = esi;
    /* 9D24B: mov edi, ebx */
    edi = ebx;
    /* 9D24D: call 0x9e920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0009E920)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9D252: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 9D256: mov edx, dword ptr [edi + 0x40] */
    edx = U32((edi + 0x40u), 0);
    /* 9D259: mov eax, esi */
    eax = esi;
    /* 9D25B: mov ecx, ebx */
    ecx = ebx;
    /* 9D25D: call 0x9ea60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0009EA60)(eax, ecx, edx);
    /* 9D262: mov ecx, dword ptr [edi + 0x38] */
    ecx = U32((edi + 0x38u), 0);
    /* 9D265: mov eax, dword ptr [edi + 0x34] */
    eax = U32((edi + 0x34u), 0);
    /* 9D268: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D269: mov ecx, esi */
    ecx = esi;
    /* 9D26B: mov edi, ebx */
    edi = ebx;
    /* 9D26D: call 0x9eaf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0009EAF0)(eax, ecx, edi, P_U32(esp, 0));
    esp += 4;
    /* 9D272: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 9D276: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 9D27A: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 9D27E: mov eax, dword ptr [ebx + 0x1b08] */
    eax = U32((ebx + 0x1B08u), 0);
    /* 9D284: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9D285: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D288: add edx, 0x190 */
    edx = lf_add(&fl, edx, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D28E: add ecx, 0x48 */
    ecx = lf_add(&fl, ecx, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D291: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D293: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 9D297: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 9D29B: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 9D29F: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 9D2A3: jl 0x9d1d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9D1D0; }
    /* 9D2A9: cmp esi, 9 */
    (void)lf_sub(&fl, esi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D2AC: jge 0x9d446 */
    if (CC_GE(fl)) goto L_9D446;
    /* 9D2B2: mov eax, esi */
    eax = esi;
L_9D2B4: ;
    /* 9D2B4: mov ecx, eax */
    ecx = eax;
    /* 9D2B6: imul ecx, ecx, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9D2BC: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* 9D2BF: lea edi, [ebx + edx*8 + 0x18b4] */
    edi = (ebx + edx * 8 + 0x18B4u);
    /* 9D2C6: lea edx, [ecx + ebx + 0x240] */
    edx = (ecx + ebx + 0x240u);
    /* 9D2CD: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 9D2D1: lea ecx, [ebx + eax*4 + 0x124c] */
    ecx = (ebx + eax * 4 + 0x124Cu);
    /* 9D2D8: mov edx, eax */
    edx = eax;
    /* 9D2DA: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D2DD: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 9D2E1: lea ecx, [edx + ebx + 0xfe0] */
    ecx = (edx + ebx + 0xFE0u);
    /* 9D2E8: mov edx, eax */
    edx = eax;
    /* 9D2EA: imul edx, edx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9D2ED: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 9D2F1: mov ecx, 9 */
    ecx = 0x9u;
    /* 9D2F6: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D2F8: lea esi, [edx + ebx + 0x138c] */
    esi = (edx + ebx + 0x138Cu);
    /* 9D2FF: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
L_9D303: ;
    /* 9D303: mov eax, dword ptr [edi - 0x10] */
    eax = U32((edi + 0xFFFFFFF0u), 0);
    /* 9D306: cmp eax, dword ptr [edi - 0xc] */
    (void)lf_sub(&fl, eax, U32((edi + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9D309: mov dword ptr [esi - 4], 0 */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(0x0u);
    /* 9D310: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 9D316: jge 0x9d34b */
    if (CC_GE(fl)) goto L_9D34B;
    /* 9D318: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 9D31A: test al, 5 */
    (void)lf_logic(&fl, LO8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 9D31C: jne 0x9d34b */
    if (CC_NE(fl)) goto L_9D34B;
    /* 9D31E: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 9D321: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D323: je 0x9d34b */
    if (CC_E(fl)) goto L_9D34B;
    /* 9D325: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 9D327: mov cl, byte ptr [0x4d653e] */
    SET_LO8(ecx, U8(0x004D653Eu, 0));
    /* 9D32D: je 0x9d333 */
    if (CC_E(fl)) goto L_9D333;
    /* 9D32F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D331: jne 0x9d33b */
    if (CC_NE(fl)) goto L_9D33B;
L_9D333: ;
    /* 9D333: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 9D335: je 0x9d34b */
    if (CC_E(fl)) goto L_9D34B;
    /* 9D337: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D339: jne 0x9d34b */
    if (CC_NE(fl)) goto L_9D34B;
L_9D33B: ;
    /* 9D33B: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 9D33F: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* 9D346: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 9D349: jmp 0x9d359 */
    goto L_9D359;
L_9D34B: ;
    /* 9D34B: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 9D34F: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* 9D356: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
L_9D359: ;
    /* 9D359: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 9D35D: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 9D35F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 9D361: mov edx, 0x383480 */
    edx = 0x383480u;
    /* 9D366: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 9D36B: mov ecx, dword ptr [edi - 0x10] */
    ecx = U32((edi + 0xFFFFFFF0u), 0);
    /* 9D36E: mov eax, dword ptr [edi - 0xc] */
    eax = U32((edi + 0xFFFFFFF4u), 0);
    /* 9D371: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D374: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D376: jge 0x9d3a4 */
    if (CC_GE(fl)) goto L_9D3A4;
    /* 9D378: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 9D37A: test al, 5 */
    (void)lf_logic(&fl, LO8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 9D37C: jne 0x9d3a4 */
    if (CC_NE(fl)) goto L_9D3A4;
    /* 9D37E: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 9D381: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D383: je 0x9d3a4 */
    if (CC_E(fl)) goto L_9D3A4;
    /* 9D385: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 9D387: mov cl, byte ptr [0x4d653e] */
    SET_LO8(ecx, U8(0x004D653Eu, 0));
    /* 9D38D: je 0x9d393 */
    if (CC_E(fl)) goto L_9D393;
    /* 9D38F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D391: jne 0x9d39b */
    if (CC_NE(fl)) goto L_9D39B;
L_9D393: ;
    /* 9D393: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 9D395: je 0x9d3a4 */
    if (CC_E(fl)) goto L_9D3A4;
    /* 9D397: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D399: jne 0x9d3a4 */
    if (CC_NE(fl)) goto L_9D3A4;
L_9D39B: ;
    /* 9D39B: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* 9D3A2: jmp 0x9d3ab */
    goto L_9D3AB;
L_9D3A4: ;
    /* 9D3A4: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
L_9D3AB: ;
    /* 9D3AB: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 9D3AF: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 9D3B2: mov edx, dword ptr [edi - 0x10] */
    edx = U32((edi + 0xFFFFFFF0u), 0);
    /* 9D3B5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D3B7: cmp edx, dword ptr [edi - 0xc] */
    (void)lf_sub(&fl, edx, U32((edi + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9D3BA: mov dword ptr [ecx + 0x78], eax */
    U32((ecx + 0x78u), 0) = (uint32_t)(eax);
    /* 9D3BD: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 9D3C0: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 9D3C3: jge 0x9d400 */
    if (CC_GE(fl)) goto L_9D400;
    /* 9D3C5: mov dl, byte ptr [edi] */
    SET_LO8(edx, U8((edi), 0));
    /* 9D3C7: test dl, 5 */
    (void)lf_logic(&fl, LO8(edx) & 0x5u, 0xFFu, 0x80u);
    /* 9D3CA: mov byte ptr [esp + 0x13], dl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(edx));
    /* 9D3CE: jne 0x9d400 */
    if (CC_NE(fl)) goto L_9D400;
    /* 9D3D0: cmp byte ptr [edi + 1], al */
    (void)lf_sub(&fl, U8((edi + 0x1u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 9D3D3: je 0x9d400 */
    if (CC_E(fl)) goto L_9D400;
    /* 9D3D5: test dl, 0x10 */
    (void)lf_logic(&fl, LO8(edx) & 0x10u, 0xFFu, 0x80u);
    /* 9D3D8: je 0x9d3e8 */
    if (CC_E(fl)) goto L_9D3E8;
    /* 9D3DA: mov dl, byte ptr [0x4d653e] */
    SET_LO8(edx, U8(0x004D653Eu, 0));
    /* 9D3E0: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 9D3E2: jne 0x9d3f7 */
    if (CC_NE(fl)) goto L_9D3F7;
    /* 9D3E4: mov dl, byte ptr [esp + 0x13] */
    SET_LO8(edx, P_U8((esp + 0x13u), 0));
L_9D3E8: ;
    /* 9D3E8: test dl, 0x20 */
    (void)lf_logic(&fl, LO8(edx) & 0x20u, 0xFFu, 0x80u);
    /* 9D3EB: je 0x9d400 */
    if (CC_E(fl)) goto L_9D400;
    /* 9D3ED: mov dl, byte ptr [0x4d653e] */
    SET_LO8(edx, U8(0x004D653Eu, 0));
    /* 9D3F3: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 9D3F5: jne 0x9d400 */
    if (CC_NE(fl)) goto L_9D400;
L_9D3F7: ;
    /* 9D3F7: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* 9D3FE: jmp 0x9d407 */
    goto L_9D407;
L_9D400: ;
    /* 9D400: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
L_9D407: ;
    /* 9D407: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 9D40B: movaps xmmword ptr [ecx + 0x50], xmm0 */
    lf_store_ps((ecx + 0x50u), &xm0);
    /* 9D40F: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 9D412: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 9D415: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 9D418: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 9D41B: add dword ptr [esp + 0x28], 4 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x28u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 9D420: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 9D424: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D427: add ecx, 0x190 */
    ecx = lf_add(&fl, ecx, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D42D: add edi, 0x48 */
    edi = lf_add(&fl, edi, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D430: add esi, 0x3c */
    esi = lf_add(&fl, esi, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 9D433: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9D434: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 9D438: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 9D43C: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 9D440: jne 0x9d303 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9D303; }
L_9D446: ;
    /* 9D446: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 9D44B: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* 9D450: mov cx, word ptr [ebx + 0x1af8] */
    SET_LO16(ecx, U16((ebx + 0x1AF8u), 0));
    /* 9D457: mov eax, dword ptr [ebx + 0x1b08] */
    eax = U32((ebx + 0x1B08u), 0);
    /* 9D45D: movzx edi, cx */
    edi = LO16(ecx);
    /* 9D460: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D462: mov word ptr [ebx + 0x1afa], ax */
    U16((ebx + 0x1AFAu), 0) = (uint16_t)(LO16(eax));
    /* 9D469: jl 0x9d46e */
    if (CC_L(fl)) goto L_9D46E;
    /* 9D46B: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
L_9D46E: ;
    /* 9D46E: mov word ptr [ebx + 0x1af8], cx */
    U16((ebx + 0x1AF8u), 0) = (uint16_t)(LO16(ecx));
    /* 9D475: mov ecx, dword ptr [0x57c494] */
    ecx = U32(0x0057C494u, 0);
    /* 9D47B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9D47D: jne 0x9d483 */
    if (CC_NE(fl)) goto L_9D483;
    /* 9D47F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D481: jmp 0x9d492 */
    goto L_9D492;
L_9D483: ;
    /* 9D483: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D484: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 9D489: mov ecx, dword ptr [0x57c494] */
    ecx = U32(0x0057C494u, 0);
    /* 9D48F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_9D492: ;
    /* 9D492: movzx edx, word ptr [ebx + 0x1af8] */
    edx = U16((ebx + 0x1AF8u), 0);
    /* 9D499: add edx, dword ptr [ebx + 0x1b04] */
    edx = lf_add(&fl, edx, U32((ebx + 0x1B04u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9D49F: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D4A1: jl 0x9d4fb */
    if (CC_L(fl)) goto L_9D4FB;
    /* 9D4A3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9D4A5: jne 0x9d4bc */
    if (CC_NE(fl)) goto L_9D4BC;
    /* 9D4A7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9D4A9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D4AB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9D4AC: mov word ptr [ebx + 0x1afc], ax */
    U16((ebx + 0x1AFCu), 0) = (uint16_t)(LO16(eax));
    /* 9D4B3: mov word ptr [ebx + 0x1afe], si */
    U16((ebx + 0x1AFEu), 0) = (uint16_t)(LO16(esi));
    /* 9D4BA: jmp 0x9d528 */
    goto L_9D528;
L_9D4BC: ;
    /* 9D4BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D4BD: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 9D4C2: mov esi, eax */
    esi = eax;
    /* 9D4C4: mov eax, dword ptr [0x57c494] */
    eax = U32(0x0057C494u, 0);
    /* 9D4C9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D4CC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D4CE: jne 0x9d4e1 */
    if (CC_NE(fl)) goto L_9D4E1;
    /* 9D4D0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9D4D1: mov word ptr [ebx + 0x1afc], ax */
    U16((ebx + 0x1AFCu), 0) = (uint16_t)(LO16(eax));
    /* 9D4D8: mov word ptr [ebx + 0x1afe], si */
    U16((ebx + 0x1AFEu), 0) = (uint16_t)(LO16(esi));
    /* 9D4DF: jmp 0x9d528 */
    goto L_9D528;
L_9D4E1: ;
    /* 9D4E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D4E2: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 9D4E7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D4EA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9D4EB: mov word ptr [ebx + 0x1afc], ax */
    U16((ebx + 0x1AFCu), 0) = (uint16_t)(LO16(eax));
    /* 9D4F2: mov word ptr [ebx + 0x1afe], si */
    U16((ebx + 0x1AFEu), 0) = (uint16_t)(LO16(esi));
    /* 9D4F9: jmp 0x9d528 */
    goto L_9D528;
L_9D4FB: ;
    /* 9D4FB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9D4FD: jne 0x9d503 */
    if (CC_NE(fl)) goto L_9D503;
    /* 9D4FF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9D501: jmp 0x9d50c */
    goto L_9D50C;
L_9D503: ;
    /* 9D503: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D504: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 9D509: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_9D50C: ;
    /* 9D50C: mov cx, word ptr [ebx + 0x1b04] */
    SET_LO16(ecx, U16((ebx + 0x1B04u), 0));
    /* 9D513: add cx, word ptr [ebx + 0x1af8] */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), U16((ebx + 0x1AF8u), 0), 0xFFFFu, 0x8000u));
    /* 9D51A: mov word ptr [ebx + 0x1afe], ax */
    U16((ebx + 0x1AFEu), 0) = (uint16_t)(LO16(eax));
    /* 9D521: mov word ptr [ebx + 0x1afc], cx */
    U16((ebx + 0x1AFCu), 0) = (uint16_t)(LO16(ecx));
L_9D528: ;
    /* 9D528: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9D52B: je 0x9d5fc */
    if (CC_E(fl)) goto L_9D5FC;
    /* 9D531: mov eax, edi */
    eax = edi;
    /* 9D533: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9D539: lea edx, [edi + edi*8] */
    edx = (edi + edi * 8);
    /* 9D53C: lea esi, [ebx + edx*8] */
    esi = (ebx + edx * 8);
    /* 9D53F: lea edx, [eax + ebx + 0x1f0] */
    edx = (eax + ebx + 0x1F0u);
    /* 9D546: mov dword ptr [esp + 0x28], 5 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x5u);
    /* 9D54E: mov edi, edi */
    edi = edi;
L_9D550: ;
    /* 9D550: mov ecx, dword ptr [esi + 0x18a4] */
    ecx = U32((esi + 0x18A4u), 0);
    /* 9D556: cmp ecx, dword ptr [esi + 0x18a8] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x18A8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9D55C: jge 0x9d591 */
    if (CC_GE(fl)) goto L_9D591;
    /* 9D55E: mov al, byte ptr [esi + 0x18b4] */
    SET_LO8(eax, U8((esi + 0x18B4u), 0));
    /* 9D564: test al, 5 */
    (void)lf_logic(&fl, LO8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 9D566: jne 0x9d591 */
    if (CC_NE(fl)) goto L_9D591;
    /* 9D568: mov cl, byte ptr [esi + 0x18b5] */
    SET_LO8(ecx, U8((esi + 0x18B5u), 0));
    /* 9D56E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D570: je 0x9d591 */
    if (CC_E(fl)) goto L_9D591;
    /* 9D572: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 9D574: mov cl, byte ptr [0x4d653e] */
    SET_LO8(ecx, U8(0x004D653Eu, 0));
    /* 9D57A: je 0x9d580 */
    if (CC_E(fl)) goto L_9D580;
    /* 9D57C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D57E: jne 0x9d588 */
    if (CC_NE(fl)) goto L_9D588;
L_9D580: ;
    /* 9D580: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 9D582: je 0x9d591 */
    if (CC_E(fl)) goto L_9D591;
    /* 9D584: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D586: jne 0x9d591 */
    if (CC_NE(fl)) goto L_9D591;
L_9D588: ;
    /* 9D588: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* 9D58F: jmp 0x9d598 */
    goto L_9D598;
L_9D591: ;
    /* 9D591: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
L_9D598: ;
    /* 9D598: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 9D59C: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 9D59F: add edx, 0x50 */
    edx = lf_add(&fl, edx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D5A2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9D5A3: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 9D5A7: jne 0x9d550 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9D550; }
    /* 9D5A9: mov edx, dword ptr [esi + 0x18a4] */
    edx = U32((esi + 0x18A4u), 0);
    /* 9D5AF: cmp edx, dword ptr [esi + 0x18a8] */
    (void)lf_sub(&fl, edx, U32((esi + 0x18A8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9D5B5: jge 0x9d5ea */
    if (CC_GE(fl)) goto L_9D5EA;
    /* 9D5B7: mov al, byte ptr [esi + 0x18b4] */
    SET_LO8(eax, U8((esi + 0x18B4u), 0));
    /* 9D5BD: test al, 5 */
    (void)lf_logic(&fl, LO8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 9D5BF: jne 0x9d5ea */
    if (CC_NE(fl)) goto L_9D5EA;
    /* 9D5C1: mov cl, byte ptr [esi + 0x18b5] */
    SET_LO8(ecx, U8((esi + 0x18B5u), 0));
    /* 9D5C7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D5C9: je 0x9d5ea */
    if (CC_E(fl)) goto L_9D5EA;
    /* 9D5CB: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 9D5CD: mov cl, byte ptr [0x4d653e] */
    SET_LO8(ecx, U8(0x004D653Eu, 0));
    /* 9D5D3: je 0x9d5d9 */
    if (CC_E(fl)) goto L_9D5D9;
    /* 9D5D5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D5D7: jne 0x9d5e1 */
    if (CC_NE(fl)) goto L_9D5E1;
L_9D5D9: ;
    /* 9D5D9: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 9D5DB: je 0x9d5ea */
    if (CC_E(fl)) goto L_9D5EA;
    /* 9D5DD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9D5DF: jne 0x9d5ea */
    if (CC_NE(fl)) goto L_9D5EA;
L_9D5E1: ;
    /* 9D5E1: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* 9D5E8: jmp 0x9d5f1 */
    goto L_9D5F1;
L_9D5EA: ;
    /* 9D5EA: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
L_9D5F1: ;
    /* 9D5F1: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D5F4: movaps xmmword ptr [edi + ebx + 0xfe0], xmm0 */
    lf_store_ps((edi + ebx + 0xFE0u), &xm0);
L_9D5FC: ;
    /* 9D5FC: movzx eax, word ptr [ebx + 0x1af8] */
    eax = U16((ebx + 0x1AF8u), 0);
    /* 9D603: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 9D606: mov ecx, dword ptr [ebx + eax*8 + 0x18a4] */
    ecx = U32((ebx + eax * 8 + 0x18A4u), 0);
    /* 9D60D: mov edx, dword ptr [ebx + eax*8 + 0x18a8] */
    edx = U32((ebx + eax * 8 + 0x18A8u), 0);
    /* 9D614: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9D616: lea eax, [ebx + eax*8] */
    eax = (ebx + eax * 8);
    /* 9D619: jge 0x9d690 */
    if (CC_GE(fl)) goto L_9D690;
    /* 9D61F: mov cl, byte ptr [eax + 0x18b4] */
    SET_LO8(ecx, U8((eax + 0x18B4u), 0));
    /* 9D625: test cl, 5 */
    (void)lf_logic(&fl, LO8(ecx) & 0x5u, 0xFFu, 0x80u);
    /* 9D628: jne 0x9d690 */
    if (CC_NE(fl)) goto L_9D690;
    /* 9D62A: mov dl, byte ptr [eax + 0x18b5] */
    SET_LO8(edx, U8((eax + 0x18B5u), 0));
    /* 9D630: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 9D632: je 0x9d690 */
    if (CC_E(fl)) goto L_9D690;
    /* 9D634: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 9D637: mov dl, byte ptr [0x4d653e] */
    SET_LO8(edx, U8(0x004D653Eu, 0));
    /* 9D63D: je 0x9d643 */
    if (CC_E(fl)) goto L_9D643;
    /* 9D63F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 9D641: jne 0x9d64c */
    if (CC_NE(fl)) goto L_9D64C;
L_9D643: ;
    /* 9D643: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 9D646: je 0x9d696 */
    if (CC_E(fl)) goto L_9D696;
    /* 9D648: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 9D64A: jne 0x9d696 */
    if (CC_NE(fl)) goto L_9D696;
L_9D64C: ;
    /* 9D64C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9D64E: mov edi, edi */
    edi = edi;
L_9D650: ;
    /* 9D650: movzx edx, word ptr [ebx + 0x1af8] */
    edx = U16((ebx + 0x1AF8u), 0);
    /* 9D657: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* 9D65E: lea eax, [ecx + edx*4] */
    eax = (ecx + edx * 4);
    /* 9D661: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9D663: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 9D666: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D669: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9D66A: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D66D: movaps xmmword ptr [edx + ebx + 0x1f0], xmm0 */
    lf_store_ps((edx + ebx + 0x1F0u), &xm0);
    /* 9D675: jl 0x9d650 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9D650; }
    /* 9D677: movzx eax, word ptr [ebx + 0x1af8] */
    eax = U16((ebx + 0x1AF8u), 0);
    /* 9D67E: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* 9D685: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9D688: movaps xmmword ptr [eax + ebx + 0xfe0], xmm0 */
    lf_store_ps((eax + ebx + 0xFE0u), &xm0);
L_9D690: ;
    /* 9D690: mov dl, byte ptr [0x4d653e] */
    SET_LO8(edx, U8(0x004D653Eu, 0));
L_9D696: ;
    /* 9D696: movzx eax, word ptr [ebx + 0x1af8] */
    eax = U16((ebx + 0x1AF8u), 0);
    /* 9D69D: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* 9D6A0: mov esi, dword ptr [ebx + ecx*8 + 0x18a8] */
    esi = U32((ebx + ecx * 8 + 0x18A8u), 0);
    /* 9D6A7: lea eax, [ebx + ecx*8] */
    eax = (ebx + ecx * 8);
    /* 9D6AA: mov ecx, dword ptr [eax + 0x18a4] */
    ecx = U32((eax + 0x18A4u), 0);
    /* 9D6B0: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9D6B2: jge 0x9d6fa */
    if (CC_GE(fl)) goto L_9D6FA;
    /* 9D6B4: mov cl, byte ptr [eax + 0x18b4] */
    SET_LO8(ecx, U8((eax + 0x18B4u), 0));
    /* 9D6BA: test cl, 5 */
    (void)lf_logic(&fl, LO8(ecx) & 0x5u, 0xFFu, 0x80u);
    /* 9D6BD: jne 0x9d6fa */
    if (CC_NE(fl)) goto L_9D6FA;
    /* 9D6BF: cmp byte ptr [eax + 0x18b5], 0 */
    (void)lf_sub(&fl, U8((eax + 0x18B5u), 0), 0x0u, 0xFFu, 0x80u);
    /* 9D6C6: je 0x9d6fa */
    if (CC_E(fl)) goto L_9D6FA;
    /* 9D6C8: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 9D6CB: je 0x9d6d1 */
    if (CC_E(fl)) goto L_9D6D1;
    /* 9D6CD: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 9D6CF: jne 0x9d6da */
    if (CC_NE(fl)) goto L_9D6DA;
L_9D6D1: ;
    /* 9D6D1: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 9D6D4: je 0x9d6fa */
    if (CC_E(fl)) goto L_9D6FA;
    /* 9D6D6: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 9D6D8: jne 0x9d6fa */
    if (CC_NE(fl)) goto L_9D6FA;
L_9D6DA: ;
    /* 9D6DA: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 9D6DF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D6E1: je 0x9d6f1 */
    if (CC_E(fl)) goto L_9D6F1;
    /* 9D6E3: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* 9D6E9: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 9D6EE: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
L_9D6F1: ;
    /* 9D6F1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9D6F3: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* 9D6F8: jmp 0x9d717 */
    goto L_9D717;
L_9D6FA: ;
    /* 9D6FA: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 9D6FF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D701: je 0x9d710 */
    if (CC_E(fl)) goto L_9D710;
    /* 9D703: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* 9D708: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 9D70D: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_9D710: ;
    /* 9D710: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9D712: push 0x141 */
    esp -= 4;
    P_U32(esp, 0) = 0x141u;
L_9D717: ;
    /* 9D717: mov edx, 3 */
    edx = 0x3u;
    /* 9D71C: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 9D721: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9D726: movzx eax, word ptr [ebx + 0x1af8] */
    eax = U16((ebx + 0x1AF8u), 0);
    /* 9D72D: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* 9D730: mov bl, byte ptr [ebx + ecx*8 + 0x18b4] */
    SET_LO8(ebx, U8((ebx + ecx * 8 + 0x18B4u), 0));
    /* 9D737: test bl, 0x10 */
    (void)lf_logic(&fl, LO8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* 9D73A: mov al, byte ptr [0x4d653e] */
    SET_LO8(eax, U8(0x004D653Eu, 0));
    /* 9D73F: je 0x9d745 */
    if (CC_E(fl)) goto L_9D745;
    /* 9D741: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D743: jne 0x9d74e */
    if (CC_NE(fl)) goto L_9D74E;
L_9D745: ;
    /* 9D745: test bl, 0x20 */
    (void)lf_logic(&fl, LO8(ebx) & 0x20u, 0xFFu, 0x80u);
    /* 9D748: je 0x9d75f */
    if (CC_E(fl)) goto L_9D75F;
    /* 9D74A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D74C: jne 0x9d763 */
    if (CC_NE(fl)) goto L_9D763;
L_9D74E: ;
    /* 9D74E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9D754: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9D757: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 9D75D: jmp 0x9d783 */
    goto L_9D783;
L_9D75F: ;
    /* 9D75F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9D761: je 0x9d774 */
    if (CC_E(fl)) goto L_9D774;
L_9D763: ;
    /* 9D763: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9D769: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9D76C: mov ecx, dword ptr [eax + 0x2ca0] */
    ecx = U32((eax + 0x2CA0u), 0);
    /* 9D772: jmp 0x9d783 */
    goto L_9D783;
L_9D774: ;
    /* 9D774: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9D77A: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9D77D: mov ecx, dword ptr [eax + 0x2ca4] */
    ecx = U32((eax + 0x2CA4u), 0);
L_9D783: ;
    /* 9D783: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9D78B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9D78D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9D78F: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* 9D794: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9D795: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9D79A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9D79B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9D79C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 9D79E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9D79F: mov esp, ebp */
    esp = ebp;
    /* 9D7A1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9D7A2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
