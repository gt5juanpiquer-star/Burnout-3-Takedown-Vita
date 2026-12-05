/* 0x0033581A — elevado automáticamente de 455 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CFC03(void);
extern void fn_001CFC17(void);
extern void fn_001CFC65(void);
extern void fn_001D21DA(void);
extern void fn_0024434E(void);
extern void fn_0031E88D(void);
extern void fn_0032CF8E(void);
extern void fn_0032CFC5(void);
extern void fn_0032CFE7(void);
extern void fn_0032CFFB(void);
extern void fn_0033879C(void);
extern void fn_00338C4A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0033581A(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(7976);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(672), esp;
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
    esp = lf_base + 672 - 52;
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
L_33581A: ;
    /* 33581A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33581B: mov ebp, esp */
    ebp = esp;
    /* 33581D: sub esp, 0x12c */
    esp = lf_sub(&fl, esp, 0x12Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 335823: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 335825: cmp dword ptr [ebp + 8], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 335829: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33582A: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 33582D: mov edi, ecx */
    edi = ecx;
    /* 33582F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 335831: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 335834: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 335837: jne 0x335843 */
    if (CC_NE(fl)) goto L_335843;
    /* 335839: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 33583E: jmp 0x3359dc */
    goto L_3359DC;
L_335843: ;
    /* 335843: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335844: mov ebx, dword ptr [ebp + 0x24] */
    ebx = U32((ebp + 0x24u), 0);
    /* 335847: shr ebx, 0x1e */
    ebx = lf_shr(&fl, ebx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 33584A: and ebx, 1 */
    ebx = lf_logic(&fl, ebx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33584D: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 335851: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335852: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 335855: mov dword ptr [ebp - 4], 0x1314 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1314u);
    /* 33585C: je 0x335865 */
    if (CC_E(fl)) goto L_335865;
    /* 33585E: mov dword ptr [ebp - 4], 0x1368 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1368u);
L_335865: ;
    /* 335865: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 335867: push 0x20a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x20A8u;
    /* 33586C: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33586F: mov ecx, edi */
    ecx = edi;
    /* 335871: je 0x33587a */
    if (CC_E(fl)) goto L_33587A;
    /* 335873: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 335878: jmp 0x33587f */
    goto L_33587F;
L_33587A: ;
    /* 33587A: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33587F: ;
    /* 33587F: mov esi, eax */
    esi = eax;
    /* 335881: lea eax, [esi + 0x17c] */
    eax = (esi + 0x17Cu);
    /* 335887: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 33588A: add eax, 0x1000 */
    eax = lf_add(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33588F: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 335892: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 335895: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335896: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 335898: mov ecx, edi */
    ecx = edi;
    /* 33589A: mov dword ptr [esi + 0x128], ebx */
    U32((esi + 0x128u), 0) = (uint32_t)(ebx);
    /* 3358A0: call 0x31e88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031E88D)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3358A5: mov edi, eax */
    edi = eax;
    /* 3358A7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3358A9: jl 0x3359c4 */
    if (CC_L(fl)) goto L_3359C4;
    /* 3358AF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3358B1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3358B3: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 3358B8: lea eax, [ebp - 0x12c] */
    eax = (ebp + 0xFFFFFED4u);
    /* 3358BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3358BF: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3358C2: call 0x24434e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024434E)(P_U32(esp, 0));
    /* 3358C7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3358C8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3358C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3358CA: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3358CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3358CF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3358D1: call 0x1d21da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001D21DA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 3358D6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3358D8: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3358DB: jne 0x3358e7 */
    if (CC_NE(fl)) goto L_3358E7;
    /* 3358DD: mov edi, 0x8015c008 */
    edi = 0x8015C008u;
    /* 3358E2: jmp 0x3359c4 */
    goto L_3359C4;
L_3358E7: ;
    /* 3358E7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3358E9: lea edi, [ebp - 0x2c] */
    edi = (ebp + 0xFFFFFFD4u);
    /* 3358EC: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3358ED: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3358EE: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3358EF: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3358F0: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3358F2: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 3358F3: call 0x1cfc03 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CFC03)(P_U32(esp, 0));
    esp += 4;
    /* 3358F8: mov edi, eax */
    edi = eax;
    /* 3358FA: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3358FD: je 0x3359ba */
    if (CC_E(fl)) goto L_3359BA;
    /* 335903: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335906: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335909: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33590A: call 0x1cfc17 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CFC17)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33590F: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 335912: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335913: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335914: call 0x1cfc65 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CFC65)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 335919: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33591C: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 33591F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335920: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335923: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 335926: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335927: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 33592A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33592B: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33592E: lea eax, [ebp - 0x12c] */
    eax = (ebp + 0xFFFFFED4u);
    /* 335934: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335937: mov ebx, 0x198 */
    ebx = 0x198u;
    /* 33593C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33593E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 335940: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335941: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335944: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 335947: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 335949: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33594C: call 0x33879c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033879C)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44)); esp += 48;
    /* 335951: mov edi, eax */
    edi = eax;
    /* 335953: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 335955: jl 0x3359c1 */
    if (CC_L(fl)) goto L_3359C1;
    /* 335957: mov ecx, ebx */
    ecx = ebx;
    /* 335959: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33595B: cmp dword ptr [ebp - 0x10], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33595E: je 0x335963 */
    if (CC_E(fl)) goto L_335963;
    /* 335960: add ecx, 0x54 */
    ecx = lf_add(&fl, ecx, 0x54u, 0xFFFFFFFFu, 0x80000000u);
L_335963: ;
    /* 335963: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335964: push 0x338b72 */
    esp -= 4;
    P_U32(esp, 0) = 0x338B72u;
    /* 335969: push 0x3389fb */
    esp -= 4;
    P_U32(esp, 0) = 0x3389FBu;
    /* 33596E: lea eax, [esi + 0x150] */
    eax = (esi + 0x150u);
    /* 335974: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335975: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335978: push 0xea60 */
    esp -= 4;
    P_U32(esp, 0) = 0xEA60u;
    /* 33597D: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335980: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335983: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335986: push 0x1000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000u;
    /* 33598B: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33598E: push 0x774040 */
    esp -= 4;
    P_U32(esp, 0) = 0x774040u;
    /* 335993: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335994: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335995: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335998: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33599B: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33599E: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3359A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3359A2: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3359A5: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3359A8: call 0x338c4a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00338C4A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76)); esp += 80;
    /* 3359AD: mov edi, eax */
    edi = eax;
    /* 3359AF: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3359B1: jl 0x3359c1 */
    if (CC_L(fl)) goto L_3359C1;
    /* 3359B3: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 3359B6: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 3359B8: jmp 0x3359d8 */
    goto L_3359D8;
L_3359BA: ;
    /* 3359BA: mov edi, 0x80004005 */
    edi = 0x80004005u;
    /* 3359BF: jmp 0x3359c4 */
    goto L_3359C4;
L_3359C1: ;
    /* 3359C1: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
L_3359C4: ;
    /* 3359C4: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3359C6: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3359C9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3359CA: je 0x3359d3 */
    if (CC_E(fl)) goto L_3359D3;
    /* 3359CC: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3359D1: jmp 0x3359d8 */
    goto L_3359D8;
L_3359D3: ;
    /* 3359D3: call 0x32cfc5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032CFC5)(P_U32(esp, 0));
    esp += 4;
L_3359D8: ;
    /* 3359D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3359D9: mov eax, edi */
    eax = edi;
    /* 3359DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_3359DC: ;
    /* 3359DC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3359DD: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3359DE: ret 0x28 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
