/* 0x00026F60 — elevado automáticamente de 202 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XUnmountAlternateTitleA [shipa-2:community] — divisor-6 impact window (`FUN_00026A70`); cancels the ordinary wreck || exactly one place, `0x00026B2D`/`0x00026B28` inside `FUN_00026A70`, and its */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00111B50(void);
extern void fn_00125500(void);
extern void fn_00197CC0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);

uint32_t fn_00026F60(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1339);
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_26F60: ;
    /* 26F60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26F61: mov ebp, esp */
    ebp = esp;
    /* 26F63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 26F66: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 26F69: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26F6A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 26F6D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26F6E: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 26F71: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26F72: mov edi, ecx */
    edi = ecx;
    /* 26F74: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 26F7A: add ecx, 0x10d0 */
    ecx = lf_add(&fl, ecx, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 26F80: mov edx, esi */
    edx = esi;
    /* 26F82: call 0x197cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00197CC0)(ecx, edx);
    /* 26F87: mov al, byte ptr [esi + 0x174] */
    SET_LO8(eax, U8((esi + 0x174u), 0));
    /* 26F8D: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 26F8F: je 0x27021 */
    if (CC_E(fl)) goto L_27021;
    /* 26F95: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 26F97: jne 0x27021 */
    if (CC_NE(fl)) goto L_27021;
    /* 26F9D: mov dl, byte ptr [ebx + 0x1353] */
    SET_LO8(edx, U8((ebx + 0x1353u), 0));
    /* 26FA3: or dl, 2 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x2u, 0xFFu, 0x80u));
    /* 26FA6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 26FA8: mov byte ptr [ebx + 0x153f], 1 */
    U8((ebx + 0x153Fu), 0) = (uint8_t)(0x1u);
    /* 26FAF: mov byte ptr [ebx + 0x1353], dl */
    U8((ebx + 0x1353u), 0) = (uint8_t)(LO8(edx));
    /* 26FB5: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26FBD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26FBE: mov esi, 0x64b6c0 */
    esi = 0x64B6C0u;
    /* 26FC3: movss dword ptr [ebx + 0x1538], xmm0 */
    U32((ebx + 0x1538u), 0) = xm0.u[0];
    /* 26FCB: call 0x111b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00111B50)(ebx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 26FD0: movaps xmm0, xmmword ptr [0x40b1c0] */
    lf_load_ps(&xm0, 0x0040B1C0u);
    /* 26FD7: mov esi, eax */
    esi = eax;
    /* 26FD9: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 26FDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26FDE: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 26FE3: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 26FE5: movaps xmmword ptr [esp + 0x1c], xmm0 */
    lf_store_ps_p((esp + 0x1Cu), &xm0);
    /* 26FEA: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 26FEF: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 26FF5: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 26FF8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26FF9: push 0x3fcccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3FCCCCCDu;
    /* 26FFE: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 27003: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 27008: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 27010: addss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D7Cu, 0);
    /* 27018: movss dword ptr [edi + 0x44], xmm0 */
    U32((edi + 0x44u), 0) = xm0.u[0];
    /* 2701D: mov byte ptr [edi + 0x52], 1 */
    U8((edi + 0x52u), 0) = (uint8_t)(0x1u);
L_27021: ;
    /* 27021: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 27022: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 27023: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27024: mov esp, ebp */
    esp = ebp;
    /* 27026: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 27027: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
