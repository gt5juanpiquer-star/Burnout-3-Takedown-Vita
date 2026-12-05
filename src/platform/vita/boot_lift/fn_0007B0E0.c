/* 0x0007B0E0 — elevado automáticamente de 339 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_0007B610(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000F12A0(void);
extern void fn_001B3000(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0007B0E0(uint32_t eax)
{
    XB_COV(1994);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_7B0E0: ;
    /* 7B0E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B0E1: mov ebp, esp */
    ebp = esp;
    /* 7B0E3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B0E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B0E7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B0E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B0E9: mov esi, eax */
    esi = eax;
    /* 7B0EB: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 7B0F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B0F6: jne 0x7b109 */
    if (CC_NE(fl)) goto L_7B109;
    /* 7B0F8: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7B0FD: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 7B102: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_7B109: ;
    /* 7B109: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7B10C: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 7B112: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 7B119: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7B121: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 7B12B: mov ax, word ptr [esi + 4] */
    SET_LO16(eax, U16((esi + 0x4u), 0));
    /* 7B12F: lea edi, [esi + 0x14] */
    edi = (esi + 0x14u);
    /* 7B132: mov ebx, 9 */
    ebx = 0x9u;
    /* 7B137: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 7B13A: mov word ptr [edi + 2], bx */
    U16((edi + 0x2u), 0) = (uint16_t)(LO16(ebx));
    /* 7B13E: lea eax, [esi + 0x60] */
    eax = (esi + 0x60u);
L_7B141: ;
    /* 7B141: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 7B147: mov edx, ecx */
    edx = ecx;
    /* 7B149: add ecx, 0x80 */
    ecx = lf_add(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B14F: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 7B155: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 7B157: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B15A: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7B15B: jne 0x7b141 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_7B141; }
    /* 7B15D: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 7B160: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 7B162: mov edx, 0x3ac770 */
    edx = 0x3AC770u;
    /* 7B167: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7B16C: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* 7B16F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B172: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 7B174: mov edx, 0x3ac764 */
    edx = 0x3AC764u;
    /* 7B179: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7B17E: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 7B181: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B184: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 7B186: mov edx, 0x3ac74c */
    edx = 0x3AC74Cu;
    /* 7B18B: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7B190: mov eax, dword ptr [esi + 0x6c] */
    eax = U32((esi + 0x6Cu), 0);
    /* 7B193: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B196: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 7B198: mov edx, 0x3ac734 */
    edx = 0x3AC734u;
    /* 7B19D: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 7B1A2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B1A5: call 0x7b610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007B610)(esi);
    /* 7B1AA: mov ecx, dword ptr [0x56b798] */
    ecx = U32(0x0056B798u, 0);
    /* 7B1B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B1B1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7B1B3: mov dword ptr [esi + 0x10], 0xffffffff */
    U32((esi + 0x10u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 7B1BA: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B1BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B1BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B1BF: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 7B1C4: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 7B1C9: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 7B1CE: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 7B1D3: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7B1D5: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 7B1DA: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 7B1DF: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7B1E5: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7B1E8: mov ecx, dword ptr [eax + 0x338] */
    ecx = U32((eax + 0x338u), 0);
    /* 7B1EE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B1EF: mov eax, 0xe */
    eax = 0xEu;
    /* 7B1F4: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7B1F9: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7B1FE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7B200: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 7B205: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7B20A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7B20C: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 7B211: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7B216: mov edx, 3 */
    edx = 0x3u;
    /* 7B21B: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7B220: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 7B225: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7B22A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7B22B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7B22C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7B22E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7B22F: mov esp, ebp */
    esp = ebp;
    /* 7B231: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7B232: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
