/* 0x000C5EC0 — elevado automáticamente de 2907 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000F34F0(void);
extern void fn_001AEE40(void);
extern void fn_001AF060(void);
extern void fn_001B3080(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
extern void fn_002435C5_impl(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000C5EC0(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(2593);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C5EC0: ;
    /* C5EC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5EC1: mov ebp, esp */
    ebp = esp;
    /* C5EC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C5EC6: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* C5EC9: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C5ECD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5ECE: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* C5ED2: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* C5ED6: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* C5EDC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5EDD: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* C5EE1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5EE2: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C5EE7: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C5EEC: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* C5EEF: call 0xf34f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F34F0)(eax);
    /* C5EF4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* C5EF6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C5EF8: jne 0xc5f26 */
    if (CC_NE(fl)) goto L_C5F26;
    /* C5EFA: cmp dword ptr [0x4a2140], edi */
    (void)lf_sub(&fl, U32(0x004A2140u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* C5F00: je 0xc5f12 */
    if (CC_E(fl)) goto L_C5F12;
    /* C5F02: mov dword ptr [0x3fa994], 2 */
    U32(0x003FA994u, 0) = (uint32_t)(0x2u);
    /* C5F0C: mov dword ptr [0x4a2140], edi */
    U32(0x004A2140u, 0) = (uint32_t)(edi);
L_C5F12: ;
    /* C5F12: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* C5F16: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* C5F19: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C5F1E: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* C5F23: mov dword ptr [ebx + 0x20], edi */
    U32((ebx + 0x20u), 0) = (uint32_t)(edi);
L_C5F26: ;
    /* C5F26: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* C5F29: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C5F2C: mov dword ptr [ebx + 0x58], eax */
    U32((ebx + 0x58u), 0) = (uint32_t)(eax);
    /* C5F2F: mov dword ptr [ebx + 0x5c], eax */
    U32((ebx + 0x5Cu), 0) = (uint32_t)(eax);
    /* C5F32: mov dword ptr [ebx + 0x54], edi */
    U32((ebx + 0x54u), 0) = (uint32_t)(edi);
    /* C5F35: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
    /* C5F3A: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* C5F3F: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C5F43: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C5F45: mov byte ptr [0x4d45fa], 0 */
    U8(0x004D45FAu, 0) = (uint8_t)(0x0u);
    /* C5F4C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* C5F50: jmp 0xc5f60 */
    goto L_C5F60;
L_C5F52: ;
    /* C5F52: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* C5F56: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* C5F58: jmp 0xc5f60 */
    goto L_C5F60;
L_C5F60: ;
    /* C5F60: mov dword ptr [ebx + eax*4 + 0x70], edi */
    U32((ebx + eax * 4 + 0x70u), 0) = (uint32_t)(edi);
    /* C5F64: mov dword ptr [ebx + eax*4 + 0x7c], edi */
    U32((ebx + eax * 4 + 0x7Cu), 0) = (uint32_t)(edi);
    /* C5F68: mov dword ptr [ebx + 0x88], edi */
    U32((ebx + 0x88u), 0) = (uint32_t)(edi);
    /* C5F6E: mov dword ptr [ebx + 0x8c], edi */
    U32((ebx + 0x8Cu), 0) = (uint32_t)(edi);
    /* C5F74: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* C5F76: jmp 0xc5f80 */
    goto L_C5F80;
L_C5F78: ;
    /* C5F78: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* C5F7A: lea ebx, [ebx] */
    ebx = (ebx);
L_C5F80: ;
    /* C5F80: inc dword ptr [ebx + 0x8c] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x8Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x8Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* C5F86: mov ecx, dword ptr [esi*8 + 0x39e2fc] */
    ecx = U32((esi * 8 + 0x39E2FCu), 0);
    /* C5F8D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* C5F8F: mov eax, dword ptr [esi*8 + 0x39e2f8] */
    eax = U32((esi * 8 + 0x39E2F8u), 0);
    /* C5F96: ja 0xc5fab */
    if (CC_A(fl)) goto L_C5FAB;
    /* C5F98: jb 0xc5f9f */
    if (CC_B(fl)) goto L_C5F9F;
    /* C5F9A: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* C5F9D: jae 0xc5fab */
    if (CC_AE(fl)) goto L_C5FAB;
L_C5F9F: ;
    /* C5F9F: mov ecx, dword ptr [eax*4 + 0x3ed4c8] */
    ecx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* C5FA6: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* C5FA8: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
L_C5FAB: ;
    /* C5FAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5FAC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5FAD: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* C5FB1: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* C5FB6: mov al, byte ptr [esp + 0x2f] */
    SET_LO8(eax, P_U8((esp + 0x2Fu), 0));
    /* C5FBA: mov dl, byte ptr [esp + 0x2e] */
    SET_LO8(edx, P_U8((esp + 0x2Eu), 0));
    /* C5FBE: mov cl, byte ptr [esp + 0x30] */
    SET_LO8(ecx, P_U8((esp + 0x30u), 0));
    /* C5FC2: mov byte ptr [esp + 0x29], al */
    P_U8((esp + 0x29u), 0) = (uint8_t)(LO8(eax));
    /* C5FC6: mov al, byte ptr [esp + 0x32] */
    SET_LO8(eax, P_U8((esp + 0x32u), 0));
    /* C5FCA: mov byte ptr [esp + 0x28], dl */
    P_U8((esp + 0x28u), 0) = (uint8_t)(LO8(edx));
    /* C5FCE: mov dl, byte ptr [esp + 0x31] */
    SET_LO8(edx, P_U8((esp + 0x31u), 0));
    /* C5FD2: mov byte ptr [esp + 0x2b], cl */
    P_U8((esp + 0x2Bu), 0) = (uint8_t)(LO8(ecx));
    /* C5FD6: mov cl, byte ptr [esp + 0x33] */
    SET_LO8(ecx, P_U8((esp + 0x33u), 0));
    /* C5FDA: mov byte ptr [esp + 0x2e], al */
    P_U8((esp + 0x2Eu), 0) = (uint8_t)(LO8(eax));
    /* C5FDE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C5FE1: mov eax, edi */
    eax = edi;
    /* C5FE3: mov byte ptr [esp + 0x22], 0x5f */
    P_U8((esp + 0x22u), 0) = (uint8_t)(0x5Fu);
    /* C5FE8: mov byte ptr [esp + 0x24], dl */
    P_U8((esp + 0x24u), 0) = (uint8_t)(LO8(edx));
    /* C5FEC: mov byte ptr [esp + 0x25], 0x5f */
    P_U8((esp + 0x25u), 0) = (uint8_t)(0x5Fu);
    /* C5FF1: mov byte ptr [esp + 0x27], cl */
    P_U8((esp + 0x27u), 0) = (uint8_t)(LO8(ecx));
    /* C5FF5: mov byte ptr [esp + 0x28], 0 */
    P_U8((esp + 0x28u), 0) = (uint8_t)(0x0u);
    /* C5FFA: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* C5FFF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_C6001: ;
    /* C6001: mov edi, dword ptr [ecx*8 + 0x39ef80] */
    edi = U32((ecx * 8 + 0x39EF80u), 0);
    /* C6008: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* C600A: jne 0xc6017 */
    if (CC_NE(fl)) goto L_C6017;
    /* C600C: mov edi, dword ptr [ecx*8 + 0x39ef84] */
    edi = U32((ecx * 8 + 0x39EF84u), 0);
    /* C6013: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* C6015: je 0xc6020 */
    if (CC_E(fl)) goto L_C6020;
L_C6017: ;
    /* C6017: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C6018: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* C601B: jl 0xc6001 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C6001; }
    /* C601D: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_C6020: ;
    /* C6020: mov edx, dword ptr [ecx*8 + 0x39ef84] */
    edx = U32((ecx * 8 + 0x39EF84u), 0);
    /* C6027: mov eax, dword ptr [ecx*8 + 0x39ef80] */
    eax = U32((ecx * 8 + 0x39EF80u), 0);
    /* C602E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C602F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6030: lea edi, [esp + 0x48] */
    edi = (esp + 0x48u);
    /* C6034: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* C6039: mov al, byte ptr [esp + 0x48] */
    SET_LO8(eax, P_U8((esp + 0x48u), 0));
    /* C603D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C6040: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* C6042: je 0xc605e */
    if (CC_E(fl)) goto L_C605E;
    /* C6044: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* C6046: je 0xc6057 */
    if (CC_E(fl)) goto L_C6057;
    /* C6048: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C604A: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* C604C: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* C604F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C6050: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C6053: mov eax, ecx */
    eax = ecx;
    /* C6055: jmp 0xc6063 */
    goto L_C6063;
L_C6057: ;
    /* C6057: mov eax, 1 */
    eax = 0x1u;
    /* C605C: jmp 0xc6063 */
    goto L_C6063;
L_C605E: ;
    /* C605E: mov eax, 2 */
    eax = 0x2u;
L_C6063: ;
    /* C6063: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* C6067: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* C6069: jne 0xc6090 */
    if (CC_NE(fl)) goto L_C6090;
    /* C606B: mov edx, dword ptr [ebx + ecx*4 + 0x7c] */
    edx = U32((ebx + ecx * 4 + 0x7Cu), 0);
    /* C606F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C6070: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C6073: mov dword ptr [ebx + ecx*4 + 0x7c], edx */
    U32((ebx + ecx * 4 + 0x7Cu), 0) = (uint32_t)(edx);
    /* C6077: je 0xc608a */
    if (CC_E(fl)) goto L_C608A;
    /* C6079: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* C607D: movsx eax, byte ptr [esi + edx + 0x386] */
    eax = SX8(U8((esi + edx + 0x386u), 0));
    /* C6085: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C6088: jne 0xc60ac */
    if (CC_NE(fl)) goto L_C60AC;
L_C608A: ;
    /* C608A: inc dword ptr [ebx + ecx*4 + 0x70] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + ecx * 4 + 0x70u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + ecx * 4 + 0x70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* C608E: jmp 0xc60a6 */
    goto L_C60A6;
L_C6090: ;
    /* C6090: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C6093: je 0xc60a6 */
    if (CC_E(fl)) goto L_C60A6;
    /* C6095: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C6099: movsx eax, byte ptr [esi + eax + 0x386] */
    eax = SX8(U8((esi + eax + 0x386u), 0));
    /* C60A1: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C60A4: jne 0xc60ac */
    if (CC_NE(fl)) goto L_C60AC;
L_C60A6: ;
    /* C60A6: inc dword ptr [ebx + 0x88] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x88u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x88u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_C60AC: ;
    /* C60AC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C60AD: cmp esi, 0x49 */
    (void)lf_sub(&fl, esi, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* C60B0: jl 0xc5f78 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C5F78; }
    /* C60B6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* C60B8: jmp 0xc60c0 */
    goto L_C60C0;
L_C60C0: ;
    /* C60C0: inc dword ptr [ebx + 0x8c] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x8Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x8Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* C60C6: mov ecx, dword ptr [esi*8 + 0x39dc34] */
    ecx = U32((esi * 8 + 0x39DC34u), 0);
    /* C60CD: mov edx, dword ptr [esi*8 + 0x39dc30] */
    edx = U32((esi * 8 + 0x39DC30u), 0);
    /* C60D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C60D5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C60D6: lea edi, [esp + 0x38] */
    edi = (esp + 0x38u);
    /* C60DA: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* C60DF: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* C60E3: mov eax, ecx */
    eax = ecx;
    /* C60E5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C60E8: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* C60EB: je 0xc624f */
    if (CC_E(fl)) goto L_C624F;
    /* C60F1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C60F2: je 0xc6245 */
    if (CC_E(fl)) goto L_C6245;
    /* C60F8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C60F9: jne 0xc6106 */
    if (CC_NE(fl)) goto L_C6106;
    /* C60FB: cmp byte ptr [esp + 0x36], 0x41 */
    (void)lf_sub(&fl, P_U8((esp + 0x36u), 0), 0x41u, 0xFFu, 0x80u);
L_C6100: ;
    /* C6100: je 0xc625a */
    if (CC_E(fl)) goto L_C625A;
L_C6106: ;
    /* C6106: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C6109: je 0xc611c */
    if (CC_E(fl)) goto L_C611C;
    /* C610B: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* C610F: movsx eax, byte ptr [esi + edx + 0x3cf] */
    eax = SX8(U8((esi + edx + 0x3CFu), 0));
    /* C6117: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C611A: jne 0xc6122 */
    if (CC_NE(fl)) goto L_C6122;
L_C611C: ;
    /* C611C: inc dword ptr [ebx + 0x88] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x88u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x88u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_C6122: ;
    /* C6122: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C6123: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* C6126: jl 0xc60c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C60C0; }
    /* C6128: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C6129: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C612C: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* C6130: jl 0xc5f52 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_C5F52; }
    /* C6136: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* C6139: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C613B: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* C613F: jne 0xc61fc */
    if (CC_NE(fl)) goto L_C61FC;
    /* C6145: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C6149: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C614A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C614B: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C6150: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C6155: movss xmm0, dword ptr [0x3a2bc8] */
    xm0.u[0] = U32(0x003A2BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C615D: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* C6163: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C616B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C6171: movss xmm0, dword ptr [0x383890] */
    xm0.u[0] = U32(0x00383890u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6179: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C617F: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6187: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* C618B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C6191: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* C6195: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C619D: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* C61A1: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* C61A7: mov dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(eax);
    /* C61AA: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C61B0: movss xmm0, dword ptr [0x396bd4] */
    xm0.u[0] = U32(0x00396BD4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C61B8: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* C61BC: mov dword ptr [eax + 0x20], 7 */
    U32((eax + 0x20u), 0) = (uint32_t)(0x7u);
    /* C61C3: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* C61C7: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* C61CD: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C61D3: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* C61D7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C61D9: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* C61DD: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C61E0: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* C61E4: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C61E7: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* C61EA: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* C61F1: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C61F5: mov dword ptr [eax + 0x3c], 0xf9c50 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xF9C50u);
L_C61FC: ;
    /* C61FC: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* C61FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C6201: jne 0xc63c6 */
    if (CC_NE(fl)) goto L_C63C6;
    /* C6207: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* C620A: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* C620D: je 0xc62ab */
    if (CC_E(fl)) goto L_C62AB;
    /* C6213: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C6214: je 0xc6286 */
    if (CC_E(fl)) goto L_C6286;
    /* C6216: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C6217: jne 0xc62d0 */
    if (CC_NE(fl)) goto L_C62D0;
    /* C621D: mov eax, dword ptr [0x407548] */
    eax = U32(0x00407548u, 0);
    /* C6222: mov ecx, dword ptr [0x407550] */
    ecx = U32(0x00407550u, 0);
    /* C6228: mov edx, dword ptr [0x407554] */
    edx = U32(0x00407554u, 0);
    /* C622E: mov edi, dword ptr [0x40754c] */
    edi = U32(0x0040754Cu, 0);
    /* C6234: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C6238: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* C623C: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* C6240: jmp 0xc62d4 */
    goto L_C62D4;
L_C6245: ;
    /* C6245: cmp byte ptr [esp + 0x36], 0x45 */
    (void)lf_sub(&fl, P_U8((esp + 0x36u), 0), 0x45u, 0xFFu, 0x80u);
    /* C624A: jmp 0xc6100 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_C6100; }
L_C624F: ;
    /* C624F: cmp byte ptr [esp + 0x36], 0x55 */
    (void)lf_sub(&fl, P_U8((esp + 0x36u), 0), 0x55u, 0xFFu, 0x80u);
    /* C6254: jne 0xc6106 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C6106; }
L_C625A: ;
    /* C625A: mov edx, dword ptr [ebx + ecx*4 + 0x7c] */
    edx = U32((ebx + ecx * 4 + 0x7Cu), 0);
    /* C625E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C625F: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C6262: mov dword ptr [ebx + ecx*4 + 0x7c], edx */
    U32((ebx + ecx * 4 + 0x7Cu), 0) = (uint32_t)(edx);
    /* C6266: je 0xc627d */
    if (CC_E(fl)) goto L_C627D;
    /* C6268: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C626C: movsx eax, byte ptr [esi + eax + 0x3cf] */
    eax = SX8(U8((esi + eax + 0x3CFu), 0));
    /* C6274: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C6277: jne 0xc6122 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C6122; }
L_C627D: ;
    /* C627D: inc dword ptr [ebx + ecx*4 + 0x70] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + ecx * 4 + 0x70u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + ecx * 4 + 0x70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* C6281: jmp 0xc611c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_C611C; }
L_C6286: ;
    /* C6286: mov eax, dword ptr [0x4a36b0] */
    eax = U32(0x004A36B0u, 0);
    /* C628B: mov ecx, dword ptr [0x407540] */
    ecx = U32(0x00407540u, 0);
    /* C6291: mov edx, dword ptr [0x407544] */
    edx = U32(0x00407544u, 0);
    /* C6297: mov edi, dword ptr [0x4a36b4] */
    edi = U32(0x004A36B4u, 0);
    /* C629D: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C62A1: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* C62A5: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* C62A9: jmp 0xc62d4 */
    goto L_C62D4;
L_C62AB: ;
    /* C62AB: mov eax, dword ptr [0x407530] */
    eax = U32(0x00407530u, 0);
    /* C62B0: mov ecx, dword ptr [0x407538] */
    ecx = U32(0x00407538u, 0);
    /* C62B6: mov edx, dword ptr [0x40753c] */
    edx = U32(0x0040753Cu, 0);
    /* C62BC: mov edi, dword ptr [0x407534] */
    edi = U32(0x00407534u, 0);
    /* C62C2: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C62C6: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* C62CA: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* C62CE: jmp 0xc62d4 */
    goto L_C62D4;
L_C62D0: ;
    /* C62D0: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_C62D4: ;
    /* C62D4: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C62D8: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C62DB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C62DC: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C62E1: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C62E6: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* C62EA: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C62F2: mov dword ptr [ebx + 0x34], eax */
    U32((ebx + 0x34u), 0) = (uint32_t)(eax);
    /* C62F5: mov ecx, dword ptr [0x464988] */
    ecx = U32(0x00464988u, 0);
    /* C62FB: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* C62FE: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* C6302: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* C6305: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* C6309: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6311: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* C6314: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* C6317: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* C631E: mov dword ptr [eax + 0x24], edi */
    U32((eax + 0x24u), 0) = (uint32_t)(edi);
    /* C6321: movss xmm2, dword ptr [0x407500] */
    xm2.u[0] = U32(0x00407500u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C6329: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* C632D: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* C6333: movss xmm2, dword ptr [0x407504] */
    xm2.u[0] = U32(0x00407504u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C633B: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* C633F: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* C6343: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* C6349: movss xmm2, dword ptr [0x4074f8] */
    xm2.u[0] = U32(0x004074F8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C6351: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* C6355: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* C6359: subss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x18u), 0);
    /* C635F: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* C6365: movss xmm2, dword ptr [0x4074fc] */
    xm2.u[0] = U32(0x004074FCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C636D: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* C6371: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* C6375: subss xmm2, dword ptr [esp + 0x1c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x1Cu), 0);
    /* C637B: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* C6381: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* C6385: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C6387: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C638A: mov ecx, dword ptr [0x407500] */
    ecx = U32(0x00407500u, 0);
    /* C6390: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C6393: mov edx, dword ptr [0x407504] */
    edx = U32(0x00407504u, 0);
    /* C6399: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C639F: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* C63A5: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* C63AB: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* C63B1: movaps xmm2, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm2, (esp + 0x40u));
    /* C63B6: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* C63B9: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* C63BD: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
    /* C63C4: jmp 0xc63d6 */
    goto L_C63D6;
L_C63C6: ;
    /* C63C6: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C63CE: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_C63D6: ;
    /* C63D6: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* C63D9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C63DB: jne 0xc64e0 */
    if (CC_NE(fl)) goto L_C64E0;
    /* C63E1: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C63E5: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C63E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C63E9: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C63EE: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C63F3: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* C63F6: mov dword ptr [ebx + 0x38], eax */
    U32((ebx + 0x38u), 0) = (uint32_t)(eax);
    /* C63F9: mov ecx, dword ptr [0x4648c4] */
    ecx = U32(0x004648C4u, 0);
    /* C63FF: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* C6402: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* C6408: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* C640C: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* C640F: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* C6415: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* C6419: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* C641C: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* C6423: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C6429: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* C642D: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* C6430: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C6436: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* C643A: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* C643D: movss xmm2, dword ptr [0x407528] */
    xm2.u[0] = U32(0x00407528u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C6445: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* C6449: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* C644F: movss xmm2, dword ptr [0x40752c] */
    xm2.u[0] = U32(0x0040752Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C6457: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* C645B: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* C645F: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* C6465: movss xmm2, dword ptr [0x407520] */
    xm2.u[0] = U32(0x00407520u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C646D: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* C6471: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* C6475: subss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x18u), 0);
    /* C647B: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* C6481: movss xmm2, dword ptr [0x407524] */
    xm2.u[0] = U32(0x00407524u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C6489: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* C648D: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* C6491: subss xmm2, dword ptr [esp + 0x1c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x1Cu), 0);
    /* C6497: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* C649D: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* C64A1: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C64A3: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* C64A6: mov edx, dword ptr [0x407528] */
    edx = U32(0x00407528u, 0);
    /* C64AC: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* C64AF: mov ecx, dword ptr [0x40752c] */
    ecx = U32(0x0040752Cu, 0);
    /* C64B5: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C64BB: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* C64C1: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* C64C7: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* C64CD: movaps xmm2, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm2, (esp + 0x40u));
    /* C64D2: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* C64D5: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* C64D9: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
L_C64E0: ;
    /* C64E0: mov eax, dword ptr [ebx + 0x3c] */
    eax = U32((ebx + 0x3Cu), 0);
    /* C64E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C64E5: jne 0xc659f */
    if (CC_NE(fl)) goto L_C659F;
    /* C64EB: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C64EF: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C64F2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C64F3: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C64F8: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C64FD: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* C6500: mov dword ptr [ebx + 0x3c], eax */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(eax);
    /* C6503: mov eax, dword ptr [ebx + edx*4 + 0x70] */
    eax = U32((ebx + edx * 4 + 0x70u), 0);
    /* C6507: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6508: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* C650C: push 0x3aca8c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA8Cu;
    /* C6511: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6512: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* C6517: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C651A: lea edi, [ebx + 0x90] */
    edi = (ebx + 0x90u);
    /* C6520: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* C6522: mov eax, edi */
    eax = edi;
    /* C6524: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* C6528: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* C652D: mov edx, dword ptr [0x3a7f48] */
    edx = U32(0x003A7F48u, 0);
    /* C6533: mov esi, dword ptr [ebx + 0x3c] */
    esi = U32((ebx + 0x3Cu), 0);
    /* C6536: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C653B: movss xmm2, dword ptr [0x3b2068] */
    xm2.u[0] = U32(0x003B2068u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C6543: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C6546: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6547: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6548: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C654D: push 0x407558 */
    esp -= 4;
    P_U32(esp, 0) = 0x407558u;
    /* C6552: push 0x407518 */
    esp -= 4;
    P_U32(esp, 0) = 0x407518u;
    /* C6557: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* C655C: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6564: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* C6567: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* C656C: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* C6571: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* C6577: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* C657B: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C6583: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C6589: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* C658D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6595: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* C6598: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* C659B: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
L_C659F: ;
    /* C659F: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* C65A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C65A4: jne 0xc6663 */
    if (CC_NE(fl)) goto L_C6663;
    /* C65AA: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C65AE: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C65B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C65B2: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C65B7: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C65BC: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* C65BF: mov dword ptr [ebx + 0x40], eax */
    U32((ebx + 0x40u), 0) = (uint32_t)(eax);
    /* C65C2: mov eax, dword ptr [ebx + edx*4 + 0x7c] */
    eax = U32((ebx + edx * 4 + 0x7Cu), 0);
    /* C65C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C65C7: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* C65CB: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* C65D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C65D1: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* C65D6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C65D9: lea edi, [ebx + 0x9c] */
    edi = (ebx + 0x9Cu);
    /* C65DF: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* C65E1: mov eax, edi */
    eax = edi;
    /* C65E3: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* C65E7: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* C65EC: mov edx, dword ptr [0x3a7f48] */
    edx = U32(0x003A7F48u, 0);
    /* C65F2: mov esi, dword ptr [ebx + 0x40] */
    esi = U32((ebx + 0x40u), 0);
    /* C65F5: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C65FA: movss xmm2, dword ptr [0x3a7d1c] */
    xm2.u[0] = U32(0x003A7D1Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C6602: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C6605: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6606: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6607: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* C660C: push 0x407560 */
    esp -= 4;
    P_U32(esp, 0) = 0x407560u;
    /* C6611: push 0x407518 */
    esp -= 4;
    P_U32(esp, 0) = 0x407518u;
    /* C6616: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* C661B: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6623: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* C6628: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C6630: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* C6636: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C663E: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* C6643: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* C6647: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C664D: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* C6651: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6659: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* C665C: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* C665F: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
L_C6663: ;
    /* C6663: mov eax, dword ptr [ebx + 0x44] */
    eax = U32((ebx + 0x44u), 0);
    /* C6666: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* C6668: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* C666A: jne 0xc6758 */
    if (CC_NE(fl)) goto L_C6758;
    /* C6670: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C6674: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C6677: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6678: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C667D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C6682: mov dword ptr [ebx + 0x44], eax */
    U32((ebx + 0x44u), 0) = (uint32_t)(eax);
    /* C6685: mov edx, dword ptr [0x464988] */
    edx = U32(0x00464988u, 0);
    /* C668B: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* C668E: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* C6691: mov ecx, dword ptr [0x4074d0] */
    ecx = U32(0x004074D0u, 0);
    /* C6697: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* C669A: mov edx, dword ptr [0x4074d4] */
    edx = U32(0x004074D4u, 0);
    /* C66A0: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* C66A3: mov ecx, dword ptr [0x4074d8] */
    ecx = U32(0x004074D8u, 0);
    /* C66A9: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* C66AC: mov edx, dword ptr [0x4074dc] */
    edx = U32(0x004074DCu, 0);
    /* C66B2: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* C66B5: movss xmm2, dword ptr [0x4074c8] */
    xm2.u[0] = U32(0x004074C8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C66BD: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* C66C1: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* C66C7: movss xmm2, dword ptr [0x4074cc] */
    xm2.u[0] = U32(0x004074CCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C66CF: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* C66D3: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* C66D7: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* C66DD: movss xmm2, dword ptr [0x4074c0] */
    xm2.u[0] = U32(0x004074C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C66E5: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* C66E9: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* C66ED: subss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x18u), 0);
    /* C66F3: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* C66F9: movss xmm2, dword ptr [0x4074c4] */
    xm2.u[0] = U32(0x004074C4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C6701: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* C6705: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* C6709: subss xmm2, dword ptr [esp + 0x1c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x1Cu), 0);
    /* C670F: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* C6715: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* C6719: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C671B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C671E: mov ecx, dword ptr [0x4074c8] */
    ecx = U32(0x004074C8u, 0);
    /* C6724: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C6727: mov edx, dword ptr [0x4074cc] */
    edx = U32(0x004074CCu, 0);
    /* C672D: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C6733: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* C6739: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* C673F: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* C6745: movaps xmm2, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm2, (esp + 0x40u));
    /* C674A: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* C674D: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* C6751: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
L_C6758: ;
    /* C6758: cmp dword ptr [ebx + 0x48], edi */
    (void)lf_sub(&fl, U32((ebx + 0x48u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* C675B: jne 0xc685c */
    if (CC_NE(fl)) goto L_C685C;
    /* C6761: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C6765: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C6768: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6769: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C676E: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C6773: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* C6776: mov dword ptr [ebx + 0x48], eax */
    U32((ebx + 0x48u), 0) = (uint32_t)(eax);
    /* C6779: mov ecx, dword ptr [0x4648c4] */
    ecx = U32(0x004648C4u, 0);
    /* C677F: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* C6782: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C6788: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C678E: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* C6791: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C6797: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* C679D: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* C67A3: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* C67A9: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* C67AF: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* C67B3: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* C67B6: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* C67BA: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* C67BD: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* C67C3: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* C67C7: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* C67CA: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* C67CE: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* C67D1: movss xmm0, dword ptr [0x4074f0] */
    xm0.u[0] = U32(0x004074F0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C67D9: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* C67DD: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* C67E3: movss xmm0, dword ptr [0x4074f4] */
    xm0.u[0] = U32(0x004074F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C67EB: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* C67EF: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* C67F3: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C67F9: movss xmm0, dword ptr [0x4074e8] */
    xm0.u[0] = U32(0x004074E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C6801: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* C6805: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* C6809: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* C680F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* C6815: movss xmm0, dword ptr [0x4074ec] */
    xm0.u[0] = U32(0x004074ECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C681D: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* C6821: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* C6825: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* C682B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C6831: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* C6835: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* C683A: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C683C: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* C683F: mov edx, dword ptr [0x4074f0] */
    edx = U32(0x004074F0u, 0);
    /* C6845: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* C6848: mov ecx, dword ptr [0x4074f4] */
    ecx = U32(0x004074F4u, 0);
    /* C684E: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* C6851: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C6855: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
L_C685C: ;
    /* C685C: cmp dword ptr [ebx + 0x4c], edi */
    (void)lf_sub(&fl, U32((ebx + 0x4Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* C685F: jne 0xc6908 */
    if (CC_NE(fl)) goto L_C6908;
    /* C6865: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C6869: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C686C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C686D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C6872: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C6877: mov edx, dword ptr [ebx + 0x88] */
    edx = U32((ebx + 0x88u), 0);
    /* C687D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C687E: mov dword ptr [ebx + 0x4c], eax */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(eax);
    /* C6881: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* C6885: push 0x3aca8c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACA8Cu;
    /* C688A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C688B: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* C6890: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C6893: lea edi, [ebx + 0xa8] */
    edi = (ebx + 0xA8u);
    /* C6899: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* C689B: mov eax, edi */
    eax = edi;
    /* C689D: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* C68A1: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* C68A6: mov ecx, dword ptr [0x3a7f48] */
    ecx = U32(0x003A7F48u, 0);
    /* C68AC: mov esi, dword ptr [ebx + 0x4c] */
    esi = U32((ebx + 0x4Cu), 0);
    /* C68AF: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C68B4: movss xmm2, dword ptr [0x3b2068] */
    xm2.u[0] = U32(0x003B2068u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C68BC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C68BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C68C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C68C1: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C68C6: push 0x407558 */
    esp -= 4;
    P_U32(esp, 0) = 0x407558u;
    /* C68CB: push 0x4074e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4074E0u;
    /* C68D0: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* C68D5: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C68DD: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* C68E0: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* C68E5: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* C68EA: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* C68F0: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* C68F4: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C68FA: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* C68FE: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* C6901: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* C6904: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
L_C6908: ;
    /* C6908: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* C690B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C690D: jne 0xc6a1d */
    if (CC_NE(fl)) goto L_C6A1D;
    /* C6913: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C6917: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C691A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C691B: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C6920: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C6925: mov ecx, dword ptr [ebx + 0x8c] */
    ecx = U32((ebx + 0x8Cu), 0);
    /* C692B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C692C: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* C6930: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* C6935: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6936: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* C6939: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* C693E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C6941: lea edi, [ebx + 0xb4] */
    edi = (ebx + 0xB4u);
    /* C6947: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* C6949: mov eax, edi */
    eax = edi;
    /* C694B: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* C694F: call 0x1b3080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B3080)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* C6954: mov eax, dword ptr [0x3a7f48] */
    eax = U32(0x003A7F48u, 0);
    /* C6959: mov esi, dword ptr [ebx + 0x50] */
    esi = U32((ebx + 0x50u), 0);
    /* C695C: movss xmm2, dword ptr [0x3a7d1c] */
    xm2.u[0] = U32(0x003A7D1Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C6964: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C6967: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6968: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C696D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C696E: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* C6973: push 0x407560 */
    esp -= 4;
    P_U32(esp, 0) = 0x407560u;
    /* C6978: push 0x4074e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4074E0u;
    /* C697D: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* C6982: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C698A: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* C698F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* C6995: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C699D: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* C69A2: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* C69A6: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* C69A9: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C69AF: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C69B7: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* C69BB: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* C69BE: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* C69C1: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* C69C7: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* C69CD: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* C69D3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C69D6: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* C69DC: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* C69E1: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C69E5: mov ecx, dword ptr [ebx + 0x34] */
    ecx = U32((ebx + 0x34u), 0);
    /* C69E8: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C69EC: mov edx, dword ptr [ebx + 0x38] */
    edx = U32((ebx + 0x38u), 0);
    /* C69EF: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C69F3: mov eax, dword ptr [ebx + 0x3c] */
    eax = U32((ebx + 0x3Cu), 0);
    /* C69F6: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C69FA: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* C69FD: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C6A01: mov edx, dword ptr [ebx + 0x44] */
    edx = U32((ebx + 0x44u), 0);
    /* C6A04: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* C6A08: mov eax, dword ptr [ebx + 0x48] */
    eax = U32((ebx + 0x48u), 0);
    /* C6A0B: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C6A0F: mov ecx, dword ptr [ebx + 0x4c] */
    ecx = U32((ebx + 0x4Cu), 0);
    /* C6A12: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* C6A16: mov edx, dword ptr [ebx + 0x50] */
    edx = U32((ebx + 0x50u), 0);
    /* C6A19: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
L_C6A1D: ;
    /* C6A1D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C6A1E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C6A20: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C6A21: mov esp, ebp */
    esp = ebp;
    /* C6A23: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C6A24: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
