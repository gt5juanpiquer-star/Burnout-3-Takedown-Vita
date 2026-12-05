/* 0x000CB290 — elevado automáticamente de 276 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000CB290(uint32_t ecx)
{
    XB_COV(2626);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_CB290: ;
    /* CB290: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB291: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB293: mov byte ptr [ecx + 0xa], bl */
    U8((ecx + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* CB296: mov eax, dword ptr [ecx + 0x680] */
    eax = U32((ecx + 0x680u), 0);
    /* CB29C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB29E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB29F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB2A0: je 0xcb2f0 */
    if (CC_E(fl)) goto L_CB2F0;
    /* CB2A2: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* CB2A6: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* CB2AC: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CB2AF: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CB2B2: lea esi, [edx + esi + 0x14] */
    esi = (edx + esi + 0x14u);
    /* CB2B6: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CB2B8: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB2BA: je 0xcb2c2 */
    if (CC_E(fl)) goto L_CB2C2;
    /* CB2BC: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* CB2BF: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_CB2C2: ;
    /* CB2C2: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CB2C5: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB2C7: je 0xcb2d2 */
    if (CC_E(fl)) goto L_CB2D2;
    /* CB2C9: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* CB2CB: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* CB2CD: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* CB2D0: jmp 0xcb2d7 */
    goto L_CB2D7;
L_CB2D2: ;
    /* CB2D2: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CB2D4: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_CB2D7: ;
    /* CB2D7: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* CB2D9: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* CB2DC: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB2DE: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CB2E0: je 0xcb2e5 */
    if (CC_E(fl)) goto L_CB2E5;
    /* CB2E2: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_CB2E5: ;
    /* CB2E5: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* CB2E7: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* CB2EA: mov dword ptr [ecx + 0x680], ebx */
    U32((ecx + 0x680u), 0) = (uint32_t)(ebx);
L_CB2F0: ;
    /* CB2F0: mov eax, dword ptr [ecx + 0x684] */
    eax = U32((ecx + 0x684u), 0);
    /* CB2F6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB2F8: je 0xcb348 */
    if (CC_E(fl)) goto L_CB348;
    /* CB2FA: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* CB2FE: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* CB304: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CB307: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CB30A: lea esi, [edx + esi + 0x14] */
    esi = (edx + esi + 0x14u);
    /* CB30E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CB310: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB312: je 0xcb31a */
    if (CC_E(fl)) goto L_CB31A;
    /* CB314: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* CB317: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_CB31A: ;
    /* CB31A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CB31D: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB31F: je 0xcb32a */
    if (CC_E(fl)) goto L_CB32A;
    /* CB321: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* CB323: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* CB325: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* CB328: jmp 0xcb32f */
    goto L_CB32F;
L_CB32A: ;
    /* CB32A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CB32C: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_CB32F: ;
    /* CB32F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* CB331: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* CB334: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB336: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CB338: je 0xcb33d */
    if (CC_E(fl)) goto L_CB33D;
    /* CB33A: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_CB33D: ;
    /* CB33D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* CB33F: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* CB342: mov dword ptr [ecx + 0x684], ebx */
    U32((ecx + 0x684u), 0) = (uint32_t)(ebx);
L_CB348: ;
    /* CB348: mov eax, dword ptr [ecx + 0x688] */
    eax = U32((ecx + 0x688u), 0);
    /* CB34E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB350: je 0xcb3a0 */
    if (CC_E(fl)) goto L_CB3A0;
    /* CB352: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* CB356: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* CB35C: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CB35F: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CB362: lea esi, [edx + esi + 0x14] */
    esi = (edx + esi + 0x14u);
    /* CB366: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CB368: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB36A: je 0xcb372 */
    if (CC_E(fl)) goto L_CB372;
    /* CB36C: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* CB36F: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_CB372: ;
    /* CB372: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CB375: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB377: je 0xcb382 */
    if (CC_E(fl)) goto L_CB382;
    /* CB379: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* CB37B: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* CB37D: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* CB380: jmp 0xcb387 */
    goto L_CB387;
L_CB382: ;
    /* CB382: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CB384: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_CB387: ;
    /* CB387: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* CB389: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* CB38C: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB38E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CB390: je 0xcb395 */
    if (CC_E(fl)) goto L_CB395;
    /* CB392: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_CB395: ;
    /* CB395: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* CB397: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* CB39A: mov dword ptr [ecx + 0x688], ebx */
    U32((ecx + 0x688u), 0) = (uint32_t)(ebx);
L_CB3A0: ;
    /* CB3A0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CB3A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CB3A2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CB3A3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
