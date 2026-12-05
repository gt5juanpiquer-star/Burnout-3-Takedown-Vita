/* 0x001755E0 — elevado automáticamente de 174 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001755E0(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(3535);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 128 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_1755E0: ;
    /* 1755E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1755E1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1755E2: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1755E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1755E7: mov esi, eax */
    esi = eax;
    /* 1755E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1755EA: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 1755ED: mov edi, dword ptr [edi + 8] */
    edi = U32((edi + 0x8u), 0);
    /* 1755F0: movzx eax, dx */
    eax = LO16(edx);
    /* 1755F3: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 1755F6: lea ebx, [eax + eax*4] */
    ebx = (eax + eax * 4);
    /* 1755F9: lea edi, [edi + ebx*2] */
    edi = (edi + ebx * 2);
    /* 1755FC: cmp byte ptr [edi + ebp + 4], 0xff */
    (void)lf_sub(&fl, U8((edi + ebp + 0x4u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 175601: jne 0x175620 */
    if (CC_NE(fl)) goto L_175620;
    /* 175603: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 175605: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 175609: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17560A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17560B: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 17560D: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 175611: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 175612: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 175615: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 175616: ret 0x10 */
    goto Lret;
L_175620: ;
    /* 175620: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 175622: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 175625: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 175628: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 17562B: mov bl, byte ptr [edx + ebp + 4] */
    SET_LO8(ebx, U8((edx + ebp + 0x4u), 0));
    /* 17562F: lea edx, [ebp + eax*4] */
    edx = (ebp + eax * 4);
    /* 175633: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175635: mov si, word ptr [ecx + edx*2 + 6] */
    SET_LO16(esi, U16((ecx + edx * 2 + 0x6u), 0));
    /* 17563A: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* 17563E: movzx ecx, bl */
    ecx = LO8(ebx);
    /* 175641: lea ecx, [ecx*8 + 0x60eddc] */
    ecx = (ecx * 8 + 0x60EDDCu);
    /* 175648: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 17564B: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 17564E: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 175651: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 175653: movzx eax, si */
    eax = LO16(esi);
    /* 175656: lea edi, [eax + eax*4] */
    edi = (eax + eax * 4);
    /* 175659: je 0x17566c */
    if (CC_E(fl)) goto L_17566C;
    /* 17565B: mov dl, byte ptr [edx + edi*2 + 3] */
    SET_LO8(edx, U8((edx + edi * 2 + 0x3u), 0));
    /* 17565F: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 175662: cmp dl, 5 */
    (void)lf_sub(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u);
    /* 175665: je 0x175681 */
    if (CC_E(fl)) goto L_175681;
    /* 175667: cmp dl, 4 */
    (void)lf_sub(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u);
    /* 17566A: jmp 0x17567f */
    goto L_17567F;
L_17566C: ;
    /* 17566C: lea edi, [edx + edi*2] */
    edi = (edx + edi * 2);
    /* 17566F: mov dl, byte ptr [edi + 3] */
    SET_LO8(edx, U8((edi + 0x3u), 0));
    /* 175672: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 175675: cmp dl, 5 */
    (void)lf_sub(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u);
    /* 175678: jne 0x175620 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_175620; }
    /* 17567A: cmp byte ptr [edi + ebp + 4], 0xff */
    (void)lf_sub(&fl, U8((edi + ebp + 0x4u), 0), 0xFFu, 0xFFu, 0x80u);
L_17567F: ;
    /* 17567F: jne 0x175620 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_175620; }
L_175681: ;
    /* 175681: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 175685: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 175689: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17568A: mov word ptr [eax], si */
    U16((eax), 0) = (uint16_t)(LO16(esi));
    /* 17568D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17568E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17568F: mov byte ptr [ecx], bl */
    U8((ecx), 0) = (uint8_t)(LO8(ebx));
    /* 175691: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 175692: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
