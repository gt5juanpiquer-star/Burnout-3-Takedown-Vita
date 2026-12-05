/* 0x00088780 — elevado automáticamente de 641 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00088A10(void);
extern void fn_000FF2E0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00088780(uint32_t esi, uint32_t a_s0)
{
    XB_COV(2127);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_88780: ;
    /* 88780: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 88783: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 88786: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 88789: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 8878D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8878E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 88790: mov ecx, eax */
    ecx = eax;
    /* 88792: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 88794: and ecx, 0x20000 */
    ecx = lf_logic(&fl, ecx & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 8879A: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 8879E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8879F: mov byte ptr [esp + 0xb], bl */
    P_U8((esp + 0xBu), 0) = (uint8_t)(LO8(ebx));
    /* 887A3: mov byte ptr [esp + 0xa], bl */
    P_U8((esp + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* 887A7: mov ecx, ebx */
    ecx = ebx;
    /* 887A9: je 0x887b1 */
    if (CC_E(fl)) goto L_887B1;
    /* 887AB: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 887AD: jne 0x887b1 */
    if (CC_NE(fl)) goto L_887B1;
    /* 887AF: mov dl, 1 */
    SET_LO8(edx, 0x1u);
L_887B1: ;
    /* 887B1: mov ecx, eax */
    ecx = eax;
    /* 887B3: and ecx, 0x800000 */
    ecx = lf_logic(&fl, ecx & 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 887B9: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 887BD: mov ecx, ebx */
    ecx = ebx;
    /* 887BF: je 0x887c7 */
    if (CC_E(fl)) goto L_887C7;
    /* 887C1: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 887C3: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 887C5: je 0x887cb */
    if (CC_E(fl)) goto L_887CB;
L_887C7: ;
    /* 887C7: mov cl, byte ptr [esp + 0xb] */
    SET_LO8(ecx, P_U8((esp + 0xBu), 0));
L_887CB: ;
    /* 887CB: and eax, 0x200000 */
    eax = lf_logic(&fl, eax & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 887D0: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 887D4: mov eax, ebx */
    eax = ebx;
    /* 887D6: je 0x887e1 */
    if (CC_E(fl)) goto L_887E1;
    /* 887D8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 887DA: jne 0x887e1 */
    if (CC_NE(fl)) goto L_887E1;
    /* 887DC: mov byte ptr [esp + 0xa], 1 */
    P_U8((esp + 0xAu), 0) = (uint8_t)(0x1u);
L_887E1: ;
    /* 887E1: cmp byte ptr [esi + 0x49], bl */
    (void)lf_sub(&fl, U8((esi + 0x49u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 887E4: mov edi, 3 */
    edi = 0x3u;
    /* 887E9: je 0x88903 */
    if (CC_E(fl)) goto L_88903;
    /* 887EF: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 887F3: cmp word ptr [eax + 0x58], bx */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 887F7: je 0x88903 */
    if (CC_E(fl)) goto L_88903;
    /* 887FD: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 887FF: je 0x8880d */
    if (CC_E(fl)) goto L_8880D;
    /* 88801: mov dword ptr [0x557e28], 0x46 */
    U32(0x00557E28u, 0) = (uint32_t)(0x46u);
    /* 8880B: jmp 0x88832 */
    goto L_88832;
L_8880D: ;
    /* 8880D: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 8880F: je 0x8889d */
    if (CC_E(fl)) goto L_8889D;
    /* 88815: call 0xff2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000FF2E0)();
    /* 8881A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8881C: je 0x88828 */
    if (CC_E(fl)) goto L_88828;
    /* 8881E: call 0x88a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00088A10)();
    /* 88823: jmp 0x88903 */
    goto L_88903;
L_88828: ;
    /* 88828: mov dword ptr [0x557e28], 0x43 */
    U32(0x00557E28u, 0) = (uint32_t)(0x43u);
L_88832: ;
    /* 88832: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 88838: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 88840: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 88846: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8884E: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* 88854: jne 0x88903 */
    if (CC_NE(fl)) goto L_88903;
    /* 8885A: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 88860: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 88867: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88868: je 0x88884 */
    if (CC_E(fl)) goto L_88884;
    /* 8886A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8886C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 88871: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 88876: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8887B: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 88880: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 88882: jmp 0x888fe */
    goto L_888FE;
L_88884: ;
    /* 88884: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88885: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8888A: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 8888F: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 88894: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 88899: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8889B: jmp 0x888fe */
    goto L_888FE;
L_8889D: ;
    /* 8889D: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 888A3: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 888AB: mov dword ptr [0x557e28], edi */
    U32(0x00557E28u, 0) = (uint32_t)(edi);
    /* 888B1: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 888B7: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 888BF: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 888C9: jne 0x88903 */
    if (CC_NE(fl)) goto L_88903;
    /* 888CB: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 888D1: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 888D8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 888D9: je 0x888e4 */
    if (CC_E(fl)) goto L_888E4;
    /* 888DB: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 888E0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 888E2: jmp 0x888ea */
    goto L_888EA;
L_888E4: ;
    /* 888E4: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 888E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_888EA: ;
    /* 888EA: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 888EF: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 888F4: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 888F9: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
L_888FE: ;
    /* 888FE: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_88903: ;
    /* 88903: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 88909: mov edx, dword ptr [ecx + 0x1b8] */
    edx = U32((ecx + 0x1B8u), 0);
    /* 8890F: cmp byte ptr [edx + 0x5d], bl */
    (void)lf_sub(&fl, U8((edx + 0x5Du), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 88912: je 0x88919 */
    if (CC_E(fl)) goto L_88919;
    /* 88914: call 0x88a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00088A10)();
L_88919: ;
    /* 88919: cmp byte ptr [esi + 0x4a], bl */
    (void)lf_sub(&fl, U8((esi + 0x4Au), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8891C: je 0x889f9 */
    if (CC_E(fl)) goto L_889F9;
    /* 88922: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 88926: cmp word ptr [eax + 0x40], bx */
    (void)lf_sub(&fl, U16((eax + 0x40u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 8892A: je 0x889f9 */
    if (CC_E(fl)) goto L_889F9;
    /* 88930: cmp byte ptr [esp + 0xa], bl */
    (void)lf_sub(&fl, P_U8((esp + 0xAu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 88934: je 0x8898e */
    if (CC_E(fl)) goto L_8898E;
    /* 88936: call 0xff2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000FF2E0)();
    /* 8893B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8893D: je 0x8894c */
    if (CC_E(fl)) goto L_8894C;
    /* 8893F: call 0x88a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00088A10)();
    /* 88944: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 88945: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 88946: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 88949: ret 4 */
    goto Lret;
L_8894C: ;
    /* 8894C: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 88952: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8895A: mov dword ptr [0x557e28], 0x43 */
    U32(0x00557E28u, 0) = (uint32_t)(0x43u);
    /* 88964: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 8896A: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 88972: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* 88978: jne 0x889f9 */
    if (CC_NE(fl)) goto L_889F9;
    /* 8897A: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 88980: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 88987: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88988: je 0x889dd */
    if (CC_E(fl)) goto L_889DD;
    /* 8898A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8898C: jmp 0x889de */
    goto L_889DE;
L_8898E: ;
    /* 8898E: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 88995: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8899B: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 889A3: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* 889AD: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 889B3: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 889BB: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* 889C1: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 889C7: jne 0x889f9 */
    if (CC_NE(fl)) goto L_889F9;
    /* 889C9: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 889CF: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 889D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 889D7: je 0x889dd */
    if (CC_E(fl)) goto L_889DD;
    /* 889D9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 889DB: jmp 0x889de */
    goto L_889DE;
L_889DD: ;
    /* 889DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_889DE: ;
    /* 889DE: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 889E3: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 889E8: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 889ED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 889EF: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 889F4: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_889F9: ;
    /* 889F9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 889FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 889FB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 889FE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
