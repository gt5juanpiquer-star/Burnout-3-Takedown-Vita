/* 0x0001E700 — elevado automáticamente de 179 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00158DA0(void);
extern void fn_001B31C0(void);
extern void fn_001D2594(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0001E700(uint32_t ebx, uint32_t esi)
{
    XB_COV(1240);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1E700: ;
    /* 1E700: mov al, byte ptr [0x46410e] */
    SET_LO8(eax, U8(0x0046410Eu, 0));
    /* 1E705: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E708: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E70A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E70B: je 0x1e729 */
    if (CC_E(fl)) goto L_1E729;
    /* 1E70D: mov al, byte ptr [0x464111] */
    SET_LO8(eax, U8(0x00464111u, 0));
    /* 1E712: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E714: je 0x1e729 */
    if (CC_E(fl)) goto L_1E729;
    /* 1E716: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1E718: mov ecx, 0x73bf04 */
    ecx = 0x73BF04u;
    /* 1E71D: mov eax, esi */
    eax = esi;
    /* 1E71F: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 1E724: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E727: jmp 0x1e76d */
    goto L_1E76D;
L_1E729: ;
    /* 1E729: lea edx, [ebx + ebx*8] */
    edx = (ebx + ebx * 8);
    /* 1E72C: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E72F: mov ax, word ptr [edx + 0x4cfe94] */
    SET_LO16(eax, U16((edx + 0x4CFE94u), 0));
    /* 1E736: lea ecx, [edx + 0x4cfe94] */
    ecx = (edx + 0x4CFE94u);
    /* 1E73C: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 1E73F: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E741: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 1E744: jae 0x1e768 */
    if (CC_AE(fl)) goto L_1E768;
    /* 1E746: mov eax, ecx */
    eax = ecx;
    /* 1E748: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E74A: sub eax, 0x4cfe94 */
    eax = lf_sub(&fl, eax, 0x4CFE94u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E74F: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
L_1E751: ;
    /* 1E751: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1E755: je 0x1e76d */
    if (CC_E(fl)) goto L_1E76D;
    /* 1E757: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 1E75B: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E75E: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E761: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E763: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 1E766: jb 0x1e751 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E751; }
L_1E768: ;
    /* 1E768: mov word ptr [edi], 0 */
    U16((edi), 0) = (uint16_t)(0x0u);
L_1E76D: ;
    /* 1E76D: mov edi, dword ptr [0x4d5730] */
    edi = U32(0x004D5730u, 0);
    /* 1E773: mov eax, dword ptr [edi + ebx*8 + 0x14] */
    eax = U32((edi + ebx * 8 + 0x14u), 0);
    /* 1E777: mov ecx, dword ptr [edi + ebx*8 + 0x10] */
    ecx = U32((edi + ebx * 8 + 0x10u), 0);
    /* 1E77B: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E77E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E77F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E780: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E785: mov byte ptr [esi + 0x12], al */
    U8((esi + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* 1E788: mov dl, byte ptr [edi + ebx*4 + 0x70] */
    SET_LO8(edx, U8((edi + ebx * 4 + 0x70u), 0));
    /* 1E78C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E78F: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 1E793: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E794: mov byte ptr [esi + 0x13], dl */
    U8((esi + 0x13u), 0) = (uint8_t)(LO8(edx));
    /* 1E797: mov byte ptr [esi + 0x14], bl */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(ebx));
    /* 1E79A: call 0x1d2594 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D2594)(P_U32(esp, 0));
    esp += 4;
    /* 1E79F: mov al, byte ptr [esp + 0xe] */
    SET_LO8(eax, P_U8((esp + 0xEu), 0));
    /* 1E7A3: mov cl, 3 */
    SET_LO8(ecx, 0x3u);
    /* 1E7A5: imul cl */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)LO8(ecx); eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 1E7A7: add al, byte ptr [esp + 0x10] */
    SET_LO8(eax, lf_add(&fl, LO8(eax), P_U8((esp + 0x10u), 0), 0xFFu, 0x80u));
    /* 1E7AB: mov byte ptr [esi + 0x15], al */
    U8((esi + 0x15u), 0) = (uint8_t)(LO8(eax));
    /* 1E7AE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E7AF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7B2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
