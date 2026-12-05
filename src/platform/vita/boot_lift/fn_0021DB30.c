/* 0x0021DB30 — elevado automáticamente de 181 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213860(void);
extern void fn_002143F0(void);
extern void fn_0021D630(void);
extern void fn_00221EF0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021DB30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5882);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_21DB30: ;
    /* 21DB30: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DB31: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 21DB35: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21DB3A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21DB3C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21DB3E: push 0x3b19e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19E0u;
    /* 21DB43: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DB44: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DB49: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DB4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DB4D: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21DB52: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DB55: cmp eax, 0xff */
    (void)lf_sub(&fl, eax, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21DB5A: jg 0x21db80 */
    if (CC_G(fl)) goto L_21DB80;
    /* 21DB5C: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21DB61: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21DB63: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21DB65: push 0x370868 */
    esp -= 4;
    P_U32(esp, 0) = 0x370868u;
    /* 21DB6A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DB6B: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21DB70: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DB73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DB74: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21DB79: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DB7C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21DB7E: jle 0x21db87 */
    if (CC_LE(fl)) goto L_21DB87;
L_21DB80: ;
    /* 21DB80: mov eax, 0xfffffffd */
    eax = 0xFFFFFFFDu;
    /* 21DB85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21DB86: ret  */
    goto Lret;
L_21DB87: ;
    /* 21DB87: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DB88: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 21DB8C: cmp ebx, 0x53454e44 */
    (void)lf_sub(&fl, ebx, 0x53454E44u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DB92: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DB93: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 21DB97: jne 0x21dbaa */
    if (CC_NE(fl)) goto L_21DBAA;
    /* 21DB99: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 21DB9D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 21DBA1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DBA2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DBA3: mov ecx, 2 */
    ecx = 0x2u;
    /* 21DBA8: jmp 0x21dbc1 */
    goto L_21DBC1;
L_21DBAA: ;
    /* 21DBAA: cmp ebx, 0x42524443 */
    (void)lf_sub(&fl, ebx, 0x42524443u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DBB0: jne 0x21dbcd */
    if (CC_NE(fl)) goto L_21DBCD;
    /* 21DBB2: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 21DBB6: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 21DBBA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DBBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DBBC: mov ecx, 4 */
    ecx = 0x4u;
L_21DBC1: ;
    /* 21DBC1: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 21DBC5: call 0x21d630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021D630)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    /* 21DBCA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_21DBCD: ;
    /* 21DBCD: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 21DBD0: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 21DBD2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DBD3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21DBD5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DBD6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DBD7: call 0x221ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00221EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21DBDC: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DBDF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21DBE0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21DBE1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21DBE3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21DBE4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
