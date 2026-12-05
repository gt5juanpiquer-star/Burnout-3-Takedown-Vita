/* 0x000A8720 — elevado automáticamente de 361 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_000E2C80(void);
extern void fn_000FB130(void);
extern void fn_001C3680(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A8720(uint32_t edi)
{
    XB_COV(2364);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_A8720: ;
    /* A8720: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8721: mov ebp, esp */
    ebp = esp;
    /* A8723: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A8726: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A8729: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A872C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A872D: mov byte ptr [edi + 0x45d], 2 */
    U8((edi + 0x45Du), 0) = (uint8_t)(0x2u);
    /* A8734: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A8736: mov dword ptr [edi + 0x460], ebx */
    U32((edi + 0x460u), 0) = (uint32_t)(ebx);
    /* A873C: movsx eax, word ptr [0x554cc8] */
    eax = SX16(U16(0x00554CC8u, 0));
    /* A8743: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8744: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* A874A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A874B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A874C: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* A8751: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* A8757: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* A875D: mov byte ptr [0x554cca], 1 */
    U8(0x00554CCAu, 0) = (uint8_t)(0x1u);
    /* A8764: mov byte ptr [0x554ccb], bl */
    U8(0x00554CCBu, 0) = (uint8_t)(LO8(ebx));
    /* A876A: mov dword ptr [0x554cf0], 1 */
    U32(0x00554CF0u, 0) = (uint32_t)(0x1u);
    /* A8774: mov dword ptr [0x554cdc], ebx */
    U32(0x00554CDCu, 0) = (uint32_t)(ebx);
    /* A877A: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A877F: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* A8784: push 0x405c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x405C40u;
    /* A8789: lea ecx, [edi + 0x58] */
    ecx = (edi + 0x58u);
    /* A878C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A878D: mov dword ptr [0x554ccc], eax */
    U32(0x00554CCCu, 0) = (uint32_t)(eax);
    /* A8792: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8793: mov eax, 0x405c48 */
    eax = 0x405C48u;
    /* A8798: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* A879C: call 0x1c3680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C3680)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* A87A1: test byte ptr [0x554cf0], 1 */
    (void)lf_logic(&fl, U8(0x00554CF0u, 0) & 0x1u, 0xFFu, 0x80u);
    /* A87A8: je 0xa87ec */
    if (CC_E(fl)) goto L_A87EC;
    /* A87AA: movsx eax, word ptr [0x554cc8] */
    eax = SX16(U16(0x00554CC8u, 0));
    /* A87B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A87B2: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* A87B7: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A87BC: test byte ptr [0x554cf0], 2 */
    (void)lf_logic(&fl, U8(0x00554CF0u, 0) & 0x2u, 0xFFu, 0x80u);
    /* A87C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A87C4: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* A87C6: mov dword ptr [0x554cd0], eax */
    U32(0x00554CD0u, 0) = (uint32_t)(eax);
    /* A87CB: mov esi, 0x405c40 */
    esi = 0x405C40u;
    /* A87D0: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* A87D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A87D5: je 0xa87e2 */
    if (CC_E(fl)) goto L_A87E2;
    /* A87D7: mov ecx, dword ptr [0x554ccc] */
    ecx = U32(0x00554CCCu, 0);
    /* A87DD: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A87E0: jmp 0xa87e7 */
    goto L_A87E7;
L_A87E2: ;
    /* A87E2: mov ecx, 0x405c48 */
    ecx = 0x405C48u;
L_A87E7: ;
    /* A87E7: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_A87EC: ;
    /* A87EC: movss xmm0, dword ptr [0x56f2c8] */
    xm0.u[0] = U32(0x0056F2C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A87F4: mov word ptr [edi + 0x28], bx */
    U16((edi + 0x28u), 0) = (uint16_t)(LO16(ebx));
    /* A87F8: lea eax, [edi + 0x28] */
    eax = (edi + 0x28u);
    /* A87FB: mov esi, 9 */
    esi = 0x9u;
    /* A8800: mov word ptr [eax + 2], si */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(esi));
    /* A8804: mov edx, dword ptr [0x554ccc] */
    edx = U32(0x00554CCCu, 0);
    /* A880A: mov dword ptr [0x554d0c], eax */
    U32(0x00554D0Cu, 0) = (uint32_t)(eax);
    /* A880F: lea eax, [edi + 0x24] */
    eax = (edi + 0x24u);
    /* A8812: push 0x56f2a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x56F2A8u;
    /* A8817: mov byte ptr [0x554d0a], 1 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x1u);
    /* A881E: mov byte ptr [0x554d0b], bl */
    U8(0x00554D0Bu, 0) = (uint8_t)(LO8(ebx));
    /* A8824: mov dword ptr [0x554d18], 0xffffffff */
    U32(0x00554D18u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* A882E: mov dword ptr [0x554d1c], ebx */
    U32(0x00554D1Cu, 0) = (uint32_t)(ebx);
    /* A8834: mov dword ptr [0x554d10], edx */
    U32(0x00554D10u, 0) = (uint32_t)(edx);
    /* A883A: push 0x556368 */
    esp -= 4;
    P_U32(esp, 0) = 0x556368u;
    /* A883F: mov ecx, 0x405c50 */
    ecx = 0x405C50u;
    /* A8844: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* A8847: mov word ptr [eax + 2], si */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(esi));
    /* A884B: call 0xe2c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000E2C80)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A8850: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A8855: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* A885A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A885B: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* A8860: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8861: mov edx, 3 */
    edx = 0x3u;
    /* A8866: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A886B: lea eax, [edi + 0x180] */
    eax = (edi + 0x180u);
    /* A8871: mov ecx, esi */
    ecx = esi;
L_A8873: ;
    /* A8873: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* A887A: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* A887D: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* A8880: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A8881: jne 0xa8873 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A8873; }
    /* A8883: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A8884: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A8885: mov esp, ebp */
    esp = ebp;
    /* A8887: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A8888: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
