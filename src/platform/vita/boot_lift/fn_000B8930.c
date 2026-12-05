/* 0x000B8930 — elevado automáticamente de 155 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B7170(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B8930(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2493);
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_B8930: ;
    /* B8930: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8931: mov ebp, esp */
    ebp = esp;
    /* B8933: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* B8936: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8937: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8938: mov edi, eax */
    edi = eax;
    /* B893A: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* B893D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B893F: je 0xb8956 */
    if (CC_E(fl)) goto L_B8956;
    /* B8941: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* B8943: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* B8946: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8947: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* B894A: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B894F: mov dword ptr [edi + 0x18], 0 */
    U32((edi + 0x18u), 0) = (uint32_t)(0x0u);
L_B8956: ;
    /* B8956: movss xmm0, dword ptr [0x3a2cf8] */
    xm0.u[0] = U32(0x003A2CF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B895E: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* B8961: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* B8964: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* B8967: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* B8969: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* B896E: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* B8973: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B897B: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* B8980: movss xmm0, dword ptr [0x3b1c68] */
    xm0.u[0] = U32(0x003B1C68u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8988: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8989: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* B898E: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* B8993: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* B8998: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B899D: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* B89A0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B89A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B89A3: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* B89A6: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* B89A9: lea esi, [ebp - 0x18] */
    esi = (ebp + 0xFFFFFFE8u);
    /* B89AC: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* B89AF: call 0xb7170 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u_u_u)fn_000B7170)(eax, ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_000B7170 no escribe EAX en x86 (17-nov) */
    esp += 8;
    /* B89B4: mov edi, dword ptr [edi + 0x18] */
    edi = U32((edi + 0x18u), 0);
    /* B89B7: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B89BA: mov byte ptr [edi + 0xc], 2 */
    U8((edi + 0xCu), 0) = (uint8_t)(0x2u);
    /* B89BE: movss dword ptr [edi + 8], xmm1 */
    U32((edi + 0x8u), 0) = xm1.u[0];
    /* B89C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B89C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B89C5: mov esp, ebp */
    esp = ebp;
    /* B89C7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B89C8: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
