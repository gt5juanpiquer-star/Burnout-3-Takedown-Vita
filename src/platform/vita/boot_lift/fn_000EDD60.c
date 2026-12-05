/* 0x000EDD60 — elevado automáticamente de 231 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FA000(void);
extern void fn_001C3740(void);
extern void fn_001C3860(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000EDD60(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2870);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_EDD60: ;
    /* EDD60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDD61: mov ebp, esp */
    ebp = esp;
    /* EDD63: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* EDD66: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* EDD69: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* EDD70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDD71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDD72: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDD73: mov esi, ecx */
    esi = ecx;
    /* EDD75: jne 0xede3e */
    if (CC_NE(fl)) goto L_EDE3E;
    /* EDD7B: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* EDD7E: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* EDD81: cmp dword ptr [esi + 0x18], eax */
    (void)lf_sub(&fl, U32((esi + 0x18u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* EDD84: je 0xede3e */
    if (CC_E(fl)) goto L_EDE3E;
    /* EDD8A: mov edi, dword ptr [esi + 0x1c] */
    edi = U32((esi + 0x1Cu), 0);
    /* EDD8D: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* EDD90: mov ebx, dword ptr [0x557df4] */
    ebx = U32(0x00557DF4u, 0);
    /* EDD96: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* EDD9A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDD9B: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EDD9D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDD9E: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* EDDA1: call 0x1c3740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C3740)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* EDDA6: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* EDDA9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EDDAB: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* EDDAE: mov edi, dword ptr [esi + 0x1c] */
    edi = U32((esi + 0x1Cu), 0);
    /* EDDB1: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* EDDB5: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* EDDB8: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* EDDBC: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EDDC2: subss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A48u, 0);
    /* EDDCA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDDCB: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EDDCD: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* EDDD1: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* EDDD7: call 0x1c3860 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_001C3860)(eax, edx, P_U32(esp, 0));      /* EAXT: fn_001C3860 no escribe EAX en x86 (17-nov) */
    esp += 4;
    /* EDDDC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EDDDE: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* EDDE1: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* EDDE4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EDDE6: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* EDDEA: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EDDF0: addss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A50u, 0);
    /* EDDF8: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* EDDFC: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* EDE02: jne 0xede16 */
    if (CC_NE(fl)) goto L_EDE16;
    /* EDE04: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* EDE08: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDE09: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EDE0E: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EDE13: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
L_EDE16: ;
    /* EDE16: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* EDE19: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EDE1C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EDE1E: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* EDE20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EDE21: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* EDE25: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* EDE29: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* EDE2D: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* EDE33: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* EDE39: call 0xfa000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FA000)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_EDE3E: ;
    /* EDE3E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EDE3F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EDE40: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EDE41: mov esp, ebp */
    esp = ebp;
    /* EDE43: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EDE44: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
