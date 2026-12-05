/* 0x000EA050 — elevado automáticamente de 200 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E5F90(void);
extern void fn_000E84D0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000EA050(uint32_t a_s0)
{
    XB_COV(2849);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_EA050: ;
    /* EA050: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EA053: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA054: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA055: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* EA059: mov al, byte ptr [ebp + 0xa] */
    SET_LO8(eax, U8((ebp + 0xAu), 0));
    /* EA05C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EA05E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA05F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA060: je 0xea10e */
    if (CC_E(fl)) goto L_EA10E;
    /* EA066: cmp dword ptr [ebp + 0x134], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x134u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* EA06D: jne 0xea10e */
    if (CC_NE(fl)) goto L_EA10E;
    /* EA073: mov eax, dword ptr [ebp + 0x138] */
    eax = U32((ebp + 0x138u), 0);
    /* EA079: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EA07B: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* EA083: jle 0xea10e */
    if (CC_LE(fl)) goto L_EA10E;
    /* EA089: mov dword ptr [esp + 0x14], 0xec */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0xECu);
L_EA091: ;
    /* EA091: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_EA093: ;
    /* EA093: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* EA097: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EA099: lea esi, [ebp + eax*2] */
    esi = (ebp + eax * 2);
    /* EA09D: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* EA0A0: test ah, 4 */
    (void)lf_logic(&fl, HI8(eax) & 0x4u, 0xFFu, 0x80u);
    /* EA0A3: jne 0xea0ea */
    if (CC_NE(fl)) goto L_EA0EA;
    /* EA0A5: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* EA0A8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA0A9: mov ebx, eax */
    ebx = eax;
    /* EA0AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA0AC: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* EA0B0: shr ebx, 8 */
    ebx = lf_shr(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EA0B3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA0B4: and bl, 1 */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u));
    /* EA0B7: call 0xe5f90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_000E5F90)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80));
    esp += 12;
    /* EA0BC: test byte ptr [esi + 1], 4 */
    (void)lf_logic(&fl, U8((esi + 0x1u), 0) & 0x4u, 0xFFu, 0x80u);
    /* EA0C0: je 0xea0ea */
    if (CC_E(fl)) goto L_EA0EA;
    /* EA0C2: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* EA0C4: je 0xea0cd */
    if (CC_E(fl)) goto L_EA0CD;
    /* EA0C6: mov ecx, 1 */
    ecx = 0x1u;
    /* EA0CB: jmp 0xea0d5 */
    goto L_EA0D5;
L_EA0CD: ;
    /* EA0CD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EA0CF: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* EA0D1: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* EA0D4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_EA0D5: ;
    /* EA0D5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EA0DD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA0DE: mov edx, eax */
    edx = eax;
    /* EA0E0: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* EA0E4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA0E5: call 0xe84d0 */
    xb_pila_sp = esp - 16;
    xb_xment[0] = xm0;      /* XB_XMENT: float oculto para fn_000E84D0 */
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E84D0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_EA0EA: ;
    /* EA0EA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA0EB: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EA0EE: jl 0xea093 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EA093; }
    /* EA0F0: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* EA0F4: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* EA0F8: mov ecx, dword ptr [ebp + 0x138] */
    ecx = U32((ebp + 0x138u), 0);
    /* EA0FE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA0FF: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EA102: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EA104: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* EA108: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* EA10C: jl 0xea091 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EA091; }
L_EA10E: ;
    /* EA10E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EA10F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EA110: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EA111: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EA112: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EA115: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
