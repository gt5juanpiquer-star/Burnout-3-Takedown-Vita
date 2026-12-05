/* 0x000EB060 — elevado automáticamente de 2370 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000641D0(void);
extern void fn_000642B0(void);
extern void fn_000EB9E0(void);
extern void fn_000EC220(void);
extern void fn_000ECD20(void);
extern void fn_00157A60(void);
extern void fn_00158980(void);
extern void fn_001B3290(void);
extern void fn_001B34F0(void);
extern void fn_001C6300(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_f_u)(float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000EB060(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2856);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 512 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_EB060: ;
    /* EB060: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB061: mov ebp, esp */
    ebp = esp;
    /* EB063: sub esp, 0xa4 */
    esp = lf_sub(&fl, esp, 0xA4u, 0xFFFFFFFFu, 0x80000000u);
    /* EB069: mov eax, dword ptr [esi + 0xd4] */
    eax = U32((esi + 0xD4u), 0);
    /* EB06F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EB071: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB072: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB073: jne 0xeb07b */
    if (CC_NE(fl)) goto L_EB07B;
    /* EB075: mov eax, dword ptr [esi + 0xd0] */
    eax = U32((esi + 0xD0u), 0);
L_EB07B: ;
    /* EB07B: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* EB07E: lea eax, [esi + 0x80] */
    eax = (esi + 0x80u);
    /* EB084: mov dword ptr [ebp - 0x18], 6 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x6u);
    /* EB08B: jmp 0xeb090 */
    goto L_EB090;
L_EB090: ;
    /* EB090: mov edi, eax */
    edi = eax;
    /* EB092: mov dword ptr [ebp - 0x10], 3 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x3u);
    /* EB099: lea esp, [esp] */
    esp = (esp);
L_EB0A0: ;
    /* EB0A0: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* EB0A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EB0A4: je 0xeb0f8 */
    if (CC_E(fl)) goto L_EB0F8;
    /* EB0A6: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EB0AA: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* EB0B0: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EB0B3: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* EB0B6: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* EB0BA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EB0BC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB0BE: je 0xeb0c6 */
    if (CC_E(fl)) goto L_EB0C6;
    /* EB0C0: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* EB0C3: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_EB0C6: ;
    /* EB0C6: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* EB0C9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB0CB: je 0xeb0da */
    if (CC_E(fl)) goto L_EB0DA;
    /* EB0CD: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* EB0CF: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* EB0D1: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* EB0D8: jmp 0xeb0df */
    goto L_EB0DF;
L_EB0DA: ;
    /* EB0DA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EB0DC: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_EB0DF: ;
    /* EB0DF: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* EB0E1: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* EB0E4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB0E6: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EB0E8: je 0xeb0ed */
    if (CC_E(fl)) goto L_EB0ED;
    /* EB0EA: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EB0ED: ;
    /* EB0ED: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* EB0EF: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EB0F2: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
L_EB0F8: ;
    /* EB0F8: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* EB0FB: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EB0FE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EB0FF: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* EB102: jne 0xeb0a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EB0A0; }
    /* EB104: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* EB107: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EB108: mov eax, edi */
    eax = edi;
    /* EB10A: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* EB10D: jne 0xeb090 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EB090; }
    /* EB10F: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* EB112: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EB114: je 0xeb169 */
    if (CC_E(fl)) goto L_EB169;
    /* EB116: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EB11A: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* EB120: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EB123: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* EB126: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* EB12A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EB12C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB12E: je 0xeb136 */
    if (CC_E(fl)) goto L_EB136;
    /* EB130: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* EB133: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_EB136: ;
    /* EB136: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* EB139: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB13B: je 0xeb14a */
    if (CC_E(fl)) goto L_EB14A;
    /* EB13D: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EB13F: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* EB141: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* EB148: jmp 0xeb14f */
    goto L_EB14F;
L_EB14A: ;
    /* EB14A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EB14C: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_EB14F: ;
    /* EB14F: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* EB151: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* EB154: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB156: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EB158: je 0xeb15d */
    if (CC_E(fl)) goto L_EB15D;
    /* EB15A: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EB15D: ;
    /* EB15D: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* EB15F: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EB162: mov dword ptr [esi + 0x5c], 0 */
    U32((esi + 0x5Cu), 0) = (uint32_t)(0x0u);
L_EB169: ;
    /* EB169: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* EB16F: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EB172: ja 0xeb9a7 */
    if (CC_A(fl)) goto L_EB9A7;
    /* EB178: jmp dword ptr [eax*4 + 0xeb9b0] */
    switch (eax) {
    case 0: goto L_EB5E8;
    case 1: goto L_EB17F;
    case 2: goto L_EB3BB;
    case 3: goto L_EB949;
    case 4: goto L_EB949;
    case 5: goto L_EB6BD;
    case 6: goto L_EB6CF;
    case 7: goto L_EB6E7;
    case 8: goto L_EB6FB;
    default: goto Lret;
    }
L_EB17F: ;
    /* EB17F: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* EB182: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* EB185: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB186: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB187: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* EB18C: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* EB18F: mov edi, eax */
    edi = eax;
    /* EB191: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* EB195: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EB198: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EB199: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB19A: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EB19F: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EB1A4: movss xmm0, dword ptr [0x571f94] */
    xm0.u[0] = U32(0x00571F94u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB1AC: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* EB1B1: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB1B9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EB1BB: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* EB1C0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EB1C3: push 0x557d60 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D60u;
    /* EB1C8: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* EB1CD: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB1D5: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* EB1D8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB1D9: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* EB1DE: movss xmm0, dword ptr [0x571e58] */
    xm0.u[0] = U32(0x00571E58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB1E6: subss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A54u, 0);
    /* EB1EE: lea edx, [ebp - 0x1c] */
    edx = (ebp + 0xFFFFFFE4u);
    /* EB1F1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB1F2: lea ecx, [ebp - 0x24] */
    ecx = (ebp + 0xFFFFFFDCu);
    /* EB1F5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB1F6: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* EB1FB: movss xmm0, dword ptr [0x3a4dbc] */
    xm0.u[0] = U32(0x003A4DBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB203: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB204: mov ecx, 0x557d70 */
    ecx = 0x557D70u;
    /* EB209: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* EB20C: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* EB211: call 0x1c6300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C6300)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* EB216: imul edi, edi, 0x17c */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x17Cu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* EB21C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* EB222: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* EB225: mov ecx, dword ptr [eax + 0xa10] */
    ecx = U32((eax + 0xA10u), 0);
    /* EB22B: mov edx, dword ptr [eax + 0xa18] */
    edx = U32((eax + 0xA18u), 0);
    /* EB231: mov eax, dword ptr [eax + 0x265c] */
    eax = U32((eax + 0x265Cu), 0);
    /* EB237: mov dword ptr [ebp - 0x30], ecx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ecx);
    /* EB23A: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* EB23D: mov ecx, 0x468c78 */
    ecx = 0x468C78u;
    /* EB242: mov eax, ecx */
    eax = ecx;
    /* EB244: sub eax, 0x3989c4 */
    eax = lf_sub(&fl, eax, 0x3989C4u, 0xFFFFFFFFu, 0x80000000u);
    /* EB249: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* EB24C: add edi, 0x452900 */
    edi = lf_add(&fl, edi, 0x452900u, 0xFFFFFFFFu, 0x80000000u);
    /* EB252: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EB254: mov eax, 0x3c8794 */
    eax = 0x3C8794u;
    /* EB259: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* EB25C: lea ecx, [edi + 0x13] */
    ecx = (edi + 0x13u);
    /* EB25F: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EB261: mov dword ptr [ebp - 0x28], edx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edx);
    /* EB264: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* EB267: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* EB26A: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* EB26D: lea ecx, [ecx] */
    ecx = (ecx);
L_EB270: ;
    /* EB270: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EB273: movzx edx, byte ptr [eax - 1] */
    edx = U8((eax + 0xFFFFFFFFu), 0);
    /* EB277: lea edi, [eax - 0x13] */
    edi = (eax + 0xFFFFFFEDu);
    /* EB27A: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
    /* EB27D: mov dword ptr [ebp + ebx*4 - 0x74], eax */
    U32((ebp + ebx * 4 + 0xFFFFFF8Cu), 0) = (uint32_t)(eax);
    /* EB281: mov dword ptr [ebp + ebx*4 - 0x60], edi */
    U32((ebp + ebx * 4 + 0xFFFFFFA0u), 0) = (uint32_t)(edi);
    /* EB285: mov dword ptr [ebp + ebx*4 - 0x88], edx */
    U32((ebp + ebx * 4 + 0xFFFFFF78u), 0) = (uint32_t)(edx);
    /* EB28C: mov eax, edi */
    eax = edi;
    /* EB28E: mov edi, edi */
    edi = edi;
L_EB290: ;
    /* EB290: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* EB293: mov cx, word ptr [eax + ecx] */
    SET_LO16(ecx, U16((eax + ecx), 0));
    /* EB297: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* EB29A: je 0xeb2b0 */
    if (CC_E(fl)) goto L_EB2B0;
    /* EB29C: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* EB29F: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* EB2A2: je 0xeb311 */
    if (CC_E(fl)) goto L_EB311;
    /* EB2A4: cmp cx, dx */
    (void)lf_sub(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u);
    /* EB2A7: jb 0xeb311 */
    if (CC_B(fl)) goto L_EB311;
    /* EB2A9: ja 0xeb311 */
    if (CC_A(fl)) goto L_EB311;
    /* EB2AB: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB2AE: jmp 0xeb290 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_EB290; }
L_EB2B0: ;
    /* EB2B0: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* EB2B4: jne 0xeb311 */
    if (CC_NE(fl)) goto L_EB311;
    /* EB2B6: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* EB2BC: add eax, dword ptr [ebp - 8] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* EB2BF: mov ecx, 0x3989bc */
    ecx = 0x3989BCu;
    /* EB2C4: mov word ptr [eax], 0x24 */
    U16((eax), 0) = (uint16_t)(0x24u);
    /* EB2C9: lea esp, [esp] */
    esp = (esp);
L_EB2D0: ;
    /* EB2D0: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* EB2D4: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB2D7: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB2DA: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* EB2DD: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* EB2E1: jne 0xeb2d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EB2D0; }
    /* EB2E3: mov edi, dword ptr [ebp - 0x20] */
    edi = U32((ebp + 0xFFFFFFE0u), 0);
    /* EB2E6: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* EB2E9: mov eax, 0x3989c4 */
    eax = 0x3989C4u;
    /* EB2EE: mov word ptr [edi], 0x2d */
    U16((edi), 0) = (uint16_t)(0x2Du);
L_EB2F3: ;
    /* EB2F3: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* EB2F7: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB2FA: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* EB2FD: mov word ptr [eax + edx], cx */
    U16((eax + edx), 0) = (uint16_t)(LO16(ecx));
    /* EB301: jne 0xeb2f3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EB2F3; }
    /* EB303: mov dword ptr [ebp + ebx*4 - 0x60], edi */
    U32((ebp + ebx * 4 + 0xFFFFFFA0u), 0) = (uint32_t)(edi);
    /* EB307: mov dword ptr [ebp + ebx*4 - 0x74], 0xfffffc19 */
    U32((ebp + ebx * 4 + 0xFFFFFF8Cu), 0) = (uint32_t)(0xFFFFFC19u);
    /* EB30F: jmp 0xeb359 */
    goto L_EB359;
L_EB311: ;
    /* EB311: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB312: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EB314: mov eax, ebx */
    eax = ebx;
    /* EB316: mov edx, esi */
    edx = esi;
    /* EB318: call 0xecd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000ECD20)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* EB31D: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* EB320: mov dword ptr [ebp + ebx*4 - 0x60], eax */
    U32((ebp + ebx * 4 + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* EB324: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EB327: mov ecx, dword ptr [eax + 5] */
    ecx = U32((eax + 0x5u), 0);
    /* EB32A: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* EB330: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EB332: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB334: jge 0xeb345 */
    if (CC_GE(fl)) goto L_EB345;
    /* EB336: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* EB33D: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB33F: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* EB342: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_EB345: ;
    /* EB345: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* EB347: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* EB34E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB34F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* EB351: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* EB356: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_EB359: ;
    /* EB359: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* EB35C: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* EB35F: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* EB365: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* EB368: add edx, 0x12 */
    edx = lf_add(&fl, edx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* EB36B: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB36D: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* EB370: mov edx, 0x1c */
    edx = 0x1Cu;
    /* EB375: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* EB377: mov dword ptr [ebp + ebx*4 - 0x48], eax */
    U32((ebp + ebx * 4 + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* EB37B: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* EB37E: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* EB381: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* EB384: add eax, 0x12 */
    eax = lf_add(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* EB387: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* EB389: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* EB38C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EB38D: cmp eax, 0x468cd2 */
    (void)lf_sub(&fl, eax, 0x468CD2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB392: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* EB395: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* EB398: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* EB39B: jl 0xeb270 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EB270; }
    /* EB3A1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_EB3A3: ;
    /* EB3A3: lea ecx, [ebp - 0x74] */
    ecx = (ebp + 0xFFFFFF8Cu);
    /* EB3A6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB3A7: lea edx, [ebp - 0x88] */
    edx = (ebp + 0xFFFFFF78u);
    /* EB3AD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB3AE: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* EB3B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB3B2: lea ecx, [ebp - 0x60] */
    ecx = (ebp + 0xFFFFFFA0u);
    /* EB3B5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB3B6: jmp 0xeb931 */
    goto L_EB931;
L_EB3BB: ;
    /* EB3BB: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* EB3BE: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* EB3C1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB3C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB3C3: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* EB3C8: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* EB3CB: mov edi, eax */
    edi = eax;
    /* EB3CD: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* EB3D1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EB3D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB3D5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EB3D6: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EB3DB: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EB3E0: movss xmm0, dword ptr [0x571f94] */
    xm0.u[0] = U32(0x00571F94u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB3E8: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* EB3ED: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB3F5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EB3F7: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* EB3FC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EB3FF: push 0x557d60 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D60u;
    /* EB404: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* EB409: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB411: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* EB414: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB415: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* EB41A: movss xmm0, dword ptr [0x571e58] */
    xm0.u[0] = U32(0x00571E58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB422: subss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A54u, 0);
    /* EB42A: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* EB42D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB42E: lea edx, [ebp - 0x24] */
    edx = (ebp + 0xFFFFFFDCu);
    /* EB431: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB432: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* EB437: movss xmm0, dword ptr [0x3a4dbc] */
    xm0.u[0] = U32(0x003A4DBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB43F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB440: mov ecx, 0x557d70 */
    ecx = 0x557D70u;
    /* EB445: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* EB448: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* EB44D: call 0x1c6300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C6300)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* EB452: imul edi, edi, 0x17c */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x17Cu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* EB458: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* EB45D: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* EB460: mov ecx, dword ptr [eax + 0x690] */
    ecx = U32((eax + 0x690u), 0);
    /* EB466: mov edx, dword ptr [eax + 0x694] */
    edx = U32((eax + 0x694u), 0);
    /* EB46C: mov eax, dword ptr [eax + 0x265c] */
    eax = U32((eax + 0x265Cu), 0);
    /* EB472: mov dword ptr [ebp - 0x30], ecx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ecx);
    /* EB475: mov ecx, 0x468c78 */
    ecx = 0x468C78u;
    /* EB47A: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* EB47D: sub ecx, 0x3989c4 */
    ecx = lf_sub(&fl, ecx, 0x3989C4u, 0xFFFFFFFFu, 0x80000000u);
    /* EB483: add edi, 0x45298c */
    edi = lf_add(&fl, edi, 0x45298Cu, 0xFFFFFFFFu, 0x80000000u);
    /* EB489: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* EB48C: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* EB48F: mov eax, edi */
    eax = edi;
    /* EB491: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* EB493: mov ecx, 0x3c8794 */
    ecx = 0x3C8794u;
    /* EB498: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EB49A: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* EB49D: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* EB4A0: lea ebx, [eax + 0x13] */
    ebx = (eax + 0x13u);
    /* EB4A3: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
L_EB4A6: ;
    /* EB4A6: movzx ecx, byte ptr [ebx - 1] */
    ecx = U8((ebx + 0xFFFFFFFFu), 0);
    /* EB4AA: movzx edx, byte ptr [ebx] */
    edx = U8((ebx), 0);
    /* EB4AD: lea eax, [ebx - 0x13] */
    eax = (ebx + 0xFFFFFFEDu);
    /* EB4B0: mov dword ptr [ebp + edi*4 - 0x60], eax */
    U32((ebp + edi * 4 + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* EB4B4: mov dword ptr [ebp + edi*4 - 0x88], ecx */
    U32((ebp + edi * 4 + 0xFFFFFF78u), 0) = (uint32_t)(ecx);
    /* EB4BB: mov dword ptr [ebp + edi*4 - 0x74], edx */
    U32((ebp + edi * 4 + 0xFFFFFF8Cu), 0) = (uint32_t)(edx);
    /* EB4BF: nop  */
L_EB4C0: ;
    /* EB4C0: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* EB4C3: mov cx, word ptr [eax + ecx] */
    SET_LO16(ecx, U16((eax + ecx), 0));
    /* EB4C7: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* EB4CA: je 0xeb4e0 */
    if (CC_E(fl)) goto L_EB4E0;
    /* EB4CC: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* EB4CF: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* EB4D2: je 0xeb540 */
    if (CC_E(fl)) goto L_EB540;
    /* EB4D4: cmp cx, dx */
    (void)lf_sub(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u);
    /* EB4D7: jb 0xeb540 */
    if (CC_B(fl)) goto L_EB540;
    /* EB4D9: ja 0xeb540 */
    if (CC_A(fl)) goto L_EB540;
    /* EB4DB: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB4DE: jmp 0xeb4c0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_EB4C0; }
L_EB4E0: ;
    /* EB4E0: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* EB4E4: jne 0xeb540 */
    if (CC_NE(fl)) goto L_EB540;
    /* EB4E6: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* EB4EC: add eax, dword ptr [ebp - 8] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* EB4EF: mov ecx, 0x3989bc */
    ecx = 0x3989BCu;
    /* EB4F4: mov word ptr [eax], 0x24 */
    U16((eax), 0) = (uint16_t)(0x24u);
    /* EB4F9: lea esp, [esp] */
    esp = (esp);
L_EB500: ;
    /* EB500: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* EB504: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB507: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB50A: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* EB50D: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* EB511: jne 0xeb500 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EB500; }
    /* EB513: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* EB516: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* EB519: mov eax, 0x3989c4 */
    eax = 0x3989C4u;
    /* EB51E: mov word ptr [ecx], 0x2d */
    U16((ecx), 0) = (uint16_t)(0x2Du);
L_EB523: ;
    /* EB523: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* EB527: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB52A: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* EB52D: mov word ptr [eax + edx], cx */
    U16((eax + edx), 0) = (uint16_t)(LO16(ecx));
    /* EB531: jne 0xeb523 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EB523; }
    /* EB533: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EB536: mov dword ptr [ebp + edi*4 - 0x60], eax */
    U32((ebp + edi * 4 + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* EB53A: mov dword ptr [ebp + edi*4 - 0x48], eax */
    U32((ebp + edi * 4 + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* EB53E: jmp 0xeb5a2 */
    goto L_EB5A2;
L_EB540: ;
    /* EB540: lea eax, [ebx - 0x13] */
    eax = (ebx + 0xFFFFFFEDu);
    /* EB543: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB544: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EB546: mov eax, edi */
    eax = edi;
    /* EB548: mov edx, esi */
    edx = esi;
    /* EB54A: call 0xecd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000ECD20)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* EB54F: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* EB552: mov ecx, dword ptr [ebx + 5] */
    ecx = U32((ebx + 0x5u), 0);
    /* EB555: mov dword ptr [ebp + edi*4 - 0x60], eax */
    U32((ebp + edi * 4 + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* EB559: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* EB55F: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* EB561: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB563: jge 0xeb574 */
    if (CC_GE(fl)) goto L_EB574;
    /* EB565: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* EB56C: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB56E: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* EB571: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_EB574: ;
    /* EB574: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* EB576: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* EB57D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB57E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* EB580: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* EB585: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EB588: lea eax, [ebx + 9] */
    eax = (ebx + 0x9u);
    /* EB58B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB58C: mov dword ptr [ebp + edi*4 - 0x48], eax */
    U32((ebp + edi * 4 + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* EB590: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* EB592: mov eax, edi */
    eax = edi;
    /* EB594: mov edx, esi */
    edx = esi;
    /* EB596: call 0xecd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000ECD20)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* EB59B: mov dword ptr [ebp + edi*4 - 0x48], eax */
    U32((ebp + edi * 4 + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* EB59F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_EB5A2: ;
    /* EB5A2: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* EB5A5: mov edx, dword ptr [esi + 0xcc] */
    edx = U32((esi + 0xCCu), 0);
    /* EB5AB: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB5AD: mov dword ptr [ebp + edi*4 - 0xa0], edx */
    U32((ebp + edi * 4 + 0xFFFFFF60u), 0) = (uint32_t)(edx);
    /* EB5B4: add dword ptr [ebp - 0x10], 0x12 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x12u, 0xFFFFFFFFu, 0x80000000u));
    /* EB5B8: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* EB5BB: add eax, 0x12 */
    eax = lf_add(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* EB5BE: sub edx, 0x30 */
    edx = lf_sub(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* EB5C1: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* EB5C4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EB5C5: add ebx, 0x30 */
    ebx = lf_add(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* EB5C8: cmp eax, 0x468cd2 */
    (void)lf_sub(&fl, eax, 0x468CD2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB5CD: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* EB5D0: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* EB5D3: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* EB5D6: jl 0xeb4a6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EB4A6; }
    /* EB5DC: lea eax, [ebp - 0xa0] */
    eax = (ebp + 0xFFFFFF60u);
    /* EB5E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB5E3: jmp 0xeb3a3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_EB3A3; }
L_EB5E8: ;
    /* EB5E8: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* EB5EB: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* EB5EE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB5EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB5F0: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* EB5F5: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* EB5F8: mov edi, eax */
    edi = eax;
    /* EB5FA: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* EB5FE: imul edi, edi, 0x230 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x230u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* EB604: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EB607: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB608: add edi, 0x44da40 */
    edi = lf_add(&fl, edi, 0x44DA40u, 0xFFFFFFFFu, 0x80000000u);
    /* EB60E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EB60F: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EB614: mov byte ptr [ebp - 0xa], 0 */
    U8((ebp + 0xFFFFFFF6u), 0) = (uint8_t)(0x0u);
    /* EB618: mov byte ptr [ebp - 9], 0 */
    U8((ebp + 0xFFFFFFF7u), 0) = (uint8_t)(0x0u);
    /* EB61C: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EB621: movss xmm0, dword ptr [0x571f94] */
    xm0.u[0] = U32(0x00571F94u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB629: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* EB62E: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB636: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EB638: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* EB63D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EB640: push 0x557d60 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D60u;
    /* EB645: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* EB64A: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB652: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* EB655: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB656: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* EB65B: movss xmm0, dword ptr [0x571e58] */
    xm0.u[0] = U32(0x00571E58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB663: subss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A54u, 0);
    /* EB66B: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* EB66E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB66F: lea edx, [ebp - 0x24] */
    edx = (ebp + 0xFFFFFFDCu);
    /* EB672: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB673: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* EB678: movss xmm0, dword ptr [0x3a4dbc] */
    xm0.u[0] = U32(0x003A4DBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB680: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB681: mov ecx, 0x557d70 */
    ecx = 0x557D70u;
    /* EB686: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* EB689: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* EB68E: call 0x1c6300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C6300)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* EB693: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* EB699: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* EB69C: mov edx, dword ptr [eax + 0xa10] */
    edx = U32((eax + 0xA10u), 0);
    /* EB6A2: mov eax, dword ptr [eax + 0xa18] */
    eax = U32((eax + 0xA18u), 0);
    /* EB6A8: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* EB6AB: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EB6AE: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* EB6B1: mov dword ptr [ebp - 0x30], edx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edx);
    /* EB6B4: ja 0xeb70f */
    if (CC_A(fl)) goto L_EB70F;
    /* EB6B6: jmp dword ptr [eax*4 + 0xeb9c4] */
    switch (eax) {
    case 0: goto L_EB6BD;
    case 1: goto L_EB6CF;
    case 2: goto L_EB6E7;
    case 3: goto L_EB6FB;
    default: goto Lret;
    }
L_EB6BD: ;
    /* EB6BD: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* EB6C0: mov edx, dword ptr [ecx + 0xa14] */
    edx = U32((ecx + 0xA14u), 0);
    /* EB6C6: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* EB6C9: mov byte ptr [ebp - 9], 1 */
    U8((ebp + 0xFFFFFFF7u), 0) = (uint8_t)(0x1u);
    /* EB6CD: jmp 0xeb712 */
    goto L_EB712;
L_EB6CF: ;
    /* EB6CF: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* EB6D2: mov ecx, dword ptr [eax + 0xaa0] */
    ecx = U32((eax + 0xAA0u), 0);
    /* EB6D8: add edi, 0x8c */
    edi = lf_add(&fl, edi, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* EB6DE: mov dword ptr [ebp - 0x2c], ecx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ecx);
    /* EB6E1: mov byte ptr [ebp - 0xa], 1 */
    U8((ebp + 0xFFFFFFF6u), 0) = (uint8_t)(0x1u);
    /* EB6E5: jmp 0xeb712 */
    goto L_EB712;
L_EB6E7: ;
    /* EB6E7: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* EB6EA: mov eax, dword ptr [edx + 0xaa8] */
    eax = U32((edx + 0xAA8u), 0);
    /* EB6F0: add edi, 0x118 */
    edi = lf_add(&fl, edi, 0x118u, 0xFFFFFFFFu, 0x80000000u);
    /* EB6F6: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* EB6F9: jmp 0xeb712 */
    goto L_EB712;
L_EB6FB: ;
    /* EB6FB: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* EB6FE: mov edx, dword ptr [ecx + 0xaa8] */
    edx = U32((ecx + 0xAA8u), 0);
    /* EB704: add edi, 0x1a4 */
    edi = lf_add(&fl, edi, 0x1A4u, 0xFFFFFFFFu, 0x80000000u);
    /* EB70A: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* EB70D: jmp 0xeb712 */
    goto L_EB712;
L_EB70F: ;
    /* EB70F: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_EB712: ;
    /* EB712: mov ecx, 0x468c78 */
    ecx = 0x468C78u;
    /* EB717: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EB719: mov eax, ecx */
    eax = ecx;
    /* EB71B: sub eax, 0x3989c4 */
    eax = lf_sub(&fl, eax, 0x3989C4u, 0xFFFFFFFFu, 0x80000000u);
    /* EB720: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* EB723: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* EB726: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* EB729: lea esp, [esp] */
    esp = (esp);
L_EB730: ;
    /* EB730: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EB733: movzx edx, byte ptr [edi + 0x13] */
    edx = U8((edi + 0x13u), 0);
    /* EB737: movzx ecx, byte ptr [edi + 0x12] */
    ecx = U8((edi + 0x12u), 0);
    /* EB73B: mov dword ptr [ebp + eax*4 - 0x74], edx */
    U32((ebp + eax * 4 + 0xFFFFFF8Cu), 0) = (uint32_t)(edx);
    /* EB73F: mov dword ptr [ebp + eax*4 - 0x60], edi */
    U32((ebp + eax * 4 + 0xFFFFFFA0u), 0) = (uint32_t)(edi);
    /* EB743: mov dword ptr [ebp + eax*4 - 0x88], ecx */
    U32((ebp + eax * 4 + 0xFFFFFF78u), 0) = (uint32_t)(ecx);
    /* EB74A: mov al, byte ptr [ebp - 0xa] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFF6u), 0));
    /* EB74D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EB74F: mov edx, edi */
    edx = edi;
    /* EB751: mov eax, 0x3c8794 */
    eax = 0x3C8794u;
    /* EB756: je 0xeb815 */
    if (CC_E(fl)) goto L_EB815;
    /* EB75C: call 0x1b34f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B34F0)(eax, edx);
    /* EB761: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EB763: jne 0xeb7ca */
    if (CC_NE(fl)) goto L_EB7CA;
    /* EB765: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* EB76B: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EB76D: mov ecx, 0x3989c4 */
    ecx = 0x3989C4u;
    /* EB772: mov word ptr [eax], 0x2d */
    U16((eax), 0) = (uint16_t)(0x2Du);
    /* EB777: jmp 0xeb780 */
    goto L_EB780;
L_EB780: ;
    /* EB780: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* EB784: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB787: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB78A: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* EB78D: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* EB791: jne 0xeb780 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EB780; }
    /* EB793: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* EB796: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* EB799: mov eax, 0x3989c4 */
    eax = 0x3989C4u;
    /* EB79E: mov word ptr [ecx], 0x2d */
    U16((ecx), 0) = (uint16_t)(0x2Du);
L_EB7A3: ;
    /* EB7A3: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* EB7A7: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB7AA: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* EB7AD: mov word ptr [edx + eax], cx */
    U16((edx + eax), 0) = (uint16_t)(LO16(ecx));
    /* EB7B1: jne 0xeb7a3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EB7A3; }
    /* EB7B3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EB7B6: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* EB7B9: mov dword ptr [ebp + eax*4 - 0x60], edx */
    U32((ebp + eax * 4 + 0xFFFFFFA0u), 0) = (uint32_t)(edx);
    /* EB7BD: mov dword ptr [ebp + eax*4 - 0x74], 0xfffffc19 */
    U32((ebp + eax * 4 + 0xFFFFFF8Cu), 0) = (uint32_t)(0xFFFFFC19u);
    /* EB7C5: jmp 0xeb8e6 */
    goto L_EB8E6;
L_EB7CA: ;
    /* EB7CA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EB7CD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB7CE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EB7D0: mov edx, esi */
    edx = esi;
    /* EB7D2: call 0xecd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000ECD20)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* EB7D7: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* EB7DA: mov dword ptr [ebp + ecx*4 - 0x60], eax */
    U32((ebp + ecx * 4 + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* EB7DE: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* EB7E4: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* EB7E7: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EB7E9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB7EB: jge 0xeb7fc */
    if (CC_GE(fl)) goto L_EB7FC;
    /* EB7ED: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* EB7F4: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EB7F6: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* EB7F9: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_EB7FC: ;
    /* EB7FC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* EB7FE: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* EB805: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB806: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* EB808: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* EB80D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EB810: jmp 0xeb8e6 */
    goto L_EB8E6;
L_EB815: ;
    /* EB815: call 0x1b34f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B34F0)(eax, edx);
    /* EB81A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EB81C: jne 0xeb8a8 */
    if (CC_NE(fl)) goto L_EB8A8;
    /* EB822: mov al, byte ptr [ebp - 9] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFF7u), 0));
    /* EB825: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EB827: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* EB82D: je 0xeb855 */
    if (CC_E(fl)) goto L_EB855;
    /* EB82F: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EB831: mov ecx, 0x3989a8 */
    ecx = 0x3989A8u;
    /* EB836: mov word ptr [eax], 0x2d */
    U16((eax), 0) = (uint16_t)(0x2Du);
    /* EB83B: jmp 0xeb840 */
    goto L_EB840;
L_EB840: ;
    /* EB840: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* EB844: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB847: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB84A: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* EB84D: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* EB851: jne 0xeb840 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EB840; }
    /* EB853: jmp 0xeb874 */
    goto L_EB874;
L_EB855: ;
    /* EB855: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EB857: mov ecx, 0x3989c4 */
    ecx = 0x3989C4u;
    /* EB85C: mov word ptr [eax], 0x2d */
    U16((eax), 0) = (uint16_t)(0x2Du);
L_EB861: ;
    /* EB861: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* EB865: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB868: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB86B: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* EB86E: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* EB872: jne 0xeb861 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EB861; }
L_EB874: ;
    /* EB874: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* EB877: mov eax, 0x3989c4 */
    eax = 0x3989C4u;
    /* EB87C: mov word ptr [ecx], 0x2d */
    U16((ecx), 0) = (uint16_t)(0x2Du);
L_EB881: ;
    /* EB881: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* EB885: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* EB888: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB88B: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* EB88E: mov word ptr [edx + eax], cx */
    U16((edx + eax), 0) = (uint16_t)(LO16(ecx));
    /* EB892: jne 0xeb881 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EB881; }
    /* EB894: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EB897: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* EB89A: mov dword ptr [ebp + eax*4 - 0x60], ecx */
    U32((ebp + eax * 4 + 0xFFFFFFA0u), 0) = (uint32_t)(ecx);
    /* EB89E: mov dword ptr [ebp + eax*4 - 0x74], 0xfffffc19 */
    U32((ebp + eax * 4 + 0xFFFFFF8Cu), 0) = (uint32_t)(0xFFFFFC19u);
    /* EB8A6: jmp 0xeb8e6 */
    goto L_EB8E6;
L_EB8A8: ;
    /* EB8A8: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EB8AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB8AC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EB8AE: mov edx, esi */
    edx = esi;
    /* EB8B0: call 0xecd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000ECD20)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* EB8B5: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* EB8B8: mov dword ptr [ebp + edx*4 - 0x60], eax */
    U32((ebp + edx * 4 + 0xFFFFFFA0u), 0) = (uint32_t)(eax);
    /* EB8BC: mov al, byte ptr [ebp - 9] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFF7u), 0));
    /* EB8BF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EB8C1: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* EB8C7: je 0xeb8d8 */
    if (CC_E(fl)) goto L_EB8D8;
    /* EB8C9: movss xmm0, dword ptr [edi + 0x18] */
    xm0.u[0] = U32((edi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EB8CE: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EB8D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB8D1: call 0x641d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u)fn_000641D0)(xm0.f[0], P_U32(esp, 0));
    /* EB8D6: jmp 0xeb8e3 */
    goto L_EB8E3;
L_EB8D8: ;
    /* EB8D8: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* EB8DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB8DC: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EB8DE: call 0x642b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000642B0)(eax, P_U32(esp, 0));
L_EB8E3: ;
    /* EB8E3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_EB8E6: ;
    /* EB8E6: mov edx, dword ptr [esi + 0xcc] */
    edx = U32((esi + 0xCCu), 0);
    /* EB8EC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EB8EF: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EB8F1: mov dword ptr [ebp + eax*4 - 0x48], edx */
    U32((ebp + eax * 4 + 0xFFFFFFB8u), 0) = (uint32_t)(edx);
    /* EB8F5: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* EB8F8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EB8F9: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* EB8FC: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* EB8FF: add eax, 0x12 */
    eax = lf_add(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* EB902: add edx, 0x12 */
    edx = lf_add(&fl, edx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* EB905: add edi, 0x1c */
    edi = lf_add(&fl, edi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* EB908: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* EB90B: cmp eax, 0x468cd2 */
    (void)lf_sub(&fl, eax, 0x468CD2u, 0xFFFFFFFFu, 0x80000000u);
    /* EB910: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* EB913: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* EB916: jl 0xeb730 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EB730; }
    /* EB91C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EB91E: lea eax, [ebp - 0x74] */
    eax = (ebp + 0xFFFFFF8Cu);
    /* EB921: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB922: lea ecx, [ebp - 0x88] */
    ecx = (ebp + 0xFFFFFF78u);
    /* EB928: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB929: lea edx, [ebp - 0x48] */
    edx = (ebp + 0xFFFFFFB8u);
    /* EB92C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB92D: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* EB930: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_EB931: ;
    /* EB931: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* EB933: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB934: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* EB937: mov edx, 3 */
    edx = 0x3u;
    /* EB93C: call 0xeb9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_000EB9E0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* EB941: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EB942: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EB943: mov esp, ebp */
    esp = ebp;
    /* EB945: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EB946: ret 4 */
    goto Lret;
L_EB949: ;
    /* EB949: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* EB94C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* EB952: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* EB955: lea eax, [edx + edx*4] */
    eax = (edx + edx * 4);
    /* EB958: mov edi, dword ptr [eax*4 + 0x39ff20] */
    edi = U32((eax * 4 + 0x39FF20u), 0);
    /* EB95F: mov edi, dword ptr [ecx + edi*4] */
    edi = U32((ecx + edi * 4), 0);
    /* EB962: mov dword ptr [ebp - 0x48], edi */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(edi);
    /* EB965: mov edi, dword ptr [eax*4 + 0x39ff24] */
    edi = U32((eax * 4 + 0x39FF24u), 0);
    /* EB96C: mov edi, dword ptr [ecx + edi*4] */
    edi = U32((ecx + edi * 4), 0);
    /* EB96F: mov dword ptr [ebp - 0x44], edi */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(edi);
    /* EB972: mov edi, dword ptr [eax*4 + 0x39ff28] */
    edi = U32((eax * 4 + 0x39FF28u), 0);
    /* EB979: mov edi, dword ptr [ecx + edi*4] */
    edi = U32((ecx + edi * 4), 0);
    /* EB97C: mov dword ptr [ebp - 0x40], edi */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(edi);
    /* EB97F: mov edi, dword ptr [eax*4 + 0x39ff2c] */
    edi = U32((eax * 4 + 0x39FF2Cu), 0);
    /* EB986: mov edi, dword ptr [ecx + edi*4] */
    edi = U32((ecx + edi * 4), 0);
    /* EB989: mov eax, dword ptr [eax*4 + 0x39ff30] */
    eax = U32((eax * 4 + 0x39FF30u), 0);
    /* EB990: mov ecx, dword ptr [ecx + eax*4] */
    ecx = U32((ecx + eax * 4), 0);
    /* EB993: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* EB996: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB997: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* EB999: mov dword ptr [ebp - 0x38], ecx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(ecx);
    /* EB99C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EB99D: mov ecx, edx */
    ecx = edx;
    /* EB99F: mov dword ptr [ebp - 0x3c], edi */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(edi);
    /* EB9A2: call 0xec220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000EC220)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_EB9A7: ;
    /* EB9A7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EB9A8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EB9A9: mov esp, ebp */
    esp = ebp;
    /* EB9AB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EB9AC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
