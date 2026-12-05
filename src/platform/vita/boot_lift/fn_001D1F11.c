/* 0x001D1F11 — elevado automáticamente de 342 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001D1F11(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4296);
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1D1F11: ;
    /* 1D1F11: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1F12: mov ebp, esp */
    ebp = esp;
    /* 1D1F14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1F15: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1F16: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1D1F19: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1F1A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1F1B: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1D1F1E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1F20: cmp dword ptr [ebp + 0xc], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1F24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1F25: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 1D1F28: mov edi, ecx */
    edi = ecx;
    /* 1D1F2A: jne 0x1d1f3c */
    if (CC_NE(fl)) goto L_1D1F3C;
    /* 1D1F2C: lea edx, [ecx + 1] */
    edx = (ecx + 0x1u);
L_1D1F2F: ;
    /* 1D1F2F: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 1D1F31: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1F32: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1D1F34: jne 0x1d1f2f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D1F2F; }
    /* 1D1F36: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1F38: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1F39: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
L_1D1F3C: ;
    /* 1D1F3C: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1F3F: jle 0x1d2049 */
    if (CC_LE(fl)) goto L_1D2049;
    /* 1D1F45: mov dword ptr [ebp + 0x10], ebx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ebx);
L_1D1F48: ;
    /* 1D1F48: movzx ecx, byte ptr [edi] */
    ecx = U8((edi), 0);
    /* 1D1F4B: movsx ax, byte ptr [ecx + 0x3c0578] */
    SET_LO16(eax, SX8(U8((ecx + 0x3C0578u), 0)));
    /* 1D1F53: movzx eax, ax */
    eax = LO16(eax);
    /* 1D1F56: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1D1F59: sub eax, dword ptr [ebp + 8] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D1F5C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1F5E: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1F60: cmp eax, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D1F63: jg 0x1d2049 */
    if (CC_G(fl)) goto L_1D2049;
    /* 1D1F69: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D1F6C: mov eax, ebx */
    eax = ebx;
    /* 1D1F6E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1F70: je 0x1d1fba */
    if (CC_E(fl)) goto L_1D1FBA;
    /* 1D1F72: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1F73: je 0x1d1fae */
    if (CC_E(fl)) goto L_1D1FAE;
    /* 1D1F75: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1F76: je 0x1d1fa2 */
    if (CC_E(fl)) goto L_1D1FA2;
    /* 1D1F78: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1F79: je 0x1d1f96 */
    if (CC_E(fl)) goto L_1D1F96;
    /* 1D1F7B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1F7C: je 0x1d1f8a */
    if (CC_E(fl)) goto L_1D1F8A;
    /* 1D1F7E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1F7F: jne 0x1d1fc3 */
    if (CC_NE(fl)) goto L_1D1FC3;
    /* 1D1F81: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1F82: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D1F85: mov edx, ecx */
    edx = ecx;
    /* 1D1F87: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_1D1F8A: ;
    /* 1D1F8A: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 1D1F8D: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1F8F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1F90: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D1F93: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_1D1F96: ;
    /* 1D1F96: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 1D1F99: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1F9B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1F9C: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D1F9F: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_1D1FA2: ;
    /* 1D1FA2: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 1D1FA5: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1FA7: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1FA8: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D1FAB: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_1D1FAE: ;
    /* 1D1FAE: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 1D1FB1: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1FB3: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1FB4: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D1FB7: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_1D1FBA: ;
    /* 1D1FBA: movzx eax, byte ptr [edi] */
    eax = U8((edi), 0);
    /* 1D1FBD: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1FBF: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D1FC0: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1D1FC3: ;
    /* 1D1FC3: sub edx, dword ptr [ebx*4 + 0x3c0560] */
    edx = lf_sub(&fl, edx, U32((ebx * 4 + 0x3C0560u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D1FCA: cmp edx, dword ptr [0x3c067c] */
    (void)lf_sub(&fl, edx, U32(0x003C067Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D1FD0: ja 0x1d1fe2 */
    if (CC_A(fl)) goto L_1D1FE2;
    /* 1D1FD2: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D1FD5: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D1FD8: cmp eax, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D1FDB: jg 0x1d203d */
    if (CC_G(fl)) goto L_1D203D;
    /* 1D1FDD: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* 1D1FE0: jmp 0x1d203b */
    goto L_1D203B;
L_1D1FE2: ;
    /* 1D1FE2: cmp edx, dword ptr [0x3c0680] */
    (void)lf_sub(&fl, edx, U32(0x003C0680u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D1FE8: jbe 0x1d1ffd */
    if (CC_BE(fl)) goto L_1D1FFD;
    /* 1D1FEA: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D1FED: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D1FF0: cmp eax, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D1FF3: jg 0x1d203d */
    if (CC_G(fl)) goto L_1D203D;
    /* 1D1FF5: mov ax, word ptr [0x3c0678] */
    SET_LO16(eax, U16(0x003C0678u, 0));
    /* 1D1FFB: jmp 0x1d2038 */
    goto L_1D2038;
L_1D1FFD: ;
    /* 1D1FFD: sub edx, dword ptr [0x3c0688] */
    edx = lf_sub(&fl, edx, U32(0x003C0688u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2003: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D2006: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1D2009: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D200C: jg 0x1d2023 */
    if (CC_G(fl)) goto L_1D2023;
    /* 1D200E: mov ecx, dword ptr [0x3c0684] */
    ecx = U32(0x003C0684u, 0);
    /* 1D2014: mov ebx, edx */
    ebx = edx;
    /* 1D2016: shr ebx, cl */
    ebx = lf_shr(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2018: add ebx, dword ptr [0x3c0690] */
    ebx = lf_add(&fl, ebx, U32(0x003C0690u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D201E: mov word ptr [esi], bx */
    U16((esi), 0) = (uint16_t)(LO16(ebx));
    /* 1D2021: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2022: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D2023: ;
    /* 1D2023: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D2026: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2029: jg 0x1d203d */
    if (CC_G(fl)) goto L_1D203D;
    /* 1D202B: mov eax, dword ptr [0x3c068c] */
    eax = U32(0x003C068Cu, 0);
    /* 1D2030: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2032: add eax, dword ptr [0x3c0694] */
    eax = lf_add(&fl, eax, U32(0x003C0694u, 0), 0xFFFFFFFFu, 0x80000000u);
L_1D2038: ;
    /* 1D2038: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
L_1D203B: ;
    /* 1D203B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D203C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D203D: ;
    /* 1D203D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1D2040: cmp eax, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2043: jl 0x1d1f48 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1D1F48; }
L_1D2049: ;
    /* 1D2049: cmp dword ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D204D: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D2050: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D2051: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D2052: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D2053: je 0x1d2063 */
    if (CC_E(fl)) goto L_1D2063;
    /* 1D2055: cmp dword ptr [ebp + 0x14], eax */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2058: jge 0x1d2063 */
    if (CC_GE(fl)) goto L_1D2063;
    /* 1D205A: push 0x7a */
    esp -= 4;
    P_U32(esp, 0) = 0x7Au;
    /* 1D205C: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D2061: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D2063: ;
    /* 1D2063: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D2064: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
