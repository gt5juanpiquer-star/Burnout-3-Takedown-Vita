/* 0x000819C0 — elevado automáticamente de 224 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CB810(void);
extern void fn_000CB900(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000819C0(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2055);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_819C0: ;
    /* 819C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 819C1: mov al, byte ptr [0x5571ca] */
    SET_LO8(eax, U8(0x005571CAu, 0));
    /* 819C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 819C8: je 0x819d4 */
    if (CC_E(fl)) goto L_819D4;
    /* 819CA: mov ecx, 0x5571c0 */
    ecx = 0x5571C0u;
    /* 819CF: call 0xcb900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB900)(ecx);
L_819D4: ;
    /* 819D4: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 819D7: ja 0x81a9e */
    if (CC_A(fl)) goto L_81A9E;
    /* 819DD: jmp dword ptr [esi*4 + 0x81aa0] */
    switch (esi) {
    case 0: goto L_819E4;
    case 1: goto L_81A0C;
    case 2: goto L_81A15;
    case 3: goto L_81A3D;
    case 4: goto L_81A65;
    default: goto Lret;
    }
L_819E4: ;
    /* 819E4: push 0x404170 */
    esp -= 4;
    P_U32(esp, 0) = 0x404170u;
    /* 819E9: push 0x4a30e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A30E0u;
    /* 819EE: push 0x404150 */
    esp -= 4;
    P_U32(esp, 0) = 0x404150u;
    /* 819F3: push 0x404148 */
    esp -= 4;
    P_U32(esp, 0) = 0x404148u;
    /* 819F8: push 0x404140 */
    esp -= 4;
    P_U32(esp, 0) = 0x404140u;
    /* 819FD: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 81A01: mov dword ptr [esp + 0x14], 0x89 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x89u);
    /* 81A09: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81A0A: jmp 0x81a8a */
    goto L_81A8A;
L_81A0C: ;
    /* 81A0C: mov dword ptr [esp], 0x8a */
    U32((esp), 0) = (uint32_t)(0x8Au);
    /* 81A13: jmp 0x81a6c */
    goto L_81A6C;
L_81A15: ;
    /* 81A15: push 0x404170 */
    esp -= 4;
    P_U32(esp, 0) = 0x404170u;
    /* 81A1A: push 0x4a30e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A30E0u;
    /* 81A1F: push 0x404150 */
    esp -= 4;
    P_U32(esp, 0) = 0x404150u;
    /* 81A24: push 0x404148 */
    esp -= 4;
    P_U32(esp, 0) = 0x404148u;
    /* 81A29: push 0x404140 */
    esp -= 4;
    P_U32(esp, 0) = 0x404140u;
    /* 81A2E: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 81A32: mov dword ptr [esp + 0x14], 0x8b */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x8Bu);
    /* 81A3A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81A3B: jmp 0x81a8a */
    goto L_81A8A;
L_81A3D: ;
    /* 81A3D: push 0x404170 */
    esp -= 4;
    P_U32(esp, 0) = 0x404170u;
    /* 81A42: push 0x4a30e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A30E0u;
    /* 81A47: push 0x404150 */
    esp -= 4;
    P_U32(esp, 0) = 0x404150u;
    /* 81A4C: push 0x404148 */
    esp -= 4;
    P_U32(esp, 0) = 0x404148u;
    /* 81A51: push 0x404140 */
    esp -= 4;
    P_U32(esp, 0) = 0x404140u;
    /* 81A56: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 81A5A: mov dword ptr [esp + 0x14], 0x8c */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x8Cu);
    /* 81A62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81A63: jmp 0x81a8a */
    goto L_81A8A;
L_81A65: ;
    /* 81A65: mov dword ptr [esp], 0x8d */
    U32((esp), 0) = (uint32_t)(0x8Du);
L_81A6C: ;
    /* 81A6C: push 0x404170 */
    esp -= 4;
    P_U32(esp, 0) = 0x404170u;
    /* 81A71: push 0x4a30e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A30E0u;
    /* 81A76: push 0x404150 */
    esp -= 4;
    P_U32(esp, 0) = 0x404150u;
    /* 81A7B: push 0x404148 */
    esp -= 4;
    P_U32(esp, 0) = 0x404148u;
    /* 81A80: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 81A84: push 0x404140 */
    esp -= 4;
    P_U32(esp, 0) = 0x404140u;
    /* 81A89: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_81A8A: ;
    /* 81A8A: mov edx, 0x404160 */
    edx = 0x404160u;
    /* 81A8F: mov eax, 1 */
    eax = 0x1u;
    /* 81A94: push 0x5571c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5571C0u;
    /* 81A99: call 0xcb810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_000CB810)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
L_81A9E: ;
    /* 81A9E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 81A9F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
