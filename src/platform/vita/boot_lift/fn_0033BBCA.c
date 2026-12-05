/* 0x0033BBCA — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_00339C7B(void);
extern void fn_00339D1A(void);
extern void fn_00339D4E(void);
extern void fn_0033B4FC(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033BBCA(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8100);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33BBCA: ;
    /* 33BBCA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BBCB: mov edi, ecx */
    edi = ecx;
    /* 33BBCD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33BBCF: je 0x33bbdb */
    if (CC_E(fl)) goto L_33BBDB;
    /* 33BBD1: cmp word ptr [edi + 0xd32], 0 */
    (void)lf_sub(&fl, U16((edi + 0xD32u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33BBD9: ja 0x33bbea */
    if (CC_A(fl)) goto L_33BBEA;
L_33BBDB: ;
    /* 33BBDB: push 0x276d */
    esp -= 4;
    P_U32(esp, 0) = 0x276Du;
    /* 33BBE0: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33BBE5: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33BBE8: jmp 0x33bc57 */
    goto L_33BC57;
L_33BBEA: ;
    /* 33BBEA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BBEB: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BBEF: call 0x339c7b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339C7B)(P_U32(esp, 0));
    esp += 4;
    /* 33BBF4: mov esi, eax */
    esi = eax;
    /* 33BBF6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33BBF8: jne 0x33bbff */
    if (CC_NE(fl)) goto L_33BBFF;
L_33BBFA: ;
    /* 33BBFA: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33BBFD: jmp 0x33bc56 */
    goto L_33BC56;
L_33BBFF: ;
    /* 33BBFF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BC00: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33BC06: test byte ptr [esi + 0xe], 0x80 */
    (void)lf_logic(&fl, U8((esi + 0xEu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 33BC0A: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 33BC0C: je 0x33bc1a */
    if (CC_E(fl)) goto L_33BC1A;
    /* 33BC0E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BC0F: mov ecx, edi */
    ecx = edi;
    /* 33BC11: call 0x339d4e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339D4E)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33BC16: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33BC18: jmp 0x33bc34 */
    goto L_33BC34;
L_33BC1A: ;
    /* 33BC1A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33BC1C: push 0xffbfffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFBFFFFFu;
    /* 33BC21: mov ecx, esi */
    ecx = esi;
    /* 33BC23: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33BC28: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33BC2A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BC2B: mov ecx, edi */
    ecx = edi;
    /* 33BC2D: call 0x33b4fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033B4FC)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33BC32: mov esi, eax */
    esi = eax;
L_33BC34: ;
    /* 33BC34: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 33BC36: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33BC3C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33BC3E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33BC3F: jge 0x33bc54 */
    if (CC_GE(fl)) goto L_33BC54;
    /* 33BC41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BC42: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 33BC48: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33BC4A: je 0x33bc54 */
    if (CC_E(fl)) goto L_33BC54;
    /* 33BC4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BC4D: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 33BC52: jmp 0x33bbfa */
    XB_PUNTO();
    { XB_PUNTO(); goto L_33BBFA; }
L_33BC54: ;
    /* 33BC54: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33BC56: ;
    /* 33BC56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_33BC57: ;
    /* 33BC57: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33BC58: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
