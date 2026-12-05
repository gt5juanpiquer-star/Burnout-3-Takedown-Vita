/* 0x000790C0 — elevado automáticamente de 1340 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_00079B70(void);
extern void fn_00079CF0(void);
extern void fn_00079E10(void);
extern void fn_00079EE0(void);
extern void fn_0007A0A0(void);
extern void fn_0008D920(void);
extern void fn_000B98C0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000790C0(uint32_t eax, uint32_t ebx)
{
    XB_COV(1975);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_790C0: ;
    /* 790C0: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 790C3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 790C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 790C5: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 790C8: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 790CD: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 790CF: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 790D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 790D5: jne 0x790e8 */
    if (CC_NE(fl)) goto L_790E8;
    /* 790D7: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 790DC: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 790E1: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_790E8: ;
    /* 790E8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 790EB: mov dword ptr [0x557e30], ebx */
    U32(0x00557E30u, 0) = (uint32_t)(ebx);
    /* 790F1: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 790F8: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 79100: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 7910A: mov ecx, dword ptr [ebx + 0x6c0] */
    ecx = U32((ebx + 0x6C0u), 0);
    /* 79110: mov eax, 4 */
    eax = 0x4u;
    /* 79115: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79117: mov word ptr [ebx + 0xc8], si */
    U16((ebx + 0xC8u), 0) = (uint16_t)(LO16(esi));
    /* 7911E: mov word ptr [ebx + 0xca], ax */
    U16((ebx + 0xCAu), 0) = (uint16_t)(LO16(eax));
    /* 79125: jle 0x7912d */
    if (CC_LE(fl)) goto L_7912D;
    /* 79127: mov dword ptr [ebx + 0x6c0], eax */
    U32((ebx + 0x6C0u), 0) = (uint32_t)(eax);
L_7912D: ;
    /* 7912D: mov edi, 0x2cb */
    edi = 0x2CBu;
    /* 79132: mov dword ptr [ebx + 0x518], edi */
    U32((ebx + 0x518u), 0) = (uint32_t)(edi);
    /* 79138: call 0x8d920 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_v)fn_0008D920)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 7913D: mov dword ptr [ebx + 0x1ec], edx */
    U32((ebx + 0x1ECu), 0) = (uint32_t)(edx);
    /* 79143: mov edx, 1 */
    edx = 0x1u;
    /* 79148: mov dword ptr [ebx + 0x1e8], eax */
    U32((ebx + 0x1E8u), 0) = (uint32_t)(eax);
    /* 7914E: mov dword ptr [ebx + 0x6b0], edx */
    U32((ebx + 0x6B0u), 0) = (uint32_t)(edx);
    /* 79154: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_79156: ;
    /* 79156: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 79159: je 0x7916a */
    if (CC_E(fl)) goto L_7916A;
    /* 7915B: mov cl, byte ptr [eax + 0x44d428] */
    SET_LO8(ecx, U8((eax + 0x44D428u), 0));
    /* 79161: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 79163: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 79166: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 79168: jne 0x791ae */
    if (CC_NE(fl)) goto L_791AE;
L_7916A: ;
    /* 7916A: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7916C: mov ebp, dword ptr [eax*8 + 0x39dc30] */
    ebp = U32((eax * 8 + 0x39DC30u), 0);
    /* 79173: mov ecx, dword ptr [ebx + 0x6b0] */
    ecx = U32((ebx + 0x6B0u), 0);
    /* 79179: mov dword ptr [ebx + ecx*8 + 0x1e8], ebp */
    U32((ebx + ecx * 8 + 0x1E8u), 0) = (uint32_t)(ebp);
    /* 79180: mov ebp, dword ptr [eax*8 + 0x39dc34] */
    ebp = U32((eax * 8 + 0x39DC34u), 0);
    /* 79187: mov dword ptr [ebx + ecx*8 + 0x1ec], ebp */
    U32((ebx + ecx * 8 + 0x1ECu), 0) = (uint32_t)(ebp);
    /* 7918E: lea ecx, [eax + 0x5ad] */
    ecx = (eax + 0x5ADu);
    /* 79194: jge 0x7919b */
    if (CC_GE(fl)) goto L_7919B;
    /* 79196: mov ecx, 0x47b */
    ecx = 0x47Bu;
L_7919B: ;
    /* 7919B: mov ebp, dword ptr [ebx + 0x6b0] */
    ebp = U32((ebx + 0x6B0u), 0);
    /* 791A1: mov dword ptr [ebx + ebp*4 + 0x518], ecx */
    U32((ebx + ebp * 4 + 0x518u), 0) = (uint32_t)(ecx);
    /* 791A8: inc dword ptr [ebx + 0x6b0] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x6B0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x6B0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_791AE: ;
    /* 791AE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 791AF: cmp eax, 0x64 */
    (void)lf_sub(&fl, eax, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 791B2: jl 0x79156 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_79156; }
    /* 791B4: mov eax, dword ptr [ebx + 0x6bc] */
    eax = U32((ebx + 0x6BCu), 0);
    /* 791BA: cmp eax, dword ptr [ebx + 0x6b0] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x6B0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 791C0: jl 0x791c8 */
    if (CC_L(fl)) goto L_791C8;
    /* 791C2: mov dword ptr [ebx + 0x6bc], esi */
    U32((ebx + 0x6BCu), 0) = (uint32_t)(esi);
L_791C8: ;
    /* 791C8: mov dword ptr [ebx + 0xcc], 3 */
    U32((ebx + 0xCCu), 0) = (uint32_t)(0x3u);
    /* 791D2: mov dword ptr [ebx + 0xdc], edi */
    U32((ebx + 0xDCu), 0) = (uint32_t)(edi);
    /* 791D8: mov dword ptr [ebx + 0xec], edx */
    U32((ebx + 0xECu), 0) = (uint32_t)(edx);
    /* 791DE: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 791E2: jmp 0x791f0 */
    goto L_791F0;
L_791F0: ;
    /* 791F0: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 791F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 791F7: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 791FF: jle 0x7936a */
    if (CC_LE(fl)) goto L_7936A;
L_79205: ;
    /* 79205: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 79209: mov ebp, dword ptr [eax*8 + 0x4d37cc] */
    ebp = U32((eax * 8 + 0x4D37CCu), 0);
    /* 79210: mov esi, dword ptr [eax*8 + 0x4d37c8] */
    esi = U32((eax * 8 + 0x4D37C8u), 0);
    /* 79217: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79218: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79219: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* 7921D: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 79222: mov al, byte ptr [esp + 0x1f] */
    SET_LO8(eax, P_U8((esp + 0x1Fu), 0));
    /* 79226: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 79229: cmp al, 0x4d */
    (void)lf_sub(&fl, LO8(eax), 0x4Du, 0xFFu, 0x80u);
    /* 7922B: je 0x7930b */
    if (CC_E(fl)) goto L_7930B;
    /* 79231: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 79237: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79239: lea esp, [esp] */
    esp = (esp);
L_79240: ;
    /* 79240: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 79247: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 79249: jne 0x79256 */
    if (CC_NE(fl)) goto L_79256;
    /* 7924B: mov edx, dword ptr [eax*8 + 0x4d37cc] */
    edx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 79252: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 79254: je 0x79260 */
    if (CC_E(fl)) goto L_79260;
L_79256: ;
    /* 79256: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79257: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 79259: jl 0x79240 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_79240; }
    /* 7925B: jmp 0x7930b */
    goto L_7930B;
L_79260: ;
    /* 79260: mov edi, dword ptr [eax*4 + 0x4d33c8] */
    edi = U32((eax * 4 + 0x4D33C8u), 0);
    /* 79267: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 79269: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 7926C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7926E: jne 0x7930b */
    if (CC_NE(fl)) goto L_7930B;
    /* 79274: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79276: jmp 0x79280 */
    goto L_79280;
L_79280: ;
    /* 79280: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 79287: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 79289: jne 0x79296 */
    if (CC_NE(fl)) goto L_79296;
    /* 7928B: mov edx, dword ptr [eax*8 + 0x4d37cc] */
    edx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 79292: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 79294: je 0x7929d */
    if (CC_E(fl)) goto L_7929D;
L_79296: ;
    /* 79296: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79297: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 79299: jl 0x79280 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_79280; }
    /* 7929B: jmp 0x7930b */
    goto L_7930B;
L_7929D: ;
    /* 7929D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7929F: jl 0x7930b */
    if (CC_L(fl)) goto L_7930B;
    /* 792A1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_792A3: ;
    /* 792A3: mov ecx, dword ptr [eax*8 + 0x39ef80] */
    ecx = U32((eax * 8 + 0x39EF80u), 0);
    /* 792AA: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 792AC: jne 0x792b9 */
    if (CC_NE(fl)) goto L_792B9;
    /* 792AE: mov edx, dword ptr [eax*8 + 0x39ef84] */
    edx = U32((eax * 8 + 0x39EF84u), 0);
    /* 792B5: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 792B7: je 0x792c1 */
    if (CC_E(fl)) goto L_792C1;
L_792B9: ;
    /* 792B9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 792BA: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 792BD: jl 0x792a3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_792A3; }
    /* 792BF: jmp 0x792d0 */
    goto L_792D0;
L_792C1: ;
    /* 792C1: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 792C4: je 0x792d0 */
    if (CC_E(fl)) goto L_792D0;
    /* 792C6: mov cl, byte ptr [eax + 0x44d48c] */
    SET_LO8(ecx, U8((eax + 0x44D48Cu), 0));
    /* 792CC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 792CE: je 0x7930b */
    if (CC_E(fl)) goto L_7930B;
L_792D0: ;
    /* 792D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 792D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 792D2: lea edi, [esp + 0x2c] */
    edi = (esp + 0x2Cu);
    /* 792D6: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 792DB: mov al, byte ptr [esp + 0x2c] */
    SET_LO8(eax, P_U8((esp + 0x2Cu), 0));
    /* 792DF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 792E2: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 792E4: je 0x79300 */
    if (CC_E(fl)) goto L_79300;
    /* 792E6: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 792E8: je 0x792f9 */
    if (CC_E(fl)) goto L_792F9;
    /* 792EA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 792EC: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 792EE: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 792F1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 792F2: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 792F5: mov eax, ecx */
    eax = ecx;
    /* 792F7: jmp 0x79305 */
    goto L_79305;
L_792F9: ;
    /* 792F9: mov eax, 1 */
    eax = 0x1u;
    /* 792FE: jmp 0x79305 */
    goto L_79305;
L_79300: ;
    /* 79300: mov eax, 2 */
    eax = 0x2u;
L_79305: ;
    /* 79305: cmp eax, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 79309: je 0x79324 */
    if (CC_E(fl)) goto L_79324;
L_7930B: ;
    /* 7930B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 7930F: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 79315: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79316: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 79318: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 7931C: jl 0x79205 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_79205; }
    /* 79322: jmp 0x7936a */
    goto L_7936A;
L_79324: ;
    /* 79324: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 79328: mov edx, dword ptr [ebx + 0xec] */
    edx = U32((ebx + 0xECu), 0);
    /* 7932E: mov dword ptr [ebx + edx*4 + 0xcc], eax */
    U32((ebx + edx * 4 + 0xCCu), 0) = (uint32_t)(eax);
    /* 79335: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 79338: je 0x79352 */
    if (CC_E(fl)) goto L_79352;
    /* 7933A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7933B: je 0x7934b */
    if (CC_E(fl)) goto L_7934B;
    /* 7933D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7933E: je 0x79344 */
    if (CC_E(fl)) goto L_79344;
    /* 79340: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79342: jmp 0x79357 */
    goto L_79357;
L_79344: ;
    /* 79344: mov eax, 0x2ce */
    eax = 0x2CEu;
    /* 79349: jmp 0x79357 */
    goto L_79357;
L_7934B: ;
    /* 7934B: mov eax, 0x2cd */
    eax = 0x2CDu;
    /* 79350: jmp 0x79357 */
    goto L_79357;
L_79352: ;
    /* 79352: mov eax, 0x2cc */
    eax = 0x2CCu;
L_79357: ;
    /* 79357: mov ecx, dword ptr [ebx + 0xec] */
    ecx = U32((ebx + 0xECu), 0);
    /* 7935D: mov dword ptr [ebx + ecx*4 + 0xdc], eax */
    U32((ebx + ecx * 4 + 0xDCu), 0) = (uint32_t)(eax);
    /* 79364: inc dword ptr [ebx + 0xec] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0xECu), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0xECu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_7936A: ;
    /* 7936A: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 7936E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7936F: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 79372: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 79376: jl 0x791f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_791F0; }
    /* 7937C: mov edx, dword ptr [ebx + 0x6b4] */
    edx = U32((ebx + 0x6B4u), 0);
    /* 79382: cmp edx, dword ptr [ebx + 0xec] */
    (void)lf_sub(&fl, edx, U32((ebx + 0xECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 79388: jl 0x79394 */
    if (CC_L(fl)) goto L_79394;
    /* 7938A: mov dword ptr [ebx + 0x6b4], 0 */
    U32((ebx + 0x6B4u), 0) = (uint32_t)(0x0u);
L_79394: ;
    /* 79394: mov eax, dword ptr [ebx + 0x6b4] */
    eax = U32((ebx + 0x6B4u), 0);
    /* 7939A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7939C: mov dword ptr [ebx + 0x190], 0x2cb */
    U32((ebx + 0x190u), 0) = (uint32_t)(0x2CBu);
    /* 793A6: jne 0x793c8 */
    if (CC_NE(fl)) goto L_793C8;
    /* 793A8: call 0x79ee0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_v)fn_00079EE0)();
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    /* 793AD: mov dword ptr [ebx + 0xf0], eax */
    U32((ebx + 0xF0u), 0) = (uint32_t)(eax);
    /* 793B3: mov dword ptr [ebx + 0xf4], edx */
    U32((ebx + 0xF4u), 0) = (uint32_t)(edx);
    /* 793B9: mov dword ptr [ebx + 0x1e0], 1 */
    U32((ebx + 0x1E0u), 0) = (uint32_t)(0x1u);
    /* 793C3: jmp 0x7957d */
    goto L_7957D;
L_793C8: ;
    /* 793C8: mov eax, dword ptr [ebx + eax*4 + 0xcc] */
    eax = U32((ebx + eax * 4 + 0xCCu), 0);
    /* 793CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 793D0: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 793D4: call 0x7a0a0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_u)fn_0007A0A0)(P_U32(esp, 0));
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    esp += 4;
    /* 793D9: mov dword ptr [ebx + 0xf0], eax */
    U32((ebx + 0xF0u), 0) = (uint32_t)(eax);
    /* 793DF: mov dword ptr [ebx + 0xf4], edx */
    U32((ebx + 0xF4u), 0) = (uint32_t)(edx);
    /* 793E5: mov dword ptr [ebx + 0x1e0], 1 */
    U32((ebx + 0x1E0u), 0) = (uint32_t)(0x1u);
    /* 793EF: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 793F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 793F6: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 793FE: jle 0x7957d */
    if (CC_LE(fl)) goto L_7957D;
L_79404: ;
    /* 79404: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 79408: mov ebp, dword ptr [eax*8 + 0x4d37cc] */
    ebp = U32((eax * 8 + 0x4D37CCu), 0);
    /* 7940F: mov esi, dword ptr [eax*8 + 0x4d37c8] */
    esi = U32((eax * 8 + 0x4D37C8u), 0);
    /* 79416: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79417: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79418: lea edi, [esp + 0x2c] */
    edi = (esp + 0x2Cu);
    /* 7941C: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 79421: mov al, byte ptr [esp + 0x2f] */
    SET_LO8(eax, P_U8((esp + 0x2Fu), 0));
    /* 79425: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 79428: cmp al, 0x4d */
    (void)lf_sub(&fl, LO8(eax), 0x4Du, 0xFFu, 0x80u);
    /* 7942A: je 0x79566 */
    if (CC_E(fl)) goto L_79566;
    /* 79430: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 79436: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79438: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7943A: jle 0x79566 */
    if (CC_LE(fl)) goto L_79566;
L_79440: ;
    /* 79440: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 79447: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 79449: jne 0x79456 */
    if (CC_NE(fl)) goto L_79456;
    /* 7944B: mov edx, dword ptr [eax*8 + 0x4d37cc] */
    edx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 79452: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 79454: je 0x79460 */
    if (CC_E(fl)) goto L_79460;
L_79456: ;
    /* 79456: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79457: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 79459: jl 0x79440 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_79440; }
    /* 7945B: jmp 0x79566 */
    goto L_79566;
L_79460: ;
    /* 79460: mov edx, dword ptr [eax*4 + 0x4d33c8] */
    edx = U32((eax * 4 + 0x4D33C8u), 0);
    /* 79467: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 79469: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 7946C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7946E: jne 0x79566 */
    if (CC_NE(fl)) goto L_79566;
    /* 79474: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 7947A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7947C: lea esp, [esp] */
    esp = (esp);
L_79480: ;
    /* 79480: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 79487: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 79489: jne 0x79496 */
    if (CC_NE(fl)) goto L_79496;
    /* 7948B: mov edx, dword ptr [eax*8 + 0x4d37cc] */
    edx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 79492: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 79494: je 0x794a0 */
    if (CC_E(fl)) goto L_794A0;
L_79496: ;
    /* 79496: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79497: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 79499: jl 0x79480 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_79480; }
    /* 7949B: jmp 0x79566 */
    goto L_79566;
L_794A0: ;
    /* 794A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 794A2: jl 0x79566 */
    if (CC_L(fl)) goto L_79566;
    /* 794A8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 794AA: lea ebx, [ebx] */
    ebx = (ebx);
L_794B0: ;
    /* 794B0: mov ecx, dword ptr [eax*8 + 0x39ef80] */
    ecx = U32((eax * 8 + 0x39EF80u), 0);
    /* 794B7: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 794B9: jne 0x794c6 */
    if (CC_NE(fl)) goto L_794C6;
    /* 794BB: mov edx, dword ptr [eax*8 + 0x39ef84] */
    edx = U32((eax * 8 + 0x39EF84u), 0);
    /* 794C2: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 794C4: je 0x794ce */
    if (CC_E(fl)) goto L_794CE;
L_794C6: ;
    /* 794C6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 794C7: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 794CA: jl 0x794b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_794B0; }
    /* 794CC: jmp 0x794e1 */
    goto L_794E1;
L_794CE: ;
    /* 794CE: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 794D1: je 0x794e1 */
    if (CC_E(fl)) goto L_794E1;
    /* 794D3: mov cl, byte ptr [eax + 0x44d48c] */
    SET_LO8(ecx, U8((eax + 0x44D48Cu), 0));
    /* 794D9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 794DB: je 0x79566 */
    if (CC_E(fl)) goto L_79566;
L_794E1: ;
    /* 794E1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 794E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 794E3: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* 794E7: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 794EC: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 794F0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 794F3: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 794F5: je 0x79511 */
    if (CC_E(fl)) goto L_79511;
    /* 794F7: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 794F9: je 0x7950a */
    if (CC_E(fl)) goto L_7950A;
    /* 794FB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 794FD: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 794FF: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 79502: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79503: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 79506: mov eax, ecx */
    eax = ecx;
    /* 79508: jmp 0x79516 */
    goto L_79516;
L_7950A: ;
    /* 7950A: mov eax, 1 */
    eax = 0x1u;
    /* 7950F: jmp 0x79516 */
    goto L_79516;
L_79511: ;
    /* 79511: mov eax, 2 */
    eax = 0x2u;
L_79516: ;
    /* 79516: cmp eax, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 7951A: jne 0x79566 */
    if (CC_NE(fl)) goto L_79566;
    /* 7951C: mov edx, dword ptr [ebx + 0x1e0] */
    edx = U32((ebx + 0x1E0u), 0);
    /* 79522: mov dword ptr [ebx + edx*8 + 0xf0], esi */
    U32((ebx + edx * 8 + 0xF0u), 0) = (uint32_t)(esi);
    /* 79529: mov dword ptr [ebx + edx*8 + 0xf4], ebp */
    U32((ebx + edx * 8 + 0xF4u), 0) = (uint32_t)(ebp);
    /* 79530: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_79532: ;
    /* 79532: mov ecx, dword ptr [eax*8 + 0x39ef80] */
    ecx = U32((eax * 8 + 0x39EF80u), 0);
    /* 79539: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7953B: jne 0x79548 */
    if (CC_NE(fl)) goto L_79548;
    /* 7953D: mov edx, dword ptr [eax*8 + 0x39ef84] */
    edx = U32((eax * 8 + 0x39EF84u), 0);
    /* 79544: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 79546: je 0x795af */
    if (CC_E(fl)) goto L_795AF;
L_79548: ;
    /* 79548: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79549: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 7954C: jl 0x79532 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_79532; }
L_7954E: ;
    /* 7954E: mov eax, 0x4e9 */
    eax = 0x4E9u;
L_79553: ;
    /* 79553: mov ecx, dword ptr [ebx + 0x1e0] */
    ecx = U32((ebx + 0x1E0u), 0);
    /* 79559: mov dword ptr [ebx + ecx*4 + 0x190], eax */
    U32((ebx + ecx * 4 + 0x190u), 0) = (uint32_t)(eax);
    /* 79560: inc dword ptr [ebx + 0x1e0] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x1E0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x1E0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_79566: ;
    /* 79566: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 7956A: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 79570: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79571: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 79573: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 79577: jl 0x79404 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_79404; }
L_7957D: ;
    /* 7957D: mov edx, dword ptr [ebx + 0x6b8] */
    edx = U32((ebx + 0x6B8u), 0);
    /* 79583: cmp edx, dword ptr [ebx + 0x1e0] */
    (void)lf_sub(&fl, edx, U32((ebx + 0x1E0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 79589: jl 0x79595 */
    if (CC_L(fl)) goto L_79595;
    /* 7958B: mov dword ptr [ebx + 0x6b8], 0 */
    U32((ebx + 0x6B8u), 0) = (uint32_t)(0x0u);
L_79595: ;
    /* 79595: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 79598: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 7959B: je 0x795c8 */
    if (CC_E(fl)) goto L_795C8;
    /* 7959D: jle 0x795bd */
    if (CC_LE(fl)) goto L_795BD;
    /* 7959F: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 795A2: jg 0x795bd */
    if (CC_G(fl)) goto L_795BD;
    /* 795A4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 795A6: mov edi, ebx */
    edi = ebx;
    /* 795A8: call 0x79e10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00079E10)(edi, P_U32(esp, 0));
    esp += 4;
    /* 795AD: jmp 0x795d1 */
    goto L_795D1;
L_795AF: ;
    /* 795AF: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 795B2: jle 0x7954e */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_7954E; }
    /* 795B4: mov eax, dword ptr [eax*4 + 0x39f130] */
    eax = U32((eax * 4 + 0x39F130u), 0);
    /* 795BB: jmp 0x79553 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_79553; }
L_795BD: ;
    /* 795BD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 795BF: mov edi, ebx */
    edi = ebx;
    /* 795C1: call 0x79b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00079B70)(edi, P_U32(esp, 0));
    esp += 4;
    /* 795C6: jmp 0x795d1 */
    goto L_795D1;
L_795C8: ;
    /* 795C8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 795CA: mov edi, ebx */
    edi = ebx;
    /* 795CC: call 0x79cf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00079CF0)(edi, P_U32(esp, 0));
    esp += 4;
L_795D1: ;
    /* 795D1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 795D3: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 795D8: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 795DD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 795DF: push 0x111 */
    esp -= 4;
    P_U32(esp, 0) = 0x111u;
    /* 795E4: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 795E9: mov edx, 3 */
    edx = 0x3u;
    /* 795EE: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 795F3: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 795F8: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 795FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 795FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 795FF: mov dword ptr [ebx + 0x6c4], 0 */
    U32((ebx + 0x6C4u), 0) = (uint32_t)(0x0u);
    /* 79609: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7960B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7960C: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 7960F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
