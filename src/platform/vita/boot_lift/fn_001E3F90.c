/* 0x001E3F90 — elevado automáticamente de 649 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbMemoryPhysicalFree [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D033A(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E3F90(uint32_t a_s0)
{
    XB_COV(4636);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E3F90: ;
    /* 1E3F90: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1E3F94: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3F95: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3F96: or eax, 0x80000000 */
    eax = lf_logic(&fl, eax | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3F9B: mov ebx, dword ptr [eax - 4] */
    ebx = U32((eax + 0xFFFFFFFCu), 0);
    /* 1E3F9E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3F9F: mov esi, dword ptr [0x41b178] */
    esi = U32(0x0041B178u, 0);
    /* 1E3FA5: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3FA8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3FA9: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1E3FAB: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3FAD: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3FAF: lea ecx, [ebx + edi] */
    ecx = (ebx + edi);
    /* 1E3FB2: je 0x1e3fca */
    if (CC_E(fl)) goto L_1E3FCA;
L_1E3FB4: ;
    /* 1E3FB4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E3FB6: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1E3FB9: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3FBB: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3FBD: je 0x1e4024 */
    if (CC_E(fl)) goto L_1E4024;
    /* 1E3FBF: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3FC1: je 0x1e4030 */
    if (CC_E(fl)) goto L_1E4030;
    /* 1E3FC3: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 1E3FC6: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3FC8: jne 0x1e3fb4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E3FB4; }
L_1E3FCA: ;
    /* 1E3FCA: push 0x30411 */
    esp -= 4;
    P_U32(esp, 0) = 0x30411u;
    /* 1E3FCF: push 0x41b154 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B154u;
    /* 1E3FD4: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E3FDA: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1E3FDC: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 1E3FDF: mov ecx, dword ptr [0x41b178] */
    ecx = U32(0x0041B178u, 0);
    /* 1E3FE5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3FE8: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3FEA: je 0x1e41fc */
    if (CC_E(fl)) goto L_1E41FC;
    /* 1E3FF0: cmp dword ptr [ecx + 4], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3FF3: jb 0x1e41fc */
    if (CC_B(fl)) goto L_1E41FC;
    /* 1E3FF9: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1E3FFC: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1E3FFF: mov edx, dword ptr [0x41b178] */
    edx = U32(0x0041B178u, 0);
    /* 1E4005: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 1E4008: mov ecx, dword ptr [0x41b178] */
    ecx = U32(0x0041B178u, 0);
    /* 1E400E: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 1E4011: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1E4014: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4016: je 0x1e4214 */
    if (CC_E(fl)) goto L_1E4214;
    /* 1E401C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E401D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E401E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E401F: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 1E4022: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E4023: ret  */
    goto Lret;
L_1E4024: ;
    /* 1E4024: mov ebp, 1 */
    ebp = 0x1u;
    /* 1E4029: lea esp, [esp] */
    esp = (esp);
L_1E4030: ;
    /* 1E4030: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1E4033: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4035: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4037: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1E403A: jne 0x1e403e */
    if (CC_NE(fl)) goto L_1E403E;
    /* 1E403C: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
L_1E403E: ;
    /* 1E403E: mov ecx, dword ptr [0x41b178] */
    ecx = U32(0x0041B178u, 0);
    /* 1E4044: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4046: je 0x1e4085 */
    if (CC_E(fl)) goto L_1E4085;
    /* 1E4048: cmp dword ptr [ecx + 4], eax */
    (void)lf_sub(&fl, U32((ecx + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E404B: jae 0x1e4085 */
    if (CC_AE(fl)) goto L_1E4085;
    /* 1E404D: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1E4050: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4052: je 0x1e405a */
    if (CC_E(fl)) goto L_1E405A;
    /* 1E4054: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1E4057: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
L_1E405A: ;
    /* 1E405A: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1E405D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E405F: je 0x1e4067 */
    if (CC_E(fl)) goto L_1E4067;
    /* 1E4061: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1E4064: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
L_1E4067: ;
    /* 1E4067: mov eax, dword ptr [0x41b178] */
    eax = U32(0x0041B178u, 0);
    /* 1E406C: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1E406F: mov dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x0u);
    /* 1E4076: mov ecx, dword ptr [0x41b178] */
    ecx = U32(0x0041B178u, 0);
    /* 1E407C: mov dword ptr [ecx + 0xc], esi */
    U32((ecx + 0xCu), 0) = (uint32_t)(esi);
    /* 1E407F: mov dword ptr [0x41b178], esi */
    U32(0x0041B178u, 0) = (uint32_t)(esi);
L_1E4085: ;
    /* 1E4085: mov edi, dword ptr [0x41b17c] */
    edi = U32(0x0041B17Cu, 0);
    /* 1E408B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E408D: je 0x1e40b0 */
    if (CC_E(fl)) goto L_1E40B0;
    /* 1E408F: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
L_1E4092: ;
    /* 1E4092: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 1E4095: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4097: ja 0x1e40a9 */
    if (CC_A(fl)) goto L_1E40A9;
    /* 1E4099: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1E409B: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1E409D: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E409F: je 0x1e40f3 */
    if (CC_E(fl)) goto L_1E40F3;
    /* 1E40A1: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E40A3: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E40A5: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E40A7: je 0x1e40f3 */
    if (CC_E(fl)) goto L_1E40F3;
L_1E40A9: ;
    /* 1E40A9: mov edi, dword ptr [edi + 8] */
    edi = U32((edi + 0x8u), 0);
    /* 1E40AC: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E40AE: jne 0x1e4092 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E4092; }
L_1E40B0: ;
    /* 1E40B0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E40B2: je 0x1e4214 */
    if (CC_E(fl)) goto L_1E4214;
    /* 1E40B8: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 1E40BA: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 1E40BD: mov ecx, esi */
    ecx = esi;
    /* 1E40BF: mov esi, dword ptr [0x41b178] */
    esi = U32(0x0041B178u, 0);
    /* 1E40C5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E40C7: lea edx, [ebx + edi] */
    edx = (ebx + edi);
    /* 1E40CA: je 0x1e4214 */
    if (CC_E(fl)) goto L_1E4214;
L_1E40D0: ;
    /* 1E40D0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E40D2: mov ebp, dword ptr [esi + 4] */
    ebp = U32((esi + 0x4u), 0);
    /* 1E40D5: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E40D7: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E40D9: je 0x1e41b5 */
    if (CC_E(fl)) goto L_1E41B5;
    /* 1E40DF: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E40E1: je 0x1e41bc */
    if (CC_E(fl)) goto L_1E41BC;
    /* 1E40E7: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 1E40EA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E40EC: jne 0x1e40d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E40D0; }
    /* 1E40EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E40EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E40F0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E40F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E40F2: ret  */
    goto Lret;
L_1E40F3: ;
    /* 1E40F3: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 1E40F5: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1E40F7: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E40F9: jne 0x1e4152 */
    if (CC_NE(fl)) goto L_1E4152;
    /* 1E40FB: cmp dword ptr [edi + 4], eax */
    (void)lf_sub(&fl, U32((edi + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E40FE: jne 0x1e413e */
    if (CC_NE(fl)) goto L_1E413E;
    /* 1E4100: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1E4103: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4105: je 0x1e410d */
    if (CC_E(fl)) goto L_1E410D;
    /* 1E4107: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1E410A: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
L_1E410D: ;
    /* 1E410D: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1E4110: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4112: je 0x1e411a */
    if (CC_E(fl)) goto L_1E411A;
    /* 1E4114: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1E4117: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
L_1E411A: ;
    /* 1E411A: cmp dword ptr [0x41b178], esi */
    (void)lf_sub(&fl, U32(0x0041B178u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4120: jne 0x1e412b */
    if (CC_NE(fl)) goto L_1E412B;
    /* 1E4122: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1E4125: mov dword ptr [0x41b178], edx */
    U32(0x0041B178u, 0) = (uint32_t)(edx);
L_1E412B: ;
    /* 1E412B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E412C: push 0x41b154 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B154u;
    /* 1E4131: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E4137: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E413A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E413C: jmp 0x1e4162 */
    goto L_1E4162;
L_1E413E: ;
    /* 1E413E: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4140: jne 0x1e4152 */
    if (CC_NE(fl)) goto L_1E4152;
    /* 1E4142: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 1E4145: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4147: jae 0x1e4152 */
    if (CC_AE(fl)) goto L_1E4152;
    /* 1E4149: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E414B: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 1E414D: sub eax, dword ptr [edi + 4] */
    eax = lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E4150: jmp 0x1e415f */
    goto L_1E415F;
L_1E4152: ;
    /* 1E4152: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 1E4155: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4157: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4159: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E415B: jne 0x1e4162 */
    if (CC_NE(fl)) goto L_1E4162;
    /* 1E415D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_1E415F: ;
    /* 1E415F: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_1E4162: ;
    /* 1E4162: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1E4164: or eax, 0x80000000 */
    eax = lf_logic(&fl, eax | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4169: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E416A: call 0x1d033a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D033A)(P_U32(esp, 0));
    esp += 4;
    /* 1E416F: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1E4172: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4174: je 0x1e417c */
    if (CC_E(fl)) goto L_1E417C;
    /* 1E4176: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 1E4179: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
L_1E417C: ;
    /* 1E417C: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1E417F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4181: je 0x1e4189 */
    if (CC_E(fl)) goto L_1E4189;
    /* 1E4183: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1E4186: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
L_1E4189: ;
    /* 1E4189: cmp dword ptr [0x41b17c], edi */
    (void)lf_sub(&fl, U32(0x0041B17Cu, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E418F: jne 0x1e4199 */
    if (CC_NE(fl)) goto L_1E4199;
    /* 1E4191: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1E4194: mov dword ptr [0x41b17c], eax */
    U32(0x0041B17Cu, 0) = (uint32_t)(eax);
L_1E4199: ;
    /* 1E4199: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E419A: push 0x41b130 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B130u;
    /* 1E419F: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E41A5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E41A8: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E41AA: jne 0x1e4085 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E4085; }
    /* 1E41B0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E41B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E41B2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E41B3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E41B4: ret  */
    goto Lret;
L_1E41B5: ;
    /* 1E41B5: mov ebp, 1 */
    ebp = 0x1u;
    /* 1E41BA: jmp 0x1e41be */
    goto L_1E41BE;
L_1E41BC: ;
    /* 1E41BC: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_1E41BE: ;
    /* 1E41BE: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 1E41C1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E41C3: je 0x1e41cb */
    if (CC_E(fl)) goto L_1E41CB;
    /* 1E41C5: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1E41C8: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
L_1E41CB: ;
    /* 1E41CB: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1E41CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E41D0: je 0x1e41d8 */
    if (CC_E(fl)) goto L_1E41D8;
    /* 1E41D2: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1E41D5: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
L_1E41D8: ;
    /* 1E41D8: cmp dword ptr [0x41b178], ecx */
    (void)lf_sub(&fl, U32(0x0041B178u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E41DE: jne 0x1e41e8 */
    if (CC_NE(fl)) goto L_1E41E8;
    /* 1E41E0: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1E41E3: mov dword ptr [0x41b178], eax */
    U32(0x0041B178u, 0) = (uint32_t)(eax);
L_1E41E8: ;
    /* 1E41E8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E41E9: push 0x41b154 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B154u;
    /* 1E41EE: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E41F4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E41F7: jmp 0x1e4030 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1E4030; }
L_1E41FC: ;
    /* 1E41FC: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1E41FF: mov dword ptr [eax + 0xc], ebp */
    U32((eax + 0xCu), 0) = (uint32_t)(ebp);
    /* 1E4202: mov ecx, dword ptr [0x41b178] */
    ecx = U32(0x0041B178u, 0);
    /* 1E4208: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E420A: je 0x1e420f */
    if (CC_E(fl)) goto L_1E420F;
    /* 1E420C: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
L_1E420F: ;
    /* 1E420F: mov dword ptr [0x41b178], eax */
    U32(0x0041B178u, 0) = (uint32_t)(eax);
L_1E4214: ;
    /* 1E4214: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E4215: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E4216: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E4217: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E4218: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
