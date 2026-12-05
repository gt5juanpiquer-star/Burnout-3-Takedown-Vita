/* 0x00066690 — elevado automáticamente de 1563 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00021AC0(void);
extern void fn_0005EAC0(void);
extern void fn_000601D0(void);
extern void fn_00066CC0(void);
extern void fn_00157640(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00066690(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(1747);
    { extern void boot_log(const char *, ...); static unsigned nq; if (a_s0 != 4 || nq++ < 3) boot_log("PAGFN 66690 ecx=%X s0=%X s1=%X s2=%X s3=%X 463EE0=%X 463EEC=%X 463EB4=%X 463EBC=%X", ecx, a_s0, a_s1, a_s2, a_s3, U32(0x463EE0u, 0), U32(0x463EECu, 0), U32(0x463EB4u, 0), U32(0x463EBCu, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 44;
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
    P_U32(esp, 40) = a_s9;
L_66690: ;
    /* 66690: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66691: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 66695: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 66698: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 6669B: je 0x66c71 */
    if (CC_E(fl)) goto L_66C71;
    /* 666A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 666A2: mov edi, 2 */
    edi = 0x2u;
    /* 666A7: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 666A9: jne 0x668da */
    if (CC_NE(fl)) goto L_668DA;
    /* 666AF: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 666B3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 666B5: je 0x66798 */
    if (CC_E(fl)) goto L_66798;
    /* 666BB: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 666BE: jne 0x668da */
    if (CC_NE(fl)) goto L_668DA;
    /* 666C4: mov eax, dword ptr [0x463ee0] */
    eax = U32(0x00463EE0u, 0);
    /* 666C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 666CB: jle 0x6671b */
    if (CC_LE(fl)) goto L_6671B;
    /* 666CD: mov ecx, dword ptr [0x463eb4] */
    ecx = U32(0x00463EB4u, 0);
    /* 666D3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 666D4: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 666D6: mov dword ptr [0x463ee0], eax */
    U32(0x00463EE0u, 0) = (uint32_t)(eax);
    /* 666DB: jne 0x666f9 */
    if (CC_NE(fl)) goto L_666F9;
    /* 666DD: cmp dword ptr [0x463ebc], 4 */
    (void)lf_sub(&fl, U32(0x00463EBCu, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 666E4: je 0x666f9 */
    if (CC_E(fl)) goto L_666F9;
    /* 666E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 666E7: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 666E9: mov edi, 0x4ae5cc */
    edi = 0x4AE5CCu;
    /* 666EE: call 0x21ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00021AC0)(ebx, edi);
    /* 666F3: mov eax, dword ptr [0x463ee0] */
    eax = U32(0x00463EE0u, 0);
    /* 666F8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_666F9: ;
    /* 666F9: mov ecx, dword ptr [eax*4 + 0x463f70] */
    ecx = U32((eax * 4 + 0x463F70u), 0);
    /* 66700: mov edx, dword ptr [eax*8 + 0x463f34] */
    edx = U32((eax * 8 + 0x463F34u), 0);
    /* 66707: mov eax, dword ptr [eax*8 + 0x463f30] */
    eax = U32((eax * 8 + 0x463F30u), 0);
    /* 6670E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6670F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66710: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66711: call 0x66cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00066CC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 66716: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66717: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66718: ret 0x10 */
    goto Lret;
L_6671B: ;
    /* 6671B: mov eax, dword ptr [0x463eb4] */
    eax = U32(0x00463EB4u, 0);
    /* 66720: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 66721: mov edi, 3 */
    edi = 0x3u;
    /* 66726: je 0x6677f */
    if (CC_E(fl)) goto L_6677F;
    /* 66728: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 66729: je 0x66744 */
    if (CC_E(fl)) goto L_66744;
    /* 6672B: push 0x94413e52 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E52u;
    /* 66730: push 0xc3bf9caa */
    esp -= 4;
    P_U32(esp, 0) = 0xC3BF9CAAu;
    /* 66735: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6673A: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6673F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66740: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66741: ret 0x10 */
    goto Lret;
L_66744: ;
    /* 66744: cmp dword ptr [0x463ebc], 4 */
    (void)lf_sub(&fl, U32(0x00463EBCu, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6674B: jne 0x66766 */
    if (CC_NE(fl)) goto L_66766;
    /* 6674D: push 0x94414032 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414032u;
    /* 66752: push 0xde75847d */
    esp -= 4;
    P_U32(esp, 0) = 0xDE75847Du;
    /* 66757: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6675C: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 66761: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66762: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66763: ret 0x10 */
    goto Lret;
L_66766: ;
    /* 66766: push 0x94413cd3 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413CD3u;
    /* 6676B: push 0xabd53f29 */
    esp -= 4;
    P_U32(esp, 0) = 0xABD53F29u;
    /* 66770: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 66775: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6677A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6677B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6677C: ret 0x10 */
    goto Lret;
L_6677F: ;
    /* 6677F: push 0x94413cad */
    esp -= 4;
    P_U32(esp, 0) = 0x94413CADu;
    /* 66784: push 0x86353f29 */
    esp -= 4;
    P_U32(esp, 0) = 0x86353F29u;
    /* 66789: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6678E: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 66793: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66794: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66795: ret 0x10 */
    goto Lret;
L_66798: ;
    /* 66798: mov edx, dword ptr [0x463ee0] */
    edx = U32(0x00463EE0u, 0);
    /* 6679E: mov ecx, dword ptr [0x559a10] */
    ecx = U32(0x00559A10u, 0);
    /* 667A4: mov dword ptr [edx*8 + 0x463f30], ecx */
    U32((edx * 8 + 0x463F30u), 0) = (uint32_t)(ecx);
    /* 667AB: mov eax, dword ptr [0x463ee0] */
    eax = U32(0x00463EE0u, 0);
    /* 667B0: mov edx, dword ptr [0x559a14] */
    edx = U32(0x00559A14u, 0);
    /* 667B6: mov dword ptr [eax*8 + 0x463f34], edx */
    U32((eax * 8 + 0x463F34u), 0) = (uint32_t)(edx);
    /* 667BD: mov eax, dword ptr [0x463ee0] */
    eax = U32(0x00463EE0u, 0);
    /* 667C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 667C3: mov esi, dword ptr [0x559a30] */
    esi = U32(0x00559A30u, 0);
    /* 667C9: mov dword ptr [eax*4 + 0x463f70], esi */
    U32((eax * 4 + 0x463F70u), 0) = (uint32_t)(esi);
    /* 667D0: mov eax, dword ptr [0x463eb4] */
    eax = U32(0x00463EB4u, 0);
    /* 667D5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 667D6: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 667D9: ja 0x66c62 */
    if (CC_A(fl)) goto L_66C62;
    /* 667DF: jmp dword ptr [eax*4 + 0x66cac] */
    switch (eax) {
    case 0: goto L_667E6;
    case 1: goto L_668DF;
    case 2: goto L_668C5;
    case 3: goto L_668C5;
    default: goto Lret;
    }
L_667E6: ;
    /* 667E6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 667E7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 667E8: mov dword ptr [0x463ee0], 1 */
    U32(0x00463EE0u, 0) = (uint32_t)(0x1u);
    /* 667F2: call 0x157640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 667F7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 667FA: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 667FD: jne 0x6689e */
    if (CC_NE(fl)) goto L_6689E;
    /* 66803: mov eax, dword ptr [0x559a14] */
    eax = U32(0x00559A14u, 0);
    /* 66808: cmp eax, 0x790798fb */
    (void)lf_sub(&fl, eax, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 6680D: mov ecx, dword ptr [0x559a10] */
    ecx = U32(0x00559A10u, 0);
    /* 66813: ja 0x66874 */
    if (CC_A(fl)) goto L_66874;
    /* 66815: jb 0x6681f */
    if (CC_B(fl)) goto L_6681F;
    /* 66817: cmp ecx, 0xa1173200 */
    (void)lf_sub(&fl, ecx, 0xA1173200u, 0xFFFFFFFFu, 0x80000000u);
    /* 6681D: ja 0x66874 */
    if (CC_A(fl)) goto L_66874;
L_6681F: ;
    /* 6681F: cmp ecx, 0xa1173200 */
    (void)lf_sub(&fl, ecx, 0xA1173200u, 0xFFFFFFFFu, 0x80000000u);
    /* 66825: jne 0x6682e */
    if (CC_NE(fl)) goto L_6682E;
    /* 66827: cmp eax, 0x790798fb */
    (void)lf_sub(&fl, eax, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 6682C: je 0x6686d */
    if (CC_E(fl)) goto L_6686D;
L_6682E: ;
    /* 6682E: cmp ecx, 0x67422a00 */
    (void)lf_sub(&fl, ecx, 0x67422A00u, 0xFFFFFFFFu, 0x80000000u);
    /* 66834: jne 0x6683d */
    if (CC_NE(fl)) goto L_6683D;
    /* 66836: cmp eax, 0x77042838 */
    (void)lf_sub(&fl, eax, 0x77042838u, 0xFFFFFFFFu, 0x80000000u);
    /* 6683B: je 0x66866 */
    if (CC_E(fl)) goto L_66866;
L_6683D: ;
    /* 6683D: cmp ecx, 0xa1153e00 */
    (void)lf_sub(&fl, ecx, 0xA1153E00u, 0xFFFFFFFFu, 0x80000000u);
    /* 66843: jne 0x6684c */
    if (CC_NE(fl)) goto L_6684C;
    /* 66845: cmp eax, 0x790798fb */
    (void)lf_sub(&fl, eax, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 6684A: je 0x6685f */
    if (CC_E(fl)) goto L_6685F;
L_6684C: ;
    /* 6684C: cmp ecx, 0xa1163800 */
    (void)lf_sub(&fl, ecx, 0xA1163800u, 0xFFFFFFFFu, 0x80000000u);
    /* 66852: jne 0x66892 */
    if (CC_NE(fl)) goto L_66892;
    /* 66854: cmp eax, 0x790798fb */
    (void)lf_sub(&fl, eax, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66859: jne 0x66892 */
    if (CC_NE(fl)) goto L_66892;
    /* 6685B: mov eax, edi */
    eax = edi;
    /* 6685D: jmp 0x6689e */
    goto L_6689E;
L_6685F: ;
    /* 6685F: mov eax, 3 */
    eax = 0x3u;
    /* 66864: jmp 0x6689e */
    goto L_6689E;
L_66866: ;
    /* 66866: mov eax, 6 */
    eax = 0x6u;
    /* 6686B: jmp 0x6689e */
    goto L_6689E;
L_6686D: ;
    /* 6686D: mov eax, 4 */
    eax = 0x4u;
    /* 66872: jmp 0x6689e */
    goto L_6689E;
L_66874: ;
    /* 66874: cmp ecx, 0xa1192600 */
    (void)lf_sub(&fl, ecx, 0xA1192600u, 0xFFFFFFFFu, 0x80000000u);
    /* 6687A: jne 0x66883 */
    if (CC_NE(fl)) goto L_66883;
    /* 6687C: cmp eax, 0x790798fb */
    (void)lf_sub(&fl, eax, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66881: je 0x66899 */
    if (CC_E(fl)) goto L_66899;
L_66883: ;
    /* 66883: cmp ecx, 0xa11a2000 */
    (void)lf_sub(&fl, ecx, 0xA11A2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 66889: jne 0x66892 */
    if (CC_NE(fl)) goto L_66892;
    /* 6688B: cmp eax, 0x790798fb */
    (void)lf_sub(&fl, eax, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66890: je 0x66899 */
    if (CC_E(fl)) goto L_66899;
L_66892: ;
    /* 66892: mov eax, 1 */
    eax = 0x1u;
    /* 66897: jmp 0x6689e */
    goto L_6689E;
L_66899: ;
    /* 66899: mov eax, 5 */
    eax = 0x5u;
L_6689E: ;
    /* 6689E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6689F: mov esi, 0x463eb0 */
    esi = 0x463EB0u;
    /* 668A4: call 0x601d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000601D0)(esi, P_U32(esp, 0));
    esp += 4;
L_668A9: ;
    /* 668A9: push 0x94414036 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414036u;
    /* 668AE: push 0xc5ad5e97 */
    esp -= 4;
    P_U32(esp, 0) = 0xC5AD5E97u;
    /* 668B3: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 668B8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 668BA: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 668BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 668C0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 668C1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 668C2: ret 0x10 */
    goto Lret;
L_668C5: ;
    /* 668C5: mov dword ptr [0x463ee0], 1 */
    U32(0x00463EE0u, 0) = (uint32_t)(0x1u);
L_668CF: ;
    /* 668CF: mov eax, 0x463eb0 */
    eax = 0x463EB0u;
    /* 668D4: call 0x5eac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005EAC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 668D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_668DA: ;
    /* 668DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 668DB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 668DC: ret 0x10 */
    goto Lret;
L_668DF: ;
    /* 668DF: cmp dword ptr [0x463ebc], 4 */
    (void)lf_sub(&fl, U32(0x00463EBCu, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 668E6: jne 0x66a6c */
    if (CC_NE(fl)) goto L_66A6C;
    /* 668EC: mov al, byte ptr [0x464023] */
    SET_LO8(eax, U8(0x00464023u, 0));
    /* 668F1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 668F3: mov al, byte ptr [0x464024] */
    SET_LO8(eax, U8(0x00464024u, 0));
    /* 668F8: je 0x66a02 */
    if (CC_E(fl)) goto L_66A02;
    /* 668FE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 66900: je 0x669ad */
    if (CC_E(fl)) goto L_669AD;
    /* 66906: mov eax, dword ptr [0x463ee0] */
    eax = U32(0x00463EE0u, 0);
    /* 6690B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6690D: jne 0x66938 */
    if (CC_NE(fl)) goto L_66938;
    /* 6690F: mov ecx, dword ptr [0x463f70] */
    ecx = U32(0x00463F70u, 0);
    /* 66915: mov edx, dword ptr [0x463f34] */
    edx = U32(0x00463F34u, 0);
    /* 6691B: mov eax, dword ptr [0x463f30] */
    eax = U32(0x00463F30u, 0);
    /* 66920: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66921: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66922: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66923: mov dword ptr [0x463ee0], 1 */
    U32(0x00463EE0u, 0) = (uint32_t)(0x1u);
    /* 6692D: call 0x66cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00066CC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 66932: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66933: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66934: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66935: ret 0x10 */
    goto Lret;
L_66938: ;
    /* 66938: mov cl, byte ptr [esp + 0x1c] */
    SET_LO8(ecx, P_U8((esp + 0x1Cu), 0));
    /* 6693C: mov byte ptr [0x4af106], cl */
    U8(0x004AF106u, 0) = (uint8_t)(LO8(ecx));
    /* 66942: cmp dword ptr [0x463ed4], edi */
    (void)lf_sub(&fl, U32(0x00463ED4u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 66948: mov byte ptr [0x4af108], 1 */
    U8(0x004AF108u, 0) = (uint8_t)(0x1u);
    /* 6694F: mov eax, edi */
    eax = edi;
    /* 66951: jle 0x66993 */
    if (CC_LE(fl)) goto L_66993;
L_66953: ;
    /* 66953: mov edx, dword ptr [0x463f30] */
    edx = U32(0x00463F30u, 0);
    /* 66959: mov dword ptr [eax*8 + 0x463f30], edx */
    U32((eax * 8 + 0x463F30u), 0) = (uint32_t)(edx);
    /* 66960: mov ecx, dword ptr [0x463f34] */
    ecx = U32(0x00463F34u, 0);
    /* 66966: mov dword ptr [eax*8 + 0x463f34], ecx */
    U32((eax * 8 + 0x463F34u), 0) = (uint32_t)(ecx);
    /* 6696D: mov edx, dword ptr [0x463f38] */
    edx = U32(0x00463F38u, 0);
    /* 66973: mov dword ptr [eax*8 + 0x463f38], edx */
    U32((eax * 8 + 0x463F38u), 0) = (uint32_t)(edx);
    /* 6697A: mov ecx, dword ptr [0x463f3c] */
    ecx = U32(0x00463F3Cu, 0);
    /* 66980: mov dword ptr [eax*8 + 0x463f3c], ecx */
    U32((eax * 8 + 0x463F3Cu), 0) = (uint32_t)(ecx);
    /* 66987: mov ecx, dword ptr [0x463ed4] */
    ecx = U32(0x00463ED4u, 0);
    /* 6698D: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6698F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 66991: jl 0x66953 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_66953; }
L_66993: ;
    /* 66993: mov eax, 0x463eb0 */
    eax = 0x463EB0u;
    /* 66998: mov dword ptr [0x463ee0], 0 */
    U32(0x00463EE0u, 0) = (uint32_t)(0x0u);
    /* 669A2: call 0x5eac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005EAC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 669A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 669A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 669A9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 669AA: ret 0x10 */
    goto Lret;
L_669AD: ;
    /* 669AD: mov ecx, dword ptr [0x463ed4] */
    ecx = U32(0x00463ED4u, 0);
    /* 669B3: mov eax, 1 */
    eax = 0x1u;
    /* 669B8: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 669BA: jle 0x668cf */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_668CF; }
L_669C0: ;
    /* 669C0: mov edx, dword ptr [0x463f30] */
    edx = U32(0x00463F30u, 0);
    /* 669C6: mov dword ptr [eax*8 + 0x463f30], edx */
    U32((eax * 8 + 0x463F30u), 0) = (uint32_t)(edx);
    /* 669CD: mov ecx, dword ptr [0x463f34] */
    ecx = U32(0x00463F34u, 0);
    /* 669D3: mov dword ptr [eax*8 + 0x463f34], ecx */
    U32((eax * 8 + 0x463F34u), 0) = (uint32_t)(ecx);
    /* 669DA: mov edx, dword ptr [0x463f70] */
    edx = U32(0x00463F70u, 0);
    /* 669E0: mov dword ptr [eax*4 + 0x463f70], edx */
    U32((eax * 4 + 0x463F70u), 0) = (uint32_t)(edx);
    /* 669E7: mov ecx, dword ptr [0x463ed4] */
    ecx = U32(0x00463ED4u, 0);
    /* 669ED: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 669EE: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 669F0: jl 0x669c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_669C0; }
    /* 669F2: mov eax, 0x463eb0 */
    eax = 0x463EB0u;
    /* 669F7: call 0x5eac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005EAC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 669FC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 669FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 669FE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 669FF: ret 0x10 */
    goto Lret;
L_66A02: ;
    /* 66A02: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 66A04: mov eax, dword ptr [0x463ee0] */
    eax = U32(0x00463EE0u, 0);
    /* 66A09: je 0x66a1f */
    if (CC_E(fl)) goto L_66A1F;
    /* 66A0B: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 66A0E: jne 0x66a1f */
    if (CC_NE(fl)) goto L_66A1F;
    /* 66A10: mov cl, byte ptr [esp + 0x1c] */
    SET_LO8(ecx, P_U8((esp + 0x1Cu), 0));
    /* 66A14: mov byte ptr [0x4af108], al */
    U8(0x004AF108u, 0) = (uint8_t)(LO8(eax));
    /* 66A19: mov byte ptr [0x4af106], cl */
    U8(0x004AF106u, 0) = (uint8_t)(LO8(ecx));
L_66A1F: ;
    /* 66A1F: mov ecx, dword ptr [0x463ed4] */
    ecx = U32(0x00463ED4u, 0);
    /* 66A25: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 66A26: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 66A28: mov dword ptr [0x463ee0], eax */
    U32(0x00463EE0u, 0) = (uint32_t)(eax);
    /* 66A2D: jge 0x66a52 */
    if (CC_GE(fl)) goto L_66A52;
    /* 66A2F: mov edx, dword ptr [eax*4 + 0x463f6c] */
    edx = U32((eax * 4 + 0x463F6Cu), 0);
    /* 66A36: mov ecx, dword ptr [eax*8 + 0x463f2c] */
    ecx = U32((eax * 8 + 0x463F2Cu), 0);
    /* 66A3D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66A3E: mov edx, dword ptr [eax*8 + 0x463f28] */
    edx = U32((eax * 8 + 0x463F28u), 0);
    /* 66A45: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66A46: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66A47: call 0x66cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00066CC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 66A4C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66A4D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66A4E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66A4F: ret 0x10 */
    goto Lret;
L_66A52: ;
    /* 66A52: mov eax, 0x463eb0 */
    eax = 0x463EB0u;
    /* 66A57: call 0x5eac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005EAC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 66A5C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66A5D: mov dword ptr [0x463ee0], 0 */
    U32(0x00463EE0u, 0) = (uint32_t)(0x0u);
    /* 66A67: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66A68: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66A69: ret 0x10 */
    goto Lret;
L_66A6C: ;
    /* 66A6C: mov eax, dword ptr [0x463ee0] */
    eax = U32(0x00463EE0u, 0);
    /* 66A71: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 66A74: jl 0x66c39 */
    if (CC_L(fl)) goto L_66C39;
    /* 66A7A: mov ecx, dword ptr [0x463f34] */
    ecx = U32(0x00463F34u, 0);
    /* 66A80: mov edx, dword ptr [0x463f30] */
    edx = U32(0x00463F30u, 0);
    /* 66A86: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 66A8A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66A8B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66A8C: mov dword ptr [0x463ee0], edi */
    U32(0x00463EE0u, 0) = (uint32_t)(edi);
    /* 66A92: mov byte ptr [0x4af108], 1 */
    U8(0x004AF108u, 0) = (uint8_t)(0x1u);
    /* 66A99: mov byte ptr [0x4af106], al */
    U8(0x004AF106u, 0) = (uint8_t)(LO8(eax));
    /* 66A9E: call 0x157640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 66AA3: mov esi, eax */
    esi = eax;
    /* 66AA5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 66AA8: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 66AAB: jne 0x66b4c */
    if (CC_NE(fl)) goto L_66B4C;
    /* 66AB1: mov ecx, dword ptr [0x559a14] */
    ecx = U32(0x00559A14u, 0);
    /* 66AB7: cmp ecx, 0x790798fb */
    (void)lf_sub(&fl, ecx, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66ABD: mov eax, dword ptr [0x559a10] */
    eax = U32(0x00559A10u, 0);
    /* 66AC2: ja 0x66b22 */
    if (CC_A(fl)) goto L_66B22;
    /* 66AC4: jb 0x66acd */
    if (CC_B(fl)) goto L_66ACD;
    /* 66AC6: cmp eax, 0xa1173200 */
    (void)lf_sub(&fl, eax, 0xA1173200u, 0xFFFFFFFFu, 0x80000000u);
    /* 66ACB: ja 0x66b22 */
    if (CC_A(fl)) goto L_66B22;
L_66ACD: ;
    /* 66ACD: cmp eax, 0xa1173200 */
    (void)lf_sub(&fl, eax, 0xA1173200u, 0xFFFFFFFFu, 0x80000000u);
    /* 66AD2: jne 0x66adc */
    if (CC_NE(fl)) goto L_66ADC;
    /* 66AD4: cmp ecx, 0x790798fb */
    (void)lf_sub(&fl, ecx, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66ADA: je 0x66b1b */
    if (CC_E(fl)) goto L_66B1B;
L_66ADC: ;
    /* 66ADC: cmp eax, 0x67422a00 */
    (void)lf_sub(&fl, eax, 0x67422A00u, 0xFFFFFFFFu, 0x80000000u);
    /* 66AE1: jne 0x66aeb */
    if (CC_NE(fl)) goto L_66AEB;
    /* 66AE3: cmp ecx, 0x77042838 */
    (void)lf_sub(&fl, ecx, 0x77042838u, 0xFFFFFFFFu, 0x80000000u);
    /* 66AE9: je 0x66b14 */
    if (CC_E(fl)) goto L_66B14;
L_66AEB: ;
    /* 66AEB: cmp eax, 0xa1153e00 */
    (void)lf_sub(&fl, eax, 0xA1153E00u, 0xFFFFFFFFu, 0x80000000u);
    /* 66AF0: jne 0x66afa */
    if (CC_NE(fl)) goto L_66AFA;
    /* 66AF2: cmp ecx, 0x790798fb */
    (void)lf_sub(&fl, ecx, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66AF8: je 0x66b0d */
    if (CC_E(fl)) goto L_66B0D;
L_66AFA: ;
    /* 66AFA: cmp eax, 0xa1163800 */
    (void)lf_sub(&fl, eax, 0xA1163800u, 0xFFFFFFFFu, 0x80000000u);
    /* 66AFF: jne 0x66b40 */
    if (CC_NE(fl)) goto L_66B40;
    /* 66B01: cmp ecx, 0x790798fb */
    (void)lf_sub(&fl, ecx, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66B07: jne 0x66b40 */
    if (CC_NE(fl)) goto L_66B40;
    /* 66B09: mov esi, edi */
    esi = edi;
    /* 66B0B: jmp 0x66b4c */
    goto L_66B4C;
L_66B0D: ;
    /* 66B0D: mov esi, 3 */
    esi = 0x3u;
    /* 66B12: jmp 0x66b4c */
    goto L_66B4C;
L_66B14: ;
    /* 66B14: mov esi, 6 */
    esi = 0x6u;
    /* 66B19: jmp 0x66b4c */
    goto L_66B4C;
L_66B1B: ;
    /* 66B1B: mov esi, 4 */
    esi = 0x4u;
    /* 66B20: jmp 0x66b4c */
    goto L_66B4C;
L_66B22: ;
    /* 66B22: cmp eax, 0xa1192600 */
    (void)lf_sub(&fl, eax, 0xA1192600u, 0xFFFFFFFFu, 0x80000000u);
    /* 66B27: jne 0x66b31 */
    if (CC_NE(fl)) goto L_66B31;
    /* 66B29: cmp ecx, 0x790798fb */
    (void)lf_sub(&fl, ecx, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66B2F: je 0x66b47 */
    if (CC_E(fl)) goto L_66B47;
L_66B31: ;
    /* 66B31: cmp eax, 0xa11a2000 */
    (void)lf_sub(&fl, eax, 0xA11A2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 66B36: jne 0x66b40 */
    if (CC_NE(fl)) goto L_66B40;
    /* 66B38: cmp ecx, 0x790798fb */
    (void)lf_sub(&fl, ecx, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66B3E: je 0x66b47 */
    if (CC_E(fl)) goto L_66B47;
L_66B40: ;
    /* 66B40: mov esi, 1 */
    esi = 0x1u;
    /* 66B45: jmp 0x66b4c */
    goto L_66B4C;
L_66B47: ;
    /* 66B47: mov esi, 5 */
    esi = 0x5u;
L_66B4C: ;
    /* 66B4C: mov eax, dword ptr [0x463f3c] */
    eax = U32(0x00463F3Cu, 0);
    /* 66B51: mov ecx, dword ptr [0x463f38] */
    ecx = U32(0x00463F38u, 0);
    /* 66B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66B58: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66B59: call 0x157640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 66B5E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 66B61: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 66B64: jne 0x66c05 */
    if (CC_NE(fl)) goto L_66C05;
    /* 66B6A: mov ecx, dword ptr [0x559a14] */
    ecx = U32(0x00559A14u, 0);
    /* 66B70: cmp ecx, 0x790798fb */
    (void)lf_sub(&fl, ecx, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66B76: mov eax, dword ptr [0x559a10] */
    eax = U32(0x00559A10u, 0);
    /* 66B7B: ja 0x66bdb */
    if (CC_A(fl)) goto L_66BDB;
    /* 66B7D: jb 0x66b86 */
    if (CC_B(fl)) goto L_66B86;
    /* 66B7F: cmp eax, 0xa1173200 */
    (void)lf_sub(&fl, eax, 0xA1173200u, 0xFFFFFFFFu, 0x80000000u);
    /* 66B84: ja 0x66bdb */
    if (CC_A(fl)) goto L_66BDB;
L_66B86: ;
    /* 66B86: cmp eax, 0xa1173200 */
    (void)lf_sub(&fl, eax, 0xA1173200u, 0xFFFFFFFFu, 0x80000000u);
    /* 66B8B: jne 0x66b95 */
    if (CC_NE(fl)) goto L_66B95;
    /* 66B8D: cmp ecx, 0x790798fb */
    (void)lf_sub(&fl, ecx, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66B93: je 0x66bd4 */
    if (CC_E(fl)) goto L_66BD4;
L_66B95: ;
    /* 66B95: cmp eax, 0x67422a00 */
    (void)lf_sub(&fl, eax, 0x67422A00u, 0xFFFFFFFFu, 0x80000000u);
    /* 66B9A: jne 0x66ba4 */
    if (CC_NE(fl)) goto L_66BA4;
    /* 66B9C: cmp ecx, 0x77042838 */
    (void)lf_sub(&fl, ecx, 0x77042838u, 0xFFFFFFFFu, 0x80000000u);
    /* 66BA2: je 0x66bcd */
    if (CC_E(fl)) goto L_66BCD;
L_66BA4: ;
    /* 66BA4: cmp eax, 0xa1153e00 */
    (void)lf_sub(&fl, eax, 0xA1153E00u, 0xFFFFFFFFu, 0x80000000u);
    /* 66BA9: jne 0x66bb3 */
    if (CC_NE(fl)) goto L_66BB3;
    /* 66BAB: cmp ecx, 0x790798fb */
    (void)lf_sub(&fl, ecx, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66BB1: je 0x66bc6 */
    if (CC_E(fl)) goto L_66BC6;
L_66BB3: ;
    /* 66BB3: cmp eax, 0xa1163800 */
    (void)lf_sub(&fl, eax, 0xA1163800u, 0xFFFFFFFFu, 0x80000000u);
    /* 66BB8: jne 0x66bf9 */
    if (CC_NE(fl)) goto L_66BF9;
    /* 66BBA: cmp ecx, 0x790798fb */
    (void)lf_sub(&fl, ecx, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66BC0: jne 0x66bf9 */
    if (CC_NE(fl)) goto L_66BF9;
    /* 66BC2: mov eax, edi */
    eax = edi;
    /* 66BC4: jmp 0x66c05 */
    goto L_66C05;
L_66BC6: ;
    /* 66BC6: mov eax, 3 */
    eax = 0x3u;
    /* 66BCB: jmp 0x66c05 */
    goto L_66C05;
L_66BCD: ;
    /* 66BCD: mov eax, 6 */
    eax = 0x6u;
    /* 66BD2: jmp 0x66c05 */
    goto L_66C05;
L_66BD4: ;
    /* 66BD4: mov eax, 4 */
    eax = 0x4u;
    /* 66BD9: jmp 0x66c05 */
    goto L_66C05;
L_66BDB: ;
    /* 66BDB: cmp eax, 0xa1192600 */
    (void)lf_sub(&fl, eax, 0xA1192600u, 0xFFFFFFFFu, 0x80000000u);
    /* 66BE0: jne 0x66bea */
    if (CC_NE(fl)) goto L_66BEA;
    /* 66BE2: cmp ecx, 0x790798fb */
    (void)lf_sub(&fl, ecx, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66BE8: je 0x66c00 */
    if (CC_E(fl)) goto L_66C00;
L_66BEA: ;
    /* 66BEA: cmp eax, 0xa11a2000 */
    (void)lf_sub(&fl, eax, 0xA11A2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 66BEF: jne 0x66bf9 */
    if (CC_NE(fl)) goto L_66BF9;
    /* 66BF1: cmp ecx, 0x790798fb */
    (void)lf_sub(&fl, ecx, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 66BF7: je 0x66c00 */
    if (CC_E(fl)) goto L_66C00;
L_66BF9: ;
    /* 66BF9: mov eax, 1 */
    eax = 0x1u;
    /* 66BFE: jmp 0x66c05 */
    goto L_66C05;
L_66C00: ;
    /* 66C00: mov eax, 5 */
    eax = 0x5u;
L_66C05: ;
    /* 66C05: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 66C07: jge 0x66c21 */
    if (CC_GE(fl)) goto L_66C21;
    /* 66C09: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66C0A: mov esi, 0x463eb0 */
    esi = 0x463EB0u;
    /* 66C0F: call 0x601d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000601D0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 66C14: mov eax, esi */
    eax = esi;
    /* 66C16: call 0x5eac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005EAC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 66C1B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66C1C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66C1D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66C1E: ret 0x10 */
    goto Lret;
L_66C21: ;
    /* 66C21: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66C22: mov esi, 0x463eb0 */
    esi = 0x463EB0u;
    /* 66C27: call 0x601d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000601D0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 66C2C: mov eax, esi */
    eax = esi;
    /* 66C2E: call 0x5eac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0005EAC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 66C33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66C34: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66C35: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66C36: ret 0x10 */
    goto Lret;
L_66C39: ;
    /* 66C39: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 66C3A: mov dword ptr [0x463ee0], eax */
    U32(0x00463EE0u, 0) = (uint32_t)(eax);
    /* 66C3F: mov edx, dword ptr [eax*4 + 0x463f70] */
    edx = U32((eax * 4 + 0x463F70u), 0);
    /* 66C46: mov ecx, dword ptr [eax*8 + 0x463f34] */
    ecx = U32((eax * 8 + 0x463F34u), 0);
    /* 66C4D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66C4E: mov edx, dword ptr [eax*8 + 0x463f30] */
    edx = U32((eax * 8 + 0x463F30u), 0);
    /* 66C55: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66C56: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66C57: call 0x66cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00066CC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 66C5C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66C5D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66C5E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66C5F: ret 0x10 */
    goto Lret;
L_66C62: ;
    /* 66C62: mov dword ptr [0x463ee0], 1 */
    U32(0x00463EE0u, 0) = (uint32_t)(0x1u);
    /* 66C6C: jmp 0x668a9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_668A9; }
L_66C71: ;
    /* 66C71: mov eax, dword ptr [0x463eb4] */
    eax = U32(0x00463EB4u, 0);
    /* 66C76: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 66C78: jle 0x66c9c */
    if (CC_LE(fl)) goto L_66C9C;
    /* 66C7A: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 66C7D: jg 0x66c9c */
    if (CC_G(fl)) goto L_66C9C;
    /* 66C7F: mov eax, dword ptr [0x463f70] */
    eax = U32(0x00463F70u, 0);
    /* 66C84: mov ecx, dword ptr [0x463f34] */
    ecx = U32(0x00463F34u, 0);
    /* 66C8A: mov edx, dword ptr [0x463f30] */
    edx = U32(0x00463F30u, 0);
    /* 66C90: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66C91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66C92: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66C93: call 0x66cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00066CC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 66C98: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66C99: ret 0x10 */
    goto Lret;
L_66C9C: ;
    /* 66C9C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 66C9E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 66CA0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 66CA2: call 0x66cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00066CC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 66CA7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 66CA8: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
