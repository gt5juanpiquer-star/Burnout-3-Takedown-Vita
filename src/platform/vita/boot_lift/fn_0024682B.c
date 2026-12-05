/* 0x0024682B — elevado automáticamente de 281 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __flsbuf [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024A555(void);
extern void fn_0024A78B(void);
extern void fn_0024B4F5(void);
extern void fn_0024B539(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0024682B(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6438);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 40;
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
L_24682B: ;
    /* 24682B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24682C: mov ebp, esp */
    ebp = esp;
    /* 24682E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24682F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246830: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 246833: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 246836: test al, 0x82 */
    (void)lf_logic(&fl, LO8(eax) & 0x82u, 0xFFu, 0x80u);
    /* 246838: mov ebx, dword ptr [esi + 0x10] */
    ebx = U32((esi + 0x10u), 0);
    /* 24683B: je 0x246937 */
    if (CC_E(fl)) goto L_246937;
    /* 246841: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 246843: jne 0x246937 */
    if (CC_NE(fl)) goto L_246937;
    /* 246849: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 24684B: je 0x246864 */
    if (CC_E(fl)) goto L_246864;
    /* 24684D: and dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 246851: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 246853: je 0x246937 */
    if (CC_E(fl)) goto L_246937;
    /* 246859: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 24685C: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 24685F: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 246861: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_246864: ;
    /* 246864: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 246867: and dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24686B: and dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24686F: and eax, 0xffffffef */
    eax = lf_logic(&fl, eax & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 246872: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 246875: test ax, 0x10c */
    (void)lf_logic(&fl, LO16(eax) & 0x10Cu, 0xFFFFu, 0x8000u);
    /* 246879: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 24687C: jne 0x2468a0 */
    if (CC_NE(fl)) goto L_2468A0;
    /* 24687E: cmp esi, 0x3c6510 */
    (void)lf_sub(&fl, esi, 0x3C6510u, 0xFFFFFFFFu, 0x80000000u);
    /* 246884: je 0x24688e */
    if (CC_E(fl)) goto L_24688E;
    /* 246886: cmp esi, 0x3c6530 */
    (void)lf_sub(&fl, esi, 0x3C6530u, 0xFFFFFFFFu, 0x80000000u);
    /* 24688C: jne 0x246899 */
    if (CC_NE(fl)) goto L_246899;
L_24688E: ;
    /* 24688E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24688F: call 0x24b539 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B539)(P_U32(esp, 0));
    /* 246894: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246896: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 246897: jne 0x2468a0 */
    if (CC_NE(fl)) goto L_2468A0;
L_246899: ;
    /* 246899: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24689A: call 0x24b4f5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B4F5)(P_U32(esp, 0));
    /* 24689F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2468A0: ;
    /* 2468A0: test word ptr [esi + 0xc], 0x108 */
    (void)lf_logic(&fl, U16((esi + 0xCu), 0) & 0x108u, 0xFFFFu, 0x8000u);
    /* 2468A6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2468A7: je 0x24690d */
    if (CC_E(fl)) goto L_24690D;
    /* 2468A9: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2468AC: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 2468AE: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 2468B1: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 2468B3: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 2468B6: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2468B8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2468B9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2468BB: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 2468BE: jle 0x2468cd */
    if (CC_LE(fl)) goto L_2468CD;
    /* 2468C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2468C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2468C2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2468C3: call 0x24a78b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A78B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2468C8: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2468CB: jmp 0x246900 */
    goto L_246900;
L_2468CD: ;
    /* 2468CD: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2468D0: je 0x2468eb */
    if (CC_E(fl)) goto L_2468EB;
    /* 2468D2: mov ecx, ebx */
    ecx = ebx;
    /* 2468D4: sar ecx, 5 */
    ecx = lf_sar(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2468D7: mov ecx, dword ptr [ecx*4 + 0x76bbe0] */
    ecx = U32((ecx * 4 + 0x76BBE0u), 0);
    /* 2468DE: mov eax, ebx */
    eax = ebx;
    /* 2468E0: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2468E3: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 2468E6: lea eax, [ecx + eax*8] */
    eax = (ecx + eax * 8);
    /* 2468E9: jmp 0x2468f0 */
    goto L_2468F0;
L_2468EB: ;
    /* 2468EB: mov eax, 0x3c6afc */
    eax = 0x3C6AFCu;
L_2468F0: ;
    /* 2468F0: test byte ptr [eax + 4], 0x20 */
    (void)lf_logic(&fl, U8((eax + 0x4u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 2468F4: je 0x246903 */
    if (CC_E(fl)) goto L_246903;
    /* 2468F6: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2468F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2468FA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2468FB: call 0x24a555 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A555)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
L_246900: ;
    /* 246900: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_246903: ;
    /* 246903: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 246906: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* 246909: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 24690B: jmp 0x246921 */
    goto L_246921;
L_24690D: ;
    /* 24690D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24690F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246910: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246911: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 246914: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246915: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246916: call 0x24a78b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A78B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24691B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24691E: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
L_246921: ;
    /* 246921: cmp dword ptr [ebp + 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 246924: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 246925: je 0x24692d */
    if (CC_E(fl)) goto L_24692D;
    /* 246927: or dword ptr [esi + 0xc], 0x20 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 24692B: jmp 0x24693d */
    goto L_24693D;
L_24692D: ;
    /* 24692D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 246930: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 246935: jmp 0x246940 */
    goto L_246940;
L_246937: ;
    /* 246937: or eax, 0x20 */
    eax = lf_logic(&fl, eax | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 24693A: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_24693D: ;
    /* 24693D: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_246940: ;
    /* 246940: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 246941: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 246942: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 246943: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
