/* 0x00014150 — elevado automáticamente de 218 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011F10(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00043E00(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00014150(uint32_t edi, uint32_t a_s0)
{
    XB_COV(1123);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(624), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 624 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_14150: ;
    /* 14150: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14151: mov ebp, esp */
    ebp = esp;
    /* 14153: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 14156: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 14159: mov eax, dword ptr [0x42101c] */
    eax = U32(0x0042101Cu, 0);
    /* 1415E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1415F: mov ebx, dword ptr [0x421020] */
    ebx = U32(0x00421020u, 0);
    /* 14165: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14166: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14168: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14169: jle 0x141bf */
    if (CC_LE(fl)) goto L_141BF;
    /* 1416B: mov ecx, ebx */
    ecx = ebx;
    /* 1416D: and ecx, 0x80000001 */
    ecx = lf_logic(&fl, ecx & 0x80000001u, 0xFFFFFFFFu, 0x80000000u);
    /* 14173: jns 0x1417a */
    if (CC_NS(fl)) goto L_1417A;
    /* 14175: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14176: or ecx, 0xfffffffe */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 14179: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1417A: ;
    /* 1417A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1417C: jle 0x14185 */
    if (CC_LE(fl)) goto L_14185;
    /* 1417E: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1417F: mov dword ptr [0x421020], ebx */
    U32(0x00421020u, 0) = (uint32_t)(ebx);
L_14185: ;
    /* 14185: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 1418A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1418C: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* 14191: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 14196: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 1419B: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 141A0: mov edx, dword ptr [0x421020] */
    edx = U32(0x00421020u, 0);
    /* 141A6: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 141A8: push 0x4a4750 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A4750u;
    /* 141AD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 141AE: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 141B0: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 141B5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 141B8: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
    /* 141BD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_141BF: ;
    /* 141BF: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 141C2: lea esi, [esp + 0xc] */
    esi = (esp + 0xCu);
    /* 141C6: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 141CB: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 141CD: mov eax, ebx */
    eax = ebx;
    /* 141CF: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 141D2: mov dword ptr [eax + 0x4a4750], ecx */
    U32((eax + 0x4A4750u), 0) = (uint32_t)(ecx);
    /* 141D8: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 141DB: mov dword ptr [eax + 0x4a4754], edx */
    U32((eax + 0x4A4754u), 0) = (uint32_t)(edx);
    /* 141E1: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 141E4: mov dword ptr [eax + 0x4a4758], ecx */
    U32((eax + 0x4A4758u), 0) = (uint32_t)(ecx);
    /* 141EA: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 141EE: mov dword ptr [eax + 0x4a4768], ecx */
    U32((eax + 0x4A4768u), 0) = (uint32_t)(ecx);
    /* 141F4: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 141F7: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 141F8: mov eax, ebx */
    eax = ebx;
    /* 141FA: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 141FD: mov dword ptr [eax + 0x4a4750], edx */
    U32((eax + 0x4A4750u), 0) = (uint32_t)(edx);
    /* 14203: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 14206: mov dword ptr [eax + 0x4a4754], edx */
    U32((eax + 0x4A4754u), 0) = (uint32_t)(edx);
    /* 1420C: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 1420F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14210: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14211: mov dword ptr [eax + 0x4a4758], edx */
    U32((eax + 0x4A4758u), 0) = (uint32_t)(edx);
    /* 14217: mov dword ptr [0x421020], ebx */
    U32(0x00421020u, 0) = (uint32_t)(ebx);
    /* 1421D: mov dword ptr [eax + 0x4a4768], ecx */
    U32((eax + 0x4A4768u), 0) = (uint32_t)(ecx);
    /* 14223: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14224: mov esp, ebp */
    esp = ebp;
    /* 14226: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14227: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
