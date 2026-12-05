/* 0x002FA3C3 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FA3C3(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7260);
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2FA3C3: ;
    /* 2FA3C3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA3C4: mov ebp, esp */
    ebp = esp;
    /* 2FA3C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA3C7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA3C8: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA3CC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA3CD: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 2FA3D0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FA3D2: mov eax, ebx */
    eax = ebx;
    /* 2FA3D4: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA3D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA3D8: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA3DB: call dword ptr [0x36bce4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FA3E1: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA3E3: je 0x2fa42b */
    if (CC_E(fl)) goto L_2FA42B;
    /* 2FA3E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA3E6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA3E7: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_2FA3EA: ;
    /* 2FA3EA: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA3ED: call dword ptr [0x36bce0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCE0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FA3F3: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FA3F6: mov esi, eax */
    esi = eax;
    /* 2FA3F8: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
L_2FA3FD: ;
    /* 2FA3FD: mov eax, dword ptr [0xfe820010] */
    eax = U32(0xFE820010u, 0);
    /* 2FA402: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA405: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA408: jb 0x2fa3fd */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FA3FD; }
    /* 2FA40A: mov dword ptr [0xfe820804], edi */
    U32(0xFE820804u, 0) = (uint32_t)(edi);
    /* 2FA410: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FA413: mov dword ptr [0xfe820808], esi */
    U32(0xFE820808u, 0) = (uint32_t)(esi);
    /* 2FA419: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FA41E: add dword ptr [ebp + 0xc], 0x1000 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x1000u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA425: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FA426: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FA427: jne 0x2fa3ea */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FA3EA; }
    /* 2FA429: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FA42A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2FA42B: ;
    /* 2FA42B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FA42C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FA42D: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
