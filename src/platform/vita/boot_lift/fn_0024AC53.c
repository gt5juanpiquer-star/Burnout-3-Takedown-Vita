/* 0x0024AC53 — elevado automáticamente de 129 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1CEB(void);
extern void fn_001D1DBD(void);
extern void fn_0024A470(void);
extern void fn_0024C144(void);
extern void fn_0024C18D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024AC53(uint32_t a_s0)
{
    XB_COV(6533);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24AC53: ;
    /* 24AC53: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AC54: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 24AC58: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AC59: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AC5A: call 0x24c18d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C18D)(P_U32(esp, 0));
    /* 24AC5F: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24AC62: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24AC63: je 0x24ac9f */
    if (CC_E(fl)) goto L_24AC9F;
    /* 24AC65: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AC68: je 0x24ac6f */
    if (CC_E(fl)) goto L_24AC6F;
    /* 24AC6A: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AC6D: jne 0x24ac85 */
    if (CC_NE(fl)) goto L_24AC85;
L_24AC6F: ;
    /* 24AC6F: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24AC71: call 0x24c18d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C18D)(P_U32(esp, 0));
    /* 24AC76: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 24AC78: mov edi, eax */
    edi = eax;
    /* 24AC7A: call 0x24c18d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C18D)(P_U32(esp, 0));
    /* 24AC7F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24AC81: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24AC82: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24AC83: je 0x24ac9f */
    if (CC_E(fl)) goto L_24AC9F;
L_24AC85: ;
    /* 24AC85: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AC86: call 0x24c18d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C18D)(P_U32(esp, 0));
    /* 24AC8B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24AC8C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AC8D: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 24AC92: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24AC94: jne 0x24ac9f */
    if (CC_NE(fl)) goto L_24AC9F;
    /* 24AC96: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 24AC9B: mov edi, eax */
    edi = eax;
    /* 24AC9D: jmp 0x24aca1 */
    goto L_24ACA1;
L_24AC9F: ;
    /* 24AC9F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_24ACA1: ;
    /* 24ACA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24ACA2: call 0x24c144 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C144)(P_U32(esp, 0));
    /* 24ACA7: mov eax, esi */
    eax = esi;
    /* 24ACA9: sar eax, 5 */
    eax = lf_sar(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24ACAC: mov eax, dword ptr [eax*4 + 0x76bbe0] */
    eax = U32((eax * 4 + 0x76BBE0u), 0);
    /* 24ACB3: and esi, 0x1f */
    esi = lf_logic(&fl, esi & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24ACB6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24ACB8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24ACB9: lea ecx, [esi + esi*4] */
    ecx = (esi + esi * 4);
    /* 24ACBC: mov byte ptr [eax + ecx*8 + 4], 0 */
    U8((eax + ecx * 8 + 0x4u), 0) = (uint8_t)(0x0u);
    /* 24ACC1: je 0x24accf */
    if (CC_E(fl)) goto L_24ACCF;
    /* 24ACC3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24ACC4: call 0x24a470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024A470)(P_U32(esp, 0));
    /* 24ACC9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24ACCA: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24ACCD: jmp 0x24acd1 */
    goto L_24ACD1;
L_24ACCF: ;
    /* 24ACCF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24ACD1: ;
    /* 24ACD1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24ACD2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24ACD3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
