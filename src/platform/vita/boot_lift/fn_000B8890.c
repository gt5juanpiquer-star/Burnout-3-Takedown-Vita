/* 0x000B8890 — elevado automáticamente de 146 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005AC60(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000B8890(uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t a_s0)
{
    XB_COV(2492);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B8890: ;
    /* B8890: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8891: mov ebp, esp */
    ebp = esp;
    /* B8893: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B8896: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8897: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* B889A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B889C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B889D: je 0xb891a */
    if (CC_E(fl)) goto L_B891A;
    /* B889F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B88A1: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* B88A3: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* B88A6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B88A7: mov edi, eax */
    edi = eax;
    /* B88A9: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* B88AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B88AE: jne 0xb88be */
    if (CC_NE(fl)) goto L_B88BE;
    /* B88B0: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* B88B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B88B4: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* B88B6: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B88BB: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
L_B88BE: ;
    /* B88BE: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B88C6: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* B88CB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B88CD: push 0x42280000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42280000u;
    /* B88D2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B88D4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B88D6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B88D7: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* B88DA: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* B88DF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B88E2: push 0x4068c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4068C0u;
    /* B88E7: lea edx, [ebp - 0xc] */
    edx = (ebp + 0xFFFFFFF4u);
    /* B88EA: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* B88EF: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B88F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B88F8: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* B88FB: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* B8900: movss xmm0, dword ptr [0x3b1c68] */
    xm0.u[0] = U32(0x003B1C68u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8908: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8909: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* B890E: mov ecx, ebx */
    ecx = ebx;
    /* B8910: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* B8915: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
L_B891A: ;
    /* B891A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B891B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B891C: mov esp, ebp */
    esp = ebp;
    /* B891E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B891F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
