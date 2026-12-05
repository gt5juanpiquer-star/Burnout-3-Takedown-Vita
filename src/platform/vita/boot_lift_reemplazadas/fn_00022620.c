/* 0x00022620 — elevado automáticamente de 306 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B45D0(void);
extern void fn_001B5090(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00022620(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(1281);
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
    esp = lf_base + 176 - 40;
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
L_22620: ;
    /* 22620: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 22624: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22627: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22628: mov esi, ecx */
    esi = ecx;
    /* 2262A: je 0x226de */
    if (CC_E(fl)) goto L_226DE;
    /* 22630: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22631: jne 0x2274e */
    if (CC_NE(fl)) goto L_2274E;
    /* 22637: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 2263A: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2263D: je 0x2269e */
    if (CC_E(fl)) goto L_2269E;
    /* 2263F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22640: jne 0x2274e */
    if (CC_NE(fl)) goto L_2274E;
    /* 22646: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 2264A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2264B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2264D: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 22652: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 22657: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 2265A: je 0x2274e */
    if (CC_E(fl)) goto L_2274E;
    /* 22660: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 22663: jne 0x2267e */
    if (CC_NE(fl)) goto L_2267E;
L_22665: ;
    /* 22665: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 22667: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 22669: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
L_2266E: ;
    /* 2266E: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 22673: mov dword ptr [esi + 0x18], 2 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x2u);
    /* 2267A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2267B: ret 0x10 */
    goto Lret;
L_2267E: ;
    /* 2267E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22680: jne 0x2274e */
    if (CC_NE(fl)) goto L_2274E;
    /* 22686: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22687: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 22689: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 2268E: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 22693: mov dword ptr [esi + 0x18], 3 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x3u);
    /* 2269A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2269B: ret 0x10 */
    goto Lret;
L_2269E: ;
    /* 2269E: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 226A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226A3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226A5: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 226AA: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 226AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226B1: je 0x22665 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_22665; }
    /* 226B3: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 226B6: jne 0x2274e */
    if (CC_NE(fl)) goto L_2274E;
    /* 226BC: cmp dword ptr [0x4d2380], 3 */
    (void)lf_sub(&fl, U32(0x004D2380u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 226C3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226C5: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 226CA: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 226CC: je 0x2266e */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2266E; }
    /* 226CE: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 226D3: mov dword ptr [esi + 0x18], 2 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x2u);
    /* 226DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 226DB: ret 0x10 */
    goto Lret;
L_226DE: ;
    /* 226DE: mov eax, dword ptr [0x4d1780] */
    eax = U32(0x004D1780u, 0);
    /* 226E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226E5: je 0x226fd */
    if (CC_E(fl)) goto L_226FD;
    /* 226E7: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 226EA: je 0x226fd */
    if (CC_E(fl)) goto L_226FD;
    /* 226EC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226EE: mov eax, 1 */
    eax = 0x1u;
    /* 226F3: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 226F8: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
L_226FD: ;
    /* 226FD: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 22701: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22702: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22704: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 22709: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 2270E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22710: jne 0x22738 */
    if (CC_NE(fl)) goto L_22738;
    /* 22712: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 22718: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2271A: je 0x2272d */
    if (CC_E(fl)) goto L_2272D;
    /* 2271C: mov edx, dword ptr [0x3f9f78] */
    edx = U32(0x003F9F78u, 0);
    /* 22722: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 22724: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 22726: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 22728: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22729: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 2272B: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2272D: ;
    /* 2272D: mov dword ptr [esi + 0x18], 2 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x2u);
    /* 22734: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22735: ret 0x10 */
    goto Lret;
L_22738: ;
    /* 22738: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2273B: jne 0x22747 */
    if (CC_NE(fl)) goto L_22747;
    /* 2273D: mov eax, dword ptr [0x4d2380] */
    eax = U32(0x004D2380u, 0);
    /* 22742: jmp 0x22665 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_22665; }
L_22747: ;
    /* 22747: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
L_2274E: ;
    /* 2274E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2274F: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
