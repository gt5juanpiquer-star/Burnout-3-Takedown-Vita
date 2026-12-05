/* 0x001D56A3 — elevado automáticamente de 1060 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlCreateHeap [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edi; /*HIDOUT*/
extern void fn_001D5154(void);
extern void fn_00244650(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D56A3(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(4383);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(864), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = xb_ho_edi; /*HIDOUT*/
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
    esp = lf_base + 864 - 52;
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
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_1D56A3: ;
    /* 1D56A3: push 0x68 */
    esp -= 4;
    P_U32(esp, 0) = 0x68u;
    /* 1D56A5: push 0x36c338 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C338u;
    /* 1D56AA: call 0x244b34 */
    /* inline de 0x244B34 (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B34: push 0x244b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x244B88u;
        /* 244B39: mov eax, dword ptr fs:[0] */
    eax = U32(0x00002000u, 0);
        /* 244B3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B40: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
        /* 244B44: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
        /* 244B48: lea ebp, [esp + 0x10] */
    ebp = (esp + 0x10u);
        /* 244B4C: sub esp, eax */
    esp = lf_sub(&fl, esp, eax, 0xFFFFFFFFu, 0x80000000u);
        /* 244B4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B51: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
        /* 244B54: mov dword ptr [ebp - 0x18], esp */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esp);
        /* 244B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B58: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
        /* 244B5B: mov dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xFFFFFFFFu);
        /* 244B62: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
        /* 244B65: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
        /* 244B68: mov dword ptr fs:[0], eax */
    U32(0x00002000u, 0) = (uint32_t)(eax);
        /* 244B6E: ret  */
    esp += 4;
    /* 1D56AF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D56B1: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 1D56B4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D56B6: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1D56B8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D56B9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D56BB: lea edi, [ebp - 0x78] */
    edi = (ebp + 0xFFFFFF88u);
    /* 1D56BE: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D56C0: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 1D56C3: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D56C5: je 0x1d5706 */
    if (CC_E(fl)) goto L_1D5706;
    /* 1D56C7: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 1D56CA: cmp dword ptr [eax], 0x30 */
    (void)lf_sub(&fl, U32((eax), 0), 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D56CD: jne 0x1d56de */
    if (CC_NE(fl)) goto L_1D56DE;
    /* 1D56CF: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 1D56D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D56D2: lea eax, [ebp - 0x78] */
    eax = (ebp + 0xFFFFFF88u);
    /* 1D56D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D56D6: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1D56DB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1D56DE: ;
    /* 1D56DE: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 1D56E2: jmp 0x1d56fe */
    goto L_1D56FE;
L_1D56FE: ;
    /* 1D56FE: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5700: jl 0x1d5a4e */
    if (CC_L(fl)) goto L_1D5A4E;
L_1D5706: ;
    /* 1D5706: test byte ptr [0x755152], 0x20 */
    (void)lf_logic(&fl, U8(0x00755152u, 0) & 0x20u, 0xFFu, 0x80u);
    /* 1D570D: je 0x1d5713 */
    if (CC_E(fl)) goto L_1D5713;
    /* 1D570F: or byte ptr [ebp + 8], 0x80 */
    U8((ebp + 0x8u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0x8u), 0) | 0x80u, 0xFFu, 0x80u));
L_1D5713: ;
    /* 1D5713: cmp dword ptr [ebp - 0x74], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF8Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5716: jne 0x1d5720 */
    if (CC_NE(fl)) goto L_1D5720;
    /* 1D5718: mov eax, dword ptr [0x3c0738] */
    eax = U32(0x003C0738u, 0);
    /* 1D571D: mov dword ptr [ebp - 0x74], eax */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(eax);
L_1D5720: ;
    /* 1D5720: cmp dword ptr [ebp - 0x70], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF90u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5723: jne 0x1d572d */
    if (CC_NE(fl)) goto L_1D572D;
    /* 1D5725: mov eax, dword ptr [0x3c073c] */
    eax = U32(0x003C073Cu, 0);
    /* 1D572A: mov dword ptr [ebp - 0x70], eax */
    U32((ebp + 0xFFFFFF90u), 0) = (uint32_t)(eax);
L_1D572D: ;
    /* 1D572D: cmp dword ptr [ebp - 0x6c], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF94u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5730: jne 0x1d573a */
    if (CC_NE(fl)) goto L_1D573A;
    /* 1D5732: mov eax, dword ptr [0x3c0744] */
    eax = U32(0x003C0744u, 0);
    /* 1D5737: mov dword ptr [ebp - 0x6c], eax */
    U32((ebp + 0xFFFFFF94u), 0) = (uint32_t)(eax);
L_1D573A: ;
    /* 1D573A: cmp dword ptr [ebp - 0x68], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF98u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D573D: jne 0x1d5747 */
    if (CC_NE(fl)) goto L_1D5747;
    /* 1D573F: mov eax, dword ptr [0x3c0740] */
    eax = U32(0x003C0740u, 0);
    /* 1D5744: mov dword ptr [ebp - 0x68], eax */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(eax);
L_1D5747: ;
    /* 1D5747: cmp dword ptr [ebp - 0x64], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF9Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D574A: jne 0x1d5753 */
    if (CC_NE(fl)) goto L_1D5753;
    /* 1D574C: mov dword ptr [ebp - 0x64], 0x7ffdefff */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(0x7FFDEFFFu);
L_1D5753: ;
    /* 1D5753: cmp dword ptr [ebp - 0x60], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFA0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5756: je 0x1d5761 */
    if (CC_E(fl)) goto L_1D5761;
    /* 1D5758: cmp dword ptr [ebp - 0x60], 0xff000 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFA0u), 0), 0xFF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D575F: jbe 0x1d5768 */
    if (CC_BE(fl)) goto L_1D5768;
L_1D5761: ;
    /* 1D5761: mov dword ptr [ebp - 0x60], 0xff000 */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(0xFF000u);
L_1D5768: ;
    /* 1D5768: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1D576B: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D576D: jne 0x1d5795 */
    if (CC_NE(fl)) goto L_1D5795;
    /* 1D576F: mov dword ptr [ebp + 0x14], 0x1000 */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x1000u);
    /* 1D5776: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1D5779: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D577B: jne 0x1d5786 */
    if (CC_NE(fl)) goto L_1D5786;
    /* 1D577D: mov dword ptr [ebp + 0x10], 0x40000 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0x40000u);
    /* 1D5784: jmp 0x1d57c2 */
    goto L_1D57C2;
L_1D5786: ;
    /* 1D5786: add eax, 0xfff */
    eax = lf_add(&fl, eax, 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D578B: and eax, 0xfffff000 */
    eax = lf_logic(&fl, eax & 0xFFFFF000u, 0xFFFFFFFFu, 0x80000000u);
L_1D5790: ;
    /* 1D5790: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 1D5793: jmp 0x1d57c2 */
    goto L_1D57C2;
L_1D5795: ;
    /* 1D5795: add eax, 0xfff */
    eax = lf_add(&fl, eax, 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D579A: mov ecx, 0xfffff000 */
    ecx = 0xFFFFF000u;
    /* 1D579F: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D57A1: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 1D57A4: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1D57A7: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D57A9: jne 0x1d57b7 */
    if (CC_NE(fl)) goto L_1D57B7;
    /* 1D57AB: add eax, 0xffff */
    eax = lf_add(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D57B0: and eax, 0xffff0000 */
    eax = lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D57B5: jmp 0x1d5790 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D5790; }
L_1D57B7: ;
    /* 1D57B7: add edx, 0xfff */
    edx = lf_add(&fl, edx, 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D57BD: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D57BF: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
L_1D57C2: ;
    /* 1D57C2: mov dword ptr [ebp - 0x24], 0x590 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(0x590u);
    /* 1D57C9: test byte ptr [ebp + 8], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1D57CD: jne 0x1d57e7 */
    if (CC_NE(fl)) goto L_1D57E7;
    /* 1D57CF: cmp dword ptr [ebp + 0x18], esi */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D57D2: je 0x1d57da */
    if (CC_E(fl)) goto L_1D57DA;
    /* 1D57D4: or byte ptr [ebp + 0xb], 0x80 */
    U8((ebp + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xBu), 0) | 0x80u, 0xFFu, 0x80u));
    /* 1D57D8: jmp 0x1d57f0 */
    goto L_1D57F0;
L_1D57DA: ;
    /* 1D57DA: mov dword ptr [ebp - 0x24], 0x5ac */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(0x5ACu);
    /* 1D57E1: or dword ptr [ebp + 0x18], 0xffffffff */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x18u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 1D57E5: jmp 0x1d57f0 */
    goto L_1D57F0;
L_1D57E7: ;
    /* 1D57E7: cmp dword ptr [ebp + 0x18], esi */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D57EA: jne 0x1d5a4e */
    if (CC_NE(fl)) goto L_1D5A4E;
L_1D57F0: ;
    /* 1D57F0: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1D57F3: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D57F5: je 0x1d58c5 */
    if (CC_E(fl)) goto L_1D58C5;
    /* 1D57FB: cmp dword ptr [ebp - 0x54], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFACu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D57FE: je 0x1d583b */
    if (CC_E(fl)) goto L_1D583B;
    /* 1D5800: mov ebx, dword ptr [ebp - 0x5c] */
    ebx = U32((ebp + 0xFFFFFFA4u), 0);
    /* 1D5803: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5805: je 0x1d5a4e */
    if (CC_E(fl)) goto L_1D5A4E;
    /* 1D580B: mov eax, dword ptr [ebp - 0x58] */
    eax = U32((ebp + 0xFFFFFFA8u), 0);
    /* 1D580E: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5810: je 0x1d5a4e */
    if (CC_E(fl)) goto L_1D5A4E;
    /* 1D5816: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5818: ja 0x1d5a4e */
    if (CC_A(fl)) goto L_1D5A4E;
    /* 1D581E: test byte ptr [ebp + 8], 2 */
    (void)lf_logic(&fl, U8((ebp + 0x8u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1D5822: jne 0x1d5a4e */
    if (CC_NE(fl)) goto L_1D5A4E;
    /* 1D5828: mov dword ptr [ebp - 0x20], edi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edi);
    /* 1D582B: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D582D: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 1D5830: mov ecx, 0x400 */
    ecx = 0x400u;
    /* 1D5835: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5837: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D5839: jmp 0x1d58b6 */
    goto L_1D58B6;
L_1D583B: ;
    /* 1D583B: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* 1D583E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D583F: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5842: mov esi, dword ptr [0x36bcb4] */
    esi = U32(0x0036BCB4u, 0);
    /* 1D5848: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, esi)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D584A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D584C: jl 0x1d5a4e */
    if (CC_L(fl)) goto L_1D5A4E;
    /* 1D5852: mov edi, dword ptr [ebp - 0x48] */
    edi = U32((ebp + 0xFFFFFFB8u), 0);
    /* 1D5855: cmp edi, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5858: jne 0x1d5a4e */
    if (CC_NE(fl)) goto L_1D5A4E;
    /* 1D585E: cmp dword ptr [ebp - 0x38], 0x10000 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5865: je 0x1d5a4e */
    if (CC_E(fl)) goto L_1D5A4E;
    /* 1D586B: mov dword ptr [ebp - 0x20], edi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edi);
    /* 1D586E: mov eax, 0x1000 */
    eax = 0x1000u;
    /* 1D5873: cmp dword ptr [ebp - 0x38], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5876: jne 0x1d58b1 */
    if (CC_NE(fl)) goto L_1D58B1;
    /* 1D5878: mov ecx, 0x400 */
    ecx = 0x400u;
    /* 1D587D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D587F: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D5881: mov eax, dword ptr [ebp - 0x3c] */
    eax = U32((ebp + 0xFFFFFFC4u), 0);
    /* 1D5884: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 1D5887: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D588A: lea ebx, [eax + ecx] */
    ebx = (eax + ecx);
    /* 1D588D: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* 1D5890: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5891: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5892: call esi */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, esi)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D5894: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1D5897: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1D589A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D589C: jl 0x1d58b6 */
    if (CC_L(fl)) goto L_1D58B6;
    /* 1D589E: cmp dword ptr [ebp - 0x38], 0x2000 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC8u), 0), 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D58A5: jne 0x1d58b6 */
    if (CC_NE(fl)) goto L_1D58B6;
    /* 1D58A7: mov eax, dword ptr [ebp - 0x3c] */
    eax = U32((ebp + 0xFFFFFFC4u), 0);
    /* 1D58AA: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D58AC: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 1D58AF: jmp 0x1d58b6 */
    goto L_1D58B6;
L_1D58B1: ;
    /* 1D58B1: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 1D58B4: mov ebx, edi */
    ebx = edi;
L_1D58B6: ;
    /* 1D58B6: mov dword ptr [ebp - 0x28], 1 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(0x1u);
    /* 1D58BD: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D58C0: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 1D58C3: jmp 0x1d5901 */
    goto L_1D5901;
L_1D58C5: ;
    /* 1D58C5: cmp dword ptr [ebp - 0x54], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFACu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D58C8: jne 0x1d5a4e */
    if (CC_NE(fl)) goto L_1D5A4E;
    /* 1D58CE: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D58D0: push 0x2000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000u;
    /* 1D58D5: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 1D58D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D58D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D58DA: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 1D58DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D58DE: call dword ptr [0x36bca8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BCA8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D58E4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D58E6: jl 0x1d5a4e */
    if (CC_L(fl)) goto L_1D5A4E;
    /* 1D58EC: mov dword ptr [ebp - 0x28], esi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(esi);
    /* 1D58EF: cmp dword ptr [ebp + 0x14], esi */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D58F2: jne 0x1d58fb */
    if (CC_NE(fl)) goto L_1D58FB;
    /* 1D58F4: mov dword ptr [ebp + 0x14], 0x1000 */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x1000u);
L_1D58FB: ;
    /* 1D58FB: mov ebx, dword ptr [ebp - 0x1c] */
    ebx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D58FE: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
L_1D5901: ;
    /* 1D5901: cmp dword ptr [ebp - 0x20], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5904: jne 0x1d5946 */
    if (CC_NE(fl)) goto L_1D5946;
    /* 1D5906: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D5908: push 0x1000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000u;
    /* 1D590D: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 1D5910: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5911: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D5913: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 1D5916: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5917: call dword ptr [0x36bca8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BCA8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D591D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D591F: jge 0x1d5943 */
    if (CC_GE(fl)) goto L_1D5943;
    /* 1D5921: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5925: jne 0x1d5a4e */
    if (CC_NE(fl)) goto L_1D5A4E;
    /* 1D592B: push 0x8000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000u;
    /* 1D5930: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 1D5933: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5934: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 1D5937: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5938: call dword ptr [0x36bca4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCA4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D593E: jmp 0x1d5a4e */
    goto L_1D5A4E;
L_1D5943: ;
    /* 1D5943: add ebx, dword ptr [ebp + 0x14] */
    ebx = lf_add(&fl, ebx, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
L_1D5946: ;
    /* 1D5946: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5949: lea eax, [edx + 0x597] */
    eax = (edx + 0x597u);
    /* 1D594F: and eax, 0xfffffff8 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5952: mov esi, dword ptr [ebp - 0x24] */
    esi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D5955: mov edi, 0x80 */
    edi = 0x80u;
    /* 1D595A: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D595C: add edx, 0x4c */
    edx = lf_add(&fl, edx, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D595F: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1D5961: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_1D5962: ;
    /* 1D5962: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1D5964: mov edx, eax */
    edx = eax;
    /* 1D5966: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5969: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D596A: jne 0x1d5962 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D5962; }
    /* 1D596C: mov ecx, eax */
    ecx = eax;
    /* 1D596E: and dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(lf_logic(&fl, U32((edx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5971: test byte ptr [0x755151], 8 */
    (void)lf_logic(&fl, U8(0x00755151u, 0) & 0x8u, 0xFFu, 0x80u);
    /* 1D5978: je 0x1d599b */
    if (CC_E(fl)) goto L_1D599B;
    /* 1D597A: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D597D: and eax, 0xfffffff8 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5980: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5983: mov dword ptr [ecx + 0x17c], eax */
    U32((ecx + 0x17Cu), 0) = (uint32_t)(eax);
    /* 1D5989: mov eax, 0x60c */
    eax = 0x60Cu;
    /* 1D598E: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5990: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5993: mov ecx, dword ptr [ecx + 0x17c] */
    ecx = U32((ecx + 0x17Cu), 0);
    /* 1D5999: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
L_1D599B: ;
    /* 1D599B: add esi, 0xf */
    esi = lf_add(&fl, esi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D599E: and esi, 0xfffffff0 */
    esi = lf_logic(&fl, esi & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D59A1: mov eax, esi */
    eax = esi;
    /* 1D59A3: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D59A6: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D59A9: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 1D59AC: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D59AF: mov byte ptr [eax + 5], 1 */
    U8((eax + 0x5u), 0) = (uint8_t)(0x1u);
    /* 1D59B3: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D59B6: mov dword ptr [eax + 0x10], 0xeeffeeff */
    U32((eax + 0x10u), 0) = (uint32_t)(0xEEFFEEFFu);
    /* 1D59BD: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D59C0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D59C3: mov dword ptr [edx + 0x14], eax */
    U32((edx + 0x14u), 0) = (uint32_t)(eax);
    /* 1D59C6: and eax, 0x6001007d */
    eax = lf_logic(&fl, eax & 0x6001007Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1D59CB: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D59CE: mov dword ptr [edx + 0x18], eax */
    U32((edx + 0x18u), 0) = (uint32_t)(eax);
    /* 1D59D1: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D59D4: or word ptr [eax + 0x170], 0xffff */
    U16((eax + 0x170u), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0x170u), 0) | 0xFFFFu, 0xFFFFu, 0x8000u));
    /* 1D59DD: mov edx, ecx */
    edx = ecx;
    /* 1D59DF: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D59E2: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D59E4: mov word ptr [eax + 0x3a], dx */
    U16((eax + 0x3Au), 0) = (uint16_t)(LO16(edx));
    /* 1D59E8: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D59EB: and dword ptr [eax + 0x3c], 0 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x3Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D59EF: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D59F2: add eax, 0x180 */
    eax = lf_add(&fl, eax, 0x180u, 0xFFFFFFFFu, 0x80000000u);
L_1D59F7: ;
    /* 1D59F7: mov dword ptr [eax + 4], eax */
    U32((eax + 0x4u), 0) = (uint32_t)(eax);
    /* 1D59FA: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 1D59FC: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D59FF: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D5A00: jne 0x1d59f7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D59F7; }
    /* 1D5A02: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5A05: lea edx, [eax + 0x58] */
    edx = (eax + 0x58u);
    /* 1D5A08: mov dword ptr [eax + 0x5c], edx */
    U32((eax + 0x5Cu), 0) = (uint32_t)(edx);
    /* 1D5A0B: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5A0E: mov edx, dword ptr [eax + 0x5c] */
    edx = U32((eax + 0x5Cu), 0);
    /* 1D5A11: mov dword ptr [eax + 0x58], edx */
    U32((eax + 0x58u), 0) = (uint32_t)(edx);
    /* 1D5A14: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 1D5A17: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5A1A: jne 0x1d5a25 */
    if (CC_NE(fl)) goto L_1D5A25;
    /* 1D5A1C: mov edi, ecx */
    edi = ecx;
    /* 1D5A1E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5A1F: call dword ptr [0x36bcb0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCB0u, 0))(P_U32(esp, 0));
    esp += 4;
L_1D5A25: ;
    /* 1D5A25: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5A28: mov dword ptr [eax + 0x580], edi */
    U32((eax + 0x580u), 0) = (uint32_t)(edi);
    /* 1D5A2E: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D5A31: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1D5A34: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5A36: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5A37: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5A38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5A39: push dword ptr [ebp - 0x28] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5A3C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D5A3E: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5A41: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5A43: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5A44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5A45: call 0x1d5154 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001D5154)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 28;
    /* 1D5A4A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1D5A4C: jne 0x1d5a52 */
    if (CC_NE(fl)) goto L_1D5A52;
L_1D5A4E: ;
    /* 1D5A4E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5A50: jmp 0x1d5abf */
    goto L_1D5ABF;
L_1D5A52: ;
    /* 1D5A52: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5A55: and word ptr [eax + 0x38], 0 */
    U16((eax + 0x38u), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0x38u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 1D5A5A: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5A5D: mov ecx, dword ptr [ebp - 0x74] */
    ecx = U32((ebp + 0xFFFFFF8Cu), 0);
    /* 1D5A60: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 1D5A63: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5A66: mov ecx, dword ptr [ebp - 0x70] */
    ecx = U32((ebp + 0xFFFFFF90u), 0);
    /* 1D5A69: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 1D5A6C: mov eax, dword ptr [ebp - 0x6c] */
    eax = U32((ebp + 0xFFFFFF94u), 0);
    /* 1D5A6F: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5A72: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5A75: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 1D5A78: mov eax, dword ptr [ebp - 0x68] */
    eax = U32((ebp + 0xFFFFFF98u), 0);
    /* 1D5A7B: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5A7E: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5A81: mov dword ptr [ecx + 0x2c], eax */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 1D5A84: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5A87: mov ecx, dword ptr [ebp - 0x64] */
    ecx = U32((ebp + 0xFFFFFF9Cu), 0);
    /* 1D5A8A: mov dword ptr [eax + 0x34], ecx */
    U32((eax + 0x34u), 0) = (uint32_t)(ecx);
    /* 1D5A8D: mov eax, dword ptr [ebp - 0x60] */
    eax = U32((ebp + 0xFFFFFFA0u), 0);
    /* 1D5A90: add eax, 0xf */
    eax = lf_add(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5A93: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5A96: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5A99: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1D5A9C: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5A9F: mov ecx, dword ptr [ebp - 0x54] */
    ecx = U32((ebp + 0xFFFFFFACu), 0);
    /* 1D5AA2: mov dword ptr [eax + 0x584], ecx */
    U32((eax + 0x584u), 0) = (uint32_t)(ecx);
    /* 1D5AA8: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5AAB: mov dword ptr [eax + 0x50], 0x1f */
    U32((eax + 0x50u), 0) = (uint32_t)(0x1Fu);
    /* 1D5AB2: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D5AB5: mov dword ptr [eax + 0x54], 0xfffffff0 */
    U32((eax + 0x54u), 0) = (uint32_t)(0xFFFFFFF0u);
    /* 1D5ABC: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
L_1D5ABF: ;
    /* 1D5ABF: call 0x244b6f */
    /* inline de 0x244B6F (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B6F: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
        /* 244B72: mov dword ptr fs:[0], ecx */
    U32(0x00002000u, 0) = (uint32_t)(ecx);
        /* 244B79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
        /* 244B7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
        /* 244B7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
        /* 244B7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
        /* 244B7D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
        /* 244B7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B7F: ret  */
    esp += 4;
    /* 1D5AC4: ret 0x18 */
    goto Lret;
Lret:
    xb_ho_edi = edi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
