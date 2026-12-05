/* 0x0021BC10 — elevado automáticamente de 557 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B93F0(void);
extern void fn_001B9410(void);
extern void fn_00213860(void);
extern void fn_00214150(void);
extern void fn_00214270(void);
extern void fn_0021BBE0(void);
extern void fn_00243DF1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0021BC10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5828);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_21BC10: ;
    /* 21BC10: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BC13: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BC14: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
    /* 21BC18: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 21BC1B: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 21BC1D: je 0x21bc9e */
    if (CC_E(fl)) goto L_21BC9E;
    /* 21BC1F: xor eax, 1 */
    eax = lf_logic(&fl, eax ^ 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BC22: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BC23: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* 21BC27: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 21BC2A: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 21BC2D: cmp eax, 0x6f766572 */
    (void)lf_sub(&fl, eax, 0x6F766572u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BC32: jg 0x21be11 */
    if (CC_G(fl)) goto L_21BE11;
    /* 21BC38: je 0x21bc3e */
    if (CC_E(fl)) goto L_21BC3E;
    /* 21BC3A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BC3C: je 0x21bc4b */
    if (CC_E(fl)) goto L_21BC4B;
L_21BC3E: ;
    /* 21BC3E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21BC3F: mov dword ptr [ebp + 0xc], 0xffffffff */
    U32((ebp + 0xCu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 21BC46: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21BC47: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BC4A: ret  */
    goto Lret;
L_21BC4B: ;
    /* 21BC4B: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 21BC4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BC4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BC50: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21BC52: push 0x3b19b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19B8u;
    /* 21BC57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BC58: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21BC5D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BC60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BC61: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21BC66: mov ebx, eax */
    ebx = eax;
    /* 21BC68: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 21BC6B: mov edi, ebx */
    edi = ebx;
    /* 21BC6D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BC70: imul edi, edi, 0x88 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x88u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21BC76: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BC78: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 21BC7C: je 0x21bc87 */
    if (CC_E(fl)) goto L_21BC87;
    /* 21BC7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BC7F: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 21BC84: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_21BC87: ;
    /* 21BC87: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BC88: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 21BC8D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BC90: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BC92: jne 0x21bca3 */
    if (CC_NE(fl)) goto L_21BCA3;
    /* 21BC94: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21BC95: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21BC96: mov dword ptr [ebp + 0xc], 0xffffffff */
    U32((ebp + 0xCu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 21BC9D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_21BC9E: ;
    /* 21BC9E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21BC9F: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BCA2: ret  */
    goto Lret;
L_21BCA3: ;
    /* 21BCA3: mov ecx, ebx */
    ecx = ebx;
    /* 21BCA5: imul ecx, ecx, 0x68 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x68u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21BCA8: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BCAA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BCAB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BCAC: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 21BCAF: call 0x21bbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021BBE0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21BCB4: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 21BCB7: push 0x370754 */
    esp -= 4;
    P_U32(esp, 0) = 0x370754u;
    /* 21BCBC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BCBD: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21BCC2: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 21BCC6: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 21BCC9: push 0x37074c */
    esp -= 4;
    P_U32(esp, 0) = 0x37074Cu;
    /* 21BCCE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BCCF: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21BCD4: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 21BCD7: push 0x3b1864 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1864u;
    /* 21BCDC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BCDD: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 21BCE1: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21BCE6: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 21BCE9: push 0x370744 */
    esp -= 4;
    P_U32(esp, 0) = 0x370744u;
    /* 21BCEE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BCEF: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 21BCF3: call 0x213860 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 21BCF8: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BCFB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21BCFD: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21BCFF: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 21BD03: je 0x21bdf5 */
    if (CC_E(fl)) goto L_21BDF5;
    /* 21BD09: mov dword ptr [esp + 0x44], edi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edi);
    /* 21BD0D: lea ecx, [ecx] */
    ecx = (ecx);
L_21BD10: ;
    /* 21BD10: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 21BD13: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 21BD17: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 21BD1B: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 21BD1D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BD1E: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21BD23: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21BD25: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 21BD27: lea ebx, [esi + 8] */
    ebx = (esi + 0x8u);
    /* 21BD2A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BD2B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BD2C: call 0x214270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00214270)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21BD31: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BD34: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BD36: jle 0x21bdf5 */
    if (CC_LE(fl)) goto L_21BDF5;
    /* 21BD3C: cmp byte ptr [ebx], 0 */
    (void)lf_sub(&fl, U8((ebx), 0), 0x0u, 0xFFu, 0x80u);
    /* 21BD3F: je 0x21bdf5 */
    if (CC_E(fl)) goto L_21BDF5;
    /* 21BD45: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 21BD49: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 21BD4B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BD4C: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21BD51: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 21BD53: lea ebx, [esi + 0x38] */
    ebx = (esi + 0x38u);
    /* 21BD56: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BD57: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BD58: call 0x214270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00214270)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21BD5D: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BD60: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BD62: jle 0x21bdf5 */
    if (CC_LE(fl)) goto L_21BDF5;
    /* 21BD68: cmp byte ptr [ebx], 0 */
    (void)lf_sub(&fl, U8((ebx), 0), 0x0u, 0xFFu, 0x80u);
    /* 21BD6B: je 0x21bdf5 */
    if (CC_E(fl)) goto L_21BDF5;
    /* 21BD71: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 21BD75: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 21BD77: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BD78: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21BD7D: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 21BD7F: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 21BD83: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BD84: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BD85: call 0x214270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00214270)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21BD8A: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BD8D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BD8F: jle 0x21bdf5 */
    if (CC_LE(fl)) goto L_21BDF5;
    /* 21BD91: mov al, byte ptr [esp + 0x24] */
    SET_LO8(eax, P_U8((esp + 0x24u), 0));
    /* 21BD95: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21BD97: je 0x21bdf5 */
    if (CC_E(fl)) goto L_21BDF5;
    /* 21BD99: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 21BD9D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BD9E: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* 21BDA3: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 21BDA5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BDA6: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21BDAB: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 21BDAD: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 21BDB1: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 21BDB3: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 21BDB7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BDB8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BDB9: call 0x214270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00214270)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21BDBE: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21BDC1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BDC3: jle 0x21bdf5 */
    if (CC_LE(fl)) goto L_21BDF5;
    /* 21BDC5: mov al, byte ptr [esp + 0x24] */
    SET_LO8(eax, P_U8((esp + 0x24u), 0));
    /* 21BDC9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21BDCB: je 0x21bdf5 */
    if (CC_E(fl)) goto L_21BDF5;
    /* 21BDCD: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 21BDD1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21BDD2: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* 21BDD7: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 21BDDB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BDDE: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 21BDE1: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 21BDE5: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21BDE6: add ecx, 0x68 */
    ecx = lf_add(&fl, ecx, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BDE9: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21BDEB: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 21BDEF: jne 0x21bd10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21BD10; }
L_21BDF5: ;
    /* 21BDF5: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 21BDF8: mov word ptr [ebp + 0x24], di */
    U16((ebp + 0x24u), 0) = (uint16_t)(LO16(edi));
    /* 21BDFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21BDFD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21BDFE: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BE01: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21BE02: mov dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 21BE09: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 21BE0C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21BE0D: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BE10: ret  */
    goto Lret;
L_21BE11: ;
    /* 21BE11: cmp eax, 0x74696d65 */
    (void)lf_sub(&fl, eax, 0x74696D65u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BE16: je 0x21be30 */
    if (CC_E(fl)) goto L_21BE30;
    /* 21BE18: cmp eax, 0x75766977 */
    (void)lf_sub(&fl, eax, 0x75766977u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BE1D: jne 0x21bc3e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21BC3E; }
    /* 21BE23: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21BE24: mov dword ptr [ebp + 0xc], 0xfffffffe */
    U32((ebp + 0xCu), 0) = (uint32_t)(0xFFFFFFFEu);
    /* 21BE2B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21BE2C: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BE2F: ret  */
    goto Lret;
L_21BE30: ;
    /* 21BE30: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21BE31: mov dword ptr [ebp + 0xc], 0xfffffff9 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0xFFFFFFF9u);
    /* 21BE38: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21BE39: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 21BE3C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
