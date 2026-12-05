/* 0x000BC780 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FA000(void);
extern void fn_001C3740(void);
extern void fn_001C3860(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000BC780(uint32_t eax)
{
    XB_COV(2513);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_BC780: ;
    /* BC780: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC781: mov ebp, esp */
    ebp = esp;
    /* BC783: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* BC786: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC787: mov esi, eax */
    esi = eax;
    /* BC789: mov eax, dword ptr [esi + 0xe7c] */
    eax = U32((esi + 0xE7Cu), 0);
    /* BC78F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BC791: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC792: je 0xbc825 */
    if (CC_E(fl)) goto L_BC825;
    /* BC798: movzx edi, word ptr [esi + 0xe78] */
    edi = U16((esi + 0xE78u), 0);
    /* BC79F: mov ecx, dword ptr [esi + 0xe6c] */
    ecx = U32((esi + 0xE6Cu), 0);
    /* BC7A5: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* BC7A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC7A9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC7AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC7AB: call 0x1c3740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C3740)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* BC7B0: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* BC7B2: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* BC7B5: mov ecx, dword ptr [esi + 0xe6c] */
    ecx = U32((esi + 0xE6Cu), 0);
    /* BC7BB: movss xmm0, dword ptr [0x3b1ac8] */
    xm0.u[0] = U32(0x003B1AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BC7C3: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* BC7C6: movzx edx, word ptr [esi + 0xe78] */
    edx = U16((esi + 0xE78u), 0);
    /* BC7CD: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* BC7D0: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BC7D1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC7D2: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* BC7D5: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* BC7DA: call 0x1c3860 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_001C3860)(eax, edx, P_U32(esp, 0));      /* EAXT: fn_001C3860 no escribe EAX en x86 (17-nov) */
    esp += 4;
    /* BC7DF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* BC7E1: mov ecx, dword ptr [esi + 0xe7c] */
    ecx = U32((esi + 0xE7Cu), 0);
    /* BC7E7: movss xmm0, dword ptr [0x406b58] */
    xm0.u[0] = U32(0x00406B58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BC7EF: subss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A50u, 0);
    /* BC7F7: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* BC7FA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BC7FC: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* BC7FF: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* BC801: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BC806: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* BC809: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BC80A: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* BC80D: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* BC810: lea esi, [ebp - 0x10] */
    esi = (ebp + 0xFFFFFFF0u);
    /* BC813: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* BC816: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* BC81B: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* BC820: call 0xfa000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FA000)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_BC825: ;
    /* BC825: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BC826: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BC827: mov esp, ebp */
    esp = ebp;
    /* BC829: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BC82A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
