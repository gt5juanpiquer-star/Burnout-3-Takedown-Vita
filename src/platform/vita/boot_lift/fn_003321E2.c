/* 0x003321E2 — elevado automáticamente de 259 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243C30(void);
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003321E2(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7949);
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
    esp = lf_base + 192 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_3321E2: ;
    /* 3321E2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3321E3: mov ebp, esp */
    ebp = esp;
    /* 3321E5: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3321E8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3321E9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3321EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3321EC: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 3321EF: cmp dword ptr [edi + 0x10], ebx */
    (void)lf_sub(&fl, U32((edi + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3321F2: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 3321F5: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 3321F8: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 3321FB: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 3321FE: jbe 0x3322df */
    if (CC_BE(fl)) goto L_3322DF;
    /* 332204: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 332207: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_332208: ;
    /* 332208: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* 33220B: add esi, dword ptr [ebp + 8] */
    esi = lf_add(&fl, esi, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33220E: push 0x3b1710 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1710u;
    /* 332213: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332215: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 33221A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33221C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33221D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33221E: jne 0x33222d */
    if (CC_NE(fl)) goto L_33222D;
    /* 332220: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332223: jne 0x332269 */
    if (CC_NE(fl)) goto L_332269;
    /* 332225: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 332228: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 33222B: jmp 0x332269 */
    goto L_332269;
L_33222D: ;
    /* 33222D: push 0x773c38 */
    esp -= 4;
    P_U32(esp, 0) = 0x773C38u;
    /* 332232: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332234: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 332239: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33223B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33223C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33223D: jne 0x33224c */
    if (CC_NE(fl)) goto L_33224C;
    /* 33223F: cmp dword ptr [ebp - 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332242: jne 0x332269 */
    if (CC_NE(fl)) goto L_332269;
    /* 332244: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 332247: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33224A: jmp 0x332269 */
    goto L_332269;
L_33224C: ;
    /* 33224C: push 0x773c2c */
    esp -= 4;
    P_U32(esp, 0) = 0x773C2Cu;
    /* 332251: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332253: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 332258: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33225A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33225B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33225C: jne 0x332269 */
    if (CC_NE(fl)) goto L_332269;
    /* 33225E: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332261: jne 0x332269 */
    if (CC_NE(fl)) goto L_332269;
    /* 332263: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 332266: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_332269: ;
    /* 332269: add dword ptr [ebp + 8], 0x34 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x34u, 0xFFFFFFFFu, 0x80000000u));
    /* 33226D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33226E: cmp ebx, dword ptr [edi + 0x10] */
    (void)lf_sub(&fl, ebx, U32((edi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 332271: jb 0x332208 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_332208; }
    /* 332273: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 332275: cmp dword ptr [ebp - 4], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 332278: je 0x3322de */
    if (CC_E(fl)) goto L_3322DE;
    /* 33227A: cmp dword ptr [ebp - 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33227D: je 0x3322de */
    if (CC_E(fl)) goto L_3322DE;
    /* 33227F: cmp dword ptr [ebp - 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 332282: je 0x3322de */
    if (CC_E(fl)) goto L_3322DE;
    /* 332284: push 0x773bfc */
    esp -= 4;
    P_U32(esp, 0) = 0x773BFCu;
    /* 332289: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33228C: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 332291: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 332293: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332294: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332295: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332297: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332298: je 0x3322bf */
    if (CC_E(fl)) goto L_3322BF;
    /* 33229A: push 0x773bcc */
    esp -= 4;
    P_U32(esp, 0) = 0x773BCCu;
    /* 33229F: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3322A2: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 3322A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3322A9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3322AA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3322AB: jne 0x3322de */
    if (CC_NE(fl)) goto L_3322DE;
    /* 3322AD: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3322B0: mov eax, dword ptr [eax + 0xc4] */
    eax = U32((eax + 0xC4u), 0);
    /* 3322B6: mov eax, dword ptr [eax + 0x50] */
    eax = U32((eax + 0x50u), 0);
    /* 3322B9: mov dword ptr [eax + 0x1e8], esi */
    U32((eax + 0x1E8u), 0) = (uint32_t)(esi);
L_3322BF: ;
    /* 3322BF: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3322C2: mov dword ptr [edi + 0x14], esi */
    U32((edi + 0x14u), 0) = (uint32_t)(esi);
    /* 3322C5: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 3322C7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3322CA: push 0x1ff */
    esp -= 4;
    P_U32(esp, 0) = 0x1FFu;
    /* 3322CF: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3322D2: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3322D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3322D6: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 3322DB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_3322DE: ;
    /* 3322DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_3322DF: ;
    /* 3322DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3322E0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3322E1: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3322E2: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
