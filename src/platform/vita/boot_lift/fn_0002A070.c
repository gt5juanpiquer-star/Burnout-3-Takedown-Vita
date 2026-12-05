/* 0x0002A070 — elevado automáticamente de 235 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00197D80(void);
extern void fn_00197F80(void);
extern void fn_001980C0(void);
extern void fn_00198240(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0002A070(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13)
{
    XB_COV(1413);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 60;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
L_2A070: ;
    /* 2A070: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2A074: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2A075: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A078: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A079: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A07A: ja 0x2a154 */
    if (CC_A(fl)) goto L_2A154;
    /* 2A080: jmp dword ptr [eax*4 + 0x2a15c] */
    switch (eax) {
    case 0: goto L_2A087;
    case 1: goto L_2A0C6;
    case 2: goto L_2A0E4;
    case 3: goto L_2A100;
    case 4: goto L_2A11C;
    case 5: goto L_2A138;
    default: goto Lret;
    }
L_2A087: ;
    /* 2A087: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 2A08B: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 2A091: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A092: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 2A096: mov ecx, dword ptr [esi + 0x13f4] */
    ecx = U32((esi + 0x13F4u), 0);
    /* 2A09C: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A0A1: call 0x197d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00197D80)(eax, ecx);
    /* 2A0A6: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 2A0AC: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 2A0B2: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A0B7: call 0x197d80 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00197D80)(eax, ecx);      /* EAXT: fn_00197D80 no escribe EAX en x86 (17-nov) */
    /* 2A0BC: mov al, byte ptr [esp + 0x18] */
    SET_LO8(eax, P_U8((esp + 0x18u), 0));
    /* 2A0C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2A0C1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A0C2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A0C3: ret 0x10 */
    goto Lret;
L_2A0C6: ;
    /* 2A0C6: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2A0CA: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2A0CE: mov eax, dword ptr [eax + 0x13f4] */
    eax = U32((eax + 0x13F4u), 0);
    /* 2A0D4: mov ecx, dword ptr [ecx + 0x13f4] */
    ecx = U32((ecx + 0x13F4u), 0);
    /* 2A0DA: call 0x198240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00198240)(eax, ecx);
    /* 2A0DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A0E0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A0E1: ret 0x10 */
    goto Lret;
L_2A0E4: ;
    /* 2A0E4: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 2A0E8: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 2A0EC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2A0F0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2A0F2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A0F3: call 0x1980c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001980C0)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4));
    /* 2A0F8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A0FB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A0FC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A0FD: ret 0x10 */
    goto Lret;
L_2A100: ;
    /* 2A100: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2A104: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 2A108: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2A10A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A10B: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2A10F: call 0x1980c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001980C0)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4));
    /* 2A114: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A117: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A118: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A119: ret 0x10 */
    goto Lret;
L_2A11C: ;
    /* 2A11C: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 2A120: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 2A124: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A125: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 2A129: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2A12B: call 0x197f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00197F80)(eax, ecx, edi, P_U32(esp, 0));
    /* 2A130: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A133: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A134: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A135: ret 0x10 */
    goto Lret;
L_2A138: ;
    /* 2A138: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 2A13C: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 2A140: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2A144: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A145: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2A147: call 0x197f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00197F80)(eax, ecx, edi, P_U32(esp, 0));
    /* 2A14C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A14F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A150: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A151: ret 0x10 */
    goto Lret;
L_2A154: ;
    /* 2A154: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A155: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2A157: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A158: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
