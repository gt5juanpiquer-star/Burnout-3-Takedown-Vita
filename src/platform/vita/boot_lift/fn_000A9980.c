/* 0x000A9980 — elevado automáticamente de 835 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
extern void fn_00063870(void);
extern void fn_000AB0F0(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000CDBE0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000FB130(void);
extern void fn_001BB5A0(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
extern void fn_00216810(void);
extern void fn_002435C5_impl(void);
typedef float (*lfs_float_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000A9980(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2379);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_A9980: ;
    /* A9980: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9981: mov ebp, esp */
    ebp = esp;
    /* A9983: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A9986: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A9990: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9991: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9992: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9993: jne 0xa99a9 */
    if (CC_NE(fl)) goto L_A99A9;
    /* A9995: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* A999A: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* A999F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A99A1: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* A99A7: jmp 0xa99ab */
    goto L_A99AB;
L_A99A9: ;
    /* A99A9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_A99AB: ;
    /* A99AB: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* A99AE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A99B1: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* A99B7: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A99BD: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A99C5: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* A99CF: mov byte ptr [0x57c786], bl */
    U8(0x0057C786u, 0) = (uint8_t)(LO8(ebx));
    /* A99D5: lea eax, [esi + 0x1524] */
    eax = (esi + 0x1524u);
    /* A99DB: mov edi, 9 */
    edi = 0x9u;
L_A99E0: ;
    /* A99E0: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* A99E6: mov edx, ecx */
    edx = ecx;
    /* A99E8: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A99EB: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* A99F1: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* A99F4: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* A99FA: mov edx, ecx */
    edx = ecx;
    /* A99FC: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A99FF: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* A9A05: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* A9A07: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A9A0A: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A9A0B: jne 0xa99e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A99E0; }
    /* A9A0D: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* A9A12: mov ecx, eax */
    ecx = eax;
    /* A9A14: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A9A17: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* A9A1C: mov dword ptr [esi + 0x1570], ecx */
    U32((esi + 0x1570u), 0) = (uint32_t)(ecx);
    /* A9A22: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A9A27: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A9A2A: mov ecx, dword ptr [ecx + 0x1c8] */
    ecx = U32((ecx + 0x1C8u), 0);
    /* A9A30: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A9A32: cmp word ptr [ecx], bx */
    (void)lf_sub(&fl, U16((ecx), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* A9A35: je 0xa9a3e */
    if (CC_E(fl)) goto L_A9A3E;
L_A9A37: ;
    /* A9A37: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A9A38: cmp word ptr [ecx + eax*2], bx */
    (void)lf_sub(&fl, U16((ecx + eax * 2), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* A9A3C: jne 0xa9a37 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A9A37; }
L_A9A3E: ;
    /* A9A3E: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* A9A44: lea edx, [ecx + eax*2 + 0x40] */
    edx = (ecx + eax * 2 + 0x40u);
    /* A9A48: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* A9A4B: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* A9A51: mov dword ptr [esi + 0x1574], ecx */
    U32((esi + 0x1574u), 0) = (uint32_t)(ecx);
    /* A9A57: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* A9A5A: mov dword ptr [esi + 0x1928], eax */
    U32((esi + 0x1928u), 0) = (uint32_t)(eax);
    /* A9A60: mov dword ptr [esi + 0x1924], ecx */
    U32((esi + 0x1924u), 0) = (uint32_t)(ecx);
    /* A9A66: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A9A6C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A9A6F: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A9A72: jne 0xa9a7c */
    if (CC_NE(fl)) goto L_A9A7C;
    /* A9A74: mov ecx, dword ptr [eax + 0x311c] */
    ecx = U32((eax + 0x311Cu), 0);
    /* A9A7A: jmp 0xa9a82 */
    goto L_A9A82;
L_A9A7C: ;
    /* A9A7C: mov ecx, dword ptr [eax + 0x3118] */
    ecx = U32((eax + 0x3118u), 0);
L_A9A82: ;
    /* A9A82: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9A83: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* A9A88: mov eax, 0xe */
    eax = 0xEu;
    /* A9A8D: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A9A92: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9A93: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* A9A98: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* A9A9D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9A9E: push 0x41 */
    esp -= 4;
    P_U32(esp, 0) = 0x41u;
    /* A9AA0: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* A9AA5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A9AA7: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A9AAC: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* A9AB1: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* A9AB6: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A9ABB: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A9AC0: mov eax, esi */
    eax = esi;
    /* A9AC2: call 0xab0f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AB0F0)(eax);
    /* A9AC7: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A9ACD: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A9AD0: mov eax, dword ptr [eax + 0x1bc] */
    eax = U32((eax + 0x1BCu), 0);
    /* A9AD6: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A9ADE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A9AE0: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* A9AE7: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* A9AEC: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* A9AF1: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* A9AF6: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* A9AFB: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* A9B04: call 0xca430 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
    /* A9B09: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A9B0F: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A9B12: mov esi, dword ptr [edx + 0x1bc] */
    esi = U32((edx + 0x1BCu), 0);
    /* A9B18: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A9B1B: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* A9B21: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* A9B26: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* A9B29: mov dword ptr [0x572150], eax */
    U32(0x00572150u, 0) = (uint32_t)(eax);
    /* A9B2E: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* A9B33: mov dword ptr [0x572160], eax */
    U32(0x00572160u, 0) = (uint32_t)(eax);
    /* A9B38: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A9B3B: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* A9B41: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* A9B47: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* A9B4E: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* A9B53: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A9B5B: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* A9B5E: mov edi, ecx */
    edi = ecx;
    /* A9B60: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A9B62: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* A9B6A: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A9B72: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9B73: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A9B74: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* A9B79: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* A9B80: mov byte ptr [0x554d2b], bl */
    U8(0x00554D2Bu, 0) = (uint8_t)(LO8(ebx));
    /* A9B86: mov dword ptr [0x572154], edx */
    U32(0x00572154u, 0) = (uint32_t)(edx);
    /* A9B8C: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* A9B94: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A9B99: movss xmm6, dword ptr [0x56f3dc] */
    xm6.u[0] = U32(0x0056F3DCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* A9BA1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9BA2: push 0x67 */
    esp -= 4;
    P_U32(esp, 0) = 0x67u;
    /* A9BA4: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* A9BA9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9BAA: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* A9BAF: push 0x405d08 */
    esp -= 4;
    P_U32(esp, 0) = 0x405D08u;
    /* A9BB4: push 0x405d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x405D00u;
    /* A9BB9: mov esi, eax */
    esi = eax;
    /* A9BBB: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* A9BC0: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* A9BC5: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* A9BCC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9BCD: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* A9BD2: mov dword ptr [0x554d54], ebx */
    U32(0x00554D54u, 0) = (uint32_t)(ebx);
    /* A9BD8: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A9BDD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9BDE: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* A9BE0: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* A9BE5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9BE6: mov ecx, 0x405d18 */
    ecx = 0x405D18u;
    /* A9BEB: mov edx, 0x4a3410 */
    edx = 0x4A3410u;
    /* A9BF0: mov esi, 0x405d10 */
    esi = 0x405D10u;
    /* A9BF5: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A9BFA: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* A9BFD: mov byte ptr [edi + 0x1942], bl */
    U8((edi + 0x1942u), 0) = (uint8_t)(LO8(ebx));
    /* A9C03: mov word ptr [edi + 0x330], bx */
    U16((edi + 0x330u), 0) = (uint16_t)(LO16(ebx));
    /* A9C0A: mov word ptr [edi + 0x332], 1 */
    U16((edi + 0x332u), 0) = (uint16_t)(0x1u);
    /* A9C13: mov dword ptr [edi + 0x1920], ebx */
    U32((edi + 0x1920u), 0) = (uint32_t)(ebx);
    /* A9C19: lea esi, [edi + 0x60] */
    esi = (edi + 0x60u);
    /* A9C1C: mov dword ptr [ebp + 8], 9 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x9u);
L_A9C23: ;
    /* A9C23: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* A9C28: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9C29: mov dword ptr [esi + 0x30], 0xffffffff */
    U32((esi + 0x30u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* A9C30: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* A9C35: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* A9C38: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* A9C3B: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* A9C3E: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* A9C41: mov dword ptr [esi + 0x2c], ebx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* A9C44: mov dword ptr [esi + 0x3c], ebx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(ebx);
    /* A9C47: mov dword ptr [esi + 0x40], ebx */
    U32((esi + 0x40u), 0) = (uint32_t)(ebx);
    /* A9C4A: mov dword ptr [esi + 0x34], 0x7fffffff */
    U32((esi + 0x34u), 0) = (uint32_t)(0x7FFFFFFFu);
    /* A9C51: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
    /* A9C54: mov dword ptr [esi + 0x48], 0xffffffff */
    U32((esi + 0x48u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* A9C5B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A9C5E: add esi, 0x50 */
    esi = lf_add(&fl, esi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* A9C61: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A9C62: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* A9C65: jne 0xa9c23 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A9C23; }
    /* A9C67: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9C68: push 0xa9de0 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9DE0u;
    /* A9C6D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9C6E: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* A9C70: push 0x1f4 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F4u;
    /* A9C75: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A9C7A: call 0x1bb5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001BB5A0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A9C7F: mov ecx, dword ptr [0x57c0b0] */
    ecx = U32(0x0057C0B0u, 0);
    /* A9C85: push 0x73656c66 */
    esp -= 4;
    P_U32(esp, 0) = 0x73656C66u;
    /* A9C8A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A9C8B: call 0x216810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216810)(P_U32(esp, 0), P_U32(esp, 4));
    /* A9C90: mov edx, dword ptr [eax + 0x24] */
    edx = U32((eax + 0x24u), 0);
    /* A9C93: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A9C96: mov dword ptr [edi + 0x1938], ebx */
    U32((edi + 0x1938u), 0) = (uint32_t)(ebx);
    /* A9C9C: mov byte ptr [edi + 0x1940], bl */
    U8((edi + 0x1940u), 0) = (uint8_t)(LO8(ebx));
    /* A9CA2: mov dword ptr [edi + 0x1930], ebx */
    U32((edi + 0x1930u), 0) = (uint32_t)(ebx);
    /* A9CA8: mov dword ptr [edi + 0x192c], edx */
    U32((edi + 0x192Cu), 0) = (uint32_t)(edx);
    /* A9CAE: mov dword ptr [edi + 0x1934], 0xffffffff */
    U32((edi + 0x1934u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* A9CB8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A9CB9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A9CBA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A9CBC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A9CBD: mov esp, ebp */
    esp = ebp;
    /* A9CBF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A9CC0: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
