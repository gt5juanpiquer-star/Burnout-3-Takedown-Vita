/* 0x002047A0 — elevado automáticamente de 574 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F5A30(void);
extern void fn_001FD4C0(void);
extern void fn_001FE790(void);
extern void fn_001FE840(void);
extern void fn_001FE880(void);
extern void fn_00202850(void);
extern void fn_002049E0(void);
extern void fn_00209DF0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_002047A0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5366);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2047A0: ;
    /* 2047A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2047A1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2047A2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2047A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2047A5: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 2047A9: mov dword ptr [esi + 0x1a0], ebx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ebx);
    /* 2047AF: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 2047B1: mov dword ptr [esi + 0x104], ebx */
    U32((esi + 0x104u), 0) = (uint32_t)(ebx);
    /* 2047B7: mov dword ptr [esi + 0x108], ebx */
    U32((esi + 0x108u), 0) = (uint32_t)(ebx);
    /* 2047BD: mov dword ptr [esi + 0x10c], ebx */
    U32((esi + 0x10Cu), 0) = (uint32_t)(ebx);
    /* 2047C3: mov dword ptr [esi + 0x110], ebx */
    U32((esi + 0x110u), 0) = (uint32_t)(ebx);
    /* 2047C9: mov dword ptr [esi + 0x12c], ebx */
    U32((esi + 0x12Cu), 0) = (uint32_t)(ebx);
    /* 2047CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2047D0: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 2047D4: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2047D6: mov dword ptr [esi + 0x118], eax */
    U32((esi + 0x118u), 0) = (uint32_t)(eax);
    /* 2047DC: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 2047DF: mov dword ptr [esi + 0x11c], ecx */
    U32((esi + 0x11Cu), 0) = (uint32_t)(ecx);
    /* 2047E5: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 2047E8: mov dword ptr [esi + 0x120], edx */
    U32((esi + 0x120u), 0) = (uint32_t)(edx);
    /* 2047EE: mov eax, dword ptr [edi + 0x44] */
    eax = U32((edi + 0x44u), 0);
    /* 2047F1: mov dword ptr [esi + 0x124], eax */
    U32((esi + 0x124u), 0) = (uint32_t)(eax);
    /* 2047F7: mov ecx, dword ptr [edi + 0x48] */
    ecx = U32((edi + 0x48u), 0);
    /* 2047FA: mov dword ptr [esi + 0x128], ecx */
    U32((esi + 0x128u), 0) = (uint32_t)(ecx);
    /* 204800: mov edx, dword ptr [edi + 0x20] */
    edx = U32((edi + 0x20u), 0);
    /* 204803: mov dword ptr [esi + 0x19c], edx */
    U32((esi + 0x19Cu), 0) = (uint32_t)(edx);
    /* 204809: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 20480C: lea ebp, [esi + 0x144] */
    ebp = (esi + 0x144u);
    /* 204812: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204813: mov dword ptr [esi + 0x198], eax */
    U32((esi + 0x198u), 0) = (uint32_t)(eax);
    /* 204819: call 0x1fe790 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FE790)(P_U32(esp, 0));
    /* 20481E: mov ecx, dword ptr [edi + 0x1c] */
    ecx = U32((edi + 0x1Cu), 0);
    /* 204821: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204822: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204823: call 0x1fe840 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FE840)(P_U32(esp, 0), P_U32(esp, 4));
    /* 204828: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 20482B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20482C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20482D: call 0x1fe880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FE880)(P_U32(esp, 0), P_U32(esp, 4));
    /* 204832: mov eax, dword ptr [edi + 0x3c] */
    eax = U32((edi + 0x3Cu), 0);
    /* 204835: mov dword ptr [esi + 0x17c], eax */
    U32((esi + 0x17Cu), 0) = (uint32_t)(eax);
    /* 20483B: mov ecx, dword ptr [edi + 0x38] */
    ecx = U32((edi + 0x38u), 0);
    /* 20483E: mov dword ptr [esi + 0x184], ecx */
    U32((esi + 0x184u), 0) = (uint32_t)(ecx);
    /* 204844: mov edx, dword ptr [edi + 0x2c] */
    edx = U32((edi + 0x2Cu), 0);
    /* 204847: mov dword ptr [esi + 0x158], edx */
    U32((esi + 0x158u), 0) = (uint32_t)(edx);
    /* 20484D: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 204850: mov dword ptr [esi + 0x168], ebx */
    U32((esi + 0x168u), 0) = (uint32_t)(ebx);
    /* 204856: mov dword ptr [esi + 0x16c], ebx */
    U32((esi + 0x16Cu), 0) = (uint32_t)(ebx);
    /* 20485C: mov dword ptr [esi + 0x164], ebx */
    U32((esi + 0x164u), 0) = (uint32_t)(ebx);
    /* 204862: mov dword ptr [esi + 0x170], ebx */
    U32((esi + 0x170u), 0) = (uint32_t)(ebx);
    /* 204868: mov dword ptr [esi + 0x174], eax */
    U32((esi + 0x174u), 0) = (uint32_t)(eax);
    /* 20486E: mov dword ptr [esi + 0x160], ebx */
    U32((esi + 0x160u), 0) = (uint32_t)(ebx);
    /* 204874: mov ecx, dword ptr [edi + 0x30] */
    ecx = U32((edi + 0x30u), 0);
    /* 204877: mov dword ptr [esi + 0x18c], ebx */
    U32((esi + 0x18Cu), 0) = (uint32_t)(ebx);
    /* 20487D: mov dword ptr [esi + 0x15c], ecx */
    U32((esi + 0x15Cu), 0) = (uint32_t)(ecx);
    /* 204883: mov dword ptr [esi + 0x188], ebx */
    U32((esi + 0x188u), 0) = (uint32_t)(ebx);
    /* 204889: mov dword ptr [esi + 0x100], ebx */
    U32((esi + 0x100u), 0) = (uint32_t)(ebx);
    /* 20488F: mov edx, dword ptr [edi + 0x34] */
    edx = U32((edi + 0x34u), 0);
    /* 204892: mov dword ptr [esi + 0x190], edx */
    U32((esi + 0x190u), 0) = (uint32_t)(edx);
    /* 204898: mov dword ptr [esi + 0x180], ebx */
    U32((esi + 0x180u), 0) = (uint32_t)(ebx);
    /* 20489E: mov eax, dword ptr [edi + 0x40] */
    eax = U32((edi + 0x40u), 0);
    /* 2048A1: mov dword ptr [esi + 0x194], eax */
    U32((esi + 0x194u), 0) = (uint32_t)(eax);
    /* 2048A7: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2048A9: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2048AC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2048AE: jne 0x2048b6 */
    if (CC_NE(fl)) goto L_2048B6;
    /* 2048B0: mov dword ptr [edi], 0x202780 */
    U32((edi), 0) = (uint32_t)(0x202780u);
L_2048B6: ;
    /* 2048B6: cmp dword ptr [edi + 4], ebx */
    (void)lf_sub(&fl, U32((edi + 0x4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2048B9: jne 0x2048c2 */
    if (CC_NE(fl)) goto L_2048C2;
    /* 2048BB: mov dword ptr [edi + 4], 0x2027c0 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x2027C0u);
L_2048C2: ;
    /* 2048C2: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2048C4: lea ecx, [esi + 0xb0] */
    ecx = (esi + 0xB0u);
    /* 2048CA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2048CB: lea edx, [esi + 0xa0] */
    edx = (esi + 0xA0u);
    /* 2048D1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2048D2: call 0x209df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00209DF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2048D7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2048DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2048DC: je 0x204942 */
    if (CC_E(fl)) goto L_204942;
    /* 2048DE: cmp dword ptr [esi + 0x158], ebx */
    (void)lf_sub(&fl, U32((esi + 0x158u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2048E4: je 0x2048f5 */
    if (CC_E(fl)) goto L_2048F5;
    /* 2048E6: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 2048EC: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2048EF: mov dword ptr [esi + 0x1a0], eax */
    U32((esi + 0x1A0u), 0) = (uint32_t)(eax);
L_2048F5: ;
    /* 2048F5: cmp dword ptr [esi + 0x17c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x17Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2048FB: je 0x20490c */
    if (CC_E(fl)) goto L_20490C;
    /* 2048FD: mov ecx, dword ptr [esi + 0x1a0] */
    ecx = U32((esi + 0x1A0u), 0);
    /* 204903: or ecx, 2 */
    ecx = lf_logic(&fl, ecx | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 204906: mov dword ptr [esi + 0x1a0], ecx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ecx);
L_20490C: ;
    /* 20490C: cmp dword ptr [esi + 0x15c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x15Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 204912: je 0x204926 */
    if (CC_E(fl)) goto L_204926;
    /* 204914: mov edx, dword ptr [esi + 0x1a0] */
    edx = U32((esi + 0x1A0u), 0);
    /* 20491A: or edx, 0x200000 */
    edx = lf_logic(&fl, edx | 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 204920: mov dword ptr [esi + 0x1a0], edx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(edx);
L_204926: ;
    /* 204926: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 204928: lea eax, [esi + 0x1a4] */
    eax = (esi + 0x1A4u);
    /* 20492E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 204930: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204931: call 0x2049e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002049E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 204936: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 204939: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20493B: jne 0x204949 */
    if (CC_NE(fl)) goto L_204949;
    /* 20493D: call 0x202850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202850)(esi);
L_204942: ;
    /* 204942: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204943: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204944: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204945: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204947: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204948: ret  */
    goto Lret;
L_204949: ;
    /* 204949: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 20494C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20494D: jne 0x204942 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_204942; }
    /* 20494F: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 204952: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204953: call 0x1f5a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F5A30)(P_U32(esp, 0));
    /* 204958: mov edx, dword ptr [esi + 0x1a0] */
    edx = U32((esi + 0x1A0u), 0);
    /* 20495E: or edx, 0x20 */
    edx = lf_logic(&fl, edx | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 204961: mov dword ptr [esi + 0x1a0], edx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(edx);
    /* 204967: mov dword ptr [esi + 0x94], 0x80d */
    U32((esi + 0x94u), 0) = (uint32_t)(0x80Du);
    /* 204971: mov ebp, eax */
    ebp = eax;
    /* 204973: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 204976: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 204978: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20497B: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 20497D: je 0x204990 */
    if (CC_E(fl)) goto L_204990;
    /* 20497F: nop  */
L_204980: ;
    /* 204980: cmp byte ptr [eax], 0x2f */
    (void)lf_sub(&fl, U8((eax), 0), 0x2Fu, 0xFFu, 0x80u);
    /* 204983: jne 0x204988 */
    if (CC_NE(fl)) goto L_204988;
    /* 204985: mov byte ptr [eax], 0x5c */
    U8((eax), 0) = (uint8_t)(0x5Cu);
L_204988: ;
    /* 204988: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 20498B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20498C: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 20498E: jne 0x204980 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_204980; }
L_204990: ;
    /* 204990: push 0x36e748 */
    esp -= 4;
    P_U32(esp, 0) = 0x36E748u;
    /* 204995: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204996: call dword ptr [0x75977c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0075977Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 20499C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20499F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2049A1: je 0x2049b6 */
    if (CC_E(fl)) goto L_2049B6;
    /* 2049A3: push 0x36e740 */
    esp -= 4;
    P_U32(esp, 0) = 0x36E740u;
    /* 2049A8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2049A9: call dword ptr [0x75977c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0075977Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 2049AF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2049B2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2049B4: jne 0x204942 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_204942; }
L_2049B6: ;
    /* 2049B6: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 2049B9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2049BA: push 0x203cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x203CC0u;
    /* 2049BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2049C0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2049C2: lea ecx, [esi + 0x28] */
    ecx = (esi + 0x28u);
    /* 2049C5: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2049C7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2049C8: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2049CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2049CC: call 0x1fd4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001FD4C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 2049D1: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2049D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2049D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2049D6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2049D7: mov eax, 1 */
    eax = 0x1u;
    /* 2049DC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2049DD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
