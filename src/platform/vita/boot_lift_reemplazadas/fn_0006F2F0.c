/* 0x0006F2F0 — elevado automáticamente de 552 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000A9980(void);
extern void fn_000AB710(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006F2F0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1874);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6F2F0: ;
    /* 6F2F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F2F1: mov ebp, esp */
    ebp = esp;
    /* 6F2F3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F2F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F2F7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 6F2FA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F2FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F2FC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6F2FE: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6F300: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F301: mov esi, ecx */
    esi = ecx;
    /* 6F303: je 0x6f508 */
    if (CC_E(fl)) goto L_6F508;
    /* 6F309: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F30C: je 0x6f45d */
    if (CC_E(fl)) goto L_6F45D;
    /* 6F312: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F315: jne 0x6f50f */
    if (CC_NE(fl)) goto L_6F50F;
    /* 6F31B: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6F31E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6F31F: cmp eax, 0x2c */
    (void)lf_sub(&fl, eax, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 6F322: ja 0x6f50f */
    if (CC_A(fl)) goto L_6F50F;
    /* 6F328: movzx eax, byte ptr [eax + 0x6f530] */
    eax = U8((eax + 0x6F530u), 0);
    /* 6F32F: jmp dword ptr [eax*4 + 0x6f518] */
    switch (eax) {
    case 0: goto L_6F336;
    case 1: goto L_6F3A3;
    case 2: goto L_6F3F6;
    case 3: goto L_6F43B;
    case 4: goto L_6F41C;
    case 5: goto L_6F50F;
    default: goto Lret;
    }
L_6F336: ;
    /* 6F336: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 6F339: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6F33B: je 0x6f362 */
    if (CC_E(fl)) goto L_6F362;
    /* 6F33D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6F33E: jne 0x6f50f */
    if (CC_NE(fl)) goto L_6F50F;
    /* 6F344: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 6F347: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 6F34A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F34B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F34C: push 0x562ca0 */
    esp -= 4;
    P_U32(esp, 0) = 0x562CA0u;
    /* 6F351: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 6F354: call 0xa9980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000A9980)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6F359: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F35A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F35B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F35C: mov esp, ebp */
    esp = ebp;
    /* 6F35E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6F35F: ret 0x10 */
    goto Lret;
L_6F362: ;
    /* 6F362: mov eax, dword ptr [0x562ca8] */
    eax = U32(0x00562CA8u, 0);
    /* 6F367: mov ecx, dword ptr [0x562cac] */
    ecx = U32(0x00562CACu, 0);
    /* 6F36D: mov edx, dword ptr [0x562cb4] */
    edx = U32(0x00562CB4u, 0);
    /* 6F373: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6F378: push 0xf8506afe */
    esp -= 4;
    P_U32(esp, 0) = 0xF8506AFEu;
    /* 6F37D: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F382: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6F384: mov dword ptr [0x463f98], eax */
    U32(0x00463F98u, 0) = (uint32_t)(eax);
    /* 6F389: mov dword ptr [0x463f9c], ecx */
    U32(0x00463F9Cu, 0) = (uint32_t)(ecx);
    /* 6F38F: mov dword ptr [0x463ec0], edx */
    U32(0x00463EC0u, 0) = (uint32_t)(edx);
    /* 6F395: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F39A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F39B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F39C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F39D: mov esp, ebp */
    esp = ebp;
    /* 6F39F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6F3A0: ret 0x10 */
    goto Lret;
L_6F3A3: ;
    /* 6F3A3: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 6F3A6: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6F3A8: je 0x6f3d0 */
    if (CC_E(fl)) goto L_6F3D0;
    /* 6F3AA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6F3AB: jne 0x6f50f */
    if (CC_NE(fl)) goto L_6F50F;
L_6F3B1: ;
    /* 6F3B1: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6F3B6: push 0xf8512871 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8512871u;
    /* 6F3BB: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F3C0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6F3C2: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F3C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F3C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F3C9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F3CA: mov esp, ebp */
    esp = ebp;
    /* 6F3CC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6F3CD: ret 0x10 */
    goto Lret;
L_6F3D0: ;
    /* 6F3D0: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 6F3D3: mov edi, 1 */
    edi = 0x1u;
    /* 6F3D8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6F3DA: je 0x6f3b1 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_6F3B1; }
    /* 6F3DC: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 6F3DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F3E0: push 0x5645f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5645F0u;
    /* 6F3E5: call 0xab710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AB710)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6F3EA: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 6F3ED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F3EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F3EF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F3F0: mov esp, ebp */
    esp = ebp;
    /* 6F3F2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6F3F3: ret 0x10 */
    goto Lret;
L_6F3F6: ;
    /* 6F3F6: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 6F3F9: mov edi, 1 */
    edi = 0x1u;
    /* 6F3FE: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6F400: je 0x6f3b1 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_6F3B1; }
    /* 6F402: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 6F405: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F406: push 0x5645f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5645F0u;
    /* 6F40B: call 0xab710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AB710)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6F410: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 6F413: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F414: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F415: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F416: mov esp, ebp */
    esp = ebp;
    /* 6F418: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6F419: ret 0x10 */
    goto Lret;
L_6F41C: ;
    /* 6F41C: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6F421: push 0xf84b7cb7 */
    esp -= 4;
    P_U32(esp, 0) = 0xF84B7CB7u;
    /* 6F426: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F42B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6F42D: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F432: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F433: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F434: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F435: mov esp, ebp */
    esp = ebp;
    /* 6F437: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6F438: ret 0x10 */
    goto Lret;
L_6F43B: ;
    /* 6F43B: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6F440: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6F445: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F44A: mov edi, 1 */
    edi = 0x1u;
    /* 6F44F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F454: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F455: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F456: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F457: mov esp, ebp */
    esp = ebp;
    /* 6F459: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6F45A: ret 0x10 */
    goto Lret;
L_6F45D: ;
    /* 6F45D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6F460: cmp dword ptr [eax + 8], 0x8a91f137 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x8A91F137u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F467: jne 0x6f4a9 */
    if (CC_NE(fl)) goto L_6F4A9;
    /* 6F469: cmp dword ptr [eax + 0xc], 0x94413e2f */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), 0x94413E2Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 6F470: jne 0x6f4a9 */
    if (CC_NE(fl)) goto L_6F4A9;
    /* 6F472: cmp dword ptr [esi + 0x18], ebx */
    (void)lf_sub(&fl, U32((esi + 0x18u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6F475: je 0x6f48e */
    if (CC_E(fl)) goto L_6F48E;
    /* 6F477: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F47A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F47B: push 0x5645f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5645F0u;
    /* 6F480: call 0xab710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AB710)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6F485: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F486: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F487: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F488: mov esp, ebp */
    esp = ebp;
    /* 6F48A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6F48B: ret 0x10 */
    goto Lret;
L_6F48E: ;
    /* 6F48E: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 6F491: lea edx, [esi + 0x20] */
    edx = (esi + 0x20u);
    /* 6F494: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F495: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F496: push 0x562ca0 */
    esp -= 4;
    P_U32(esp, 0) = 0x562CA0u;
    /* 6F49B: call 0xa9980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000A9980)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6F4A0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F4A1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F4A2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F4A3: mov esp, ebp */
    esp = ebp;
    /* 6F4A5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6F4A6: ret 0x10 */
    goto Lret;
L_6F4A9: ;
    /* 6F4A9: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 6F4AC: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 6F4AF: mov dword ptr [0x463f30], ebx */
    U32(0x00463F30u, 0) = (uint32_t)(ebx);
    /* 6F4B5: mov dword ptr [0x463f34], ebx */
    U32(0x00463F34u, 0) = (uint32_t)(ebx);
    /* 6F4BB: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 6F4BE: mov edi, 1 */
    edi = 0x1u;
    /* 6F4C3: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6F4C5: jne 0x6f4e2 */
    if (CC_NE(fl)) goto L_6F4E2;
    /* 6F4C7: lea edx, [esi + 0x20] */
    edx = (esi + 0x20u);
    /* 6F4CA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F4CB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F4CC: push 0x562ca0 */
    esp -= 4;
    P_U32(esp, 0) = 0x562CA0u;
    /* 6F4D1: call 0xa9980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000A9980)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6F4D6: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 6F4D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F4DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F4DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F4DC: mov esp, ebp */
    esp = ebp;
    /* 6F4DE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6F4DF: ret 0x10 */
    goto Lret;
L_6F4E2: ;
    /* 6F4E2: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 6F4E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F4E6: push 0x5645f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5645F0u;
    /* 6F4EB: mov word ptr [esi + 0x24], bx */
    U16((esi + 0x24u), 0) = (uint16_t)(LO16(ebx));
    /* 6F4EF: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 6F4F1: mov word ptr [esi + 0x26], 5 */
    U16((esi + 0x26u), 0) = (uint16_t)(0x5u);
    /* 6F4F7: call 0xab710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AB710)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6F4FC: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 6F4FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F500: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F501: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F502: mov esp, ebp */
    esp = ebp;
    /* 6F504: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6F505: ret 0x10 */
    goto Lret;
L_6F508: ;
    /* 6F508: mov dword ptr [esi + 0x18], 1 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x1u);
L_6F50F: ;
    /* 6F50F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F510: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F511: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6F512: mov esp, ebp */
    esp = ebp;
    /* 6F514: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6F515: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
