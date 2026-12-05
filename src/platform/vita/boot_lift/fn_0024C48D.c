/* 0x0024C48D — elevado automáticamente de 662 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D11FC(void);
extern void fn_001D1CEB(void);
extern void fn_0024A45E(void);
extern void fn_0024A467(void);
extern void fn_0024A470(void);
extern void fn_0024A4E3(void);
extern void fn_0024A9D1(void);
extern void fn_0024AC53(void);
extern void fn_0024C0FE(void);
extern void fn_0024C290(void);
extern void fn_0024D136(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024C48D(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6594);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_24C48D: ;
    /* 24C48D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C48E: mov ebp, esp */
    ebp = esp;
    /* 24C490: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C493: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 24C496: mov eax, 0x8000 */
    eax = 0x8000u;
    /* 24C49B: test eax, edx */
    (void)lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C49D: mov byte ptr [ebp - 1], 0 */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(0x0u);
    /* 24C4A1: jne 0x24c4b4 */
    if (CC_NE(fl)) goto L_24C4B4;
    /* 24C4A3: test dh, 0x40 */
    (void)lf_logic(&fl, HI8(edx) & 0x40u, 0xFFu, 0x80u);
    /* 24C4A6: jne 0x24c4b0 */
    if (CC_NE(fl)) goto L_24C4B0;
    /* 24C4A8: cmp dword ptr [0x41d970], eax */
    (void)lf_sub(&fl, U32(0x0041D970u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C4AE: je 0x24c4b4 */
    if (CC_E(fl)) goto L_24C4B4;
L_24C4B0: ;
    /* 24C4B0: mov byte ptr [ebp - 1], 0x80 */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(0x80u);
L_24C4B4: ;
    /* 24C4B4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C4B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C4B6: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 24C4B8: mov eax, edx */
    eax = edx;
    /* 24C4BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24C4BB: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24C4BD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C4BF: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C4C1: je 0x24c4db */
    if (CC_E(fl)) goto L_24C4DB;
    /* 24C4C3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C4C4: je 0x24c4d2 */
    if (CC_E(fl)) goto L_24C4D2;
    /* 24C4C6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C4C7: jne 0x24c4f6 */
    if (CC_NE(fl)) goto L_24C4F6;
    /* 24C4C9: mov dword ptr [ebp - 0x10], 0xc0000000 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0xC0000000u);
    /* 24C4D0: jmp 0x24c4e2 */
    goto L_24C4E2;
L_24C4D2: ;
    /* 24C4D2: mov dword ptr [ebp - 0x10], 0x40000000 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x40000000u);
    /* 24C4D9: jmp 0x24c4e2 */
    goto L_24C4E2;
L_24C4DB: ;
    /* 24C4DB: mov dword ptr [ebp - 0x10], 0x80000000 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x80000000u);
L_24C4E2: ;
    /* 24C4E2: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C4E5: je 0x24c527 */
    if (CC_E(fl)) goto L_24C527;
    /* 24C4E7: cmp ecx, 0x20 */
    (void)lf_sub(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C4EA: je 0x24c51e */
    if (CC_E(fl)) goto L_24C51E;
    /* 24C4EC: cmp ecx, 0x30 */
    (void)lf_sub(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C4EF: je 0x24c515 */
    if (CC_E(fl)) goto L_24C515;
    /* 24C4F1: cmp ecx, 0x40 */
    (void)lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C4F4: je 0x24c510 */
    if (CC_E(fl)) goto L_24C510;
L_24C4F6: ;
    /* 24C4F6: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24C4FB: mov dword ptr [eax], 0x16 */
    U32((eax), 0) = (uint32_t)(0x16u);
    /* 24C501: call 0x24a467 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A467)();
    /* 24C506: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 24C508: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C50B: jmp 0x24c6d4 */
    goto L_24C6D4;
L_24C510: ;
    /* 24C510: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 24C513: jmp 0x24c52a */
    goto L_24C52A;
L_24C515: ;
    /* 24C515: mov dword ptr [ebp - 8], 2 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x2u);
    /* 24C51C: jmp 0x24c52a */
    goto L_24C52A;
L_24C51E: ;
    /* 24C51E: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 24C525: jmp 0x24c52a */
    goto L_24C52A;
L_24C527: ;
    /* 24C527: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
L_24C52A: ;
    /* 24C52A: mov eax, edx */
    eax = edx;
    /* 24C52C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C52D: mov edx, 0x700 */
    edx = 0x700u;
    /* 24C532: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C534: mov ecx, 0x400 */
    ecx = 0x400u;
    /* 24C539: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C53B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24C53D: mov esi, 0x100 */
    esi = 0x100u;
    /* 24C542: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24C543: jg 0x24c574 */
    if (CC_G(fl)) goto L_24C574;
    /* 24C545: je 0x24c56b */
    if (CC_E(fl)) goto L_24C56B;
    /* 24C547: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C549: je 0x24c56b */
    if (CC_E(fl)) goto L_24C56B;
    /* 24C54B: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24C54D: je 0x24c566 */
    if (CC_E(fl)) goto L_24C566;
    /* 24C54F: cmp eax, 0x200 */
    (void)lf_sub(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C554: je 0x24c5a0 */
    if (CC_E(fl)) goto L_24C5A0;
    /* 24C556: cmp eax, 0x300 */
    (void)lf_sub(&fl, eax, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C55B: jne 0x24c586 */
    if (CC_NE(fl)) goto L_24C586;
    /* 24C55D: mov dword ptr [ebp - 0xc], 2 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x2u);
    /* 24C564: jmp 0x24c5b0 */
    goto L_24C5B0;
L_24C566: ;
    /* 24C566: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 24C569: jmp 0x24c5b0 */
    goto L_24C5B0;
L_24C56B: ;
    /* 24C56B: mov dword ptr [ebp - 0xc], 3 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x3u);
    /* 24C572: jmp 0x24c5b0 */
    goto L_24C5B0;
L_24C574: ;
    /* 24C574: cmp eax, 0x500 */
    (void)lf_sub(&fl, eax, 0x500u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C579: je 0x24c5a9 */
    if (CC_E(fl)) goto L_24C5A9;
    /* 24C57B: cmp eax, 0x600 */
    (void)lf_sub(&fl, eax, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C580: je 0x24c5a0 */
    if (CC_E(fl)) goto L_24C5A0;
    /* 24C582: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C584: je 0x24c5a9 */
    if (CC_E(fl)) goto L_24C5A9;
L_24C586: ;
    /* 24C586: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24C58B: mov dword ptr [eax], 0x16 */
    U32((eax), 0) = (uint32_t)(0x16u);
    /* 24C591: call 0x24a467 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A467)();
    /* 24C596: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
L_24C598: ;
    /* 24C598: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C59B: jmp 0x24c6d3 */
    goto L_24C6D3;
L_24C5A0: ;
    /* 24C5A0: mov dword ptr [ebp - 0xc], 5 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x5u);
    /* 24C5A7: jmp 0x24c5b0 */
    goto L_24C5B0;
L_24C5A9: ;
    /* 24C5A9: mov dword ptr [ebp - 0xc], 1 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x1u);
L_24C5B0: ;
    /* 24C5B0: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 24C5B3: test esi, eax */
    (void)lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C5B5: mov ebx, 0x80 */
    ebx = 0x80u;
    /* 24C5BA: je 0x24c5ce */
    if (CC_E(fl)) goto L_24C5CE;
    /* 24C5BC: mov ecx, dword ptr [0x41d690] */
    ecx = U32(0x0041D690u, 0);
    /* 24C5C2: not ecx */
    ecx = ~ecx;
    /* 24C5C4: and ecx, dword ptr [ebp + 0x18] */
    ecx = lf_logic(&fl, ecx & U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24C5C7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 24C5C9: js 0x24c5ce */
    if (CC_S(fl)) goto L_24C5CE;
    /* 24C5CB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C5CD: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24C5CE: ;
    /* 24C5CE: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 24C5D0: je 0x24c5df */
    if (CC_E(fl)) goto L_24C5DF;
    /* 24C5D2: or byte ptr [ebp - 0xe], 1 */
    U8((ebp + 0xFFFFFFF2u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFF2u), 0) | 0x1u, 0xFFu, 0x80u));
    /* 24C5D6: or ebx, 0x4000000 */
    ebx = lf_logic(&fl, ebx | 0x4000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C5DC: or dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
L_24C5DF: ;
    /* 24C5DF: test ah, 0x10 */
    (void)lf_logic(&fl, HI8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 24C5E2: je 0x24c5e6 */
    if (CC_E(fl)) goto L_24C5E6;
    /* 24C5E4: or ebx, esi */
    ebx = lf_logic(&fl, ebx | esi, 0xFFFFFFFFu, 0x80000000u);
L_24C5E6: ;
    /* 24C5E6: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 24C5E8: je 0x24c5f2 */
    if (CC_E(fl)) goto L_24C5F2;
    /* 24C5EA: or ebx, 0x8000000 */
    ebx = lf_logic(&fl, ebx | 0x8000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C5F0: jmp 0x24c5fc */
    goto L_24C5FC;
L_24C5F2: ;
    /* 24C5F2: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 24C5F4: je 0x24c5fc */
    if (CC_E(fl)) goto L_24C5FC;
    /* 24C5F6: or ebx, 0x10000000 */
    ebx = lf_logic(&fl, ebx | 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
L_24C5FC: ;
    /* 24C5FC: call 0x24c290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024C290)();
    /* 24C601: mov edi, eax */
    edi = eax;
    /* 24C603: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C606: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24C608: jne 0x24c624 */
    if (CC_NE(fl)) goto L_24C624;
    /* 24C60A: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24C60F: mov dword ptr [eax], 0x18 */
    U32((eax), 0) = (uint32_t)(0x18u);
    /* 24C615: call 0x24a467 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A467)();
    /* 24C61A: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_24C61D: ;
    /* 24C61D: mov eax, esi */
    eax = esi;
    /* 24C61F: jmp 0x24c6d3 */
    goto L_24C6D3;
L_24C624: ;
    /* 24C624: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24C627: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24C629: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C62A: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C62D: mov dword ptr [eax], 1 */
    U32((eax), 0) = (uint32_t)(0x1u);
    /* 24C633: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24C636: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24C638: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C63B: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 24C63D: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C640: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C643: call 0x1d11fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D11FC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 24C648: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24C64A: jne 0x24c65a */
    if (CC_NE(fl)) goto L_24C65A;
    /* 24C64C: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 24C651: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C652: call 0x24a470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024A470)(P_U32(esp, 0));
    /* 24C657: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C658: jmp 0x24c61d */
    XB_PUNTO();
    goto L_24C61D;
L_24C65A: ;
    /* 24C65A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C65B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C65C: call 0x24c0fe */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024C0FE)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24C661: or byte ptr [ebp - 1], 1 */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFFu), 0) | 0x1u, 0xFFu, 0x80u));
    /* 24C665: mov eax, edi */
    eax = edi;
    /* 24C667: sar eax, 5 */
    eax = lf_sar(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C66A: lea ebx, [eax*4 + 0x76bbe0] */
    ebx = (eax * 4 + 0x76BBE0u);
    /* 24C671: mov eax, edi */
    eax = edi;
    /* 24C673: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C676: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 24C679: mov al, byte ptr [ebp - 1] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFFu), 0));
    /* 24C67C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C67D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C67E: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 24C680: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C683: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 24C686: and byte ptr [ebp - 1], 0x48 */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFFu), 0) & 0x48u, 0xFFu, 0x80u));
    /* 24C68A: mov byte ptr [esi + ecx + 4], al */
    U8((esi + ecx + 0x4u), 0) = (uint8_t)(LO8(eax));
    /* 24C68E: jne 0x24c6bc */
    if (CC_NE(fl)) goto L_24C6BC;
    /* 24C690: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24C692: jns 0x24c6bc */
    if (CC_NS(fl)) goto L_24C6BC;
    /* 24C694: test byte ptr [ebp + 0x14], 2 */
    (void)lf_logic(&fl, U8((ebp + 0x14u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 24C698: je 0x24c6bc */
    if (CC_E(fl)) goto L_24C6BC;
    /* 24C69A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24C69C: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 24C69E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C69F: call 0x24a4e3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A4E3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24C6A4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C6A7: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C6AA: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 24C6AD: jne 0x24c6d8 */
    if (CC_NE(fl)) goto L_24C6D8;
    /* 24C6AF: call 0x24a467 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A467)();
    /* 24C6B4: cmp dword ptr [eax], 0x83 */
    (void)lf_sub(&fl, U32((eax), 0), 0x83u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C6BA: jne 0x24c717 */
    if (CC_NE(fl)) goto L_24C717;
L_24C6BC: ;
    /* 24C6BC: cmp byte ptr [ebp - 1], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFFu), 0), 0x0u, 0xFFu, 0x80u);
    /* 24C6C0: jne 0x24c6d1 */
    if (CC_NE(fl)) goto L_24C6D1;
    /* 24C6C2: test byte ptr [ebp + 0x14], 8 */
    (void)lf_logic(&fl, U8((ebp + 0x14u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 24C6C6: je 0x24c6d1 */
    if (CC_E(fl)) goto L_24C6D1;
    /* 24C6C8: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 24C6CA: lea eax, [esi + eax + 4] */
    eax = (esi + eax + 0x4u);
    /* 24C6CE: or byte ptr [eax], 0x20 */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | 0x20u, 0xFFu, 0x80u));
L_24C6D1: ;
    /* 24C6D1: mov eax, edi */
    eax = edi;
L_24C6D3: ;
    /* 24C6D3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_24C6D4: ;
    /* 24C6D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24C6D5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24C6D6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24C6D7: ret  */
    goto Lret;
L_24C6D8: ;
    /* 24C6D8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 24C6DA: lea eax, [ebp - 2] */
    eax = (ebp + 0xFFFFFFFEu);
    /* 24C6DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C6DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C6DF: mov byte ptr [ebp - 2], 0 */
    U8((ebp + 0xFFFFFFFEu), 0) = (uint8_t)(0x0u);
    /* 24C6E3: call 0x24a9d1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A9D1)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24C6E8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C6EB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C6ED: jne 0x24c705 */
    if (CC_NE(fl)) goto L_24C705;
    /* 24C6EF: cmp byte ptr [ebp - 2], 0x1a */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFEu), 0), 0x1Au, 0xFFu, 0x80u);
    /* 24C6F3: jne 0x24c705 */
    if (CC_NE(fl)) goto L_24C705;
    /* 24C6F5: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C6F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C6F9: call 0x24d136 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024D136)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 24C6FE: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C701: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C702: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C703: je 0x24c717 */
    if (CC_E(fl)) goto L_24C717;
L_24C705: ;
    /* 24C705: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24C707: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24C709: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C70A: call 0x24a4e3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A4E3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24C70F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C712: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C715: jne 0x24c6bc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24C6BC; }
L_24C717: ;
    /* 24C717: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C718: call 0x24ac53 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024AC53)(P_U32(esp, 0));
    /* 24C71D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C71E: jmp 0x24c598 */
    XB_PUNTO();
    goto L_24C598;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
