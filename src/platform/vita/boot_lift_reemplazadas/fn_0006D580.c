/* 0x0006D580 — elevado automáticamente de 279 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0009C660(void);
extern void fn_0009EBA0(void);
extern void fn_0009ED20(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006D580(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1839);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6D580: ;
    /* 6D580: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6D581: mov ebp, esp */
    ebp = esp;
    /* 6D583: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6D586: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 6D589: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6D58C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6D58D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6D58E: je 0x6d671 */
    if (CC_E(fl)) goto L_6D671;
    /* 6D594: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6D597: jne 0x6d68f */
    if (CC_NE(fl)) goto L_6D68F;
    /* 6D59D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6D5A0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6D5A1: cmp eax, 0x23 */
    (void)lf_sub(&fl, eax, 0x23u, 0xFFFFFFFFu, 0x80000000u);
    /* 6D5A4: ja 0x6d68f */
    if (CC_A(fl)) goto L_6D68F;
    /* 6D5AA: movzx eax, byte ptr [eax + 0x6d6b8] */
    eax = U8((eax + 0x6D6B8u), 0);
    /* 6D5B1: jmp dword ptr [eax*4 + 0x6d698] */
    switch (eax) {
    case 0: goto L_6D5B8;
    case 1: goto L_6D603;
    case 2: goto L_6D60E;
    case 3: goto L_6D68F;
    case 4: goto L_6D63E;
    case 5: goto L_6D62C;
    case 6: goto L_6D650;
    case 7: goto L_6D68F;
    default: goto Lret;
    }
L_6D5B8: ;
    /* 6D5B8: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 6D5BB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6D5BD: jne 0x6d68f */
    if (CC_NE(fl)) goto L_6D68F;
    /* 6D5C3: mov ecx, dword ptr [0x55e478] */
    ecx = U32(0x0055E478u, 0);
    /* 6D5C9: mov edx, dword ptr [0x55e47c] */
    edx = U32(0x0055E47Cu, 0);
    /* 6D5CF: mov eax, dword ptr [0x55e4a4] */
    eax = U32(0x0055E4A4u, 0);
    /* 6D5D4: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6D5D9: push 0xf8506afe */
    esp -= 4;
    P_U32(esp, 0) = 0xF8506AFEu;
    /* 6D5DE: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6D5E3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6D5E5: mov dword ptr [0x463f98], ecx */
    U32(0x00463F98u, 0) = (uint32_t)(ecx);
    /* 6D5EB: mov dword ptr [0x463f9c], edx */
    U32(0x00463F9Cu, 0) = (uint32_t)(edx);
    /* 6D5F1: mov dword ptr [0x463ec0], eax */
    U32(0x00463EC0u, 0) = (uint32_t)(eax);
    /* 6D5F6: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6D5FB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6D5FC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6D5FD: mov esp, ebp */
    esp = ebp;
    /* 6D5FF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6D600: ret 0x10 */
    goto Lret;
L_6D603: ;
    /* 6D603: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 6D606: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6D608: jne 0x6d68f */
    if (CC_NE(fl)) goto L_6D68F;
L_6D60E: ;
    /* 6D60E: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6D613: push 0xf8535fc2 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8535FC2u;
    /* 6D618: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6D61D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6D61F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6D624: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6D625: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6D626: mov esp, ebp */
    esp = ebp;
    /* 6D628: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6D629: ret 0x10 */
    goto Lret;
L_6D62C: ;
    /* 6D62C: mov esi, 0x55e470 */
    esi = 0x55E470u;
    /* 6D631: call 0x9eba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009EBA0)(esi);
    /* 6D636: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6D637: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6D638: mov esp, ebp */
    esp = ebp;
    /* 6D63A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6D63B: ret 0x10 */
    goto Lret;
L_6D63E: ;
    /* 6D63E: mov eax, 0x55e470 */
    eax = 0x55E470u;
    /* 6D643: call 0x9ed20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009ED20)(eax);
    /* 6D648: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6D649: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6D64A: mov esp, ebp */
    esp = ebp;
    /* 6D64C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6D64D: ret 0x10 */
    goto Lret;
L_6D650: ;
    /* 6D650: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6D655: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6D65A: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6D65F: mov edi, 1 */
    edi = 0x1u;
    /* 6D664: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6D669: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6D66A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6D66B: mov esp, ebp */
    esp = ebp;
    /* 6D66D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6D66E: ret 0x10 */
    goto Lret;
L_6D671: ;
    /* 6D671: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6D673: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 6D675: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6D676: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6D677: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6D678: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 6D67B: push 0x55e470 */
    esp -= 4;
    P_U32(esp, 0) = 0x55E470u;
    /* 6D680: mov dword ptr [0x463f30], eax */
    U32(0x00463F30u, 0) = (uint32_t)(eax);
    /* 6D685: mov dword ptr [0x463f34], eax */
    U32(0x00463F34u, 0) = (uint32_t)(eax);
    /* 6D68A: call 0x9c660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0009C660)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_6D68F: ;
    /* 6D68F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6D690: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6D691: mov esp, ebp */
    esp = ebp;
    /* 6D693: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6D694: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
