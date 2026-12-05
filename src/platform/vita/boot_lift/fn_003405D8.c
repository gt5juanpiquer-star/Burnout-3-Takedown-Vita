/* 0x003405D8 — elevado automáticamente de 264 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033EF64(void);
extern void fn_0033FA39(void);
extern void fn_0033FF3E(void);
extern void fn_00340237(void);
extern void fn_0034176E(void);
extern void fn_00344211(void);
extern void fn_00344A39(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003405D8(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8203);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_3405D8: ;
    /* 3405D8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3405D9: mov ebp, esp */
    ebp = esp;
    /* 3405DB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3405DC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3405DD: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 3405E0: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3405E3: mov ebx, ecx */
    ebx = ecx;
    /* 3405E5: jb 0x3406da */
    if (CC_B(fl)) goto L_3406DA;
    /* 3405EB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3405EC: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 3405EF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3405F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3405F1: call 0x34176e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034176E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3405F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3405F8: je 0x3406d9 */
    if (CC_E(fl)) goto L_3406D9;
    /* 3405FE: mov dx, word ptr [esi] */
    SET_LO16(edx, U16((esi), 0));
    /* 340601: cmp dx, 0x5800 */
    (void)lf_sub(&fl, LO16(edx), 0x5800u, 0xFFFFu, 0x8000u);
    /* 340606: je 0x3406c7 */
    if (CC_E(fl)) goto L_3406C7;
    /* 34060C: cmp dx, 0x5801 */
    (void)lf_sub(&fl, LO16(edx), 0x5801u, 0xFFFFu, 0x8000u);
    /* 340611: je 0x3406c7 */
    if (CC_E(fl)) goto L_3406C7;
    /* 340617: cmp dx, 0x5803 */
    (void)lf_sub(&fl, LO16(edx), 0x5803u, 0xFFFFu, 0x8000u);
    /* 34061C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34061F: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 340622: jne 0x340640 */
    if (CC_NE(fl)) goto L_340640;
    /* 340624: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340626: je 0x340640 */
    if (CC_E(fl)) goto L_340640;
    /* 340628: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 34062B: je 0x340640 */
    if (CC_E(fl)) goto L_340640;
    /* 34062D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34062E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34062F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340630: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340631: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340634: mov ecx, ebx */
    ecx = ebx;
    /* 340636: call 0x33ff3e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033FF3E)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 34063B: jmp 0x3406d9 */
    goto L_3406D9;
L_340640: ;
    /* 340640: cmp dx, 0x5804 */
    (void)lf_sub(&fl, LO16(edx), 0x5804u, 0xFFFFu, 0x8000u);
    /* 340645: jne 0x340650 */
    if (CC_NE(fl)) goto L_340650;
    /* 340647: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340649: jne 0x340650 */
    if (CC_NE(fl)) goto L_340650;
    /* 34064B: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 34064E: je 0x340660 */
    if (CC_E(fl)) goto L_340660;
L_340650: ;
    /* 340650: cmp dx, 0x5805 */
    (void)lf_sub(&fl, LO16(edx), 0x5805u, 0xFFFFu, 0x8000u);
    /* 340655: jne 0x340670 */
    if (CC_NE(fl)) goto L_340670;
    /* 340657: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340659: je 0x340670 */
    if (CC_E(fl)) goto L_340670;
    /* 34065B: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 34065E: je 0x340670 */
    if (CC_E(fl)) goto L_340670;
L_340660: ;
    /* 340660: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340661: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340662: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340663: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340664: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340667: mov ecx, ebx */
    ecx = ebx;
    /* 340669: call 0x33ef64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033EF64)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 34066E: jmp 0x3406d9 */
    goto L_3406D9;
L_340670: ;
    /* 340670: cmp dx, 0x5809 */
    (void)lf_sub(&fl, LO16(edx), 0x5809u, 0xFFFFu, 0x8000u);
    /* 340675: jne 0x340690 */
    if (CC_NE(fl)) goto L_340690;
    /* 340677: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340679: je 0x3406d9 */
    if (CC_E(fl)) goto L_3406D9;
    /* 34067B: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 34067E: je 0x340690 */
    if (CC_E(fl)) goto L_340690;
    /* 340680: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340681: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340682: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340683: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340684: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340687: mov ecx, ebx */
    ecx = ebx;
    /* 340689: call 0x340237 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00340237)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 34068E: jmp 0x3406d9 */
    goto L_3406D9;
L_340690: ;
    /* 340690: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340692: je 0x3406d9 */
    if (CC_E(fl)) goto L_3406D9;
    /* 340694: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 340697: je 0x3406d9 */
    if (CC_E(fl)) goto L_3406D9;
    /* 340699: cmp dx, 0x5806 */
    (void)lf_sub(&fl, LO16(edx), 0x5806u, 0xFFFFu, 0x8000u);
    /* 34069E: jne 0x3406b0 */
    if (CC_NE(fl)) goto L_3406B0;
    /* 3406A0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406A4: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406A7: mov ecx, ebx */
    ecx = ebx;
    /* 3406A9: call 0x344211 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00344211)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3406AE: jmp 0x3406d9 */
    goto L_3406D9;
L_3406B0: ;
    /* 3406B0: cmp dx, 0x5807 */
    (void)lf_sub(&fl, LO16(edx), 0x5807u, 0xFFFFu, 0x8000u);
    /* 3406B5: jne 0x3406d9 */
    if (CC_NE(fl)) goto L_3406D9;
    /* 3406B7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406B9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406BB: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406BE: mov ecx, ebx */
    ecx = ebx;
    /* 3406C0: call 0x344a39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00344A39)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3406C5: jmp 0x3406d9 */
    goto L_3406D9;
L_3406C7: ;
    /* 3406C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406C9: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406CC: mov ecx, ebx */
    ecx = ebx;
    /* 3406CE: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406D1: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3406D4: call 0x33fa39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0033FA39)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    esp += 20;
L_3406D9: ;
    /* 3406D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_3406DA: ;
    /* 3406DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3406DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3406DC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3406DD: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
