/* 0x0024CA48 — elevado automáticamente de 1095 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00248919(void);
extern void fn_0024C97A(void);
extern void fn_0024D47B(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0024CA48(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(6603);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_24CA48: ;
    /* 24CA48: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CA49: mov ebp, esp */
    ebp = esp;
    /* 24CA4B: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CA4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CA4F: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
    /* 24CA52: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CA53: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 24CA56: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CA58: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CA5A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CA5B: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 24CA5E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CA5F: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 24CA62: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* 24CA65: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 24CA68: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 24CA6B: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 24CA6E: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 24CA71: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 24CA74: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 24CA77: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 24CA7A: mov dword ptr [ebp + 0x10], edi */
    U32((ebp + 0x10u), 0) = (uint32_t)(edi);
L_24CA7D: ;
    /* 24CA7D: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 24CA7F: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 24CA82: je 0x24ca93 */
    if (CC_E(fl)) goto L_24CA93;
    /* 24CA84: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* 24CA87: je 0x24ca93 */
    if (CC_E(fl)) goto L_24CA93;
    /* 24CA89: cmp cl, 0xa */
    (void)lf_sub(&fl, LO8(ecx), 0xAu, 0xFFu, 0x80u);
    /* 24CA8C: je 0x24ca93 */
    if (CC_E(fl)) goto L_24CA93;
    /* 24CA8E: cmp cl, 0xd */
    (void)lf_sub(&fl, LO8(ecx), 0xDu, 0xFFu, 0x80u);
    /* 24CA91: jne 0x24ca96 */
    if (CC_NE(fl)) goto L_24CA96;
L_24CA93: ;
    /* 24CA93: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CA94: jmp 0x24ca7d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CA7D; }
L_24CA96: ;
    /* 24CA96: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24CA98: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_24CA99: ;
    /* 24CA99: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 24CA9B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CA9C: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 24CA9F: ja 0x24cd0d */
    if (CC_A(fl)) goto L_24CD0D;
    /* 24CAA5: jmp dword ptr [eax*4 + 0x24ce8f] */
    switch (eax) {
    case 0: goto L_24CAAC;
    case 1: goto L_24CAFC;
    case 2: goto L_24CB47;
    case 3: goto L_24CB71;
    case 4: goto L_24CBCA;
    case 5: goto L_24CC3F;
    case 6: goto L_24CC6F;
    case 7: goto L_24CCB9;
    case 8: goto L_24CC98;
    case 9: goto L_24CD1B;
    case 10: goto L_24CD0D;
    case 11: goto L_24CCD9;
    default: goto Lret;
    }
L_24CAAC: ;
    /* 24CAAC: cmp bl, 0x31 */
    (void)lf_sub(&fl, LO8(ebx), 0x31u, 0xFFu, 0x80u);
    /* 24CAAF: jl 0x24cabd */
    if (CC_L(fl)) goto L_24CABD;
    /* 24CAB1: cmp bl, 0x39 */
    (void)lf_sub(&fl, LO8(ebx), 0x39u, 0xFFu, 0x80u);
    /* 24CAB4: jg 0x24cabd */
    if (CC_G(fl)) goto L_24CABD;
L_24CAB6: ;
    /* 24CAB6: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 24CAB8: jmp 0x24ccc5 */
    goto L_24CCC5;
L_24CABD: ;
    /* 24CABD: cmp bl, byte ptr [0x3c68b4] */
    (void)lf_sub(&fl, LO8(ebx), U8(0x003C68B4u, 0), 0xFFu, 0x80u);
    /* 24CAC3: jne 0x24cacc */
    if (CC_NE(fl)) goto L_24CACC;
L_24CAC5: ;
    /* 24CAC5: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 24CAC7: jmp 0x24cd03 */
    goto L_24CD03;
L_24CACC: ;
    /* 24CACC: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 24CACF: sub eax, 0x2b */
    eax = lf_sub(&fl, eax, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 24CAD2: je 0x24caf3 */
    if (CC_E(fl)) goto L_24CAF3;
    /* 24CAD4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CAD5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CAD6: je 0x24cae7 */
    if (CC_E(fl)) goto L_24CAE7;
    /* 24CAD8: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CADB: je 0x24cb6a */
    if (CC_E(fl)) goto L_24CB6A;
L_24CAE1: ;
    /* 24CAE1: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CAE2: jmp 0x24cda0 */
    goto L_24CDA0;
L_24CAE7: ;
    /* 24CAE7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24CAE9: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24CAEA: mov dword ptr [ebp - 0x28], 0x8000 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(0x8000u);
    /* 24CAF1: jmp 0x24ca99 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CA99; }
L_24CAF3: ;
    /* 24CAF3: and dword ptr [ebp - 0x28], 0 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFD8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24CAF7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24CAF9: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24CAFA: jmp 0x24ca99 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CA99; }
L_24CAFC: ;
    /* 24CAFC: cmp bl, 0x31 */
    (void)lf_sub(&fl, LO8(ebx), 0x31u, 0xFFu, 0x80u);
    /* 24CAFF: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 24CB02: jl 0x24cb09 */
    if (CC_L(fl)) goto L_24CB09;
    /* 24CB04: cmp bl, 0x39 */
    (void)lf_sub(&fl, LO8(ebx), 0x39u, 0xFFu, 0x80u);
    /* 24CB07: jle 0x24cab6 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_24CAB6; }
L_24CB09: ;
    /* 24CB09: cmp bl, byte ptr [0x3c68b4] */
    (void)lf_sub(&fl, LO8(ebx), U8(0x003C68B4u, 0), 0xFFu, 0x80u);
    /* 24CB0F: je 0x24cbc3 */
    if (CC_E(fl)) goto L_24CBC3;
    /* 24CB15: cmp bl, 0x2b */
    (void)lf_sub(&fl, LO8(ebx), 0x2Bu, 0xFFu, 0x80u);
    /* 24CB18: je 0x24cb3f */
    if (CC_E(fl)) goto L_24CB3F;
    /* 24CB1A: cmp bl, 0x2d */
    (void)lf_sub(&fl, LO8(ebx), 0x2Du, 0xFFu, 0x80u);
    /* 24CB1D: je 0x24cb3f */
    if (CC_E(fl)) goto L_24CB3F;
    /* 24CB1F: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 24CB22: je 0x24cb6a */
    if (CC_E(fl)) goto L_24CB6A;
L_24CB24: ;
    /* 24CB24: cmp bl, 0x43 */
    (void)lf_sub(&fl, LO8(ebx), 0x43u, 0xFFu, 0x80u);
    /* 24CB27: jle 0x24cae1 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_24CAE1; }
    /* 24CB29: cmp bl, 0x45 */
    (void)lf_sub(&fl, LO8(ebx), 0x45u, 0xFFu, 0x80u);
    /* 24CB2C: jle 0x24cb38 */
    if (CC_LE(fl)) goto L_24CB38;
    /* 24CB2E: cmp bl, 0x63 */
    (void)lf_sub(&fl, LO8(ebx), 0x63u, 0xFFu, 0x80u);
    /* 24CB31: jle 0x24cae1 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_24CAE1; }
    /* 24CB33: cmp bl, 0x65 */
    (void)lf_sub(&fl, LO8(ebx), 0x65u, 0xFFu, 0x80u);
    /* 24CB36: jg 0x24cae1 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_24CAE1; }
L_24CB38: ;
    /* 24CB38: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 24CB3A: jmp 0x24cd03 */
    goto L_24CD03;
L_24CB3F: ;
    /* 24CB3F: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CB40: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 24CB42: jmp 0x24cd03 */
    goto L_24CD03;
L_24CB47: ;
    /* 24CB47: cmp bl, 0x31 */
    (void)lf_sub(&fl, LO8(ebx), 0x31u, 0xFFu, 0x80u);
    /* 24CB4A: jl 0x24cb55 */
    if (CC_L(fl)) goto L_24CB55;
    /* 24CB4C: cmp bl, 0x39 */
    (void)lf_sub(&fl, LO8(ebx), 0x39u, 0xFFu, 0x80u);
    /* 24CB4F: jle 0x24cab6 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_24CAB6; }
L_24CB55: ;
    /* 24CB55: cmp bl, byte ptr [0x3c68b4] */
    (void)lf_sub(&fl, LO8(ebx), U8(0x003C68B4u, 0), 0xFFu, 0x80u);
    /* 24CB5B: je 0x24cac5 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24CAC5; }
    /* 24CB61: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 24CB64: jne 0x24ccd1 */
    if (CC_NE(fl)) goto L_24CCD1;
L_24CB6A: ;
    /* 24CB6A: mov eax, edx */
    eax = edx;
    /* 24CB6C: jmp 0x24ca99 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CA99; }
L_24CB71: ;
    /* 24CB71: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
L_24CB74: ;
    /* 24CB74: cmp dword ptr [0x3c68b0], edx */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CB7A: movzx eax, bl */
    eax = LO8(ebx);
    /* 24CB7D: jle 0x24cb8d */
    if (CC_LE(fl)) goto L_24CB8D;
    /* 24CB7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CB80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CB81: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24CB86: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24CB87: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CB89: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24CB8A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CB8B: jmp 0x24cb99 */
    goto L_24CB99;
L_24CB8D: ;
    /* 24CB8D: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 24CB93: movzx eax, byte ptr [ecx + eax*2] */
    eax = U8((ecx + eax * 2), 0);
    /* 24CB97: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
L_24CB99: ;
    /* 24CB99: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CB9B: je 0x24cbbb */
    if (CC_E(fl)) goto L_24CBBB;
    /* 24CB9D: cmp dword ptr [ebp - 4], 0x19 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CBA1: jae 0x24cbb3 */
    if (CC_AE(fl)) goto L_24CBB3;
    /* 24CBA3: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 24CBA6: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24CBA9: sub bl, 0x30 */
    SET_LO8(ebx, lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u));
    /* 24CBAC: inc dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24CBAF: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 24CBB1: jmp 0x24cbb6 */
    goto L_24CBB6;
L_24CBB3: ;
    /* 24CBB3: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24CBB6: ;
    /* 24CBB6: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 24CBB8: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CBB9: jmp 0x24cb74 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CB74; }
L_24CBBB: ;
    /* 24CBBB: cmp bl, byte ptr [0x3c68b4] */
    (void)lf_sub(&fl, LO8(ebx), U8(0x003C68B4u, 0), 0xFFu, 0x80u);
    /* 24CBC1: jne 0x24cc28 */
    if (CC_NE(fl)) goto L_24CC28;
L_24CBC3: ;
    /* 24CBC3: mov eax, esi */
    eax = esi;
    /* 24CBC5: jmp 0x24ca99 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CA99; }
L_24CBCA: ;
    /* 24CBCA: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CBCE: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 24CBD1: mov dword ptr [ebp - 0x24], edx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* 24CBD4: jne 0x24cbe3 */
    if (CC_NE(fl)) goto L_24CBE3;
    /* 24CBD6: jmp 0x24cbde */
    goto L_24CBDE;
L_24CBD8: ;
    /* 24CBD8: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24CBDB: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 24CBDD: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24CBDE: ;
    /* 24CBDE: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 24CBE1: je 0x24cbd8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24CBD8; }
L_24CBE3: ;
    /* 24CBE3: cmp dword ptr [0x3c68b0], edx */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CBE9: movzx eax, bl */
    eax = LO8(ebx);
    /* 24CBEC: jle 0x24cbfc */
    if (CC_LE(fl)) goto L_24CBFC;
    /* 24CBEE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CBEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CBF0: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24CBF5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24CBF6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CBF8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24CBF9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CBFA: jmp 0x24cc08 */
    goto L_24CC08;
L_24CBFC: ;
    /* 24CBFC: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 24CC02: movzx eax, byte ptr [ecx + eax*2] */
    eax = U8((ecx + eax * 2), 0);
    /* 24CC06: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
L_24CC08: ;
    /* 24CC08: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CC0A: je 0x24cc28 */
    if (CC_E(fl)) goto L_24CC28;
    /* 24CC0C: cmp dword ptr [ebp - 4], 0x19 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CC10: jae 0x24cc23 */
    if (CC_AE(fl)) goto L_24CC23;
    /* 24CC12: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24CC15: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 24CC18: sub bl, 0x30 */
    SET_LO8(ebx, lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u));
    /* 24CC1B: inc dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24CC1E: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24CC21: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
L_24CC23: ;
    /* 24CC23: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 24CC25: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CC26: jmp 0x24cbe3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CBE3; }
L_24CC28: ;
    /* 24CC28: cmp bl, 0x2b */
    (void)lf_sub(&fl, LO8(ebx), 0x2Bu, 0xFFu, 0x80u);
    /* 24CC2B: je 0x24cb3f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24CB3F; }
    /* 24CC31: cmp bl, 0x2d */
    (void)lf_sub(&fl, LO8(ebx), 0x2Du, 0xFFu, 0x80u);
    /* 24CC34: je 0x24cb3f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24CB3F; }
    /* 24CC3A: jmp 0x24cb24 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CB24; }
L_24CC3F: ;
    /* 24CC3F: cmp dword ptr [0x3c68b0], edx */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CC45: mov dword ptr [ebp - 0x24], edx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* 24CC48: movzx eax, bl */
    eax = LO8(ebx);
    /* 24CC4B: jle 0x24cc5b */
    if (CC_LE(fl)) goto L_24CC5B;
    /* 24CC4D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CC4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CC4F: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24CC54: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24CC55: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CC57: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24CC58: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CC59: jmp 0x24cc67 */
    goto L_24CC67;
L_24CC5B: ;
    /* 24CC5B: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 24CC61: movzx eax, byte ptr [ecx + eax*2] */
    eax = U8((ecx + eax * 2), 0);
    /* 24CC65: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
L_24CC67: ;
    /* 24CC67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CC69: je 0x24ccd1 */
    if (CC_E(fl)) goto L_24CCD1;
    /* 24CC6B: mov eax, esi */
    eax = esi;
    /* 24CC6D: jmp 0x24ccc6 */
    goto L_24CCC6;
L_24CC6F: ;
    /* 24CC6F: cmp bl, 0x31 */
    (void)lf_sub(&fl, LO8(ebx), 0x31u, 0xFFu, 0x80u);
    /* 24CC72: lea ecx, [edi - 2] */
    ecx = (edi + 0xFFFFFFFEu);
    /* 24CC75: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 24CC78: jl 0x24cc7f */
    if (CC_L(fl)) goto L_24CC7F;
    /* 24CC7A: cmp bl, 0x39 */
    (void)lf_sub(&fl, LO8(ebx), 0x39u, 0xFFu, 0x80u);
    /* 24CC7D: jle 0x24ccc3 */
    if (CC_LE(fl)) goto L_24CCC3;
L_24CC7F: ;
    /* 24CC7F: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 24CC82: sub eax, 0x2b */
    eax = lf_sub(&fl, eax, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 24CC85: je 0x24cd01 */
    if (CC_E(fl)) goto L_24CD01;
    /* 24CC87: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CC88: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CC89: je 0x24ccf5 */
    if (CC_E(fl)) goto L_24CCF5;
    /* 24CC8B: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CC8E: jne 0x24cd9e */
    if (CC_NE(fl)) goto L_24CD9E;
L_24CC94: ;
    /* 24CC94: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 24CC96: jmp 0x24cd03 */
    goto L_24CD03;
L_24CC98: ;
    /* 24CC98: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* 24CC9B: jmp 0x24cca0 */
    goto L_24CCA0;
L_24CC9D: ;
    /* 24CC9D: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 24CC9F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24CCA0: ;
    /* 24CCA0: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 24CCA3: je 0x24cc9d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24CC9D; }
    /* 24CCA5: cmp bl, 0x31 */
    (void)lf_sub(&fl, LO8(ebx), 0x31u, 0xFFu, 0x80u);
    /* 24CCA8: jl 0x24cae1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24CAE1; }
    /* 24CCAE: cmp bl, 0x39 */
    (void)lf_sub(&fl, LO8(ebx), 0x39u, 0xFFu, 0x80u);
    /* 24CCB1: jg 0x24cae1 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_24CAE1; }
    /* 24CCB7: jmp 0x24ccc3 */
    goto L_24CCC3;
L_24CCB9: ;
    /* 24CCB9: cmp bl, 0x31 */
    (void)lf_sub(&fl, LO8(ebx), 0x31u, 0xFFu, 0x80u);
    /* 24CCBC: jl 0x24cccc */
    if (CC_L(fl)) goto L_24CCCC;
    /* 24CCBE: cmp bl, 0x39 */
    (void)lf_sub(&fl, LO8(ebx), 0x39u, 0xFFu, 0x80u);
    /* 24CCC1: jg 0x24cccc */
    if (CC_G(fl)) goto L_24CCCC;
L_24CCC3: ;
    /* 24CCC3: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
L_24CCC5: ;
    /* 24CCC5: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_24CCC6: ;
    /* 24CCC6: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CCC7: jmp 0x24ca99 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CA99; }
L_24CCCC: ;
    /* 24CCCC: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 24CCCF: je 0x24cc94 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24CC94; }
L_24CCD1: ;
    /* 24CCD1: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 24CCD4: jmp 0x24cda0 */
    goto L_24CDA0;
L_24CCD9: ;
    /* 24CCD9: cmp dword ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CCDD: je 0x24cd09 */
    if (CC_E(fl)) goto L_24CD09;
    /* 24CCDF: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 24CCE2: sub eax, 0x2b */
    eax = lf_sub(&fl, eax, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 24CCE5: lea ecx, [edi - 1] */
    ecx = (edi + 0xFFFFFFFFu);
    /* 24CCE8: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 24CCEB: je 0x24cd01 */
    if (CC_E(fl)) goto L_24CD01;
    /* 24CCED: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CCEE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CCEF: jne 0x24cd9e */
    if (CC_NE(fl)) goto L_24CD9E;
L_24CCF5: ;
    /* 24CCF5: or dword ptr [ebp - 0x18], 0xffffffff */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24CCF9: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 24CCFB: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24CCFC: jmp 0x24ca99 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CA99; }
L_24CD01: ;
    /* 24CD01: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
L_24CD03: ;
    /* 24CD03: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24CD04: jmp 0x24ca99 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CA99; }
L_24CD09: ;
    /* 24CD09: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 24CD0B: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24CD0C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24CD0D: ;
    /* 24CD0D: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 24CD10: jne 0x24ca99 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24CA99; }
    /* 24CD16: jmp 0x24cda0 */
    goto L_24CDA0;
L_24CD1B: ;
    /* 24CD1B: mov dword ptr [ebp - 0x20], 1 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(0x1u);
    /* 24CD22: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_24CD24: ;
    /* 24CD24: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CD2B: movzx eax, bl */
    eax = LO8(ebx);
    /* 24CD2E: jle 0x24cd3c */
    if (CC_LE(fl)) goto L_24CD3C;
    /* 24CD30: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24CD32: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CD33: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24CD38: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24CD39: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24CD3A: jmp 0x24cd49 */
    goto L_24CD49;
L_24CD3C: ;
    /* 24CD3C: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 24CD42: movzx eax, byte ptr [ecx + eax*2] */
    eax = U8((ecx + eax * 2), 0);
    /* 24CD46: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_24CD49: ;
    /* 24CD49: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CD4B: je 0x24cd69 */
    if (CC_E(fl)) goto L_24CD69;
    /* 24CD4D: movsx ecx, bl */
    ecx = SX8(LO8(ebx));
    /* 24CD50: lea eax, [esi + esi*4] */
    eax = (esi + esi * 4);
    /* 24CD53: lea esi, [ecx + eax*2 - 0x30] */
    esi = (ecx + eax * 2 + 0xFFFFFFD0u);
    /* 24CD57: cmp esi, 0x1450 */
    (void)lf_sub(&fl, esi, 0x1450u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CD5D: jg 0x24cd64 */
    if (CC_G(fl)) goto L_24CD64;
    /* 24CD5F: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 24CD61: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CD62: jmp 0x24cd24 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CD24; }
L_24CD64: ;
    /* 24CD64: mov esi, 0x1451 */
    esi = 0x1451u;
L_24CD69: ;
    /* 24CD69: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
L_24CD6C: ;
    /* 24CD6C: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CD73: movzx eax, bl */
    eax = LO8(ebx);
    /* 24CD76: jle 0x24cd84 */
    if (CC_LE(fl)) goto L_24CD84;
    /* 24CD78: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24CD7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CD7B: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24CD80: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24CD81: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24CD82: jmp 0x24cd91 */
    goto L_24CD91;
L_24CD84: ;
    /* 24CD84: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 24CD8A: movzx eax, byte ptr [ecx + eax*2] */
    eax = U8((ecx + eax * 2), 0);
    /* 24CD8E: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_24CD91: ;
    /* 24CD91: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CD93: je 0x24cae1 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24CAE1; }
    /* 24CD99: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 24CD9B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CD9C: jmp 0x24cd6c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24CD6C; }
L_24CD9E: ;
    /* 24CD9E: mov edi, ecx */
    edi = ecx;
L_24CDA0: ;
    /* 24CDA0: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CDA4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24CDA7: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 24CDA9: je 0x24ce45 */
    if (CC_E(fl)) goto L_24CE45;
    /* 24CDAF: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 24CDB1: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24CDB2: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CDB5: jbe 0x24cdcc */
    if (CC_BE(fl)) goto L_24CDCC;
    /* 24CDB7: cmp byte ptr [ebp - 0x3d], 5 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFC3u), 0), 0x5u, 0xFFu, 0x80u);
    /* 24CDBB: jl 0x24cdc0 */
    if (CC_L(fl)) goto L_24CDC0;
    /* 24CDBD: inc byte ptr [ebp - 0x3d] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFFC3u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFFC3u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_24CDC0: ;
    /* 24CDC0: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 24CDC3: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 24CDC6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CDC7: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24CDCA: jmp 0x24cdcf */
    goto L_24CDCF;
L_24CDCC: ;
    /* 24CDCC: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
L_24CDCF: ;
    /* 24CDCF: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CDD3: jbe 0x24ce6c */
    if (CC_BE(fl)) goto L_24CE6C;
    /* 24CDD9: jmp 0x24cde1 */
    goto L_24CDE1;
L_24CDDB: ;
    /* 24CDDB: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24CDDE: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24CDE1: ;
    /* 24CDE1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CDE2: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 24CDE5: je 0x24cddb */
    if (CC_E(fl)) { XB_PUNTO(); goto L_24CDDB; }
    /* 24CDE7: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 24CDEA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CDEB: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CDEE: lea eax, [ebp - 0x54] */
    eax = (ebp + 0xFFFFFFACu);
    /* 24CDF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CDF2: call 0x24c97a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024C97A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24CDF7: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 24CDFA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CDFC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24CDFF: cmp dword ptr [ebp - 0x18], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CE02: jge 0x24ce06 */
    if (CC_GE(fl)) goto L_24CE06;
    /* 24CE04: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
L_24CE06: ;
    /* 24CE06: add eax, dword ptr [ebp - 8] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24CE09: cmp dword ptr [ebp - 0x20], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CE0C: jne 0x24ce11 */
    if (CC_NE(fl)) goto L_24CE11;
    /* 24CE0E: add eax, dword ptr [ebp + 0x18] */
    eax = lf_add(&fl, eax, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
L_24CE11: ;
    /* 24CE11: cmp dword ptr [ebp - 0x24], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFDCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CE14: jne 0x24ce19 */
    if (CC_NE(fl)) goto L_24CE19;
    /* 24CE16: sub eax, dword ptr [ebp + 0x1c] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
L_24CE19: ;
    /* 24CE19: cmp eax, 0x1450 */
    (void)lf_sub(&fl, eax, 0x1450u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CE1E: jg 0x24ce4e */
    if (CC_G(fl)) goto L_24CE4E;
    /* 24CE20: cmp eax, 0xffffebb0 */
    (void)lf_sub(&fl, eax, 0xFFFFEBB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CE25: jl 0x24ce65 */
    if (CC_L(fl)) goto L_24CE65;
    /* 24CE27: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CE2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CE2B: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 24CE2E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24CE2F: call 0x24d47b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024D47B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24CE34: mov edx, dword ptr [ebp - 0x38] */
    edx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 24CE37: mov ebx, dword ptr [ebp - 0x36] */
    ebx = U32((ebp + 0xFFFFFFCAu), 0);
    /* 24CE3A: mov esi, dword ptr [ebp - 0x32] */
    esi = U32((ebp + 0xFFFFFFCEu), 0);
    /* 24CE3D: mov eax, dword ptr [ebp - 0x2e] */
    eax = U32((ebp + 0xFFFFFFD2u), 0);
    /* 24CE40: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24CE43: jmp 0x24ce74 */
    goto L_24CE74;
L_24CE45: ;
    /* 24CE45: mov dword ptr [ebp - 0x14], 4 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x4u);
    /* 24CE4C: jmp 0x24ce6c */
    goto L_24CE6C;
L_24CE4E: ;
    /* 24CE4E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CE50: mov eax, 0x7fff */
    eax = 0x7FFFu;
    /* 24CE55: mov esi, 0x80000000 */
    esi = 0x80000000u;
    /* 24CE5A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CE5C: mov dword ptr [ebp - 0x14], 2 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x2u);
    /* 24CE63: jmp 0x24ce74 */
    goto L_24CE74;
L_24CE65: ;
    /* 24CE65: mov dword ptr [ebp - 0x14], 1 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x1u);
L_24CE6C: ;
    /* 24CE6C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24CE6E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CE70: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24CE72: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_24CE74: ;
    /* 24CE74: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 24CE77: or eax, dword ptr [ebp - 0x28] */
    eax = lf_logic(&fl, eax | U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24CE7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24CE7B: mov dword ptr [ecx + 6], esi */
    U32((ecx + 0x6u), 0) = (uint32_t)(esi);
    /* 24CE7E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24CE7F: mov dword ptr [ecx + 2], ebx */
    U32((ecx + 0x2u), 0) = (uint32_t)(ebx);
    /* 24CE82: mov word ptr [ecx + 0xa], ax */
    U16((ecx + 0xAu), 0) = (uint16_t)(LO16(eax));
    /* 24CE86: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 24CE89: mov word ptr [ecx], dx */
    U16((ecx), 0) = (uint16_t)(LO16(edx));
    /* 24CE8C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24CE8D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24CE8E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
