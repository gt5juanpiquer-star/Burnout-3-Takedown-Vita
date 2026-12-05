/* 0x00208320 — elevado automáticamente de 352 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001FF570(void);
extern void fn_001FF6A0(void);
extern void fn_001FF710(void);
extern void fn_001FF8B0(void);
extern void fn_001FF910(void);
extern void fn_001FF920(void);
extern void fn_001FF960(void);
extern void fn_001FFA50(void);
extern void fn_001FFAE0(void);
extern void fn_001FFB40(void);
extern void fn_001FFEC0(void);
extern void fn_00202400(void);
extern void fn_0020C0D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00208320(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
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
    esp = lf_base + 160 - 28;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
L_208320: ;
    /* 208320: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208321: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208322: mov esi, dword ptr [esp + 0xc] */
    esi = U32((esp + 0xCu), 0);
    /* 208326: cmp dword ptr [esi + 0x50], 2 */
    (void)lf_sub(&fl, U32((esi + 0x50u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20832A: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20832B: mov edi, dword ptr [esi + 0x20] */
    edi = U32((esi + 0x20u), 0);
    /* 20832E: jne 0x208339 */
    if (CC_NE(fl)) goto L_208339;
    /* 208330: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208331: call 0x202400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202400)(U32(esp, 0));
    /* 208336: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_208339: ;
    /* 208339: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20833A: call 0x1ff8b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF8B0)(U32(esp, 0));
    /* 20833F: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 208342: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208345: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 208346: mov ebx, 3 */
    ebx = 0x3u;
    /* 20834B: je 0x208376 */
    if (CC_E(fl)) goto L_208376;
    /* 20834D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20834E: je 0x208361 */
    if (CC_E(fl)) goto L_208361;
    /* 208350: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 208351: jne 0x208384 */
    if (CC_NE(fl)) goto L_208384;
    /* 208353: cmp dword ptr [esi + 0x50], 5 */
    (void)lf_sub(&fl, U32((esi + 0x50u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 208357: je 0x208384 */
    if (CC_E(fl)) goto L_208384;
    /* 208359: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20835A: call 0x1ffae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001FFAE0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32));
    /* 20835F: jmp 0x208381 */
    goto L_208381;
L_208361: ;
    /* 208361: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 208364: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 208367: je 0x208384 */
    if (CC_E(fl)) goto L_208384;
    /* 208369: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 20836C: je 0x208384 */
    if (CC_E(fl)) goto L_208384;
    /* 20836E: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20836F: call 0x1ffa50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001FFA50)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32));
    /* 208374: jmp 0x208381 */
    goto L_208381;
L_208376: ;
    /* 208376: cmp dword ptr [esi + 0x50], ebx */
    (void)lf_sub(&fl, U32((esi + 0x50u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 208379: je 0x208384 */
    if (CC_E(fl)) goto L_208384;
    /* 20837B: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20837C: call 0x1ffb40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001FFB40)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32));
L_208381: ;
    /* 208381: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_208384: ;
    /* 208384: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208385: call 0x1ff570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF570)(U32(esp, 0));
    /* 20838A: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 20838D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208390: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 208392: je 0x20845d */
    if (CC_E(fl)) goto L_20845D;
    /* 208398: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20839B: je 0x208444 */
    if (CC_E(fl)) goto L_208444;
    /* 2083A1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2083A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2083A3: call 0x1ff6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF6A0)(U32(esp, 0));
    /* 2083A8: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2083A9: mov ebx, eax */
    ebx = eax;
    /* 2083AB: call 0x1ff710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF710)(U32(esp, 0));
    /* 2083B0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2083B3: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2083B5: je 0x2083ca */
    if (CC_E(fl)) goto L_2083CA;
    /* 2083B7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2083B9: jne 0x2083ca */
    if (CC_NE(fl)) goto L_2083CA;
    /* 2083BB: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2083BC: call 0x1ffec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FFEC0)(U32(esp, 0));
    /* 2083C1: mov ebp, eax */
    ebp = eax;
    /* 2083C3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2083C6: sub ebx, ebp */
    ebx = lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2083C8: jmp 0x2083cc */
    goto L_2083CC;
L_2083CA: ;
    /* 2083CA: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_2083CC: ;
    /* 2083CC: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 2083CF: add eax, -4 */
    eax = lf_add(&fl, eax, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2083D2: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2083D5: ja 0x20843d */
    if (CC_A(fl)) goto L_20843D;
    /* 2083D7: jmp dword ptr [eax*4 + 0x208480] */
    switch (eax) {
    case 0: goto L_2083DE;
    case 1: goto L_20843D;
    case 2: goto L_2083F0;
    case 3: goto L_20840E;
    case 4: goto L_20843D;
    case 5: goto L_208429;
    default: goto Lret;
    }
L_2083DE: ;
    /* 2083DE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2083E0: jne 0x20843d */
    if (CC_NE(fl)) goto L_20843D;
    /* 2083E2: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2083E3: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2083E4: mov dword ptr [esi + 0x50], 5 */
    U32((esi + 0x50u), 0) = (uint32_t)(0x5u);
    /* 2083EB: mov eax, esi */
    eax = esi;
    /* 2083ED: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2083EE: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2083EF: ret  */
    goto Lret;
L_2083F0: ;
    /* 2083F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2083F1: call 0x1ff960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF960)(U32(esp, 0));
    /* 2083F6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2083F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2083FB: je 0x208406 */
    if (CC_E(fl)) goto L_208406;
    /* 2083FD: mov dword ptr [esi + 0x50], 7 */
    U32((esi + 0x50u), 0) = (uint32_t)(0x7u);
    /* 208404: jmp 0x20840e */
    goto L_20840E;
L_208406: ;
    /* 208406: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 208408: je 0x20843d */
    if (CC_E(fl)) goto L_20843D;
    /* 20840A: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20840C: jne 0x20843d */
    if (CC_NE(fl)) goto L_20843D;
L_20840E: ;
    /* 20840E: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20840F: call 0x1ff910 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF910)(U32(esp, 0));
    /* 208414: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208417: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 208419: je 0x20843d */
    if (CC_E(fl)) goto L_20843D;
    /* 20841B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20841C: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20841D: mov dword ptr [esi + 0x50], 9 */
    U32((esi + 0x50u), 0) = (uint32_t)(0x9u);
    /* 208424: mov eax, esi */
    eax = esi;
    /* 208426: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208427: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 208428: ret  */
    goto Lret;
L_208429: ;
    /* 208429: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20842A: call 0x1ff920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF920)(U32(esp, 0));
    /* 20842F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208432: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 208434: je 0x20843d */
    if (CC_E(fl)) goto L_20843D;
    /* 208436: mov dword ptr [esi + 0x48], 1 */
    U32((esi + 0x48u), 0) = (uint32_t)(0x1u);
L_20843D: ;
    /* 20843D: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20843E: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20843F: mov eax, esi */
    eax = esi;
    /* 208441: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208442: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 208443: ret  */
    goto Lret;
L_208444: ;
    /* 208444: mov eax, dword ptr [edi + 0x98] */
    eax = U32((edi + 0x98u), 0);
    /* 20844A: add eax, 0x5c */
    eax = lf_add(&fl, eax, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 20844D: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20844E: call 0x20c0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C0D0)(U32(esp, 0));
    /* 208453: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208456: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 208458: jne 0x20845d */
    if (CC_NE(fl)) goto L_20845D;
    /* 20845A: mov dword ptr [esi + 0x50], ebx */
    U32((esi + 0x50u), 0) = (uint32_t)(ebx);
L_20845D: ;
    /* 20845D: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 208460: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 208462: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 208464: je 0x20847a */
    if (CC_E(fl)) goto L_20847A;
    /* 208466: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 208469: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 20846B: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 20846E: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 208471: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 208474: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
    /* 208477: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
L_20847A: ;
    /* 20847A: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20847B: mov eax, esi */
    eax = esi;
    /* 20847D: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20847E: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20847F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
