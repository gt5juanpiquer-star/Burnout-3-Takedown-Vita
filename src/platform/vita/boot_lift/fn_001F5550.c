/* 0x001F5550 — elevado automáticamente de 1240 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_001D7400(void);
extern void fn_001DA100(void);
extern void fn_001DAF60(void);
extern void fn_001DAF80(void);
extern void fn_001DAF90(void);
extern void fn_001F5260(void);
extern void fn_001F53C0(void);
extern void fn_0034F150(void);
extern void fn_003503A0(void);
extern void fn_003550F0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_001F5550(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4895);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1F5550: ;
    /* 1F5550: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5553: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F5554: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F5555: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F5556: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F5557: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F555A: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 1F555E: mov ebx, edi */
    ebx = edi;
    /* 1F5560: call 0x1daf80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DAF80)();
    /* 1F5565: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1F5569: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 1F556C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1F5570: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1F5573: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F5574: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F5575: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F5577: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1F557C: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1F5580: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1F5584: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1F5588: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F5589: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F558A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F558B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F558C: call 0x1f5260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001F5260)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F5591: mov ebp, dword ptr [esi + 0x1c] */
    ebp = U32((esi + 0x1Cu), 0);
    /* 1F5594: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1F5597: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F559A: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F559C: je 0x1f5a20 */
    if (CC_E(fl)) goto L_1F5A20;
    /* 1F55A2: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1F55A6: and eax, 0x84 */
    eax = lf_logic(&fl, eax & 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F55AB: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1F55AF: jmp 0x1f55b5 */
    goto L_1F55B5;
L_1F55B1: ;
    /* 1F55B1: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
L_1F55B5: ;
    /* 1F55B5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F55B6: call 0x1f53c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F53C0)(P_U32(esp, 0));
    /* 1F55BB: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1F55BF: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1F55C2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F55C5: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F55C7: je 0x1f55d6 */
    if (CC_E(fl)) goto L_1F55D6;
    /* 1F55C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F55CA: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1F55CE: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 1F55D3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F55D6: ;
    /* 1F55D6: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1F55DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F55DC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F55DE: je 0x1f55e8 */
    if (CC_E(fl)) goto L_1F55E8;
    /* 1F55E0: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1F55E3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1F55E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F55E6: jmp 0x1f55ea */
    goto L_1F55EA;
L_1F55E8: ;
    /* 1F55E8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_1F55EA: ;
    /* 1F55EA: call 0x1da100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DA100)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F55EF: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1F55F2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F55F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F55F7: jne 0x1f5606 */
    if (CC_NE(fl)) goto L_1F5606;
    /* 1F55F9: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1F55FC: cmp byte ptr [edx + 7], 0xff */
    (void)lf_sub(&fl, U8((edx + 0x7u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1F5600: jne 0x1f5606 */
    if (CC_NE(fl)) goto L_1F5606;
    /* 1F5602: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F5604: jmp 0x1f5608 */
    goto L_1F5608;
L_1F5606: ;
    /* 1F5606: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_1F5608: ;
    /* 1F5608: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1F560A: call dword ptr [0x759680] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759680u, 0))(P_U32(esp, 0));
    /* 1F5610: mov eax, dword ptr [0x41b7b8] */
    eax = U32(0x0041B7B8u, 0);
    /* 1F5615: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5618: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F561A: mov edx, 4 */
    edx = 0x4u;
    /* 1F561F: je 0x1f567d */
    if (CC_E(fl)) goto L_1F567D;
    /* 1F5621: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1F5624: mov ecx, dword ptr [0x41b7bc] */
    ecx = U32(0x0041B7BCu, 0);
    /* 1F562A: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F562C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F562E: mov cl, byte ptr [esp + 0x2c] */
    SET_LO8(ecx, P_U8((esp + 0x2Cu), 0));
    /* 1F5632: jne 0x1f5653 */
    if (CC_NE(fl)) goto L_1F5653;
    /* 1F5634: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 1F5637: je 0x1f5653 */
    if (CC_E(fl)) goto L_1F5653;
    /* 1F5639: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 1F563C: jne 0x1f5653 */
    if (CC_NE(fl)) goto L_1F5653;
    /* 1F563E: test cl, 0x40 */
    (void)lf_logic(&fl, LO8(ecx) & 0x40u, 0xFFu, 0x80u);
    /* 1F5641: je 0x1f564c */
    if (CC_E(fl)) goto L_1F564C;
    /* 1F5643: movzx edi, byte ptr [eax + 3] */
    edi = U8((eax + 0x3u), 0);
    /* 1F5647: shl edi, 0x18 */
    edi = lf_shl(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F564A: jmp 0x1f567d */
    goto L_1F567D;
L_1F564C: ;
    /* 1F564C: mov edi, 0xff000000 */
    edi = 0xFF000000u;
    /* 1F5651: jmp 0x1f567d */
    goto L_1F567D;
L_1F5653: ;
    /* 1F5653: test cl, 0x40 */
    (void)lf_logic(&fl, LO8(ecx) & 0x40u, 0xFFu, 0x80u);
    /* 1F5656: je 0x1f567a */
    if (CC_E(fl)) goto L_1F567A;
    /* 1F5658: cmp dword ptr [eax], -1 */
    (void)lf_sub(&fl, U32((eax), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F565B: je 0x1f567a */
    if (CC_E(fl)) goto L_1F567A;
    /* 1F565D: movzx esi, byte ptr [eax + 1] */
    esi = U8((eax + 0x1u), 0);
    /* 1F5661: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5663: mov ch, byte ptr [eax + 3] */
    SET_HI8(ecx, U8((eax + 0x3u), 0));
    /* 1F5666: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1F5668: movzx eax, byte ptr [eax + 2] */
    eax = U8((eax + 0x2u), 0);
    /* 1F566C: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F566F: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5671: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5674: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5676: mov edi, ecx */
    edi = ecx;
    /* 1F5678: jmp 0x1f567d */
    goto L_1F567D;
L_1F567A: ;
    /* 1F567A: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1F567D: ;
    /* 1F567D: mov eax, dword ptr [0x41b7a8] */
    eax = U32(0x0041B7A8u, 0);
    /* 1F5682: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1F5685: mov esi, dword ptr [eax + ecx] */
    esi = U32((eax + ecx), 0);
    /* 1F5688: cmp dword ptr [esp + 0x14], esi */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F568C: je 0x1f583e */
    if (CC_E(fl)) goto L_1F583E;
    /* 1F5692: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F5693: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1F5697: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 1F569C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F569E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F56A1: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F56A3: jne 0x1f5839 */
    if (CC_NE(fl)) goto L_1F5839;
    /* 1F56A9: cmp dword ptr [esp + 0x18], edx */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F56AD: je 0x1f579b */
    if (CC_E(fl)) goto L_1F579B;
    /* 1F56B3: mov eax, dword ptr [0x75dbc0] */
    eax = U32(0x0075DBC0u, 0);
    /* 1F56B8: mov ecx, 4 */
    ecx = 0x4u;
    /* 1F56BD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F56BF: mov esi, 0x800 */
    esi = 0x800u;
    /* 1F56C4: je 0x1f56de */
    if (CC_E(fl)) goto L_1F56DE;
    /* 1F56C6: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1F56CB: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F56CD: mov dword ptr [0x75dbc0], ecx */
    U32(0x0075DBC0u, 0) = (uint32_t)(ecx);
    /* 1F56D3: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1F56D8: mov dword ptr [0x35d868], ecx */
    U32(0x0035D868u, 0) = (uint32_t)(ecx);
L_1F56DE: ;
    /* 1F56DE: cmp dword ptr [0x75dbe0], edx */
    (void)lf_sub(&fl, U32(0x0075DBE0u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F56E4: je 0x1f56fe */
    if (CC_E(fl)) goto L_1F56FE;
    /* 1F56E6: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1F56EB: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F56ED: mov dword ptr [0x75dbe0], edx */
    U32(0x0075DBE0u, 0) = (uint32_t)(edx);
    /* 1F56F3: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1F56F8: mov dword ptr [0x35d870], edx */
    U32(0x0035D870u, 0) = (uint32_t)(edx);
L_1F56FE: ;
    /* 1F56FE: mov ebx, dword ptr [0x75dbf0] */
    ebx = U32(0x0075DBF0u, 0);
    /* 1F5704: mov eax, 2 */
    eax = 0x2u;
    /* 1F5709: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F570B: je 0x1f5725 */
    if (CC_E(fl)) goto L_1F5725;
    /* 1F570D: mov ebx, dword ptr [0x35fef0] */
    ebx = U32(0x0035FEF0u, 0);
    /* 1F5713: or ebx, esi */
    ebx = lf_logic(&fl, ebx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5715: mov dword ptr [0x75dbf0], eax */
    U32(0x0075DBF0u, 0) = (uint32_t)(eax);
    /* 1F571A: mov dword ptr [0x35fef0], ebx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ebx);
    /* 1F5720: mov dword ptr [0x35d874], eax */
    U32(0x0035D874u, 0) = (uint32_t)(eax);
L_1F5725: ;
    /* 1F5725: cmp dword ptr [0x75dc00], ecx */
    (void)lf_sub(&fl, U32(0x0075DC00u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F572B: je 0x1f5747 */
    if (CC_E(fl)) goto L_1F5747;
    /* 1F572D: mov ebx, dword ptr [0x35fef0] */
    ebx = U32(0x0035FEF0u, 0);
    /* 1F5733: or ebx, esi */
    ebx = lf_logic(&fl, ebx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5735: mov dword ptr [0x75dc00], ecx */
    U32(0x0075DC00u, 0) = (uint32_t)(ecx);
    /* 1F573B: mov dword ptr [0x35fef0], ebx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ebx);
    /* 1F5741: mov dword ptr [0x35d878], ecx */
    U32(0x0035D878u, 0) = (uint32_t)(ecx);
L_1F5747: ;
    /* 1F5747: cmp dword ptr [0x75dc20], edx */
    (void)lf_sub(&fl, U32(0x0075DC20u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F574D: je 0x1f5769 */
    if (CC_E(fl)) goto L_1F5769;
    /* 1F574F: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1F5755: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5757: mov dword ptr [0x75dc20], edx */
    U32(0x0075DC20u, 0) = (uint32_t)(edx);
    /* 1F575D: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1F5763: mov dword ptr [0x35d880], edx */
    U32(0x0035D880u, 0) = (uint32_t)(edx);
L_1F5769: ;
    /* 1F5769: cmp dword ptr [0x75dc30], eax */
    (void)lf_sub(&fl, U32(0x0075DC30u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F576F: je 0x1f582e */
    if (CC_E(fl)) goto L_1F582E;
    /* 1F5775: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1F577B: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F577D: mov ebx, edi */
    ebx = edi;
    /* 1F577F: mov dword ptr [0x75dc30], eax */
    U32(0x0075DC30u, 0) = (uint32_t)(eax);
    /* 1F5784: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1F578A: mov dword ptr [0x35d884], eax */
    U32(0x0035D884u, 0) = (uint32_t)(eax);
    /* 1F578F: not ebx */
    ebx = ~ebx;
    /* 1F5791: mov edx, 4 */
    edx = 0x4u;
    /* 1F5796: jmp 0x1f5843 */
    goto L_1F5843;
L_1F579B: ;
    /* 1F579B: mov ecx, dword ptr [0x75dbc0] */
    ecx = U32(0x0075DBC0u, 0);
    /* 1F57A1: mov eax, 2 */
    eax = 0x2u;
    /* 1F57A6: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F57A8: mov ecx, 0x800 */
    ecx = 0x800u;
    /* 1F57AD: je 0x1f57c7 */
    if (CC_E(fl)) goto L_1F57C7;
    /* 1F57AF: mov esi, dword ptr [0x35fef0] */
    esi = U32(0x0035FEF0u, 0);
    /* 1F57B5: or esi, ecx */
    esi = lf_logic(&fl, esi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F57B7: mov dword ptr [0x75dbc0], eax */
    U32(0x0075DBC0u, 0) = (uint32_t)(eax);
    /* 1F57BC: mov dword ptr [0x35fef0], esi */
    U32(0x0035FEF0u, 0) = (uint32_t)(esi);
    /* 1F57C2: mov dword ptr [0x35d868], eax */
    U32(0x0035D868u, 0) = (uint32_t)(eax);
L_1F57C7: ;
    /* 1F57C7: cmp dword ptr [0x75dbe0], edx */
    (void)lf_sub(&fl, U32(0x0075DBE0u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F57CD: je 0x1f57e9 */
    if (CC_E(fl)) goto L_1F57E9;
    /* 1F57CF: mov esi, dword ptr [0x35fef0] */
    esi = U32(0x0035FEF0u, 0);
    /* 1F57D5: or esi, ecx */
    esi = lf_logic(&fl, esi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F57D7: mov dword ptr [0x75dbe0], edx */
    U32(0x0075DBE0u, 0) = (uint32_t)(edx);
    /* 1F57DD: mov dword ptr [0x35fef0], esi */
    U32(0x0035FEF0u, 0) = (uint32_t)(esi);
    /* 1F57E3: mov dword ptr [0x35d870], edx */
    U32(0x0035D870u, 0) = (uint32_t)(edx);
L_1F57E9: ;
    /* 1F57E9: cmp dword ptr [0x75dc00], eax */
    (void)lf_sub(&fl, U32(0x0075DC00u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F57EF: je 0x1f5809 */
    if (CC_E(fl)) goto L_1F5809;
    /* 1F57F1: mov esi, dword ptr [0x35fef0] */
    esi = U32(0x0035FEF0u, 0);
    /* 1F57F7: or esi, ecx */
    esi = lf_logic(&fl, esi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F57F9: mov dword ptr [0x75dc00], eax */
    U32(0x0075DC00u, 0) = (uint32_t)(eax);
    /* 1F57FE: mov dword ptr [0x35fef0], esi */
    U32(0x0035FEF0u, 0) = (uint32_t)(esi);
    /* 1F5804: mov dword ptr [0x35d878], eax */
    U32(0x0035D878u, 0) = (uint32_t)(eax);
L_1F5809: ;
    /* 1F5809: cmp dword ptr [0x75dc20], edx */
    (void)lf_sub(&fl, U32(0x0075DC20u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F580F: mov esi, 0x800 */
    esi = 0x800u;
    /* 1F5814: je 0x1f582e */
    if (CC_E(fl)) goto L_1F582E;
    /* 1F5816: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1F581B: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F581D: mov dword ptr [0x75dc20], edx */
    U32(0x0075DC20u, 0) = (uint32_t)(edx);
    /* 1F5823: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1F5828: mov dword ptr [0x35d880], edx */
    U32(0x0035D880u, 0) = (uint32_t)(edx);
L_1F582E: ;
    /* 1F582E: mov ebx, edi */
    ebx = edi;
    /* 1F5830: not ebx */
    ebx = ~ebx;
    /* 1F5832: mov edx, 4 */
    edx = 0x4u;
    /* 1F5837: jmp 0x1f5843 */
    goto L_1F5843;
L_1F5839: ;
    /* 1F5839: mov edx, 4 */
    edx = 0x4u;
L_1F583E: ;
    /* 1F583E: mov esi, 0x800 */
    esi = 0x800u;
L_1F5843: ;
    /* 1F5843: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5845: je 0x1f598f */
    if (CC_E(fl)) goto L_1F598F;
    /* 1F584B: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F584E: mov ebx, edi */
    ebx = edi;
    /* 1F5850: je 0x1f5943 */
    if (CC_E(fl)) goto L_1F5943;
    /* 1F5856: cmp dword ptr [0x75dab0], edi */
    (void)lf_sub(&fl, U32(0x0075DAB0u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F585C: je 0x1f586f */
    if (CC_E(fl)) goto L_1F586F;
    /* 1F585E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F585F: mov dword ptr [0x75dab0], edi */
    U32(0x0075DAB0u, 0) = (uint32_t)(edi);
    /* 1F5865: call 0x3550f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003550F0)(P_U32(esp, 0));
    esp += 4;
    /* 1F586A: mov edx, 4 */
    edx = 0x4u;
L_1F586F: ;
    /* 1F586F: cmp dword ptr [0x75dbc4], edx */
    (void)lf_sub(&fl, U32(0x0075DBC4u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5875: je 0x1f588f */
    if (CC_E(fl)) goto L_1F588F;
    /* 1F5877: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1F587C: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F587E: mov dword ptr [0x75dbc4], edx */
    U32(0x0075DBC4u, 0) = (uint32_t)(edx);
    /* 1F5884: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1F5889: mov dword ptr [0x35d8e8], edx */
    U32(0x0035D8E8u, 0) = (uint32_t)(edx);
L_1F588F: ;
    /* 1F588F: mov ecx, dword ptr [0x75dbe4] */
    ecx = U32(0x0075DBE4u, 0);
    /* 1F5895: mov eax, 3 */
    eax = 0x3u;
    /* 1F589A: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F589C: je 0x1f58b6 */
    if (CC_E(fl)) goto L_1F58B6;
    /* 1F589E: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1F58A4: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F58A6: mov dword ptr [0x75dbe4], eax */
    U32(0x0075DBE4u, 0) = (uint32_t)(eax);
    /* 1F58AB: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1F58B1: mov dword ptr [0x35d8f0], eax */
    U32(0x0035D8F0u, 0) = (uint32_t)(eax);
L_1F58B6: ;
    /* 1F58B6: mov ecx, 1 */
    ecx = 0x1u;
    /* 1F58BB: cmp dword ptr [0x75dbf4], ecx */
    (void)lf_sub(&fl, U32(0x0075DBF4u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F58C1: je 0x1f58de */
    if (CC_E(fl)) goto L_1F58DE;
    /* 1F58C3: or dword ptr [0x35fef0], 0x800 */
    U32(0x0035FEF0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0035FEF0u, 0) | 0x800u, 0xFFFFFFFFu, 0x80000000u));
    /* 1F58CD: mov dword ptr [0x75dbf4], ecx */
    U32(0x0075DBF4u, 0) = (uint32_t)(ecx);
    /* 1F58D3: mov dword ptr [0x35d8f4], ecx */
    U32(0x0035D8F4u, 0) = (uint32_t)(ecx);
    /* 1F58D9: mov esi, 0x800 */
    esi = 0x800u;
L_1F58DE: ;
    /* 1F58DE: cmp dword ptr [0x75dc04], edx */
    (void)lf_sub(&fl, U32(0x0075DC04u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F58E4: je 0x1f5901 */
    if (CC_E(fl)) goto L_1F5901;
    /* 1F58E6: or dword ptr [0x35fef0], 0x800 */
    U32(0x0035FEF0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0035FEF0u, 0) | 0x800u, 0xFFFFFFFFu, 0x80000000u));
    /* 1F58F0: mov dword ptr [0x75dc04], edx */
    U32(0x0075DC04u, 0) = (uint32_t)(edx);
    /* 1F58F6: mov dword ptr [0x35d8f8], edx */
    U32(0x0035D8F8u, 0) = (uint32_t)(edx);
    /* 1F58FC: mov esi, 0x800 */
    esi = 0x800u;
L_1F5901: ;
    /* 1F5901: cmp dword ptr [0x75dc24], eax */
    (void)lf_sub(&fl, U32(0x0075DC24u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5907: je 0x1f5921 */
    if (CC_E(fl)) goto L_1F5921;
    /* 1F5909: mov edx, dword ptr [0x35fef0] */
    edx = U32(0x0035FEF0u, 0);
    /* 1F590F: or edx, esi */
    edx = lf_logic(&fl, edx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5911: mov dword ptr [0x75dc24], eax */
    U32(0x0075DC24u, 0) = (uint32_t)(eax);
    /* 1F5916: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 1F591C: mov dword ptr [0x35d900], eax */
    U32(0x0035D900u, 0) = (uint32_t)(eax);
L_1F5921: ;
    /* 1F5921: cmp dword ptr [0x75dc34], ecx */
    (void)lf_sub(&fl, U32(0x0075DC34u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5927: je 0x1f598f */
    if (CC_E(fl)) goto L_1F598F;
    /* 1F5929: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1F592E: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5930: mov dword ptr [0x75dc34], ecx */
    U32(0x0075DC34u, 0) = (uint32_t)(ecx);
    /* 1F5936: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1F593B: mov dword ptr [0x35d904], ecx */
    U32(0x0035D904u, 0) = (uint32_t)(ecx);
    /* 1F5941: jmp 0x1f598f */
    goto L_1F598F;
L_1F5943: ;
    /* 1F5943: mov ecx, dword ptr [0x75dbc4] */
    ecx = U32(0x0075DBC4u, 0);
    /* 1F5949: mov eax, 1 */
    eax = 0x1u;
    /* 1F594E: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5950: je 0x1f596a */
    if (CC_E(fl)) goto L_1F596A;
    /* 1F5952: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1F5958: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F595A: mov dword ptr [0x75dbc4], eax */
    U32(0x0075DBC4u, 0) = (uint32_t)(eax);
    /* 1F595F: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1F5965: mov dword ptr [0x35d8e8], eax */
    U32(0x0035D8E8u, 0) = (uint32_t)(eax);
L_1F596A: ;
    /* 1F596A: cmp dword ptr [0x75dc04], eax */
    (void)lf_sub(&fl, U32(0x0075DC04u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5970: je 0x1f598f */
    if (CC_E(fl)) goto L_1F598F;
    /* 1F5972: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 1F5978: mov eax, 1 */
    eax = 0x1u;
    /* 1F597D: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F597F: mov dword ptr [0x75dc04], eax */
    U32(0x0075DC04u, 0) = (uint32_t)(eax);
    /* 1F5984: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 1F598A: mov dword ptr [0x35d8f8], eax */
    U32(0x0035D8F8u, 0) = (uint32_t)(eax);
L_1F598F: ;
    /* 1F598F: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 1F5994: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1F5997: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1F599A: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1F599E: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1F59A1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F59A2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F59A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    if (xk_diagp) {   /* SONDA (17-nov): objetos del escenario por la tubería de átomos de RW (renderizador propio) */
        extern void boot_log(const char *, ...); extern uint32_t nat_vb_act, nat_vb_paso, nat_m_act, nat_m_reg; static unsigned ns_;
        uint32_t vs_ = U32(0x41AE78u, 0), tx_ = U32(0x75DF30u, 0), ix_ = P_U32(esp, 8);
        if (ns_ < 10 && U32(0x567534u, 0) == 0x567560u) { ns_++;
            boot_log("SONDA OBJ prim=%X nidx=%X idx=%X vb=%X (data %X) paso=%u vs=%X matriz_reg=%u @%X tex=%X fmt=%X",
                P_U32(esp, 0), P_U32(esp, 4), ix_, nat_vb_act, U32(nat_vb_act, 4), nat_vb_paso, vs_, nat_m_reg, nat_m_act, tx_, tx_ ? U32(tx_, 0xC) : 0);
            boot_log("SONDA OBJ vs+0..3C: %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X",
                U32(vs_, 0), U32(vs_, 4), U32(vs_, 8), U32(vs_, 12), U32(vs_, 16), U32(vs_, 20), U32(vs_, 24), U32(vs_, 28), U32(vs_, 32), U32(vs_, 36), U32(vs_, 40), U32(vs_, 44), U32(vs_, 48), U32(vs_, 52), U32(vs_, 56), U32(vs_, 60));
            {   uint32_t d_ = U32(nat_vb_act, 4) & 0x0FFFFFFFu;
                boot_log("SONDA OBJ v0: %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X | %g %g %g", U32(d_, 0), U32(d_, 4), U32(d_, 8), U32(d_, 12), U32(d_, 16), U32(d_, 20), U32(d_, 24), U32(d_, 28), U32(d_, 32), U32(d_, 36), F32(d_, 0), F32(d_, 4), F32(d_, 8)); }
        }
    }
    /* 1F59A4: call 0x3503a0 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q; extern uint32_t xk_3503_r[4]; xk_3503_q = "1F5550"; xk_3503_r[0] = ecx; xk_3503_r[1] = esi; xk_3503_r[2] = edi; xk_3503_r[3] = ebx; }   /*DIAG 17-nov*/
    eax = ((lfs_uint32_t_u_u_u)fn_003503A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1F59A9: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1F59AC: add ebp, 0x18 */
    ebp = lf_add(&fl, ebp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F59AF: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F59B1: jne 0x1f55b1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F55B1; }
    /* 1F59B7: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F59BA: je 0x1f5a20 */
    if (CC_E(fl)) goto L_1F5A20;
    /* 1F59BC: mov eax, dword ptr [0x75dde4] */
    eax = U32(0x0075DDE4u, 0);
    /* 1F59C1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F59C3: mov eax, 1 */
    eax = 0x1u;
    /* 1F59C8: jne 0x1f59eb */
    if (CC_NE(fl)) goto L_1F59EB;
    /* 1F59CA: mov ecx, dword ptr [0x75dd04] */
    ecx = U32(0x0075DD04u, 0);
    /* 1F59D0: mov edx, ecx */
    edx = ecx;
    /* 1F59D2: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F59D5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F59D6: mov dword ptr [0x75dde4], eax */
    U32(0x0075DDE4u, 0) = (uint32_t)(eax);
    /* 1F59DB: mov dword ptr [edx + 0x75d664], 0xc */
    U32((edx + 0x75D664u), 0) = (uint32_t)(0xCu);
    /* 1F59E5: mov dword ptr [0x75dd04], ecx */
    U32(0x0075DD04u, 0) = (uint32_t)(ecx);
L_1F59EB: ;
    /* 1F59EB: mov ecx, dword ptr [0x75de24] */
    ecx = U32(0x0075DE24u, 0);
    /* 1F59F1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F59F3: mov dword ptr [0x75dbc4], eax */
    U32(0x0075DBC4u, 0) = (uint32_t)(eax);
    /* 1F59F8: jne 0x1f5a1b */
    if (CC_NE(fl)) goto L_1F5A1B;
    /* 1F59FA: mov ecx, dword ptr [0x75dd04] */
    ecx = U32(0x0075DD04u, 0);
    /* 1F5A00: mov edx, ecx */
    edx = ecx;
    /* 1F5A02: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5A05: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F5A06: mov dword ptr [0x75de24], eax */
    U32(0x0075DE24u, 0) = (uint32_t)(eax);
    /* 1F5A0B: mov dword ptr [edx + 0x75d664], 0x10 */
    U32((edx + 0x75D664u), 0) = (uint32_t)(0x10u);
    /* 1F5A15: mov dword ptr [0x75dd04], ecx */
    U32(0x0075DD04u, 0) = (uint32_t)(ecx);
L_1F5A1B: ;
    /* 1F5A1B: mov dword ptr [0x75dc04], eax */
    U32(0x0075DC04u, 0) = (uint32_t)(eax);
L_1F5A20: ;
    /* 1F5A20: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F5A21: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F5A22: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F5A23: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F5A24: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5A27: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
