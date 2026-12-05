/* 0x000D5ED0 — elevado automáticamente de 697 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000D5ED0(uint32_t ecx)
{
    XB_COV(2724);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000D5ED0 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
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
L_D5ED0: ;
    /* D5ED0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* D5ED3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D5ED4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D5ED5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D5ED6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D5ED7: movsx edi, word ptr [ecx + 8] */
    edi = SX16(U16((ecx + 0x8u), 0));
    /* D5EDB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5EDD: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* D5EE1: mov byte ptr [ecx + 0xa], bl */
    U8((ecx + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* D5EE4: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* D5EE6: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* D5EEA: lea ebx, [ebx] */
    ebx = (ebx);
L_D5EF0: ;
    /* D5EF0: mov eax, dword ptr [ecx + ebp*4 + 0x1c] */
    eax = U32((ecx + ebp * 4 + 0x1Cu), 0);
    /* D5EF4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5EF6: je 0xd5f97 */
    if (CC_E(fl)) goto L_D5F97;
    /* D5EFC: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* D5F02: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D5F05: mov edx, edi */
    edx = edi;
    /* D5F07: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D5F09: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D5F0C: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5F0E: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* D5F12: je 0xd5f1c */
    if (CC_E(fl)) goto L_D5F1C;
    /* D5F14: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* D5F17: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* D5F1A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_D5F1C: ;
    /* D5F1C: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D5F1F: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5F21: je 0xd5f2e */
    if (CC_E(fl)) goto L_D5F2E;
    /* D5F23: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* D5F25: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* D5F27: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5F29: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D5F2C: jmp 0xd5f33 */
    goto L_D5F33;
L_D5F2E: ;
    /* D5F2E: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D5F30: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
L_D5F33: ;
    /* D5F33: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* D5F35: mov edi, dword ptr [edi + 0x10] */
    edi = U32((edi + 0x10u), 0);
    /* D5F38: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5F3A: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* D5F3C: je 0xd5f41 */
    if (CC_E(fl)) goto L_D5F41;
    /* D5F3E: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_D5F41: ;
    /* D5F41: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* D5F43: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* D5F46: mov dword ptr [ecx + ebp*4 + 0x1c], ebx */
    U32((ecx + ebp * 4 + 0x1Cu), 0) = (uint32_t)(ebx);
    /* D5F4A: mov eax, dword ptr [ecx + ebp*4 + 0x48] */
    eax = U32((ecx + ebp * 4 + 0x48u), 0);
    /* D5F4E: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* D5F54: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D5F57: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* D5F5B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D5F5D: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5F5F: je 0xd5f67 */
    if (CC_E(fl)) goto L_D5F67;
    /* D5F61: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D5F64: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_D5F67: ;
    /* D5F67: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D5F6A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5F6C: je 0xd5f77 */
    if (CC_E(fl)) goto L_D5F77;
    /* D5F6E: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D5F70: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* D5F72: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D5F75: jmp 0xd5f7c */
    goto L_D5F7C;
L_D5F77: ;
    /* D5F77: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D5F79: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_D5F7C: ;
    /* D5F7C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* D5F7E: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* D5F81: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5F83: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D5F85: je 0xd5f8a */
    if (CC_E(fl)) goto L_D5F8A;
    /* D5F87: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D5F8A: ;
    /* D5F8A: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* D5F8C: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* D5F90: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D5F93: mov dword ptr [ecx + ebp*4 + 0x48], ebx */
    U32((ecx + ebp * 4 + 0x48u), 0) = (uint32_t)(ebx);
L_D5F97: ;
    /* D5F97: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* D5F9B: add ebp, 1 */
    ebp = lf_add(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D5F9E: adc eax, ebx */
    eax = lf_adc(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5FA0: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* D5FA4: jne 0xd5faf */
    if (CC_NE(fl)) goto L_D5FAF;
    /* D5FA6: cmp ebp, 0xb */
    (void)lf_sub(&fl, ebp, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* D5FA9: jb 0xd5ef0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_D5EF0; }
L_D5FAF: ;
    /* D5FAF: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* D5FB1: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* D5FB5: jmp 0xd5fc0 */
    goto L_D5FC0;
L_D5FC0: ;
    /* D5FC0: mov eax, dword ptr [ecx + ebp*4 + 0x74] */
    eax = U32((ecx + ebp * 4 + 0x74u), 0);
    /* D5FC4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5FC6: je 0xd606d */
    if (CC_E(fl)) goto L_D606D;
    /* D5FCC: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* D5FD2: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D5FD5: mov edx, edi */
    edx = edi;
    /* D5FD7: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D5FD9: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D5FDC: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5FDE: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* D5FE2: je 0xd5fec */
    if (CC_E(fl)) goto L_D5FEC;
    /* D5FE4: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* D5FE7: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* D5FEA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_D5FEC: ;
    /* D5FEC: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D5FEF: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5FF1: je 0xd5ffe */
    if (CC_E(fl)) goto L_D5FFE;
    /* D5FF3: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* D5FF5: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* D5FF7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D5FF9: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D5FFC: jmp 0xd6003 */
    goto L_D6003;
L_D5FFE: ;
    /* D5FFE: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D6000: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
L_D6003: ;
    /* D6003: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* D6005: mov edi, dword ptr [edi + 0x10] */
    edi = U32((edi + 0x10u), 0);
    /* D6008: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D600A: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* D600C: je 0xd6011 */
    if (CC_E(fl)) goto L_D6011;
    /* D600E: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_D6011: ;
    /* D6011: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* D6013: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* D6016: mov dword ptr [ecx + ebp*4 + 0x74], ebx */
    U32((ecx + ebp * 4 + 0x74u), 0) = (uint32_t)(ebx);
    /* D601A: mov eax, dword ptr [ecx + ebp*4 + 0x88] */
    eax = U32((ecx + ebp * 4 + 0x88u), 0);
    /* D6021: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* D6027: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D602A: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* D602E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D6030: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D6032: je 0xd603a */
    if (CC_E(fl)) goto L_D603A;
    /* D6034: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D6037: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_D603A: ;
    /* D603A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D603D: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D603F: je 0xd604a */
    if (CC_E(fl)) goto L_D604A;
    /* D6041: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D6043: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* D6045: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D6048: jmp 0xd604f */
    goto L_D604F;
L_D604A: ;
    /* D604A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D604C: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_D604F: ;
    /* D604F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* D6051: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* D6054: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D6056: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D6058: je 0xd605d */
    if (CC_E(fl)) goto L_D605D;
    /* D605A: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D605D: ;
    /* D605D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* D605F: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* D6063: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D6066: mov dword ptr [ecx + ebp*4 + 0x88], ebx */
    U32((ecx + ebp * 4 + 0x88u), 0) = (uint32_t)(ebx);
L_D606D: ;
    /* D606D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* D6071: add ebp, 1 */
    ebp = lf_add(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D6074: adc eax, ebx */
    eax = lf_adc(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D6076: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* D607A: jne 0xd6085 */
    if (CC_NE(fl)) goto L_D6085;
    /* D607C: cmp ebp, 5 */
    (void)lf_sub(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* D607F: jb 0xd5fc0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_D5FC0; }
L_D6085: ;
    /* D6085: mov eax, dword ptr [ecx + 0x9c] */
    eax = U32((ecx + 0x9Cu), 0);
    /* D608B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D608D: je 0xd6136 */
    if (CC_E(fl)) goto L_D6136;
    /* D6093: mov ebp, dword ptr [eax - 8] */
    ebp = U32((eax + 0xFFFFFFF8u), 0);
    /* D6096: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* D609C: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D609F: mov edx, edi */
    edx = edi;
    /* D60A1: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D60A4: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D60A6: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* D60AA: je 0xd60b6 */
    if (CC_E(fl)) goto L_D60B6;
    /* D60AC: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D60AF: mov dword ptr [ebp + 4], edi */
    U32((ebp + 0x4u), 0) = (uint32_t)(edi);
    /* D60B2: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
L_D60B6: ;
    /* D60B6: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* D60B9: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D60BB: je 0xd60cb */
    if (CC_E(fl)) goto L_D60CB;
    /* D60BD: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D60BF: mov dword ptr [ebp], edi */
    U32((ebp), 0) = (uint32_t)(edi);
    /* D60C2: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* D60C6: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D60C9: jmp 0xd60d0 */
    goto L_D60D0;
L_D60CB: ;
    /* D60CB: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* D60CD: mov dword ptr [esi + 4], ebp */
    U32((esi + 0x4u), 0) = (uint32_t)(ebp);
L_D60D0: ;
    /* D60D0: mov ebp, dword ptr [esi] */
    ebp = U32((esi), 0);
    /* D60D2: mov ebp, dword ptr [ebp + 0x10] */
    ebp = U32((ebp + 0x10u), 0);
    /* D60D5: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D60D7: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* D60D9: je 0xd60de */
    if (CC_E(fl)) goto L_D60DE;
    /* D60DB: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
L_D60DE: ;
    /* D60DE: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* D60E0: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* D60E3: mov eax, dword ptr [ecx + 0xa0] */
    eax = U32((ecx + 0xA0u), 0);
    /* D60E9: mov dword ptr [ecx + 0x9c], ebx */
    U32((ecx + 0x9Cu), 0) = (uint32_t)(ebx);
    /* D60EF: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* D60F5: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D60F8: lea edx, [edx + esi + 4] */
    edx = (edx + esi + 0x4u);
    /* D60FC: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D60FE: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D6100: je 0xd6108 */
    if (CC_E(fl)) goto L_D6108;
    /* D6102: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* D6105: mov dword ptr [esi + 4], ebp */
    U32((esi + 0x4u), 0) = (uint32_t)(ebp);
L_D6108: ;
    /* D6108: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* D610B: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D610D: je 0xd6118 */
    if (CC_E(fl)) goto L_D6118;
    /* D610F: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* D6111: mov dword ptr [esi], ebp */
    U32((esi), 0) = (uint32_t)(ebp);
    /* D6113: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D6116: jmp 0xd611d */
    goto L_D611D;
L_D6118: ;
    /* D6118: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D611A: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_D611D: ;
    /* D611D: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* D611F: mov esi, dword ptr [esi + 0x10] */
    esi = U32((esi + 0x10u), 0);
    /* D6122: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D6124: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* D6126: je 0xd612b */
    if (CC_E(fl)) goto L_D612B;
    /* D6128: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_D612B: ;
    /* D612B: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* D612D: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D6130: mov dword ptr [ecx + 0xa0], ebx */
    U32((ecx + 0xA0u), 0) = (uint32_t)(ebx);
L_D6136: ;
    /* D6136: mov eax, dword ptr [ecx + 0xa4] */
    eax = U32((ecx + 0xA4u), 0);
    /* D613C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D613E: je 0xd618a */
    if (CC_E(fl)) goto L_D618A;
    /* D6140: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* D6146: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D6149: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* D614C: lea esi, [edi + edx + 4] */
    esi = (edi + edx + 0x4u);
    /* D6150: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D6152: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D6154: je 0xd615c */
    if (CC_E(fl)) goto L_D615C;
    /* D6156: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D6159: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_D615C: ;
    /* D615C: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D615F: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D6161: je 0xd616c */
    if (CC_E(fl)) goto L_D616C;
    /* D6163: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* D6165: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* D6167: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* D616A: jmp 0xd6171 */
    goto L_D6171;
L_D616C: ;
    /* D616C: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D616E: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_D6171: ;
    /* D6171: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* D6173: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* D6176: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D6178: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* D617A: je 0xd617f */
    if (CC_E(fl)) goto L_D617F;
    /* D617C: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_D617F: ;
    /* D617F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* D6181: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* D6184: mov dword ptr [ecx + 0xa4], ebx */
    U32((ecx + 0xA4u), 0) = (uint32_t)(ebx);
L_D618A: ;
    /* D618A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D618B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D618C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D618D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D618E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* D6191: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
