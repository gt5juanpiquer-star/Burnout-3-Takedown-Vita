/* 0x00326C6C — elevado automáticamente de 159 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00326A77(void);
extern void fn_00326B2C(void);
extern void fn_00326C0D(void);
extern void fn_003303F9(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00326C6C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7770);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_326C6C: ;
    /* 326C6C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326C6D: mov ebp, esp */
    ebp = esp;
    /* 326C6F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326C70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326C71: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326C72: mov esi, ecx */
    esi = ecx;
    /* 326C74: call 0x326b2c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00326B2C)(ecx);
    /* 326C79: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 326C7C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326C7D: lea eax, [esi + 0x54] */
    eax = (esi + 0x54u);
    /* 326C80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326C81: lea eax, [esi + 0x50] */
    eax = (esi + 0x50u);
    /* 326C84: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326C85: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 326C87: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 326C89: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 326C8B: mov ecx, esi */
    ecx = esi;
    /* 326C8D: call 0x326a77 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00326A77)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 326C92: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326C94: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 326C97: je 0x326ced */
    if (CC_E(fl)) goto L_326CED;
    /* 326C99: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 326C9D: je 0x326ced */
    if (CC_E(fl)) goto L_326CED;
    /* 326C9F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 326CA1: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 326CA4: jbe 0x326ca9 */
    if (CC_BE(fl)) goto L_326CA9;
    /* 326CA6: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 326CA8: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_326CA9: ;
    /* 326CA9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326CAB: jbe 0x326ced */
    if (CC_BE(fl)) goto L_326CED;
    /* 326CAD: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 326CB0: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 326CB3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_326CB4: ;
    /* 326CB4: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 326CB6: mov ecx, eax */
    ecx = eax;
    /* 326CB8: and eax, 0xffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 326CBD: shr ecx, 0x18 */
    ecx = lf_shr(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 326CC0: mov ebx, eax */
    ebx = eax;
    /* 326CC2: mov byte ptr [ebp + 0xc], cl */
    U8((ebp + 0xCu), 0) = (uint8_t)(LO8(ecx));
    /* 326CC5: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 326CC7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326CC8: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326CCB: call 0x3303f9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003303F9)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 326CD0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326CD2: je 0x326ce4 */
    if (CC_E(fl)) goto L_326CE4;
    /* 326CD4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 326CD6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326CD7: push dword ptr [edi - 0xc] */
    { uint32_t lf_v = U32((edi + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326CDA: mov ecx, esi */
    ecx = esi;
    /* 326CDC: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326CDF: call 0x326c0d */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00326C0D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
L_326CE4: ;
    /* 326CE4: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 326CE7: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 326CEA: jne 0x326cb4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_326CB4; }
    /* 326CEC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_326CED: ;
    /* 326CED: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326CF0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326CF2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326CF3: lea ecx, [esi + 0x58] */
    ecx = (esi + 0x58u);
    /* 326CF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326CF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326CF8: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 326CFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326CFB: mov ecx, esi */
    ecx = esi;
    /* 326CFD: call 0x326a77 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00326A77)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 326D02: or eax, dword ptr [ebp - 4] */
    eax = lf_logic(&fl, eax | U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 326D05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 326D06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 326D07: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 326D08: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
