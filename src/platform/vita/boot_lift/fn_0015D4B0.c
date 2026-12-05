/* 0x0015D4B0 — elevado automáticamente de 453 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — > `FUN_0015D170` / `FUN_0015D340` / `FUN_0015CDF0`)**. Ported 1:1 in */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0015D4B0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3343);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15D4B0: ;
    /* 15D4B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D4B1: mov ebp, esp */
    ebp = esp;
    /* 15D4B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15D4B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D4B7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D4B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D4B9: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 15D4BC: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 15D4BF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D4C0: mov edi, ecx */
    edi = ecx;
    /* 15D4C2: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* 15D4C5: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 15D4C8: mov dword ptr [edi + 0x24], ecx */
    U32((edi + 0x24u), 0) = (uint32_t)(ecx);
    /* 15D4CB: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 15D4CF: movaps xmmword ptr [edi + 0x30], xmm0 */
    lf_store_ps((edi + 0x30u), &xm0);
    /* 15D4D3: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 15D4D7: movaps xmmword ptr [edi + 0x40], xmm0 */
    lf_store_ps((edi + 0x40u), &xm0);
    /* 15D4DB: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 15D4DE: mov dword ptr [edi + 0x50], edx */
    U32((edi + 0x50u), 0) = (uint32_t)(edx);
    /* 15D4E1: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 15D4E4: mov dword ptr [edi + 0x54], eax */
    U32((edi + 0x54u), 0) = (uint32_t)(eax);
    /* 15D4E7: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 15D4EA: mov dword ptr [edi + 0x58], ecx */
    U32((edi + 0x58u), 0) = (uint32_t)(ecx);
    /* 15D4ED: mov dl, byte ptr [esi + 0x4c] */
    SET_LO8(edx, U8((esi + 0x4Cu), 0));
    /* 15D4F0: mov byte ptr [edi + 0x5c], dl */
    U8((edi + 0x5Cu), 0) = (uint8_t)(LO8(edx));
    /* 15D4F3: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 15D4F6: mov dword ptr [edi + 0x70], ecx */
    U32((edi + 0x70u), 0) = (uint32_t)(ecx);
    /* 15D4F9: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 15D4FC: lea eax, [edi + 0x60] */
    eax = (edi + 0x60u);
    /* 15D4FF: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 15D502: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 15D506: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 15D50A: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 15D50E: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 15D512: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 15D515: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* 15D518: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 15D51B: mov dword ptr [eax + 0x44], edx */
    U32((eax + 0x44u), 0) = (uint32_t)(edx);
    /* 15D51E: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 15D521: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* 15D524: mov dl, byte ptr [esi + 0x4c] */
    SET_LO8(edx, U8((esi + 0x4Cu), 0));
    /* 15D527: mov byte ptr [eax + 0x4c], dl */
    U8((eax + 0x4Cu), 0) = (uint8_t)(LO8(edx));
    /* 15D52A: mov edx, dword ptr [edi + 0x160] */
    edx = U32((edi + 0x160u), 0);
    /* 15D530: mov ecx, dword ptr [edi + 0x174] */
    ecx = U32((edi + 0x174u), 0);
    /* 15D536: mov ecx, dword ptr [edx + ecx*4 + 0x2a0] */
    ecx = U32((edx + ecx * 4 + 0x2A0u), 0);
    /* 15D53D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 15D53F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D540: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn7, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 15D543: mov eax, dword ptr [edi + 0x170] */
    eax = U32((edi + 0x170u), 0);
    /* 15D549: mov ecx, dword ptr [edi + 0x160] */
    ecx = U32((edi + 0x160u), 0);
    /* 15D54F: mov edx, dword ptr [ecx + eax*4 + 0x2a0] */
    edx = U32((ecx + eax * 4 + 0x2A0u), 0);
    /* 15D556: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 15D558: mov byte ptr [edx + 4], bl */
    U8((edx + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 15D55B: mov eax, dword ptr [edi + 0x174] */
    eax = U32((edi + 0x174u), 0);
    /* 15D561: mov ecx, dword ptr [edi + 0x160] */
    ecx = U32((edi + 0x160u), 0);
    /* 15D567: mov edx, dword ptr [ecx + eax*4 + 0x2a0] */
    edx = U32((ecx + eax * 4 + 0x2A0u), 0);
    /* 15D56E: mov byte ptr [edx + 4], bl */
    U8((edx + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 15D571: cmp dword ptr [edi + 0x180], 2 */
    (void)lf_sub(&fl, U32((edi + 0x180u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 15D578: jne 0x15d66a */
    if (CC_NE(fl)) goto L_15D66A;
    /* 15D57E: mov al, byte ptr [edi + 0x188] */
    SET_LO8(eax, U8((edi + 0x188u), 0));
    /* 15D584: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15D586: jne 0x15d5f4 */
    if (CC_NE(fl)) goto L_15D5F4;
    /* 15D588: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 15D58B: mov dword ptr [edi + 0xc0], ecx */
    U32((edi + 0xC0u), 0) = (uint32_t)(ecx);
    /* 15D591: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 15D594: lea eax, [edi + 0xb0] */
    eax = (edi + 0xB0u);
    /* 15D59A: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 15D59D: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 15D5A1: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 15D5A5: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 15D5A9: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 15D5AD: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 15D5B0: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* 15D5B3: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 15D5B6: mov dword ptr [eax + 0x44], edx */
    U32((eax + 0x44u), 0) = (uint32_t)(edx);
    /* 15D5B9: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 15D5BC: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* 15D5BF: mov dl, byte ptr [esi + 0x4c] */
    SET_LO8(edx, U8((esi + 0x4Cu), 0));
    /* 15D5C2: mov byte ptr [eax + 0x4c], dl */
    U8((eax + 0x4Cu), 0) = (uint8_t)(LO8(edx));
    /* 15D5C5: mov edx, dword ptr [edi + 0x160] */
    edx = U32((edi + 0x160u), 0);
    /* 15D5CB: mov ecx, dword ptr [edi + 0x178] */
    ecx = U32((edi + 0x178u), 0);
    /* 15D5D1: mov ecx, dword ptr [edx + ecx*4 + 0x2a0] */
    ecx = U32((edx + ecx * 4 + 0x2A0u), 0);
    /* 15D5D8: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 15D5DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D5DB: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 15D5DE: mov eax, dword ptr [edi + 0x178] */
    eax = U32((edi + 0x178u), 0);
    /* 15D5E4: mov ecx, dword ptr [edi + 0x160] */
    ecx = U32((edi + 0x160u), 0);
    /* 15D5EA: mov edx, dword ptr [ecx + eax*4 + 0x2a0] */
    edx = U32((ecx + eax * 4 + 0x2A0u), 0);
    /* 15D5F1: mov byte ptr [edx + 4], bl */
    U8((edx + 0x4u), 0) = (uint8_t)(LO8(ebx));
L_15D5F4: ;
    /* 15D5F4: mov al, byte ptr [edi + 0x189] */
    SET_LO8(eax, U8((edi + 0x189u), 0));
    /* 15D5FA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15D5FC: jne 0x15d66a */
    if (CC_NE(fl)) goto L_15D66A;
    /* 15D5FE: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 15D601: mov dword ptr [edi + 0x110], ecx */
    U32((edi + 0x110u), 0) = (uint32_t)(ecx);
    /* 15D607: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 15D60A: lea eax, [edi + 0x100] */
    eax = (edi + 0x100u);
    /* 15D610: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 15D613: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 15D617: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 15D61B: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 15D61F: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 15D623: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 15D626: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* 15D629: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 15D62C: mov dword ptr [eax + 0x44], edx */
    U32((eax + 0x44u), 0) = (uint32_t)(edx);
    /* 15D62F: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 15D632: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* 15D635: mov dl, byte ptr [esi + 0x4c] */
    SET_LO8(edx, U8((esi + 0x4Cu), 0));
    /* 15D638: mov byte ptr [eax + 0x4c], dl */
    U8((eax + 0x4Cu), 0) = (uint8_t)(LO8(edx));
    /* 15D63B: mov edx, dword ptr [edi + 0x160] */
    edx = U32((edi + 0x160u), 0);
    /* 15D641: mov ecx, dword ptr [edi + 0x17c] */
    ecx = U32((edi + 0x17Cu), 0);
    /* 15D647: mov ecx, dword ptr [edx + ecx*4 + 0x2a0] */
    ecx = U32((edx + ecx * 4 + 0x2A0u), 0);
    /* 15D64E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 15D650: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15D651: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 15D654: mov eax, dword ptr [edi + 0x17c] */
    eax = U32((edi + 0x17Cu), 0);
    /* 15D65A: mov ecx, dword ptr [edi + 0x160] */
    ecx = U32((edi + 0x160u), 0);
    /* 15D660: mov edx, dword ptr [ecx + eax*4 + 0x2a0] */
    edx = U32((ecx + eax * 4 + 0x2A0u), 0);
    /* 15D667: mov byte ptr [edx + 4], bl */
    U8((edx + 0x4u), 0) = (uint8_t)(LO8(ebx));
L_15D66A: ;
    /* 15D66A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15D66B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15D66C: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 15D66E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15D66F: mov esp, ebp */
    esp = ebp;
    /* 15D671: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15D672: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
