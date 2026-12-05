/* 0x002CC6AD — elevado automáticamente de 557 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D11FC(void);
extern void fn_001D1387(void);
extern void fn_001D1CEB(void);
extern void fn_001D1D58(void);
extern void fn_001D1DBD(void);
extern void fn_001D2C39(void);
extern void fn_001D2CD9(void);
extern void fn_002CC8DA(void);
extern void fn_002CD539(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_002CC6AD(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6988);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2CC6AD: ;
    /* 2CC6AD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC6AE: mov ebp, esp */
    ebp = esp;
    /* 2CC6B0: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC6B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC6B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC6B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC6B6: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 2CC6B8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC6BA: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 2CC6BB: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 2CC6BE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC6C0: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 2CC6C3: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 2CC6C6: call 0x2cd539 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002CD539)(ecx, edx);
    /* 2CC6CB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC6CC: push 0x60000080 */
    esp -= 4;
    P_U32(esp, 0) = 0x60000080u;
    /* 2CC6D1: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2CC6D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC6D4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2CC6D6: push 0x80000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000000u;
    /* 2CC6DB: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC6DE: call 0x1d11fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D11FC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2CC6E3: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC6E6: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2CC6E9: je 0x2cc84b */
    if (CC_E(fl)) goto L_2CC84B;
    /* 2CC6EF: push 0x648c4000 */
    esp -= 4;
    P_U32(esp, 0) = 0x648C4000u;
    /* 2CC6F4: mov edi, 0x1000 */
    edi = 0x1000u;
    /* 2CC6F9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC6FA: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CC6FF: mov esi, eax */
    esi = eax;
    /* 2CC701: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC703: je 0x2cc84b */
    if (CC_E(fl)) goto L_2CC84B;
    /* 2CC709: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 2CC70C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC70D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC70E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC70F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC710: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC713: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 2CC716: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 2CC719: call 0x1d1387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 2CC71E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC720: jne 0x2cc732 */
    if (CC_NE(fl)) goto L_2CC732;
    /* 2CC722: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 2CC727: cmp eax, 0x3e5 */
    (void)lf_sub(&fl, eax, 0x3E5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC72C: jne 0x2cc84b */
    if (CC_NE(fl)) goto L_2CC84B;
L_2CC732: ;
    /* 2CC732: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2CC734: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2CC737: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC738: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 2CC73B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC73C: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC73F: call 0x1d1d58 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1D58)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2CC744: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC746: je 0x2cc84b */
    if (CC_E(fl)) goto L_2CC84B;
    /* 2CC74C: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 2CC74F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC750: push 0x2cc614 */
    esp -= 4;
    P_U32(esp, 0) = 0x2CC614u;
    /* 2CC755: push 0x2cc5a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x2CC5A0u;
    /* 2CC75A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC75B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC75C: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC75F: call 0x2cc8da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002CC8DA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 2CC764: mov edi, eax */
    edi = eax;
    /* 2CC766: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC768: jl 0x2cc870 */
    if (CC_L(fl)) goto L_2CC870;
    /* 2CC76E: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC771: mov ecx, dword ptr [eax + 0x48] */
    ecx = U32((eax + 0x48u), 0);
    /* 2CC774: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC776: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC778: jbe 0x2cc7a0 */
    if (CC_BE(fl)) goto L_2CC7A0;
    /* 2CC77A: mov eax, dword ptr [eax + 0x4c] */
    eax = U32((eax + 0x4Cu), 0);
L_2CC77D: ;
    /* 2CC77D: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2CC77F: cmp edx, 0x69 */
    (void)lf_sub(&fl, edx, 0x69u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC782: je 0x2cc799 */
    if (CC_E(fl)) goto L_2CC799;
    /* 2CC784: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC787: jne 0x2cc78f */
    if (CC_NE(fl)) goto L_2CC78F;
    /* 2CC789: cmp dword ptr [eax + 4], 6 */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC78D: je 0x2cc799 */
    if (CC_E(fl)) goto L_2CC799;
L_2CC78F: ;
    /* 2CC78F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CC790: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC793: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC795: jb 0x2cc77d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CC77D; }
    /* 2CC797: jmp 0x2cc7a0 */
    goto L_2CC7A0;
L_2CC799: ;
    /* 2CC799: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
L_2CC7A0: ;
    /* 2CC7A0: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 2CC7A3: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 2CC7A6: push 0x648c4000 */
    esp -= 4;
    P_U32(esp, 0) = 0x648C4000u;
    /* 2CC7AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC7AC: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2CC7AF: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CC7B4: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2CC7B7: shl eax, 0x1f */
    eax = lf_shl(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC7BA: or eax, 0x648c4000 */
    eax = lf_logic(&fl, eax | 0x648C4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC7BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC7C0: lea eax, [edi + edi] */
    eax = (edi + edi);
    /* 2CC7C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC7C4: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CC7C9: mov esi, eax */
    esi = eax;
    /* 2CC7CB: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC7CD: je 0x2cc84b */
    if (CC_E(fl)) goto L_2CC84B;
    /* 2CC7CF: cmp dword ptr [ebp + 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC7D2: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC7D5: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2CC7D8: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 2CC7DB: jbe 0x2cc7e7 */
    if (CC_BE(fl)) goto L_2CC7E7;
    /* 2CC7DD: mov edi, 0x80004005 */
    edi = 0x80004005u;
    /* 2CC7E2: jmp 0x2cc870 */
    goto L_2CC870;
L_2CC7E7: ;
    /* 2CC7E7: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC7EA: mov dword ptr [eax + 0x24], eax */
    U32((eax + 0x24u), 0) = (uint32_t)(eax);
    /* 2CC7ED: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC7F0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2CC7F3: mov dword ptr [ecx + 0x7c], eax */
    U32((ecx + 0x7Cu), 0) = (uint32_t)(eax);
    /* 2CC7F6: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC7F9: mov dword ptr [ecx + 0x80], edi */
    U32((ecx + 0x80u), 0) = (uint32_t)(edi);
    /* 2CC7FF: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC802: mov dword ptr [ecx + 0x84], esi */
    U32((ecx + 0x84u), 0) = (uint32_t)(esi);
    /* 2CC808: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC80B: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC80D: mov dword ptr [ecx + 0x38], edi */
    U32((ecx + 0x38u), 0) = (uint32_t)(edi);
    /* 2CC810: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC813: mov dword ptr [ecx + 0x94], ebx */
    U32((ecx + 0x94u), 0) = (uint32_t)(ebx);
    /* 2CC819: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC81C: mov dword ptr [ecx + 0x98], ebx */
    U32((ecx + 0x98u), 0) = (uint32_t)(ebx);
    /* 2CC822: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC825: add ecx, 0x8c */
    ecx = lf_add(&fl, ecx, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC82B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC82C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC82D: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC830: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC831: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC832: call 0x1d1387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 2CC837: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC839: jne 0x2cc8c3 */
    if (CC_NE(fl)) goto L_2CC8C3;
    /* 2CC83F: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 2CC844: cmp eax, 0x3e5 */
    (void)lf_sub(&fl, eax, 0x3E5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC849: je 0x2cc8c3 */
    if (CC_E(fl)) goto L_2CC8C3;
L_2CC84B: ;
    /* 2CC84B: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 2CC850: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC852: jg 0x2cc85d */
    if (CC_G(fl)) goto L_2CC85D;
    /* 2CC854: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 2CC859: mov edi, eax */
    edi = eax;
    /* 2CC85B: jmp 0x2cc870 */
    goto L_2CC870;
L_2CC85D: ;
    /* 2CC85D: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 2CC862: mov edi, eax */
    edi = eax;
    /* 2CC864: and edi, 0xffff */
    edi = lf_logic(&fl, edi & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC86A: or edi, 0x80070000 */
    edi = lf_logic(&fl, edi | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
L_2CC870: ;
    /* 2CC870: cmp dword ptr [ebp + 0xc], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC874: je 0x2cc890 */
    if (CC_E(fl)) goto L_2CC890;
    /* 2CC876: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2CC878: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 2CC87B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC87C: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 2CC87F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC880: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC883: call 0x1d1d58 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1D58)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2CC888: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC88B: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_2CC890: ;
    /* 2CC890: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC892: je 0x2cc8a6 */
    if (CC_E(fl)) goto L_2CC8A6;
    /* 2CC894: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2CC897: shl eax, 0x1f */
    eax = lf_shl(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC89A: or eax, 0x648c4000 */
    eax = lf_logic(&fl, eax | 0x648C4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC89F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC8A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC8A1: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2CC8A6: ;
    /* 2CC8A6: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC8A9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC8AB: je 0x2cc8bf */
    if (CC_E(fl)) goto L_2CC8BF;
    /* 2CC8AD: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 2CC8B0: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC8B2: je 0x2cc8bf */
    if (CC_E(fl)) goto L_2CC8BF;
    /* 2CC8B4: push 0x648c4000 */
    esp -= 4;
    P_U32(esp, 0) = 0x648C4000u;
    /* 2CC8B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC8BA: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2CC8BF: ;
    /* 2CC8BF: mov eax, edi */
    eax = edi;
    /* 2CC8C1: jmp 0x2cc8d3 */
    goto L_2CC8D3;
L_2CC8C3: ;
    /* 2CC8C3: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC8C6: mov dword ptr [eax + 0x10], esi */
    U32((eax + 0x10u), 0) = (uint32_t)(esi);
    /* 2CC8C9: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2CC8CC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CC8CF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2CC8D1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2CC8D3: ;
    /* 2CC8D3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CC8D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CC8D5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CC8D6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CC8D7: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
