/* 0x0017B3D0 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0017B170(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0017B3D0(uint32_t ecx)
{
    XB_COV(3586);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_17B3D0: ;
    /* 17B3D0: mov eax, dword ptr [ecx + 0x334] */
    eax = U32((ecx + 0x334u), 0);
    /* 17B3D6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B3D7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17B3D9: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17B3DB: je 0x17b43d */
    if (CC_E(fl)) goto L_17B43D;
    /* 17B3DD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17B3E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_17B3E1: ;
    /* 17B3E1: mov eax, dword ptr [ecx + 0x330] */
    eax = U32((ecx + 0x330u), 0);
    /* 17B3E7: sub eax, dword ptr [ecx + 0x334] */
    eax = lf_sub(&fl, eax, U32((ecx + 0x334u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 17B3ED: mov esi, dword ptr [ecx + eax*4 + 0x230] */
    esi = U32((ecx + eax * 4 + 0x230u), 0);
    /* 17B3F4: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17B3F9: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 17B3FB: mov dword ptr [eax + 4], 1 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x1u);
    /* 17B402: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 17B405: mov edx, dword ptr [esi + 0xcc4] */
    edx = U32((esi + 0xCC4u), 0);
    /* 17B40B: cmp dword ptr [edx + 0x1024], edi */
    (void)lf_sub(&fl, U32((edx + 0x1024u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17B411: je 0x17b429 */
    if (CC_E(fl)) goto L_17B429;
    /* 17B413: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17B418: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 17B41A: mov dword ptr [eax + 4], 0x18 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x18u);
    /* 17B421: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 17B424: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
L_17B429: ;
    /* 17B429: mov edx, dword ptr [ecx + 0x334] */
    edx = U32((ecx + 0x334u), 0);
    /* 17B42F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B430: mov eax, edx */
    eax = edx;
    /* 17B432: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17B434: mov dword ptr [ecx + 0x334], edx */
    U32((ecx + 0x334u), 0) = (uint32_t)(edx);
    /* 17B43A: jne 0x17b3e1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17B3E1; }
    /* 17B43C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_17B43D: ;
    /* 17B43D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17B43E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
