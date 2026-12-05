/* 0x00321AE7 — elevado automáticamente de 247 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B88D(void);
extern void fn_00321870(void);
extern void fn_0032196C(void);
extern void fn_0032CFC0(void);
extern void fn_0032CFC5(void);
extern void fn_0032CFFB(void);
extern void fn_0033BEFE(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00321AE7(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7696);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321AE7: ;
    /* 321AE7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321AE8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321AE9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321AEA: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 321AEE: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321AF0: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321AF2: mov ebx, ecx */
    ebx = ecx;
    /* 321AF4: je 0x321bd8 */
    if (CC_E(fl)) goto L_321BD8;
    /* 321AFA: cmp dword ptr [esi + 0x18], ebp */
    (void)lf_sub(&fl, U32((esi + 0x18u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321AFD: je 0x321b54 */
    if (CC_E(fl)) goto L_321B54;
    /* 321AFF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_321B00: ;
    /* 321B00: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 321B03: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321B05: mov ecx, ebx */
    ecx = ebx;
    /* 321B07: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321B0C: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 321B0F: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 321B12: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 321B15: cmp dword ptr [edi + 0xc], ebp */
    (void)lf_sub(&fl, U32((edi + 0xCu), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321B18: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 321B1B: je 0x321b33 */
    if (CC_E(fl)) goto L_321B33;
    /* 321B1D: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321B1F: je 0x321b29 */
    if (CC_E(fl)) goto L_321B29;
    /* 321B21: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321B22: mov ecx, ebx */
    ecx = ebx;
    /* 321B24: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_321B29: ;
    /* 321B29: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321B2A: mov ecx, ebx */
    ecx = ebx;
    /* 321B2C: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321B31: jmp 0x321b4e */
    goto L_321B4E;
L_321B33: ;
    /* 321B33: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321B35: je 0x321b41 */
    if (CC_E(fl)) goto L_321B41;
    /* 321B37: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 321B39: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321B3A: mov ecx, ebx */
    ecx = ebx;
    /* 321B3C: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_321B41: ;
    /* 321B41: push 0x8021 */
    esp -= 4;
    P_U32(esp, 0) = 0x8021u;
    /* 321B46: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321B47: mov ecx, ebx */
    ecx = ebx;
    /* 321B49: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_321B4E: ;
    /* 321B4E: cmp dword ptr [esi + 0x18], ebp */
    (void)lf_sub(&fl, U32((esi + 0x18u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321B51: jne 0x321b00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_321B00; }
    /* 321B53: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_321B54: ;
    /* 321B54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321B55: mov ecx, ebx */
    ecx = ebx;
    /* 321B57: call 0x321870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321870)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321B5C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321B5D: mov ecx, ebx */
    ecx = ebx;
    /* 321B5F: call 0x32196c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032196C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321B64: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 321B67: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321B69: je 0x321b76 */
    if (CC_E(fl)) goto L_321B76;
    /* 321B6B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321B6C: mov ecx, ebx */
    ecx = ebx;
    /* 321B6E: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321B73: mov dword ptr [esi + 0x60], ebp */
    U32((esi + 0x60u), 0) = (uint32_t)(ebp);
L_321B76: ;
    /* 321B76: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 321B79: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321B7B: je 0x321b88 */
    if (CC_E(fl)) goto L_321B88;
    /* 321B7D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321B7E: mov ecx, ebx */
    ecx = ebx;
    /* 321B80: call 0x32cfc5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032CFC5)(P_U32(esp, 0));
    esp += 4;
    /* 321B85: mov dword ptr [esi + 0x30], ebp */
    U32((esi + 0x30u), 0) = (uint32_t)(ebp);
L_321B88: ;
    /* 321B88: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 321B8B: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321B8D: je 0x321b9f */
    if (CC_E(fl)) goto L_321B9F;
    /* 321B8F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 321B91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321B92: mov ecx, ebx */
    ecx = ebx;
    /* 321B94: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 321B99: mov dword ptr [esi + 0x40], ebp */
    U32((esi + 0x40u), 0) = (uint32_t)(ebp);
    /* 321B9C: mov dword ptr [esi + 0x44], ebp */
    U32((esi + 0x44u), 0) = (uint32_t)(ebp);
L_321B9F: ;
    /* 321B9F: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 321BA2: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321BA4: je 0x321bb6 */
    if (CC_E(fl)) goto L_321BB6;
    /* 321BA6: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 321BA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321BA9: mov ecx, ebx */
    ecx = ebx;
    /* 321BAB: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 321BB0: mov dword ptr [esi + 0x48], ebp */
    U32((esi + 0x48u), 0) = (uint32_t)(ebp);
    /* 321BB3: mov dword ptr [esi + 0x4c], ebp */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ebp);
L_321BB6: ;
    /* 321BB6: cmp dword ptr [esi + 0xc], 3 */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 321BBA: jne 0x321bd1 */
    if (CC_NE(fl)) goto L_321BD1;
    /* 321BBC: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 321BBF: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321BC1: je 0x321bd1 */
    if (CC_E(fl)) goto L_321BD1;
    /* 321BC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321BC4: push dword ptr [esi + 0x14] */
    { uint32_t lf_v = U32((esi + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321BC7: mov ecx, ebx */
    ecx = ebx;
    /* 321BC9: call 0x33befe */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033BEFE)(P_U32(esp, 0), P_U32(esp, 4));
    /* 321BCE: mov dword ptr [esi + 0x54], ebp */
    U32((esi + 0x54u), 0) = (uint32_t)(ebp);
L_321BD1: ;
    /* 321BD1: mov dword ptr [esi + 0x10], 0xc */
    U32((esi + 0x10u), 0) = (uint32_t)(0xCu);
L_321BD8: ;
    /* 321BD8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321BD9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 321BDA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 321BDB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
