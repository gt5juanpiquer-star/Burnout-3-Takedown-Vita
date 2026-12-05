/* 0x0018C810 — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001709E0(void);
extern void fn_0017AC50(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0018C810(uint32_t ecx)
{
    XB_COV(3631);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_18C810: ;
    /* 18C810: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C811: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C812: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C813: mov esi, ecx */
    esi = ecx;
    /* 18C815: mov dl, byte ptr [esi + 0x2476] */
    SET_LO8(edx, U8((esi + 0x2476u), 0));
    /* 18C81B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C81D: and dl, 0xe0 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xE0u, 0xFFu, 0x80u));
    /* 18C820: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C821: mov byte ptr [esi + 0x2474], bl */
    U8((esi + 0x2474u), 0) = (uint8_t)(LO8(ebx));
    /* 18C827: mov byte ptr [esi + 0x2475], bl */
    U8((esi + 0x2475u), 0) = (uint8_t)(LO8(ebx));
    /* 18C82D: mov byte ptr [esi + 0x2476], dl */
    U8((esi + 0x2476u), 0) = (uint8_t)(LO8(edx));
    /* 18C833: call 0x1709e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001709E0)(ecx);
    /* 18C838: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 18C83A: mov byte ptr [esp + 0xf], al */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(eax));
    /* 18C83E: je 0x18c860 */
    if (CC_E(fl)) goto L_18C860;
    /* 18C840: mov eax, dword ptr [esi + 0x1798] */
    eax = U32((esi + 0x1798u), 0);
    /* 18C846: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C848: je 0x18c860 */
    if (CC_E(fl)) goto L_18C860;
    /* 18C84A: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 18C84C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C84E: je 0x18c860 */
    if (CC_E(fl)) goto L_18C860;
    /* 18C850: mov ecx, dword ptr [esi + 0x27d0] */
    ecx = U32((esi + 0x27D0u), 0);
    /* 18C856: mov edx, dword ptr [eax + 0x40] */
    edx = U32((eax + 0x40u), 0);
    /* 18C859: mov dword ptr [ecx*4 + 0x73a008], edx */
    U32((ecx * 4 + 0x73A008u), 0) = (uint32_t)(edx);
L_18C860: ;
    /* 18C860: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C868: lea edi, [esi + 0x2480] */
    edi = (esi + 0x2480u);
    /* 18C86E: movss dword ptr [esi + 0x27d4], xmm0 */
    U32((esi + 0x27D4u), 0) = xm0.u[0];
    /* 18C876: mov byte ptr [esi + 0x27d8], bl */
    U8((esi + 0x27D8u), 0) = (uint8_t)(LO8(ebx));
    /* 18C87C: mov byte ptr [esi + 0x27d9], bl */
    U8((esi + 0x27D9u), 0) = (uint8_t)(LO8(ebx));
    /* 18C882: mov eax, edi */
    eax = edi;
    /* 18C884: mov dword ptr [edi + 0x224], esi */
    U32((edi + 0x224u), 0) = (uint32_t)(esi);
    /* 18C88A: mov dword ptr [edi + 0x228], ebx */
    U32((edi + 0x228u), 0) = (uint32_t)(ebx);
    /* 18C890: call 0x17ac50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017AC50)(eax);
    /* 18C895: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 18C899: mov byte ptr [edi + 0x11a], bl */
    U8((edi + 0x11Au), 0) = (uint8_t)(LO8(ebx));
    /* 18C89F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18C8A0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18C8A1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18C8A2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 18C8A3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
