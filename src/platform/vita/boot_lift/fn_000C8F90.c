/* 0x000C8F90 — elevado automáticamente de 217 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C8000(void);
extern void fn_001415F0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_f_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, uint32_t);

uint32_t fn_000C8F90(uint32_t ebx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2606);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_C8F90: ;
    /* C8F90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C8F91: mov ebp, esp */
    ebp = esp;
    /* C8F93: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* C8F96: mov al, byte ptr [ebx + 0xa] */
    SET_LO8(eax, U8((ebx + 0xAu), 0));
    /* C8F99: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C8F9B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C8F9C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C8F9D: je 0xc9061 */
    if (CC_E(fl)) goto L_C9061;
    /* C8FA3: cmp byte ptr [ebx + 0x26], 3 */
    (void)lf_sub(&fl, U8((ebx + 0x26u), 0), 0x3u, 0xFFu, 0x80u);
    /* C8FA7: jne 0xc9061 */
    if (CC_NE(fl)) goto L_C9061;
    /* C8FAD: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* C8FB0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C8FB2: jl 0xc9061 */
    if (CC_L(fl)) goto L_C9061;
    /* C8FB8: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C8FBB: jle 0xc8fce */
    if (CC_LE(fl)) goto L_C8FCE;
    /* C8FBD: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C8FC0: je 0xc9056 */
    if (CC_E(fl)) goto L_C9056;
    /* C8FC6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C8FC7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C8FC8: mov esp, ebp */
    esp = ebp;
    /* C8FCA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C8FCB: ret 8 */
    goto Lret;
L_C8FCE: ;
    /* C8FCE: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* C8FD2: mov byte ptr [ebx + 0x28], 1 */
    U8((ebx + 0x28u), 0) = (uint8_t)(0x1u);
    /* C8FD6: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* C8FDC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C8FDD: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C8FE0: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C8FE5: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C8FEA: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8FF2: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* C8FF5: movss xmm1, dword ptr [0x570b08] */
    xm1.u[0] = U32(0x00570B08u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C8FFD: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* C9000: mov edi, dword ptr [edx*4 + 0x464a4c] */
    edi = U32((edx * 4 + 0x464A4Cu), 0);
    /* C9007: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C900C: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* C9011: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* C9016: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C9019: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* C901E: movss xmm1, dword ptr [0x570b78] */
    xm1.u[0] = U32(0x00570B78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C9026: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9027: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* C902A: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* C902D: lea esi, [ebp - 0x18] */
    esi = (ebp + 0xFFFFFFE8u);
    /* C9030: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* C9035: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C903A: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* C903F: call 0xc8000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_f_u_u)fn_000C8000)(ecx, edx, esi, edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* C9044: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* C9047: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* C9049: mov esi, 0x411930 */
    esi = 0x411930u;
    /* C904E: call 0x1415f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001415F0)(eax, ecx, esi);
    /* C9053: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_C9056: ;
    /* C9056: mov byte ptr [ebx + 0x26], al */
    U8((ebx + 0x26u), 0) = (uint8_t)(LO8(eax));
    /* C9059: mov ax, word ptr [ebp + 0xc] */
    SET_LO16(eax, U16((ebp + 0xCu), 0));
    /* C905D: mov word ptr [ebx + 0x24], ax */
    U16((ebx + 0x24u), 0) = (uint16_t)(LO16(eax));
L_C9061: ;
    /* C9061: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C9062: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C9063: mov esp, ebp */
    esp = ebp;
    /* C9065: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C9066: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
