/* 0x0032D24A — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_003396FA(void);
extern void fn_00339735(void);
extern void fn_00339C64(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032D24A(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7876);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_32D24A: ;
    /* 32D24A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D24B: mov ebp, esp */
    ebp = esp;
    /* 32D24D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D24E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D24F: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 32D252: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 32D255: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D256: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 32D259: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D25A: push 0x8004667e */
    esp -= 4;
    P_U32(esp, 0) = 0x8004667Eu;
    /* 32D25F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D260: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32D262: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 32D269: call 0x3396fa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003396FA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 32D26E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32D271: jne 0x32d294 */
    if (CC_NE(fl)) goto L_32D294;
    /* 32D273: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
    /* 32D278: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D27A: jg 0x32d283 */
    if (CC_G(fl)) goto L_32D283;
    /* 32D27C: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
    /* 32D281: jmp 0x32d2d2 */
    goto L_32D2D2;
L_32D283: ;
    /* 32D283: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
    /* 32D288: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32D28D: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D292: jmp 0x32d2d2 */
    goto L_32D2D2;
L_32D294: ;
    /* 32D294: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 32D297: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32D299: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D29C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D29D: call 0x339735 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339735)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 32D2A2: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32D2A5: jne 0x32d2c3 */
    if (CC_NE(fl)) goto L_32D2C3;
    /* 32D2A7: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
    /* 32D2AC: cmp eax, 0x2733 */
    (void)lf_sub(&fl, eax, 0x2733u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D2B1: je 0x32d2c3 */
    if (CC_E(fl)) goto L_32D2C3;
    /* 32D2B3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D2B5: jle 0x32d2c1 */
    if (CC_LE(fl)) goto L_32D2C1;
    /* 32D2B7: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32D2BC: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
L_32D2C1: ;
    /* 32D2C1: mov edi, eax */
    edi = eax;
L_32D2C3: ;
    /* 32D2C3: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 32D2C6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32D2C8: je 0x32d2d0 */
    if (CC_E(fl)) goto L_32D2D0;
    /* 32D2CA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D2CB: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_32D2D0: ;
    /* 32D2D0: mov eax, edi */
    eax = edi;
L_32D2D2: ;
    /* 32D2D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32D2D3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32D2D4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32D2D5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
