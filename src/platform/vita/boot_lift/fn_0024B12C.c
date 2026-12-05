/* 0x0024B12C — elevado automáticamente de 440 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _cvtdate [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024B12C(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6542);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 40;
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
L_24B12C: ;
    /* 24B12C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B12D: mov ebp, esp */
    ebp = esp;
    /* 24B12F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B130: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B131: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B132: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B133: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B134: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 24B137: mov esi, eax */
    esi = eax;
    /* 24B139: mov eax, edi */
    eax = edi;
    /* 24B13B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24B13D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24B13E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24B13F: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24B141: cmp dword ptr [ebp + 0xc], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B145: jne 0x24b234 */
    if (CC_NE(fl)) goto L_24B234;
    /* 24B14B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B14D: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 24B150: jne 0x24b15e */
    if (CC_NE(fl)) goto L_24B15E;
    /* 24B152: mov eax, edi */
    eax = edi;
    /* 24B154: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 24B156: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24B157: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24B158: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24B15A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B15C: jne 0x24b17d */
    if (CC_NE(fl)) goto L_24B17D;
L_24B15E: ;
    /* 24B15E: lea eax, [edi + 0x76c] */
    eax = (edi + 0x76Cu);
    /* 24B164: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24B165: mov ebx, 0x190 */
    ebx = 0x190u;
    /* 24B16A: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24B16C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B16E: je 0x24b17d */
    if (CC_E(fl)) goto L_24B17D;
    /* 24B170: mov eax, esi */
    eax = esi;
    /* 24B172: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B175: mov esi, dword ptr [eax + 0x3c6d70] */
    esi = U32((eax + 0x3C6D70u), 0);
    /* 24B17B: jmp 0x24b188 */
    goto L_24B188;
L_24B17D: ;
    /* 24B17D: mov eax, esi */
    eax = esi;
    /* 24B17F: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B182: mov esi, dword ptr [eax + 0x3c6d3c] */
    esi = U32((eax + 0x3C6D3Cu), 0);
L_24B188: ;
    /* 24B188: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 24B18B: lea eax, [edi + 0x12b] */
    eax = (edi + 0x12Bu);
    /* 24B191: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24B192: lea ebx, [edi - 1] */
    ebx = (edi + 0xFFFFFFFFu);
    /* 24B195: mov edi, 0x190 */
    edi = 0x190u;
    /* 24B19A: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24B19C: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 24B19E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24B19F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B1A0: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24B1A2: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 24B1A5: mov eax, ebx */
    eax = ebx;
    /* 24B1A7: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24B1A8: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24B1AA: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 24B1AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24B1AE: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 24B1B0: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B1B2: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 24B1B5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B1B6: mov ebx, edx */
    ebx = edx;
    /* 24B1B8: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24B1B9: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24B1BB: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 24B1BE: mov edx, edi */
    edx = edi;
    /* 24B1C0: imul edx, edx, 0x16d */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x16Du; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24B1C6: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24B1C8: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B1CA: lea eax, [edx + eax - 0x63db] */
    eax = (edx + eax + 0xFFFF9C25u);
    /* 24B1D1: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24B1D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24B1D3: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24B1D5: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 24B1D8: imul eax, eax, 7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24B1DB: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B1DD: add eax, dword ptr [ebp + 0x18] */
    eax = lf_add(&fl, eax, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B1E0: cmp edx, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B1E3: jg 0x24b1eb */
    if (CC_G(fl)) goto L_24B1EB;
    /* 24B1E5: lea esi, [esi + eax - 7] */
    esi = (esi + eax + 0xFFFFFFF9u);
    /* 24B1E9: jmp 0x24b1ed */
    goto L_24B1ED;
L_24B1EB: ;
    /* 24B1EB: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
L_24B1ED: ;
    /* 24B1ED: cmp dword ptr [ebp + 0x14], 5 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B1F1: jne 0x24b269 */
    if (CC_NE(fl)) goto L_24B269;
    /* 24B1F3: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B1F7: jne 0x24b205 */
    if (CC_NE(fl)) goto L_24B205;
    /* 24B1F9: mov eax, edi */
    eax = edi;
    /* 24B1FB: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 24B1FD: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24B1FE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24B1FF: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24B201: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B203: jne 0x24b222 */
    if (CC_NE(fl)) goto L_24B222;
L_24B205: ;
    /* 24B205: lea eax, [edi + 0x76c] */
    eax = (edi + 0x76Cu);
    /* 24B20B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24B20C: mov ebx, 0x190 */
    ebx = 0x190u;
    /* 24B211: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24B213: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B215: je 0x24b222 */
    if (CC_E(fl)) goto L_24B222;
    /* 24B217: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24B21A: mov eax, dword ptr [eax + 0x3c6d74] */
    eax = U32((eax + 0x3C6D74u), 0);
    /* 24B220: jmp 0x24b22b */
    goto L_24B22B;
L_24B222: ;
    /* 24B222: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24B225: mov eax, dword ptr [eax + 0x3c6d40] */
    eax = U32((eax + 0x3C6D40u), 0);
L_24B22B: ;
    /* 24B22B: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B22D: jle 0x24b269 */
    if (CC_LE(fl)) goto L_24B269;
    /* 24B22F: sub esi, 7 */
    esi = lf_sub(&fl, esi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B232: jmp 0x24b269 */
    goto L_24B269;
L_24B234: ;
    /* 24B234: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B236: jne 0x24b244 */
    if (CC_NE(fl)) goto L_24B244;
    /* 24B238: mov eax, edi */
    eax = edi;
    /* 24B23A: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 24B23C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24B23D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24B23E: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24B240: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B242: jne 0x24b25f */
    if (CC_NE(fl)) goto L_24B25F;
L_24B244: ;
    /* 24B244: lea eax, [edi + 0x76c] */
    eax = (edi + 0x76Cu);
    /* 24B24A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 24B24B: mov ebx, 0x190 */
    ebx = 0x190u;
    /* 24B250: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 24B252: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B254: je 0x24b25f */
    if (CC_E(fl)) goto L_24B25F;
    /* 24B256: mov esi, dword ptr [esi*4 + 0x3c6d70] */
    esi = U32((esi * 4 + 0x3C6D70u), 0);
    /* 24B25D: jmp 0x24b266 */
    goto L_24B266;
L_24B25F: ;
    /* 24B25F: mov esi, dword ptr [esi*4 + 0x3c6d3c] */
    esi = U32((esi * 4 + 0x3C6D3Cu), 0);
L_24B266: ;
    /* 24B266: add esi, dword ptr [ebp + 0x1c] */
    esi = lf_add(&fl, esi, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
L_24B269: ;
    /* 24B269: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24B26C: add ecx, dword ptr [ebp + 0x20] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B26F: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24B272: cmp dword ptr [ebp + 8], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B276: jne 0x24b298 */
    if (CC_NE(fl)) goto L_24B298;
    /* 24B278: add ecx, dword ptr [ebp + 0x24] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B27B: mov dword ptr [0x3c6d2c], esi */
    U32(0x003C6D2Cu, 0) = (uint32_t)(esi);
    /* 24B281: imul ecx, ecx, 0x3e8 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3E8u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24B287: add ecx, dword ptr [ebp + 0x28] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B28A: mov dword ptr [0x3c6d28], edi */
    U32(0x003C6D28u, 0) = (uint32_t)(edi);
    /* 24B290: mov dword ptr [0x3c6d30], ecx */
    U32(0x003C6D30u, 0) = (uint32_t)(ecx);
    /* 24B296: jmp 0x24b2df */
    goto L_24B2DF;
L_24B298: ;
    /* 24B298: add ecx, dword ptr [0x3c6c98] */
    ecx = lf_add(&fl, ecx, U32(0x003C6C98u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B29E: mov dword ptr [0x3c6d38], esi */
    U32(0x003C6D38u, 0) = (uint32_t)(esi);
    /* 24B2A4: add ecx, dword ptr [ebp + 0x24] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B2A7: imul ecx, ecx, 0x3e8 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3E8u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24B2AD: add ecx, dword ptr [ebp + 0x28] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B2B0: mov dword ptr [0x3c6d3c], ecx */
    U32(0x003C6D3Cu, 0) = (uint32_t)(ecx);
    /* 24B2B6: jns 0x24b2c1 */
    if (CC_NS(fl)) goto L_24B2C1;
    /* 24B2B8: add ecx, 0x5265c00 */
    ecx = lf_add(&fl, ecx, 0x5265C00u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B2BE: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B2BF: jmp 0x24b2cd */
    goto L_24B2CD;
L_24B2C1: ;
    /* 24B2C1: mov eax, 0x5265c00 */
    eax = 0x5265C00u;
    /* 24B2C6: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B2C8: jl 0x24b2d9 */
    if (CC_L(fl)) goto L_24B2D9;
    /* 24B2CA: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B2CC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24B2CD: ;
    /* 24B2CD: mov dword ptr [0x3c6d3c], ecx */
    U32(0x003C6D3Cu, 0) = (uint32_t)(ecx);
    /* 24B2D3: mov dword ptr [0x3c6d38], esi */
    U32(0x003C6D38u, 0) = (uint32_t)(esi);
L_24B2D9: ;
    /* 24B2D9: mov dword ptr [0x3c6d34], edi */
    U32(0x003C6D34u, 0) = (uint32_t)(edi);
L_24B2DF: ;
    /* 24B2DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24B2E0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24B2E1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24B2E2: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24B2E3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
