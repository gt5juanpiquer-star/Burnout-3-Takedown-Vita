/* 0x0006B190 — elevado automáticamente de 243 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000147A0(void);
extern void fn_000173B0(void);
extern void fn_0006ACC0(void);
extern void fn_0006AFB0(void);
extern void fn_00087E30(void);
extern void fn_00087F20(void);
extern void fn_00087FA0(void);
extern void fn_00088020(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006B190(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1808);
    { extern void boot_log(const char *, ...); static unsigned n; if (++n <= 100) boot_log("RACE6B190 n=%u eax=%X ecx=%X p0=%X p1=%X", n, eax, ecx, a_s0, a_s1); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6B190: ;
    /* 6B190: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B191: cmp eax, 0x47 */
    (void)lf_sub(&fl, eax, 0x47u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B194: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B195: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B196: mov esi, ecx */
    esi = ecx;
    /* 6B198: ja 0x6b27f */
    if (CC_A(fl)) goto L_6B27F;
    /* 6B19E: movzx eax, byte ptr [eax + 0x6b2a8] */
    eax = U8((eax + 0x6B2A8u), 0);
    /* 6B1A5: jmp dword ptr [eax*4 + 0x6b284] */
    switch (eax) {
    case 0: goto L_6B1E8;
    case 1: goto L_6B216;
    case 2: goto L_6B24A;
    case 3: goto L_6B253;
    case 4: goto L_6B1AC;
    case 5: goto L_6B1BA;
    case 6: goto L_6B1C8;
    case 7: goto L_6B1DA;
    case 8: goto L_6B27F;
    default: goto Lret;
    }
L_6B1AC: ;
    /* 6B1AC: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6B1B1: call 0x87f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00087F20)(eax);
    /* 6B1B6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B1B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B1B8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6B1B9: ret  */
    goto Lret;
L_6B1BA: ;
    /* 6B1BA: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6B1BF: call 0x88020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00088020)(eax);
    /* 6B1C4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B1C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B1C6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6B1C7: ret  */
    goto Lret;
L_6B1C8: ;
    /* 6B1C8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6B1CA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B1CC: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6B1D1: call 0x87e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00087E30)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6B1D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B1D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B1D8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6B1D9: ret  */
    goto Lret;
L_6B1DA: ;
    /* 6B1DA: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6B1DF: call 0x87fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00087FA0)(eax);
    /* 6B1E4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B1E5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B1E6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6B1E7: ret  */
    goto Lret;
L_6B1E8: ;
    /* 6B1E8: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 6B1EE: mov esi, dword ptr [ecx + 0x1b8] */
    esi = U32((ecx + 0x1B8u), 0);
    /* 6B1F4: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 6B1F6: mov ecx, esi */
    ecx = esi;
    /* 6B1F8: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 6B1FE: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B201: je 0x6b25a */
    if (CC_E(fl)) goto L_6B25A;
    /* 6B203: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B206: je 0x6b25a */
    if (CC_E(fl)) goto L_6B25A;
    /* 6B208: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 6B20A: mov ecx, esi */
    ecx = esi;
    /* 6B20C: call dword ptr [eax + 0xdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xDCu), 0))(ecx);
    /* 6B212: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B213: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B214: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6B215: ret  */
    goto Lret;
L_6B216: ;
    /* 6B216: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 6B21C: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 6B222: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 6B224: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 6B22A: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B22D: ja 0x6b27f */
    if (CC_A(fl)) goto L_6B27F;
    /* 6B22F: jmp dword ptr [eax*4 + 0x6b2f0] */
    switch (eax) {
    case 0: goto L_6B253;
    case 1: goto L_6B27F;
    case 2: goto L_6B253;
    case 3: goto L_6B241;
    case 4: goto L_6B236;
    case 5: goto L_6B25A;
    default: goto Lret;
    }
L_6B236: ;
    /* 6B236: mov edi, esi */
    edi = esi;
    /* 6B238: call 0x6acc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0006ACC0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 6B23D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B23E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B23F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6B240: ret  */
    goto Lret;
L_6B241: ;
    /* 6B241: call 0x6afb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0006AFB0)(esi);
    /* 6B246: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B247: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B248: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6B249: ret  */
    goto Lret;
L_6B24A: ;
    /* 6B24A: mov byte ptr [0x567be2], 1 */
    U8(0x00567BE2u, 0) = (uint8_t)(0x1u);
    /* 6B251: jmp 0x6b25a */
    goto L_6B25A;
L_6B253: ;
    /* 6B253: mov byte ptr [0x567be2], 0 */
    U8(0x00567BE2u, 0) = (uint8_t)(0x0u);
L_6B25A: ;
    /* 6B25A: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 6B25F: push 0x4d43c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D43C8u;
    /* 6B264: call 0x173b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000173B0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6B269: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 6B26E: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 6B273: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6B275: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6B27A: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_6B27F: ;
    /* 6B27F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B280: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B281: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6B282: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
