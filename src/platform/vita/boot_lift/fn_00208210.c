/* 0x00208210 — elevado automáticamente de 260 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00020DD0(void);
extern void fn_001FDA80(void);
extern void fn_001FDB30(void);
extern void fn_001FF620(void);
extern void fn_001FF650(void);
extern void fn_001FF660(void);
extern void fn_001FF990(void);
extern void fn_001FFBF0(void);
extern void fn_00202380(void);
extern void fn_00202400(void);
extern void fn_002024D0(void);
extern void fn_00202650(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_00208210(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 24;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
L_208210: ;
    /* 208210: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 208214: mov ecx, dword ptr [esp + 8] */
    ecx = U32((esp + 0x8u), 0);
    /* 208218: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208219: mov ebx, dword ptr [esp + 8] */
    ebx = U32((esp + 0x8u), 0);
    /* 20821D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20821E: mov ebp, dword ptr [esp + 0x1c] */
    ebp = U32((esp + 0x1Cu), 0);
    /* 208222: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208223: mov esi, dword ptr [esp + 0x18] */
    esi = U32((esp + 0x18u), 0);
    /* 208227: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208228: mov edi, dword ptr [ebx + 0x20] */
    edi = U32((ebx + 0x20u), 0);
    /* 20822B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20822C: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20822D: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20822E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20822F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208230: call 0x202380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00202380)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 208235: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 208238: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20823A: je 0x2082e5 */
    if (CC_E(fl)) goto L_2082E5;
    /* 208240: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 208243: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 208246: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 208248: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208249: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20824A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20824B: push 0x36ecf8 */
    esp -= 4;
    U32(esp, 0) = 0x36ECF8u;
    /* 208250: call 0x1fda80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FDA80)(U32(esp, 0));
    /* 208255: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 208258: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208259: call 0x1fdb30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FDB30)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    /* 20825E: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* 208261: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 208264: mov eax, dword ptr [edx + 0x20] */
    eax = U32((edx + 0x20u), 0);
    /* 208267: mov dword ptr [edi + 0x34], eax */
    U32((edi + 0x34u), 0) = (uint32_t)(eax);
    /* 20826A: mov dword ptr [edi + 0x38], 0 */
    U32((edi + 0x38u), 0) = (uint32_t)(0x0u);
    /* 208271: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 208274: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208275: mov dword ptr [edi + 0x3c], ecx */
    U32((edi + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 208278: call 0x1ff620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF620)(U32(esp, 0));
    /* 20827D: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20827E: call 0x1ff990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF990)(U32(esp, 0));
    /* 208283: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 208286: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 208288: mov dword ptr [edi + 0xb4], ecx */
    U32((edi + 0xB4u), 0) = (uint32_t)(ecx);
    /* 20828E: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 208291: lea eax, [edi + 0xb4] */
    eax = (edi + 0xB4u);
    /* 208297: mov dword ptr [edi + 0xb8], edx */
    U32((edi + 0xB8u), 0) = (uint32_t)(edx);
    /* 20829D: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 2082A0: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2082A2: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 2082A5: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 2082A8: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2082AA: mov eax, dword ptr [esp + 0x38] */
    eax = U32((esp + 0x38u), 0);
    /* 2082AE: mov ecx, dword ptr [esp + 0x30] */
    ecx = U32((esp + 0x30u), 0);
    /* 2082B2: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 2082B5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2082B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2082B7: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2082B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2082B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2082BA: mov dword ptr [edi + 0xb0], edx */
    U32((edi + 0xB0u), 0) = (uint32_t)(edx);
    /* 2082C0: call 0x1ffbf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001FFBF0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16));
    /* 2082C5: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2082C8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2082CA: jne 0x2082ec */
    if (CC_NE(fl)) goto L_2082EC;
    /* 2082CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2082CD: call 0x1ff650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001FF650)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    /* 2082D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2082D3: call 0x20dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_00020DD0)();
    /* 2082D8: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 2082DA: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 2082DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2082DD: call 0x2024d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002024D0)(U32(esp, 0));
    /* 2082E2: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_2082E5: ;
    /* 2082E5: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2082E6: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2082E7: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2082E8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2082EA: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2082EB: ret  */
    goto Lret;
L_2082EC: ;
    /* 2082EC: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 2082EF: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2082F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2082F1: call 0x1ff660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FF660)(U32(esp, 0));
    /* 2082F6: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 2082F9: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 2082FB: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 2082FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2082FE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2082FF: call 0x202650 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00202650)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32), U32(esp, 36), U32(esp, 40), U32(esp, 44));
    /* 208304: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208305: call 0x202400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202400)(U32(esp, 0));
    /* 20830A: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 20830D: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20830E: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20830F: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 208310: mov eax, ebx */
    eax = ebx;
    /* 208312: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 208313: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
