/* 0x0030121B — elevado automáticamente de 240 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_001D1B1C(void);
extern void fn_00302D1D(void);
extern void fn_00302E9A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0030121B(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7427);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_30121B: ;
    { extern int wma_nativo(uint32_t, uint32_t); if (wma_nativo(a_s0, a_s1)) { eax = 0; goto Lret_nat; } }      /* decodificación del anfitrión sin ejecutar el decodificador original (boot_shims_wma.c) */
    /* 30121B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30121C: mov ebp, esp */
    ebp = esp;
    /* 30121E: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 301221: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301222: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 301225: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 301228: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301229: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30122C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30122D: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 301230: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 301232: shl edi, 1 */
    edi = lf_shl(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 301234: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 301236: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 301238: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30123A: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 30123D: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 301240: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 301243: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 301246: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 301248: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 30124B: jbe 0x3012d5 */
    if (CC_BE(fl)) goto L_3012D5;
L_301251: ;
    /* 301251: cmp dword ptr [esi + 0xc0], 0 */
    (void)lf_sub(&fl, U32((esi + 0xC0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 301258: je 0x301284 */
    if (CC_E(fl)) goto L_301284;
    /* 30125A: and dword ptr [esi + 0xc0], 0 */
    U32((esi + 0xC0u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xC0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 301261: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 301264: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 301267: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 301269: div dword ptr [esi + 0xc8] */
    { uint32_t lf_d = U32((esi + 0xC8u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 30126F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 301271: jne 0x301278 */
    if (CC_NE(fl)) goto L_301278;
    /* 301273: call 0x1d1b1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1B1C)();
L_301278: ;
    /* 301278: push dword ptr [esi + 0x34] */
    { uint32_t lf_v = U32((esi + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30127B: call 0x302d1d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00302D1D)(P_U32(esp, 0));
    esp += 4;
    /* 301280: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301282: jne 0x3012c9 */
    if (CC_NE(fl)) goto L_3012C9;
L_301284: ;
    /* 301284: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 301287: imul eax, dword ptr [ebp + 8] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30128B: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 30128E: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 301291: sub edi, dword ptr [ebp + 8] */
    edi = lf_sub(&fl, edi, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 301294: lea ecx, [ecx + eax*2] */
    ecx = (ecx + eax * 2);
    /* 301297: mov eax, 0x800 */
    eax = 0x800u;
    /* 30129C: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30129E: jbe 0x3012a2 */
    if (CC_BE(fl)) goto L_3012A2;
    /* 3012A0: mov edi, eax */
    edi = eax;
L_3012A2: ;
    /* 3012A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3012A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3012A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3012A6: push dword ptr [esi + 0x34] */
    { uint32_t lf_v = U32((esi + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3012A9: call 0x302e9a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_00302E9A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 16;
    /* 3012AE: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3012B0: jae 0x3012bc */
    if (CC_AE(fl)) goto L_3012BC;
    /* 3012B2: mov dword ptr [esi + 0xc0], 1 */
    U32((esi + 0xC0u), 0) = (uint32_t)(0x1u);
L_3012BC: ;
    /* 3012BC: add dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3012BF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3012C2: cmp eax, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3012C5: jb 0x301251 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_301251; }
    /* 3012C7: jmp 0x3012d5 */
    goto L_3012D5;
L_3012C9: ;
    /* 3012C9: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 3012CC: je 0x3012d5 */
    if (CC_E(fl)) goto L_3012D5;
    /* 3012CE: mov dword ptr [ebp - 8], 0x80004005 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x80004005u);
L_3012D5: ;
    /* 3012D5: cmp dword ptr [ebx + 8], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3012D9: je 0x3012e9 */
    if (CC_E(fl)) goto L_3012E9;
    /* 3012DB: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 3012DE: imul eax, dword ptr [ebp + 8] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3012E2: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 3012E5: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3012E7: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_3012E9: ;
    /* 3012E9: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 3012EC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3012EE: je 0x3012f6 */
    if (CC_E(fl)) goto L_3012F6;
    /* 3012F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3012F1: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_3012F6: ;
    /* 3012F6: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 3012F9: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3012FB: je 0x301302 */
    if (CC_E(fl)) goto L_301302;
    /* 3012FD: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 301300: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
L_301302: ;
    /* 301302: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 301303: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301304: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301306: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 301307: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 301308: ret 8 */
    goto Lret;
Lret:
    { extern void wma_post(uint32_t, uint32_t); wma_post(a_s0, a_s1); }      /* sustituye el PCM por el del decodificador del anfitrión (boot_shims_wma.c) */
Lret_nat:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
