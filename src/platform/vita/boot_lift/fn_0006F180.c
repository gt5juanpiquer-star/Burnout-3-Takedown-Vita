/* 0x0006F180 — elevado automáticamente de 246 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00097AD0(void);
extern void fn_000A8140(void);
extern void fn_000A8340(void);
extern void fn_000A8390(void);
extern void fn_000AE350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006F180(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1872);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6F180: ;
    /* 6F180: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F181: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6F182: cmp eax, 0x2b */
    (void)lf_sub(&fl, eax, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 6F185: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F186: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F187: ja 0x6f272 */
    if (CC_A(fl)) goto L_6F272;
    /* 6F18D: movzx eax, byte ptr [eax + 0x6f29c] */
    eax = U8((eax + 0x6F29Cu), 0);
    /* 6F194: jmp dword ptr [eax*4 + 0x6f278] */
    switch (eax) {
    case 0: goto L_6F19B;
    case 1: goto L_6F1E2;
    case 2: goto L_6F20A;
    case 3: goto L_6F218;
    case 4: goto L_6F1FC;
    case 5: goto L_6F226;
    case 6: goto L_6F240;
    case 7: goto L_6F25C;
    case 8: goto L_6F272;
    default: goto Lret;
    }
L_6F19B: ;
    /* 6F19B: movzx eax, word ptr [0x56487c] */
    eax = U16(0x0056487Cu, 0);
    /* 6F1A2: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F1A5: je 0x6f1c8 */
    if (CC_E(fl)) goto L_6F1C8;
    /* 6F1A7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6F1A8: jne 0x6f272 */
    if (CC_NE(fl)) goto L_6F272;
    /* 6F1AE: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6F1B3: push 0xf84e7822 */
    esp -= 4;
    P_U32(esp, 0) = 0xF84E7822u;
    /* 6F1B8: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F1BD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6F1BF: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F1C4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F1C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F1C6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F1C7: ret  */
    goto Lret;
L_6F1C8: ;
    /* 6F1C8: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6F1CD: push 0xf84b7cb7 */
    esp -= 4;
    P_U32(esp, 0) = 0xF84B7CB7u;
    /* 6F1D2: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F1D7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6F1D9: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F1DE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F1DF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F1E0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F1E1: ret  */
    goto Lret;
L_6F1E2: ;
    /* 6F1E2: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6F1E7: push 0xf8512871 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8512871u;
    /* 6F1EC: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F1F1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6F1F3: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F1F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F1F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F1FA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F1FB: ret  */
    goto Lret;
L_6F1FC: ;
    /* 6F1FC: mov eax, 0x564850 */
    eax = 0x564850u;
    /* 6F201: call 0xa8140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A8140)(eax);
    /* 6F206: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F207: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F208: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F209: ret  */
    goto Lret;
L_6F20A: ;
    /* 6F20A: mov esi, 0x564850 */
    esi = 0x564850u;
    /* 6F20F: call 0xa8390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A8390)(esi);
    /* 6F214: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F215: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F216: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F217: ret  */
    goto Lret;
L_6F218: ;
    /* 6F218: mov eax, 0x564850 */
    eax = 0x564850u;
    /* 6F21D: call 0xa8340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A8340)(eax);
    /* 6F222: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F223: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F224: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F225: ret  */
    goto Lret;
L_6F226: ;
    /* 6F226: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6F22B: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6F230: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F235: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6F237: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F23C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F23D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F23E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F23F: ret  */
    goto Lret;
L_6F240: ;
    /* 6F240: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 6F242: push 0x560330 */
    esp -= 4;
    P_U32(esp, 0) = 0x560330u;
    /* 6F247: mov eax, 0x564854 */
    eax = 0x564854u;
    /* 6F24C: mov dword ptr [ecx + 0x18], 1 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x1u);
    /* 6F253: call 0x97ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00097AD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
    /* 6F258: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F259: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F25A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F25B: ret  */
    goto Lret;
L_6F25C: ;
    /* 6F25C: push 0x564854 */
    esp -= 4;
    P_U32(esp, 0) = 0x564854u;
    /* 6F261: push 0x5654f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5654F0u;
    /* 6F266: mov dword ptr [ecx + 0x18], 2 */
    U32((ecx + 0x18u), 0) = (uint32_t)(0x2u);
    /* 6F26D: call 0xae350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AE350)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_6F272: ;
    /* 6F272: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F273: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6F274: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6F275: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
