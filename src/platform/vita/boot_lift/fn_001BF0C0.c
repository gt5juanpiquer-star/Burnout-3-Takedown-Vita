/* 0x001BF0C0 — elevado automáticamente de 102 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BEE50(void);
extern void fn_001BEEA0(void);
extern void fn_001BEFE0(void);
extern void fn_001BF050(void);
extern void fn_001BF1B0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BF0C0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(4018);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_1BF0C0: ;
    /* 1BF0C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BF0C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BF0C2: mov edi, dword ptr [edx + 0x81d8] */
    edi = U32((edx + 0x81D8u), 0);
    /* 1BF0C8: mov ebx, dword ptr [edi + 0x78] */
    ebx = U32((edi + 0x78u), 0);
    /* 1BF0CB: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF0CD: jl 0x1bf105 */
    if (CC_L(fl)) goto L_1BF105;
    /* 1BF0CF: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* 1BF0D2: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF0D5: ja 0x1bf105 */
    if (CC_A(fl)) goto L_1BF105;
    /* 1BF0D7: jmp dword ptr [edi*4 + 0x1bf128] */
    switch (edi) {
    case 0: goto L_1BF0DE;
    case 1: goto L_1BF0EB;
    case 2: goto L_1BF0F8;
    case 3: goto L_1BF10A;
    case 4: goto L_1BF117;
    default: goto Lret;
    }
L_1BF0DE: ;
    /* 1BF0DE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BF0DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BF0E0: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1BF0E4: mov eax, esi */
    eax = esi;
    /* 1BF0E6: jmp 0x1bee50 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BEE50)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    esp -= 4;
    goto Lret;
L_1BF0EB: ;
    /* 1BF0EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BF0EC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BF0ED: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1BF0F1: mov eax, esi */
    eax = esi;
    /* 1BF0F3: jmp 0x1beea0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001BEEA0)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 4;
    esp -= 4;
    goto Lret;
L_1BF0F8: ;
    /* 1BF0F8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BF0F9: jne 0x1bf105 */
    if (CC_NE(fl)) goto L_1BF105;
    /* 1BF0FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BF0FC: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1BF0FE: mov ebx, edx */
    ebx = edx;
    /* 1BF100: call 0x1bf1b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BF1B0)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1BF105: ;
    /* 1BF105: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BF106: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BF107: ret 4 */
    goto Lret;
L_1BF10A: ;
    /* 1BF10A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BF10B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BF10C: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1BF110: mov eax, esi */
    eax = esi;
    /* 1BF112: jmp 0x1befe0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001BEFE0)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    esp -= 4;
    goto Lret;
L_1BF117: ;
    /* 1BF117: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BF118: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1BF11C: mov eax, ecx */
    eax = ecx;
    /* 1BF11E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BF11F: mov ecx, esi */
    ecx = esi;
    /* 1BF121: jmp 0x1bf050 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BF050)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
