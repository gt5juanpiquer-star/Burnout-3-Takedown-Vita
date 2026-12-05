/* 0x0024C778 — elevado automáticamente de 296 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __flswbuf [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024A555(void);
extern void fn_0024A78B(void);
extern void fn_0024B4F5(void);
extern void fn_0024B539(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0024C778(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(6597);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 44;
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
L_24C778: ;
    /* 24C778: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C779: mov ebp, esp */
    ebp = esp;
    /* 24C77B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C77C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C77D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C77E: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 24C781: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 24C784: test al, 0x82 */
    (void)lf_logic(&fl, LO8(eax) & 0x82u, 0xFFu, 0x80u);
    /* 24C786: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 24C789: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 24C78C: je 0x24c891 */
    if (CC_E(fl)) goto L_24C891;
    /* 24C792: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 24C794: jne 0x24c891 */
    if (CC_NE(fl)) goto L_24C891;
    /* 24C79A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C79C: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 24C79E: je 0x24c7b6 */
    if (CC_E(fl)) goto L_24C7B6;
    /* 24C7A0: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 24C7A2: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 24C7A5: je 0x24c891 */
    if (CC_E(fl)) goto L_24C891;
    /* 24C7AB: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 24C7AE: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C7B1: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 24C7B3: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_24C7B6: ;
    /* 24C7B6: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 24C7B9: and eax, 0xffffffef */
    eax = lf_logic(&fl, eax & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C7BC: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C7BF: test ax, 0x10c */
    (void)lf_logic(&fl, LO16(eax) & 0x10Cu, 0xFFFFu, 0x8000u);
    /* 24C7C3: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 24C7C6: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 24C7C9: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
    /* 24C7CC: jne 0x24c7f3 */
    if (CC_NE(fl)) goto L_24C7F3;
    /* 24C7CE: cmp esi, 0x3c6510 */
    (void)lf_sub(&fl, esi, 0x3C6510u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C7D4: je 0x24c7de */
    if (CC_E(fl)) goto L_24C7DE;
    /* 24C7D6: cmp esi, 0x3c6530 */
    (void)lf_sub(&fl, esi, 0x3C6530u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C7DC: jne 0x24c7e9 */
    if (CC_NE(fl)) goto L_24C7E9;
L_24C7DE: ;
    /* 24C7DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C7DF: call 0x24b539 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B539)(P_U32(esp, 0));
    /* 24C7E4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C7E6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C7E7: jne 0x24c7f0 */
    if (CC_NE(fl)) goto L_24C7F0;
L_24C7E9: ;
    /* 24C7E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C7EA: call 0x24b4f5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B4F5)(P_U32(esp, 0));
    /* 24C7EF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_24C7F0: ;
    /* 24C7F0: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
L_24C7F3: ;
    /* 24C7F3: test word ptr [esi + 0xc], 0x108 */
    (void)lf_logic(&fl, U16((esi + 0xCu), 0) & 0x108u, 0xFFFFu, 0x8000u);
    /* 24C7F9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C7FA: je 0x24c861 */
    if (CC_E(fl)) goto L_24C861;
    /* 24C7FC: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 24C7FF: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 24C801: lea edx, [eax + 2] */
    edx = (eax + 0x2u);
    /* 24C804: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 24C806: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 24C809: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C80B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C80C: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C80D: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C80F: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 24C812: jle 0x24c821 */
    if (CC_LE(fl)) goto L_24C821;
    /* 24C814: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C815: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C816: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C817: call 0x24a78b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A78B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24C81C: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 24C81F: jmp 0x24c853 */
    goto L_24C853;
L_24C821: ;
    /* 24C821: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C824: je 0x24c83f */
    if (CC_E(fl)) goto L_24C83F;
    /* 24C826: mov edx, ecx */
    edx = ecx;
    /* 24C828: sar edx, 5 */
    edx = lf_sar(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C82B: mov edx, dword ptr [edx*4 + 0x76bbe0] */
    edx = U32((edx * 4 + 0x76BBE0u), 0);
    /* 24C832: mov eax, ecx */
    eax = ecx;
    /* 24C834: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C837: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 24C83A: lea eax, [edx + eax*8] */
    eax = (edx + eax * 8);
    /* 24C83D: jmp 0x24c844 */
    goto L_24C844;
L_24C83F: ;
    /* 24C83F: mov eax, 0x3c6afc */
    eax = 0x3C6AFCu;
L_24C844: ;
    /* 24C844: test byte ptr [eax + 4], 0x20 */
    (void)lf_logic(&fl, U8((eax + 0x4u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 24C848: je 0x24c856 */
    if (CC_E(fl)) goto L_24C856;
    /* 24C84A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24C84C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C84D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C84E: call 0x24a555 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A555)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
L_24C853: ;
    /* 24C853: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_24C856: ;
    /* 24C856: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 24C859: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 24C85C: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 24C85F: jmp 0x24c87c */
    goto L_24C87C;
L_24C861: ;
    /* 24C861: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 24C864: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24C866: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24C867: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C868: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 24C86B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C86C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C86D: mov word ptr [ebp + 0xc], bx */
    U16((ebp + 0xCu), 0) = (uint16_t)(LO16(ebx));
    /* 24C871: call 0x24a78b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A78B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24C876: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C879: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
L_24C87C: ;
    /* 24C87C: cmp dword ptr [ebp + 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24C87F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24C880: je 0x24c888 */
    if (CC_E(fl)) goto L_24C888;
    /* 24C882: or dword ptr [esi + 0xc], 0x20 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 24C886: jmp 0x24c897 */
    goto L_24C897;
L_24C888: ;
    /* 24C888: mov eax, ebx */
    eax = ebx;
    /* 24C88A: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C88F: jmp 0x24c89c */
    goto L_24C89C;
L_24C891: ;
    /* 24C891: or eax, 0x20 */
    eax = lf_logic(&fl, eax | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C894: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_24C897: ;
    /* 24C897: mov eax, 0xffff */
    eax = 0xFFFFu;
L_24C89C: ;
    /* 24C89C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24C89D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24C89E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24C89F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
