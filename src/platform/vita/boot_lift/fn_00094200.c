/* 0x00094200 — elevado automáticamente de 860 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000957A0(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_00141780(void);
extern void fn_001417C0(void);
extern void fn_001BE110(void);
extern void fn_001BE420(void);
extern void fn_001BE4B0(void);
extern void fn_001BE550(void);
extern void fn_001BE6E0(void);
extern void fn_001BE720(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00094200(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14)
{
    XB_COV(2210);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 64;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
L_94200: ;
    /* 94200: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 94203: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94204: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94205: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 94209: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9420A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9420B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9420D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9420F: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 94214: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 94219: mov ecx, dword ptr [ebp + 0xf0] */
    ecx = U32((ebp + 0xF0u), 0);
    /* 9421F: mov ebx, 4 */
    ebx = 0x4u;
    /* 94224: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 94226: ja 0x94552 */
    if (CC_A(fl)) goto L_94552;
    /* 9422C: jmp dword ptr [ecx*4 + 0x9455c] */
    switch (ecx) {
    case 0: goto L_94233;
    case 1: goto L_943B3;
    case 2: goto L_94423;
    case 3: goto L_944B1;
    case 4: goto L_94533;
    default: goto Lret;
    }
L_94233: ;
    /* 94233: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 94236: jne 0x94385 */
    if (CC_NE(fl)) goto L_94385;
    /* 9423C: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 94241: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 94246: lea edi, [ebp + 0x13c] */
    edi = (ebp + 0x13Cu);
    /* 9424C: lea esi, [esp + 0x17] */
    esi = (esp + 0x17u);
    /* 94250: mov eax, edi */
    eax = edi;
    /* 94252: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* 94257: mov byte ptr [ebp + 0x151], 0 */
    U8((ebp + 0x151u), 0) = (uint8_t)(0x0u);
    /* 9425E: mov byte ptr [ebp + 0x153], 0 */
    U8((ebp + 0x153u), 0) = (uint8_t)(0x0u);
    /* 94265: call 0x1be110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BE110)(eax, ecx, esi);
    /* 9426A: lea esi, [esp + 0x16] */
    esi = (esp + 0x16u);
    /* 9426E: mov eax, edi */
    eax = edi;
    /* 94270: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* 94275: call 0x1be6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BE6E0)(eax, ecx, esi);
    /* 9427A: lea esi, [esp + 0x1c] */
    esi = (esp + 0x1Cu);
    /* 9427E: mov eax, edi */
    eax = edi;
    /* 94280: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* 94285: call 0x1be720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BE720)(eax, ecx, esi);
    /* 9428A: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 9428E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 94290: je 0x942af */
    if (CC_E(fl)) goto L_942AF;
    /* 94292: mov ecx, ebp */
    ecx = ebp;
    /* 94294: mov eax, 0x950e0 */
    eax = 0x950E0u;
    /* 94299: mov esi, 0x57c57c */
    esi = 0x57C57Cu;
    /* 9429E: mov dword ptr [ebp + 0xf0], 1 */
    U32((ebp + 0xF0u), 0) = (uint32_t)(0x1u);
    /* 942A8: call 0x1be550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001BE550)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 942AD: jmp 0x942ff */
    goto L_942FF;
L_942AF: ;
    /* 942AF: mov al, byte ptr [esp + 0x16] */
    SET_LO8(eax, P_U8((esp + 0x16u), 0));
    /* 942B3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 942B5: je 0x942d6 */
    if (CC_E(fl)) goto L_942D6;
    /* 942B7: mov ecx, ebp */
    ecx = ebp;
    /* 942B9: mov eax, 0x950e0 */
    eax = 0x950E0u;
    /* 942BE: mov edx, edi */
    edx = edi;
    /* 942C0: mov esi, 0x57c57c */
    esi = 0x57C57Cu;
    /* 942C5: mov dword ptr [ebp + 0xf0], 2 */
    U32((ebp + 0xF0u), 0) = (uint32_t)(0x2u);
    /* 942CF: call 0x1be4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BE4B0)(eax, ecx, edx, esi);
    /* 942D4: jmp 0x942ff */
    goto L_942FF;
L_942D6: ;
    /* 942D6: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 942DA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 942DC: je 0x942fb */
    if (CC_E(fl)) goto L_942FB;
    /* 942DE: mov ecx, ebp */
    ecx = ebp;
    /* 942E0: mov eax, 0x950e0 */
    eax = 0x950E0u;
    /* 942E5: mov esi, 0x57c57c */
    esi = 0x57C57Cu;
    /* 942EA: mov dword ptr [ebp + 0xf0], 3 */
    U32((ebp + 0xF0u), 0) = (uint32_t)(0x3u);
    /* 942F4: call 0x1be420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001BE420)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 942F9: jmp 0x942ff */
    goto L_942FF;
L_942FB: ;
    /* 942FB: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
L_942FF: ;
    /* 942FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94301: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94306: jne 0x94366 */
    if (CC_NE(fl)) goto L_94366;
    /* 94308: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 9430D: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 94312: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* 94318: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 9431B: mov edi, dword ptr [eax + 0xd0] */
    edi = U32((eax + 0xD0u), 0);
    /* 94321: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 94323: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 94325: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 94328: jg 0x94334 */
    if (CC_G(fl)) goto L_94334;
    /* 9432A: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94331: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_94334: ;
    /* 94334: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* 9433A: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9433D: jg 0x94349 */
    if (CC_G(fl)) goto L_94349;
    /* 9433F: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94346: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_94349: ;
    /* 94349: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 9434B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9434C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9434D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9434E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94350: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94352: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94357: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9435C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9435D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9435E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9435F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 94360: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 94363: ret 4 */
    goto Lret;
L_94366: ;
    /* 94366: mov dword ptr [ebp + 0xf0], ebx */
    U32((ebp + 0xF0u), 0) = (uint32_t)(ebx);
    /* 9436C: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 94371: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 94377: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9437A: mov edi, dword ptr [eax + 0xd8] */
    edi = U32((eax + 0xD8u), 0);
    /* 94380: jmp 0x944e8 */
    goto L_944E8;
L_94385: ;
    /* 94385: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 94388: jne 0x94552 */
    if (CC_NE(fl)) goto L_94552;
    /* 9438E: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 94393: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 94398: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9439D: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 943A2: mov eax, ebp */
    eax = ebp;
    /* 943A4: call 0x957a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000957A0)(eax);
    /* 943A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 943AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 943AB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 943AC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 943AD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 943B0: ret 4 */
    goto Lret;
L_943B3: ;
    /* 943B3: mov al, byte ptr [ebp + 0x153] */
    SET_LO8(eax, U8((ebp + 0x153u), 0));
    /* 943B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 943BB: je 0x94552 */
    if (CC_E(fl)) goto L_94552;
    /* 943C1: mov al, byte ptr [ebp + 0x151] */
    SET_LO8(eax, U8((ebp + 0x151u), 0));
    /* 943C7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 943C9: je 0x94483 */
    if (CC_E(fl)) goto L_94483;
    /* 943CF: lea edi, [ebp + 0x13c] */
    edi = (ebp + 0x13Cu);
    /* 943D5: lea esi, [esp + 0x16] */
    esi = (esp + 0x16u);
    /* 943D9: mov eax, edi */
    eax = edi;
    /* 943DB: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* 943E0: mov byte ptr [ebp + 0x153], 0 */
    U8((ebp + 0x153u), 0) = (uint8_t)(0x0u);
    /* 943E7: call 0x1be6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BE6E0)(eax, ecx, esi);
    /* 943EC: lea esi, [esp + 0x1c] */
    esi = (esp + 0x1Cu);
    /* 943F0: mov eax, edi */
    eax = edi;
    /* 943F2: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* 943F7: call 0x1be720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BE720)(eax, ecx, esi);
    /* 943FC: mov al, byte ptr [esp + 0x16] */
    SET_LO8(eax, P_U8((esp + 0x16u), 0));
    /* 94400: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 94402: je 0x94458 */
    if (CC_E(fl)) goto L_94458;
    /* 94404: mov ecx, ebp */
    ecx = ebp;
    /* 94406: mov eax, 0x950e0 */
    eax = 0x950E0u;
    /* 9440B: mov edx, edi */
    edx = edi;
    /* 9440D: mov esi, 0x57c57c */
    esi = 0x57C57Cu;
    /* 94412: mov dword ptr [ebp + 0xf0], 2 */
    U32((ebp + 0xF0u), 0) = (uint32_t)(0x2u);
    /* 9441C: call 0x1be4b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BE4B0)(eax, ecx, edx, esi);
    /* 94421: jmp 0x9447b */
    goto L_9447B;
L_94423: ;
    /* 94423: mov al, byte ptr [ebp + 0x153] */
    SET_LO8(eax, U8((ebp + 0x153u), 0));
    /* 94429: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9442B: je 0x94552 */
    if (CC_E(fl)) goto L_94552;
    /* 94431: mov al, byte ptr [ebp + 0x151] */
    SET_LO8(eax, U8((ebp + 0x151u), 0));
    /* 94437: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 94439: je 0x94483 */
    if (CC_E(fl)) goto L_94483;
    /* 9443B: lea edi, [ebp + 0x13c] */
    edi = (ebp + 0x13Cu);
    /* 94441: lea esi, [esp + 0x1c] */
    esi = (esp + 0x1Cu);
    /* 94445: mov eax, edi */
    eax = edi;
    /* 94447: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* 9444C: mov byte ptr [ebp + 0x153], 0 */
    U8((ebp + 0x153u), 0) = (uint8_t)(0x0u);
    /* 94453: call 0x1be720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BE720)(eax, ecx, esi);
L_94458: ;
    /* 94458: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 9445C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9445E: je 0x944a4 */
    if (CC_E(fl)) goto L_944A4;
    /* 94460: mov ecx, ebp */
    ecx = ebp;
    /* 94462: mov eax, 0x950e0 */
    eax = 0x950E0u;
    /* 94467: mov esi, 0x57c57c */
    esi = 0x57C57Cu;
    /* 9446C: mov dword ptr [ebp + 0xf0], 3 */
    U32((ebp + 0xF0u), 0) = (uint32_t)(0x3u);
    /* 94476: call 0x1be420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001BE420)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_9447B: ;
    /* 9447B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9447D: je 0x94552 */
    if (CC_E(fl)) goto L_94552;
L_94483: ;
    /* 94483: mov dword ptr [ebp + 0xf0], ebx */
    U32((ebp + 0xF0u), 0) = (uint32_t)(ebx);
    /* 94489: mov ecx, 0x551160 */
    ecx = 0x551160u;
L_9448E: ;
    /* 9448E: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 94493: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 94499: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9449C: mov edi, dword ptr [eax + 0xd8] */
    edi = U32((eax + 0xD8u), 0);
    /* 944A2: jmp 0x944e8 */
    goto L_944E8;
L_944A4: ;
    /* 944A4: mov dword ptr [ebp + 0xf0], ebx */
    U32((ebp + 0xF0u), 0) = (uint32_t)(ebx);
    /* 944AA: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 944AF: jmp 0x944d4 */
    goto L_944D4;
L_944B1: ;
    /* 944B1: mov al, byte ptr [ebp + 0x153] */
    SET_LO8(eax, U8((ebp + 0x153u), 0));
    /* 944B7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 944B9: je 0x94552 */
    if (CC_E(fl)) goto L_94552;
    /* 944BF: mov al, byte ptr [ebp + 0x151] */
    SET_LO8(eax, U8((ebp + 0x151u), 0));
    /* 944C5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 944C7: mov dword ptr [ebp + 0xf0], ebx */
    U32((ebp + 0xF0u), 0) = (uint32_t)(ebx);
    /* 944CD: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 944D2: je 0x9448e */
    if (CC_E(fl)) { XB_PUNTO(); goto L_9448E; }
L_944D4: ;
    /* 944D4: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 944D9: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 944DF: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 944E2: mov edi, dword ptr [eax + 0xd4] */
    edi = U32((eax + 0xD4u), 0);
L_944E8: ;
    /* 944E8: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* 944EE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 944F0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 944F2: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 944F5: jg 0x94501 */
    if (CC_G(fl)) goto L_94501;
    /* 944F7: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 944FE: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_94501: ;
    /* 94501: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* 94507: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9450A: jg 0x94516 */
    if (CC_G(fl)) goto L_94516;
    /* 9450C: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94513: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_94516: ;
    /* 94516: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94518: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94519: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9451A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9451B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9451D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9451F: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94524: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 94529: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9452A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9452B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9452C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9452D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 94530: ret 4 */
    goto Lret;
L_94533: ;
    /* 94533: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94535: jne 0x94552 */
    if (CC_NE(fl)) goto L_94552;
    /* 94537: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9453C: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 94541: mov eax, ebp */
    eax = ebp;
    /* 94543: call 0x957a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000957A0)(eax);
    /* 94548: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9454D: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
L_94552: ;
    /* 94552: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94553: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94554: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 94555: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 94556: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 94559: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
