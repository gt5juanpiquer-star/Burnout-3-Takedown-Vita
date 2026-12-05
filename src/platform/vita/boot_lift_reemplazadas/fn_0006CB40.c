/* 0x0006CB40 — elevado automáticamente de 720 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00092490(void);
extern void fn_00092E20(void);
extern void fn_00093160(void);
extern void fn_00097AD0(void);
extern void fn_0009C660(void);
extern void fn_000A4CF0(void);
extern void fn_000AE350(void);
extern void fn_000AFB20(void);
extern void fn_000AFD50(void);
extern void fn_000AFF50(void);
extern void fn_000BC830(void);
extern void fn_001BE600(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006CB40(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1831);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6CB40: ;
    /* 6CB40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CB41: mov ebp, esp */
    ebp = esp;
    /* 6CB43: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CB46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CB47: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 6CB4A: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CB4D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CB4E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CB4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CB50: mov esi, ecx */
    esi = ecx;
    /* 6CB52: je 0x6cde4 */
    if (CC_E(fl)) goto L_6CDE4;
    /* 6CB58: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CB5B: jne 0x6ce07 */
    if (CC_NE(fl)) goto L_6CE07;
    /* 6CB61: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6CB64: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CB65: cmp eax, 0x2b */
    (void)lf_sub(&fl, eax, 0x2Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 6CB68: ja 0x6ce07 */
    if (CC_A(fl)) goto L_6CE07;
    /* 6CB6E: movzx eax, byte ptr [eax + 0x6ce40] */
    eax = U8((eax + 0x6CE40u), 0);
    /* 6CB75: jmp dword ptr [eax*4 + 0x6ce10] */
    switch (eax) {
    case 0: goto L_6CBF3;
    case 1: goto L_6CC5D;
    case 2: goto L_6CB7C;
    case 3: goto L_6CE07;
    case 4: goto L_6CDB2;
    case 5: goto L_6CD80;
    case 6: goto L_6CD32;
    case 7: goto L_6CCFD;
    case 8: goto L_6CB93;
    case 9: goto L_6CBD7;
    case 10: goto L_6CD59;
    case 11: goto L_6CE07;
    default: goto Lret;
    }
L_6CB7C: ;
    /* 6CB7C: mov eax, 0x5603ac */
    eax = 0x5603ACu;
    /* 6CB81: mov byte ptr [esi + 0x24], 0 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x0u);
    /* 6CB85: call 0x92490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00092490)(eax);
    /* 6CB8A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CB8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CB8C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CB8D: mov esp, ebp */
    esp = ebp;
    /* 6CB8F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CB90: ret 0x10 */
    goto Lret;
L_6CB93: ;
    /* 6CB93: cmp byte ptr [esi + 0x24], 5 */
    (void)lf_sub(&fl, U8((esi + 0x24u), 0), 0x5u, 0xFFu, 0x80u);
    /* 6CB97: je 0x6cbc0 */
    if (CC_E(fl)) goto L_6CBC0;
    /* 6CB99: lea edi, [esi + 0x26] */
    edi = (esi + 0x26u);
    /* 6CB9C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CB9D: mov ecx, 0x554ee0 */
    ecx = 0x554EE0u;
    /* 6CBA2: call 0xbc830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BC830)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6CBA7: lea ecx, [esi + 0xfe] */
    ecx = (esi + 0xFEu);
    /* 6CBAD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CBAE: lea edx, [esi + 0x36] */
    edx = (esi + 0x36u);
    /* 6CBB1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CBB2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6CBB4: mov eax, edi */
    eax = edi;
    /* 6CBB6: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* 6CBBB: call 0x1be600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BE600)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_6CBC0: ;
    /* 6CBC0: push 0x560544 */
    esp -= 4;
    P_U32(esp, 0) = 0x560544u;
    /* 6CBC5: call 0xafb20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AFB20)(P_U32(esp, 0));
    esp += 4;
    /* 6CBCA: mov byte ptr [esi + 0x24], 1 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x1u);
    /* 6CBCE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CBCF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CBD0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CBD1: mov esp, ebp */
    esp = ebp;
    /* 6CBD3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CBD4: ret 0x10 */
    goto Lret;
L_6CBD7: ;
    /* 6CBD7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6CBD9: lea eax, [esi + 0x26] */
    eax = (esi + 0x26u);
    /* 6CBDC: push 0x560330 */
    esp -= 4;
    P_U32(esp, 0) = 0x560330u;
    /* 6CBE1: call 0x97ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00097AD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
    /* 6CBE6: mov byte ptr [esi + 0x24], 5 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x5u);
    /* 6CBEA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CBEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CBEC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CBED: mov esp, ebp */
    esp = ebp;
    /* 6CBEF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CBF0: ret 0x10 */
    goto Lret;
L_6CBF3: ;
    /* 6CBF3: movzx eax, byte ptr [esi + 0x24] */
    eax = U8((esi + 0x24u), 0);
    /* 6CBF7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CBF8: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CBFB: ja 0x6ce07 */
    if (CC_A(fl)) goto L_6CE07;
    /* 6CC01: jmp dword ptr [eax*4 + 0x6ce6c] */
    switch (eax) {
    case 0: goto L_6CC08;
    case 1: goto L_6CC1F;
    case 2: goto L_6CC3E;
    case 3: goto L_6CC72;
    default: goto Lret;
    }
L_6CC08: ;
    /* 6CC08: mov eax, 0x5603ac */
    eax = 0x5603ACu;
    /* 6CC0D: call 0x92490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00092490)(eax);
    /* 6CC12: mov byte ptr [esi + 0x24], 0 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x0u);
    /* 6CC16: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CC17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CC18: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CC19: mov esp, ebp */
    esp = ebp;
    /* 6CC1B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CC1C: ret 0x10 */
    goto Lret;
L_6CC1F: ;
    /* 6CC1F: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6CC24: push 0xf8506afe */
    esp -= 4;
    P_U32(esp, 0) = 0xF8506AFEu;
    /* 6CC29: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6CC2E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6CC30: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6CC35: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CC36: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CC37: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CC38: mov esp, ebp */
    esp = ebp;
    /* 6CC3A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CC3B: ret 0x10 */
    goto Lret;
L_6CC3E: ;
    /* 6CC3E: push 0x94414018 */
    esp -= 4;
    P_U32(esp, 0) = 0x94414018u;
    /* 6CC43: push 0xf8535fc2 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8535FC2u;
    /* 6CC48: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6CC4D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6CC4F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6CC54: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CC55: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CC56: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CC57: mov esp, ebp */
    esp = ebp;
    /* 6CC59: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CC5A: ret 0x10 */
    goto Lret;
L_6CC5D: ;
    /* 6CC5D: movzx eax, byte ptr [esi + 0x24] */
    eax = U8((esi + 0x24u), 0);
    /* 6CC61: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CC64: je 0x6cc93 */
    if (CC_E(fl)) goto L_6CC93;
    /* 6CC66: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CC67: je 0x6cc08 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_6CC08; }
    /* 6CC69: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CC6C: jne 0x6ce07 */
    if (CC_NE(fl)) goto L_6CE07;
L_6CC72: ;
    /* 6CC72: mov al, byte ptr [esi + 0x25] */
    SET_LO8(eax, U8((esi + 0x25u), 0));
    /* 6CC75: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6CC77: mov byte ptr [esi + 0x24], al */
    U8((esi + 0x24u), 0) = (uint8_t)(LO8(eax));
    /* 6CC7A: jne 0x6ce07 */
    if (CC_NE(fl)) goto L_6CE07;
    /* 6CC80: mov eax, 0x5603ac */
    eax = 0x5603ACu;
    /* 6CC85: call 0x92490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00092490)(eax);
    /* 6CC8A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CC8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CC8C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CC8D: mov esp, ebp */
    esp = ebp;
    /* 6CC8F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CC90: ret 0x10 */
    goto Lret;
L_6CC93: ;
    /* 6CC93: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 6CC96: cmp eax, 0xf8506afe */
    (void)lf_sub(&fl, eax, 0xF8506AFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 6CC9B: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 6CC9E: jne 0x6cce5 */
    if (CC_NE(fl)) goto L_6CCE5;
    /* 6CCA0: cmp ecx, 0x94414018 */
    (void)lf_sub(&fl, ecx, 0x94414018u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CCA6: jne 0x6cce5 */
    if (CC_NE(fl)) goto L_6CCE5;
    /* 6CCA8: mov al, byte ptr [0x57c0cc] */
    SET_LO8(eax, U8(0x0057C0CCu, 0));
    /* 6CCAD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6CCAF: mov edi, dword ptr [esi + 0x20] */
    edi = U32((esi + 0x20u), 0);
    /* 6CCB2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CCB3: je 0x6cccd */
    if (CC_E(fl)) goto L_6CCCD;
    /* 6CCB5: push 0xf8506afe */
    esp -= 4;
    P_U32(esp, 0) = 0xF8506AFEu;
    /* 6CCBA: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6CCBF: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6CCC4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CCC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CCC6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CCC7: mov esp, ebp */
    esp = ebp;
    /* 6CCC9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CCCA: ret 0x10 */
    goto Lret;
L_6CCCD: ;
    /* 6CCCD: push 0xf8535fc2 */
    esp -= 4;
    P_U32(esp, 0) = 0xF8535FC2u;
    /* 6CCD2: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6CCD7: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6CCDC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CCDD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CCDE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CCDF: mov esp, ebp */
    esp = ebp;
    /* 6CCE1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CCE2: ret 0x10 */
    goto Lret;
L_6CCE5: ;
    /* 6CCE5: mov edi, dword ptr [esi + 0x20] */
    edi = U32((esi + 0x20u), 0);
    /* 6CCE8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CCE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CCEA: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6CCEF: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6CCF4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CCF5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CCF6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CCF7: mov esp, ebp */
    esp = ebp;
    /* 6CCF9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CCFA: ret 0x10 */
    goto Lret;
L_6CCFD: ;
    /* 6CCFD: mov al, byte ptr [esi + 0x24] */
    SET_LO8(eax, U8((esi + 0x24u), 0));
    /* 6CD00: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6CD02: jne 0x6cd25 */
    if (CC_NE(fl)) goto L_6CD25;
    /* 6CD04: mov eax, dword ptr [0x560400] */
    eax = U32(0x00560400u, 0);
    /* 6CD09: mov ecx, dword ptr [0x560404] */
    ecx = U32(0x00560404u, 0);
    /* 6CD0F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CD10: push 0x5603e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5603E0u;
    /* 6CD15: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CD16: push 0x5603c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5603C0u;
    /* 6CD1B: push 0x55e470 */
    esp -= 4;
    P_U32(esp, 0) = 0x55E470u;
    /* 6CD20: call 0x9c660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0009C660)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_6CD25: ;
    /* 6CD25: mov byte ptr [esi + 0x24], 2 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x2u);
    /* 6CD29: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CD2A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CD2B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CD2C: mov esp, ebp */
    esp = ebp;
    /* 6CD2E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CD2F: ret 0x10 */
    goto Lret;
L_6CD32: ;
    /* 6CD32: mov al, byte ptr [esi + 0x24] */
    SET_LO8(eax, U8((esi + 0x24u), 0));
    /* 6CD35: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6CD37: jne 0x6cd4c */
    if (CC_NE(fl)) goto L_6CD4C;
    /* 6CD39: mov edx, dword ptr [0x560404] */
    edx = U32(0x00560404u, 0);
    /* 6CD3F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6CD41: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6CD42: push 0x5614c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5614C0u;
    /* 6CD47: call 0xa4cf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000A4CF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_6CD4C: ;
    /* 6CD4C: mov byte ptr [esi + 0x24], 3 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x3u);
    /* 6CD50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CD51: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CD52: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CD53: mov esp, ebp */
    esp = ebp;
    /* 6CD55: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CD56: ret 0x10 */
    goto Lret;
L_6CD59: ;
    /* 6CD59: mov al, byte ptr [esi + 0x24] */
    SET_LO8(eax, U8((esi + 0x24u), 0));
    /* 6CD5C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6CD5E: jne 0x6cd73 */
    if (CC_NE(fl)) goto L_6CD73;
    /* 6CD60: push 0x5603b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5603B0u;
    /* 6CD65: push 0x5654f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5654F0u;
    /* 6CD6A: mov byte ptr [esi + 0x25], 0 */
    U8((esi + 0x25u), 0) = (uint8_t)(0x0u);
    /* 6CD6E: call 0xae350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AE350)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_6CD73: ;
    /* 6CD73: mov byte ptr [esi + 0x24], 4 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x4u);
    /* 6CD77: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CD78: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CD79: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CD7A: mov esp, ebp */
    esp = ebp;
    /* 6CD7C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CD7D: ret 0x10 */
    goto Lret;
L_6CD80: ;
    /* 6CD80: movzx eax, byte ptr [esi + 0x24] */
    eax = U8((esi + 0x24u), 0);
    /* 6CD84: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CD87: je 0x6cd9f */
    if (CC_E(fl)) goto L_6CD9F;
    /* 6CD89: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CD8A: jne 0x6ce07 */
    if (CC_NE(fl)) goto L_6CE07;
    /* 6CD8C: mov ebx, 0x560544 */
    ebx = 0x560544u;
    /* 6CD91: call 0xafd50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AFD50)(ebx);
    /* 6CD96: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CD97: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CD98: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CD99: mov esp, ebp */
    esp = ebp;
    /* 6CD9B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CD9C: ret 0x10 */
    goto Lret;
L_6CD9F: ;
    /* 6CD9F: mov eax, 0x5603ac */
    eax = 0x5603ACu;
    /* 6CDA4: call 0x92e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00092E20)(eax);
    /* 6CDA9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CDAA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CDAB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CDAC: mov esp, ebp */
    esp = ebp;
    /* 6CDAE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CDAF: ret 0x10 */
    goto Lret;
L_6CDB2: ;
    /* 6CDB2: movzx eax, byte ptr [esi + 0x24] */
    eax = U8((esi + 0x24u), 0);
    /* 6CDB6: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6CDB9: je 0x6cdd1 */
    if (CC_E(fl)) goto L_6CDD1;
    /* 6CDBB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6CDBC: jne 0x6ce07 */
    if (CC_NE(fl)) goto L_6CE07;
    /* 6CDBE: mov ecx, 0x560544 */
    ecx = 0x560544u;
    /* 6CDC3: call 0xaff50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AFF50)(ecx);
    /* 6CDC8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CDC9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CDCA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CDCB: mov esp, ebp */
    esp = ebp;
    /* 6CDCD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CDCE: ret 0x10 */
    goto Lret;
L_6CDD1: ;
    /* 6CDD1: mov esi, 0x5603ac */
    esi = 0x5603ACu;
    /* 6CDD6: call 0x93160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00093160)(esi);
    /* 6CDDB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CDDC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CDDD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CDDE: mov esp, ebp */
    esp = ebp;
    /* 6CDE0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CDE1: ret 0x10 */
    goto Lret;
L_6CDE4: ;
    /* 6CDE4: mov eax, 0x5603ac */
    eax = 0x5603ACu;
    /* 6CDE9: mov byte ptr [esi + 0x24], 0 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x0u);
    /* 6CDED: call 0x92490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00092490)(eax);
    /* 6CDF2: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6CDF5: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 6CDF8: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 6CDFB: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 6CDFE: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 6CE01: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 6CE04: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
L_6CE07: ;
    /* 6CE07: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6CE08: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6CE09: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CE0A: mov esp, ebp */
    esp = ebp;
    /* 6CE0C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6CE0D: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
