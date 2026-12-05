/* 0x0013E830 — elevado automáticamente de 181 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CA1A0(void);
extern void fn_001CD190(void);
extern void fn_001FB490(void);
extern void fn_001FB4D0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0013E830(uint32_t a_s0)
{
    XB_COV(3182);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_13E830: ;
    /* 13E830: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E831: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E832: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 13E836: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 13E839: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E83A: lea edi, [esi + 0xc] */
    edi = (esi + 0xCu);
    /* 13E83D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E83F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E841: je 0x13e8bb */
    if (CC_E(fl)) goto L_13E8BB;
    /* 13E843: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E844: mov ebp, 6 */
    ebp = 0x6u;
    /* 13E849: lea esp, [esp] */
    esp = (esp);
L_13E850: ;
    /* 13E850: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 13E852: call 0x1cd190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD190)(eax);
    /* 13E857: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13E859: je 0x13e887 */
    if (CC_E(fl)) goto L_13E887;
    /* 13E85B: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 13E85D: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 13E860: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E861: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E862: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 13E867: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 13E86A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E86B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E86C: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 13E871: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 13E874: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13E877: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E87A: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 13E87C: mov byte ptr [esi + 0x34], bl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 13E87F: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 13E884: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
L_13E887: ;
    /* 13E887: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 13E889: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 13E88C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E88D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E88E: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 13E893: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 13E896: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E897: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13E898: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 13E89D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13E8A0: mov byte ptr [esi + 0x34], bl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 13E8A3: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 13E8A8: mov byte ptr [esi + 0x37], bl */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(ebx));
    /* 13E8AB: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 13E8AD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E8B0: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13E8B3: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13E8B4: jne 0x13e850 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_13E850; }
    /* 13E8B6: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 13E8BA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_13E8BB: ;
    /* 13E8BB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E8BD: mov edx, esi */
    edx = esi;
    /* 13E8BF: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 13E8C1: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 13E8C4: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 13E8C7: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 13E8CA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13E8CC: je 0x13e8df */
    if (CC_E(fl)) goto L_13E8DF;
    /* 13E8CE: mov ebx, 0x40bbc4 */
    ebx = 0x40BBC4u;
    /* 13E8D3: call 0x1ca1a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CA1A0)(eax, ebx);
    /* 13E8D8: mov dword ptr [esi + 0x58], 0 */
    U32((esi + 0x58u), 0) = (uint32_t)(0x0u);
L_13E8DF: ;
    /* 13E8DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 13E8E0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13E8E1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13E8E2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
