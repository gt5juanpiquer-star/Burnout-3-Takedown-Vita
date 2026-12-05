/* 0x0030CC31 — elevado automáticamente de 197 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0030CC31(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7577);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_30CC31: ;
    /* 30CC31: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CC32: mov ebp, esp */
    ebp = esp;
    /* 30CC34: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CC35: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30CC38: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 30CC3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CC3C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30CC3F: push 0x17 */
    esp -= 4;
    P_U32(esp, 0) = 0x17u;
    /* 30CC41: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CC42: call dword ptr [eax + 0x134] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32((eax + 0x134u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 30CC48: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30CC4A: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 30CC4D: jl 0x30ccee */
    if (CC_L(fl)) goto L_30CCEE;
    /* 30CC53: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 30CC56: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CC57: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30CC58: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 30CC5A: mov edi, eax */
    edi = eax;
    /* 30CC5C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30CC5D: mov edx, 0x8000 */
    edx = 0x8000u;
L_30CC62: ;
    /* 30CC62: mov ecx, edi */
    ecx = edi;
    /* 30CC64: shr ecx, 0x1e */
    ecx = lf_shr(&fl, ecx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 30CC67: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 30CC6A: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 30CC6D: test edx, ecx */
    (void)lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30CC6F: jne 0x30ccb5 */
    if (CC_NE(fl)) goto L_30CCB5;
    /* 30CC71: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30CC74: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30CC75: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30CC77: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 30CC7A: jg 0x30cc62 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_30CC62; }
    /* 30CC7C: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 30CC7E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_30CC7F: ;
    /* 30CC7F: mov ecx, edi */
    ecx = edi;
    /* 30CC81: shr ecx, 0x1e */
    ecx = lf_shr(&fl, ecx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 30CC84: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 30CC87: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 30CC8A: test edx, ecx */
    (void)lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30CC8C: jne 0x30ccb5 */
    if (CC_NE(fl)) goto L_30CCB5;
    /* 30CC8E: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30CC91: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30CC92: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30CC94: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 30CC97: jg 0x30cc7f */
    if (CC_G(fl)) { XB_PUNTO(); goto L_30CC7F; }
    /* 30CC99: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 30CC9B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_30CC9C: ;
    /* 30CC9C: mov ecx, edi */
    ecx = edi;
    /* 30CC9E: shr ecx, 0x1f */
    ecx = lf_shr(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 30CCA1: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 30CCA4: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 30CCA7: test edx, ecx */
    (void)lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30CCA9: jne 0x30ccb5 */
    if (CC_NE(fl)) goto L_30CCB5;
    /* 30CCAB: shl edi, 1 */
    edi = lf_shl(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30CCAD: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30CCAE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30CCB0: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 30CCB3: jg 0x30cc9c */
    if (CC_G(fl)) { XB_PUNTO(); goto L_30CC9C; }
L_30CCB5: ;
    /* 30CCB5: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 30CCB8: mov edx, ecx */
    edx = ecx;
    /* 30CCBA: shr edx, 0xa */
    edx = lf_shr(&fl, edx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 30CCBD: and edx, 0x1f */
    edx = lf_logic(&fl, edx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 30CCC0: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 30CCC2: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 30CCC5: and ecx, 0x3ff */
    ecx = lf_logic(&fl, ecx & 0x3FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 30CCCB: cmp ecx, 0x3fc */
    (void)lf_sub(&fl, ecx, 0x3FCu, 0xFFFFFFFFu, 0x80000000u);
    /* 30CCD1: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 30CCD3: jb 0x30ccdf */
    if (CC_B(fl)) goto L_30CCDF;
    /* 30CCD5: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 30CCD8: movzx ecx, word ptr [esi + ecx*2 + 2] */
    ecx = U16((esi + ecx * 2 + 0x2u), 0);
    /* 30CCDD: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
L_30CCDF: ;
    /* 30CCDF: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 30CCE2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30CCE4: je 0x30ccec */
    if (CC_E(fl)) goto L_30CCEC;
    /* 30CCE6: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 30CCE8: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 30CCEA: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
L_30CCEC: ;
    /* 30CCEC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30CCED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_30CCEE: ;
    /* 30CCEE: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30CCF1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30CCF2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 30CCF3: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
