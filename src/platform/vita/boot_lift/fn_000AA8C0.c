/* 0x000AA8C0 — elevado automáticamente de 2046 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000116A0(void);
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017AA0(void);
extern void fn_000A9950(void);
extern void fn_000A9CD0(void);
extern void fn_000AA100(void);
extern void fn_000AA6E0(void);
extern void fn_000CB0A0(void);
extern void fn_000CC140(void);
extern void fn_000CC160(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000D61A0(void);
extern void fn_000FB130(void);
extern void fn_000FDEC0(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
extern void fn_00141980(void);
extern void fn_001B8060(void);
extern void fn_001B81E0(void);
extern void fn_001B8550(void);
extern void fn_001BB130(void);
extern void fn_001BC450(void);
extern void fn_001BC510(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000AA8C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2385);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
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
    esp = lf_base + 464 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_AA8C0: ;
    /* AA8C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA8C1: mov ebp, esp */
    ebp = esp;
    /* AA8C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* AA8C6: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* AA8C9: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* AA8D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA8D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA8D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA8D3: mov ebx, ecx */
    ebx = ecx;
    /* AA8D5: jne 0xab0b7 */
    if (CC_NE(fl)) goto L_AB0B7;
    /* AA8DB: movsx eax, byte ptr [ebx + 0x1942] */
    eax = SX8(U8((ebx + 0x1942u), 0));
    /* AA8E2: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AA8E5: ja 0xab0b7 */
    if (CC_A(fl)) goto L_AB0B7;
    /* AA8EB: jmp dword ptr [eax*4 + 0xab0c0] */
    switch (eax) {
    case 0: goto L_AA8F2;
    case 1: goto L_AA940;
    case 2: goto L_AAB5F;
    case 3: goto L_AACE9;
    case 4: goto L_AAF4A;
    case 5: goto L_AAE75;
    case 6: goto L_AAF4A;
    case 7: goto L_AAE34;
    case 8: goto L_AACA0;
    default: goto Lret;
    }
L_AA8F2: ;
    /* AA8F2: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* AA8F7: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AA8FC: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* AA8FF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AA900: jne 0xaa925 */
    if (CC_NE(fl)) goto L_AA925;
    /* AA902: mov ecx, dword ptr [0x57c0c4] */
    ecx = U32(0x0057C0C4u, 0);
    /* AA908: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA909: mov eax, ebx */
    eax = ebx;
    /* AA90B: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* AA912: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* AA919: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* AA920: call 0xa9cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000A9CD0)(eax, P_U32(esp, 0));
    esp += 4;
L_AA925: ;
    /* AA925: mov al, byte ptr [ebx + 0x1940] */
    SET_LO8(eax, U8((ebx + 0x1940u), 0));
    /* AA92B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA92D: je 0xab0b7 */
    if (CC_E(fl)) goto L_AB0B7;
    /* AA933: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA934: call 0xaa100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AA100)(P_U32(esp, 0));
    esp += 4;
    /* AA939: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AA93A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AA93B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AA93C: mov esp, ebp */
    esp = ebp;
    /* AA93E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AA93F: ret  */
    goto Lret;
L_AA940: ;
    /* AA940: movzx edx, word ptr [ebx + 0x330] */
    edx = U16((ebx + 0x330u), 0);
    /* AA947: mov eax, dword ptr [ebx + 0x1920] */
    eax = U32((ebx + 0x1920u), 0);
    /* AA94D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AA94F: lea edi, [ebx + 0x330] */
    edi = (ebx + 0x330u);
    /* AA955: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* AA959: jle 0xaa98f */
    if (CC_LE(fl)) goto L_AA98F;
    /* AA95B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AA95D: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* AA962: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* AA967: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA969: je 0xaa98f */
    if (CC_E(fl)) goto L_AA98F;
    /* AA96B: movzx esi, word ptr [edi] */
    esi = U16((edi), 0);
    /* AA96E: mov eax, esi */
    eax = esi;
    /* AA970: mov ecx, ebx */
    ecx = ebx;
    /* AA972: call 0xa9950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000A9950)(eax, ecx);
    /* AA977: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA979: je 0xab0b7 */
    if (CC_E(fl)) goto L_AB0B7;
    /* AA97F: mov eax, esi */
    eax = esi;
    /* AA981: mov ecx, ebx */
    ecx = ebx;
    /* AA983: call 0xaa6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AA6E0)(eax, ecx);
    /* AA988: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AA989: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AA98A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AA98B: mov esp, ebp */
    esp = ebp;
    /* AA98D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AA98E: ret  */
    goto Lret;
L_AA98F: ;
    /* AA98F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AA991: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AA996: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* AA99B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA99D: je 0xaaa3b */
    if (CC_E(fl)) goto L_AAA3B;
    /* AA9A3: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
L_AA9AD: ;
    /* AA9AD: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* AA9B2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA9B4: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AA9BC: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* AA9C3: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AA9CB: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* AA9D5: jne 0xab0b7 */
    if (CC_NE(fl)) goto L_AB0B7;
    /* AA9DB: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* AA9E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AA9E2: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* AA9E9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AA9EB: je 0xaaa14 */
    if (CC_E(fl)) goto L_AAA14;
    /* AA9ED: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* AA9F2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AA9F4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AA9F9: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* AA9FE: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* AAA03: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* AAA08: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AAA0D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AAA0E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AAA0F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AAA10: mov esp, ebp */
    esp = ebp;
    /* AAA12: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AAA13: ret  */
    goto Lret;
L_AAA14: ;
    /* AAA14: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* AAA19: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AAA1B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AAA20: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* AAA25: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* AAA2A: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* AAA2F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AAA34: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AAA35: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AAA36: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AAA37: mov esp, ebp */
    esp = ebp;
    /* AAA39: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AAA3A: ret  */
    goto Lret;
L_AAA3B: ;
    /* AAA3B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AAA3D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AAA42: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* AAA47: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAA49: je 0xaaa5a */
    if (CC_E(fl)) goto L_AAA5A;
    /* AAA4B: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
    /* AAA55: jmp 0xaa9ad */
    XB_PUNTO();
    goto L_AA9AD;
L_AAA5A: ;
    /* AAA5A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AAA5C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AAA61: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* AAA66: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAA68: je 0xaaa75 */
    if (CC_E(fl)) goto L_AAA75;
    /* AAA6A: mov ecx, edi */
    ecx = edi;
    /* AAA6C: call 0xcc140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC140)(ecx);
    /* AAA71: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAA73: jne 0xaaa98 */
    if (CC_NE(fl)) goto L_AAA98;
L_AAA75: ;
    /* AAA75: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AAA77: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AAA7C: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* AAA81: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAA83: je 0xab0b7 */
    if (CC_E(fl)) goto L_AB0B7;
    /* AAA89: mov eax, edi */
    eax = edi;
    /* AAA8B: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* AAA90: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAA92: je 0xab0b7 */
    if (CC_E(fl)) goto L_AB0B7;
L_AAA98: ;
    /* AAA98: movzx eax, word ptr [edi] */
    eax = U16((edi), 0);
    /* AAA9B: mov ecx, ebx */
    ecx = ebx;
    /* AAA9D: call 0xa9950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000A9950)(eax, ecx);
    /* AAAA2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAAA4: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* AAAA6: mov esi, 0x551070 */
    esi = 0x551070u;
    /* AAAAB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AAAAD: je 0xaaab6 */
    if (CC_E(fl)) goto L_AAAB6;
    /* AAAAF: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* AAAB4: jmp 0xaaabb */
    goto L_AAABB;
L_AAAB6: ;
    /* AAAB6: push 0x141 */
    esp -= 4;
    P_U32(esp, 0) = 0x141u;
L_AAABB: ;
    /* AAABB: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AAAC0: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* AAAC4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* AAAC6: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AAACC: lea edi, [eax + ebx + 0x4f0] */
    edi = (eax + ebx + 0x4F0u);
L_AAAD3: ;
    /* AAAD3: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* AAAD8: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* AAADC: mov ecx, edi */
    ecx = edi;
    /* AAADE: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* AAAE3: movzx ecx, word ptr [ebx + 0x330] */
    ecx = U16((ebx + 0x330u), 0);
    /* AAAEA: lea eax, [esi + ecx*4] */
    eax = (esi + ecx * 4);
    /* AAAED: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AAAEF: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* AAAF2: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AAAF5: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* AAAFA: lea ecx, [ecx + ebx + 0x4f0] */
    ecx = (ecx + ebx + 0x4F0u);
    /* AAB01: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* AAB05: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* AAB0A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AAB0B: add edi, 0x50 */
    edi = lf_add(&fl, edi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* AAB0E: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* AAB11: jl 0xaaad3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_AAAD3; }
    /* AAB13: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* AAB17: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* AAB1A: lea ecx, [eax + ebx + 0x12e0] */
    ecx = (eax + ebx + 0x12E0u);
    /* AAB21: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* AAB26: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* AAB2A: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* AAB2F: movzx edx, word ptr [ebx + 0x330] */
    edx = U16((ebx + 0x330u), 0);
    /* AAB36: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* AAB39: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* AAB3E: lea ecx, [edx + ebx + 0x12e0] */
    ecx = (edx + ebx + 0x12E0u);
    /* AAB45: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* AAB49: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* AAB4E: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AAB53: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* AAB58: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AAB59: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AAB5A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AAB5B: mov esp, ebp */
    esp = ebp;
    /* AAB5D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AAB5E: ret  */
    goto Lret;
L_AAB5F: ;
    /* AAB5F: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* AAB64: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AAB69: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* AAB6C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AAB6D: jne 0xaab92 */
    if (CC_NE(fl)) goto L_AAB92;
    /* AAB6F: mov ecx, dword ptr [0x57c0c4] */
    ecx = U32(0x0057C0C4u, 0);
    /* AAB75: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AAB76: mov eax, ebx */
    eax = ebx;
    /* AAB78: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* AAB7F: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* AAB86: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* AAB8D: call 0xa9cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000A9CD0)(eax, P_U32(esp, 0));
    esp += 4;
L_AAB92: ;
    /* AAB92: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AAB94: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AAB99: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* AAB9E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AABA0: je 0xaabb1 */
    if (CC_E(fl)) goto L_AABB1;
    /* AABA2: mov dword ptr [0x557e28], 0x18 */
    U32(0x00557E28u, 0) = (uint32_t)(0x18u);
    /* AABAC: jmp 0xaaf85 */
    goto L_AAF85;
L_AABB1: ;
    /* AABB1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AABB3: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AABB8: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* AABBD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AABBF: je 0xaac5d */
    if (CC_E(fl)) goto L_AAC5D;
    /* AABC5: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* AABCA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AABCC: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AABD4: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
    /* AABDE: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* AABE5: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AABED: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* AABF7: jne 0xab0b7 */
    if (CC_NE(fl)) goto L_AB0B7;
    /* AABFD: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* AAC02: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAC04: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* AAC0B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AAC0D: je 0xaac36 */
    if (CC_E(fl)) goto L_AAC36;
    /* AAC0F: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* AAC14: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AAC16: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AAC1B: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* AAC20: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* AAC25: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* AAC2A: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AAC2F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AAC30: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AAC31: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AAC32: mov esp, ebp */
    esp = ebp;
    /* AAC34: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AAC35: ret  */
    goto Lret;
L_AAC36: ;
    /* AAC36: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* AAC3B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AAC3D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AAC42: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* AAC47: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* AAC4C: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* AAC51: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AAC56: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AAC57: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AAC58: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AAC59: mov esp, ebp */
    esp = ebp;
    /* AAC5B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AAC5C: ret  */
    goto Lret;
L_AAC5D: ;
    /* AAC5D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AAC5F: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* AAC64: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* AAC69: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAC6B: je 0xab0b7 */
    if (CC_E(fl)) goto L_AB0B7;
    /* AAC71: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AAC72: push 0xa9e40 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E40u;
    /* AAC77: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AAC7C: mov byte ptr [ebx + 0x1941], 0 */
    U8((ebx + 0x1941u), 0) = (uint8_t)(0x0u);
    /* AAC83: mov dword ptr [ebx + 0x18c8], 0 */
    U32((ebx + 0x18C8u), 0) = (uint32_t)(0x0u);
    /* AAC8D: call 0x1bc450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BC450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* AAC92: mov byte ptr [ebx + 0x1942], 8 */
    U8((ebx + 0x1942u), 0) = (uint8_t)(0x8u);
    /* AAC99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AAC9A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AAC9B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AAC9C: mov esp, ebp */
    esp = ebp;
    /* AAC9E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AAC9F: ret  */
    goto Lret;
L_AACA0: ;
    /* AACA0: mov al, byte ptr [ebx + 0x1941] */
    SET_LO8(eax, U8((ebx + 0x1941u), 0));
    /* AACA6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AACA8: je 0xab0b7 */
    if (CC_E(fl)) goto L_AB0B7;
    /* AACAE: mov dword ptr [ebx + 0x191c], 0 */
    U32((ebx + 0x191Cu), 0) = (uint32_t)(0x0u);
    /* AACB8: mov eax, dword ptr [ebx + 0x18cc] */
    eax = U32((ebx + 0x18CCu), 0);
    /* AACBE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AACBF: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AACC4: mov dword ptr [ebx + 0x18c4], eax */
    U32((ebx + 0x18C4u), 0) = (uint32_t)(eax);
    /* AACCA: call 0x1bc510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC510)(ecx, P_U32(esp, 0));
    esp += 4;
    /* AACCF: mov edx, dword ptr [ebx + 0x18c4] */
    edx = U32((ebx + 0x18C4u), 0);
    /* AACD5: mov dword ptr [0x567bdc], edx */
    U32(0x00567BDCu, 0) = (uint32_t)(edx);
    /* AACDB: mov byte ptr [ebx + 0x1942], 6 */
    U8((ebx + 0x1942u), 0) = (uint8_t)(0x6u);
    /* AACE2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AACE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AACE4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AACE5: mov esp, ebp */
    esp = ebp;
    /* AACE7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AACE8: ret  */
    goto Lret;
L_AACE9: ;
    /* AACE9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AACEB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AACED: mov edi, 0x551160 */
    edi = 0x551160u;
    /* AACF2: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* AACF7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AACF9: jne 0xab0b7 */
    if (CC_NE(fl)) goto L_AB0B7;
    /* AACFF: mov ecx, edi */
    ecx = edi;
    /* AAD01: mov byte ptr [ebx + 0x1942], 1 */
    U8((ebx + 0x1942u), 0) = (uint8_t)(0x1u);
    /* AAD08: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* AAD0D: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AAD12: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AAD15: mov edx, dword ptr [ecx + 0x1bc] */
    edx = U32((ecx + 0x1BCu), 0);
    /* AAD1B: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AAD23: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AAD25: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AAD27: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AAD28: mov edi, 0x550ff8 */
    edi = 0x550FF8u;
    /* AAD2D: call 0xcb0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_000CB0A0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AAD32: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AAD37: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AAD3A: mov edi, dword ptr [ecx + 0x1bc] */
    edi = U32((ecx + 0x1BCu), 0);
    /* AAD40: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* AAD43: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* AAD49: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* AAD4F: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* AAD53: mov dword ptr [0x572154], eax */
    U32(0x00572154u, 0) = (uint32_t)(eax);
    /* AAD58: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* AAD5B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* AAD61: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* AAD65: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AAD6D: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* AAD73: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* AAD79: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* AAD80: mov dword ptr [0x572150], edx */
    U32(0x00572150u, 0) = (uint32_t)(edx);
    /* AAD86: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* AAD8C: mov ebx, ecx */
    ebx = ecx;
    /* AAD8E: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* AAD96: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AAD9E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AAD9F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AADA0: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* AADA5: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* AADAC: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* AADB3: mov dword ptr [0x572160], edx */
    U32(0x00572160u, 0) = (uint32_t)(edx);
    /* AADB9: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* AADC1: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AADC6: movss xmm6, dword ptr [0x56f3dc] */
    xm6.u[0] = U32(0x0056F3DCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* AADCE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AADD0: push 0x67 */
    esp -= 4;
    P_U32(esp, 0) = 0x67u;
    /* AADD2: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* AADD7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AADD8: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* AADDD: push 0x405d08 */
    esp -= 4;
    P_U32(esp, 0) = 0x405D08u;
    /* AADE2: push 0x405d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x405D00u;
    /* AADE7: mov esi, eax */
    esi = eax;
    /* AADE9: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* AADEE: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* AADF3: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* AADFA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AADFB: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* AAE00: mov dword ptr [0x554d54], 0 */
    U32(0x00554D54u, 0) = (uint32_t)(0x0u);
    /* AAE0A: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AAE0F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AAE11: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* AAE13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AAE14: mov ecx, 0x405d18 */
    ecx = 0x405D18u;
    /* AAE19: mov edx, 0x4a3410 */
    edx = 0x4A3410u;
    /* AAE1E: mov esi, 0x405d10 */
    esi = 0x405D10u;
    /* AAE23: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* AAE28: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AAE2D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AAE2E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AAE2F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AAE30: mov esp, ebp */
    esp = ebp;
    /* AAE32: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AAE33: ret  */
    goto Lret;
L_AAE34: ;
    /* AAE34: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* AAE39: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AAE3E: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* AAE41: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* AAE44: jne 0xab0b7 */
    if (CC_NE(fl)) goto L_AB0B7;
    /* AAE4A: mov ecx, dword ptr [ebx + 0x18c4] */
    ecx = U32((ebx + 0x18C4u), 0);
    /* AAE50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AAE51: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AAE56: call 0x1bc510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC510)(ecx, P_U32(esp, 0));
    esp += 4;
    /* AAE5B: mov edx, dword ptr [ebx + 0x18c4] */
    edx = U32((ebx + 0x18C4u), 0);
    /* AAE61: mov dword ptr [0x567bdc], edx */
    U32(0x00567BDCu, 0) = (uint32_t)(edx);
    /* AAE67: mov byte ptr [ebx + 0x1942], 4 */
    U8((ebx + 0x1942u), 0) = (uint8_t)(0x4u);
    /* AAE6E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AAE6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AAE70: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AAE71: mov esp, ebp */
    esp = ebp;
    /* AAE73: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AAE74: ret  */
    goto Lret;
L_AAE75: ;
    /* AAE75: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* AAE7A: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AAE7F: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* AAE82: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* AAE85: je 0xab0b7 */
    if (CC_E(fl)) goto L_AB0B7;
    /* AAE8B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AAE8C: je 0xaaf3e */
    if (CC_E(fl)) goto L_AAF3E;
    /* AAE92: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AAE93: jne 0xab0b7 */
    if (CC_NE(fl)) goto L_AB0B7;
    /* AAE99: mov al, byte ptr [0x572d35] */
    SET_LO8(eax, U8(0x00572D35u, 0));
    /* AAE9E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAEA0: je 0xab0b7 */
    if (CC_E(fl)) goto L_AB0B7;
    /* AAEA6: mov ecx, 0x572d30 */
    ecx = 0x572D30u;
    /* AAEAB: call 0x1b81e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B81E0)(ecx);
    /* AAEB0: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* AAEB3: jle 0xab0b7 */
    if (CC_LE(fl)) goto L_AB0B7;
    /* AAEB9: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* AAEC0: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* AAEC5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAEC7: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AAECF: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* AAED9: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* AAEE0: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AAEE8: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* AAEF2: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* AAEF8: jne 0xaaf2d */
    if (CC_NE(fl)) goto L_AAF2D;
    /* AAEFA: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* AAEFF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAF01: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* AAF08: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AAF0A: je 0xaaf10 */
    if (CC_E(fl)) goto L_AAF10;
    /* AAF0C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AAF0E: jmp 0xaaf12 */
    goto L_AAF12;
L_AAF10: ;
    /* AAF10: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_AAF12: ;
    /* AAF12: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AAF17: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* AAF1C: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* AAF21: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AAF23: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* AAF28: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_AAF2D: ;
    /* AAF2D: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AAF32: call 0x141980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141980)(eax);
    /* AAF37: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AAF38: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AAF39: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AAF3A: mov esp, ebp */
    esp = ebp;
    /* AAF3C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AAF3D: ret  */
    goto Lret;
L_AAF3E: ;
    /* AAF3E: mov edx, dword ptr [0x57c0c4] */
    edx = U32(0x0057C0C4u, 0);
    /* AAF44: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AAF45: jmp 0xab09b */
    goto L_AB09B;
L_AAF4A: ;
    /* AAF4A: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* AAF4F: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AAF54: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* AAF57: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* AAF5A: je 0xab0b7 */
    if (CC_E(fl)) goto L_AB0B7;
    /* AAF60: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AAF61: je 0xab048 */
    if (CC_E(fl)) goto L_AB048;
    /* AAF67: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AAF68: jne 0xab0b7 */
    if (CC_NE(fl)) goto L_AB0B7;
    /* AAF6E: cmp byte ptr [ebx + 0x1942], 6 */
    (void)lf_sub(&fl, U8((ebx + 0x1942u), 0), 0x6u, 0xFFu, 0x80u);
    /* AAF75: jne 0xab00d */
    if (CC_NE(fl)) goto L_AB00D;
    /* AAF7B: mov dword ptr [0x557e28], 0x2d */
    U32(0x00557E28u, 0) = (uint32_t)(0x2Du);
L_AAF85: ;
    /* AAF85: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* AAF8A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAF8C: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AAF94: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* AAF9B: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AAFA3: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* AAFAD: jne 0xab0b7 */
    if (CC_NE(fl)) goto L_AB0B7;
    /* AAFB3: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* AAFB8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AAFBA: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* AAFC1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AAFC3: je 0xaafe9 */
    if (CC_E(fl)) goto L_AAFE9;
    /* AAFC5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AAFC7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AAFCC: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* AAFD1: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* AAFD6: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* AAFDB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AAFDD: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AAFE2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AAFE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AAFE4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AAFE5: mov esp, ebp */
    esp = ebp;
    /* AAFE7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AAFE8: ret  */
    goto Lret;
L_AAFE9: ;
    /* AAFE9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AAFEB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AAFF0: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* AAFF5: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* AAFFA: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* AAFFF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AB001: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AB006: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AB007: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB008: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AB009: mov esp, ebp */
    esp = ebp;
    /* AB00B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AB00C: ret  */
    goto Lret;
L_AB00D: ;
    /* AB00D: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* AB012: call 0x1b8060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8060)(esi);
    /* AB017: mov ecx, esi */
    ecx = esi;
    /* AB019: call 0x1b8550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8550)(ecx);
    /* AB01E: mov edi, esi */
    edi = esi;
    /* AB020: mov byte ptr [0x4a227c], 0 */
    U8(0x004A227Cu, 0) = (uint8_t)(0x0u);
    /* AB027: call 0xfdec0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FDEC0)(edi);
    /* AB02C: lea ecx, [ebx + 0x38] */
    ecx = (ebx + 0x38u);
    /* AB02F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB030: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AB035: call 0x1bb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BB130)(ecx, P_U32(esp, 0));
    esp += 4;
    /* AB03A: mov byte ptr [ebx + 0x1942], 5 */
    U8((ebx + 0x1942u), 0) = (uint8_t)(0x5u);
    /* AB041: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AB042: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB043: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AB044: mov esp, ebp */
    esp = ebp;
    /* AB046: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AB047: ret  */
    goto Lret;
L_AB048: ;
    /* AB048: mov edx, dword ptr [ebx + 0x191c] */
    edx = U32((ebx + 0x191Cu), 0);
    /* AB04E: mov cl, byte ptr [ebx + 0x1942] */
    SET_LO8(ecx, U8((ebx + 0x1942u), 0));
    /* AB054: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AB055: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* AB058: mov dword ptr [ebx + 0x191c], edx */
    U32((ebx + 0x191Cu), 0) = (uint32_t)(edx);
    /* AB05E: mov eax, edx */
    eax = edx;
    /* AB060: jne 0xab095 */
    if (CC_NE(fl)) goto L_AB095;
    /* AB062: cmp dword ptr [ebx + 0x18c8], eax */
    (void)lf_sub(&fl, U32((ebx + 0x18C8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* AB068: jle 0xab095 */
    if (CC_LE(fl)) goto L_AB095;
    /* AB06A: mov eax, dword ptr [ebx + eax*4 + 0x18cc] */
    eax = U32((ebx + eax * 4 + 0x18CCu), 0);
    /* AB071: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB072: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AB077: mov dword ptr [ebx + 0x18c4], eax */
    U32((ebx + 0x18C4u), 0) = (uint32_t)(eax);
    /* AB07D: call 0x1bc510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC510)(ecx, P_U32(esp, 0));
    esp += 4;
    /* AB082: mov edx, dword ptr [ebx + 0x18c4] */
    edx = U32((ebx + 0x18C4u), 0);
    /* AB088: mov dword ptr [0x567bdc], edx */
    U32(0x00567BDCu, 0) = (uint32_t)(edx);
    /* AB08E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AB08F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB090: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AB091: mov esp, ebp */
    esp = ebp;
    /* AB093: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AB094: ret  */
    goto Lret;
L_AB095: ;
    /* AB095: mov eax, dword ptr [0x57c0c4] */
    eax = U32(0x0057C0C4u, 0);
    /* AB09A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_AB09B: ;
    /* AB09B: mov eax, ebx */
    eax = ebx;
    /* AB09D: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* AB0A4: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* AB0AB: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* AB0B2: call 0xa9cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000A9CD0)(eax, P_U32(esp, 0));
    esp += 4;
L_AB0B7: ;
    /* AB0B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AB0B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB0B9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AB0BA: mov esp, ebp */
    esp = ebp;
    /* AB0BC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AB0BD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
