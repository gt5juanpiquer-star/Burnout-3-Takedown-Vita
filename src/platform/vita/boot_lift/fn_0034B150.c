/* 0x0034B150 — elevado automáticamente de 189 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_00339D4E(void);
extern void fn_0033B4FC(void);
extern void fn_0034947E(void);
extern void fn_00349CDD(void);
extern void fn_0034AF07(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034B150(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13)
{
    XB_COV(8401);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 60;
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
L_34B150: ;
    /* 34B150: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B151: mov ebp, esp */
    ebp = esp;
    /* 34B153: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B154: lea eax, [ebp + 0x1c] */
    eax = (ebp + 0x1Cu);
    /* 34B157: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B158: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B15B: mov edi, ecx */
    edi = ecx;
    /* 34B15D: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B160: call 0x34947e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034947E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 34B165: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B167: je 0x34b208 */
    if (CC_E(fl)) goto L_34B208;
    /* 34B16D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B16E: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B171: mov ecx, edi */
    ecx = edi;
    /* 34B173: call 0x349cdd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00349CDD)(P_U32(esp, 0));
    esp += 4;
    /* 34B178: mov esi, eax */
    esi = eax;
    /* 34B17A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34B17C: je 0x34b204 */
    if (CC_E(fl)) goto L_34B204;
    /* 34B182: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34B185: mov byte ptr [esi + 0x7c], 3 */
    U8((esi + 0x7Cu), 0) = (uint8_t)(0x3u);
    /* 34B189: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 34B18B: bswap eax */
    eax = __builtin_bswap32(eax);
    /* 34B18D: mov dword ptr [esi + 0xc0], eax */
    U32((esi + 0xC0u), 0) = (uint32_t)(eax);
    /* 34B193: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B194: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34B195: mov dword ptr [esi + 0xc4], eax */
    U32((esi + 0xC4u), 0) = (uint32_t)(eax);
    /* 34B19B: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 34B19E: push 0x400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x400000u;
    /* 34B1A3: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 34B1A5: mov ecx, esi */
    ecx = esi;
    /* 34B1A7: mov dword ptr [esi + 0xbc], eax */
    U32((esi + 0xBCu), 0) = (uint32_t)(eax);
    /* 34B1AD: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34B1B2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34B1B4: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B1B7: mov ecx, edi */
    ecx = edi;
    /* 34B1B9: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B1BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B1BD: call 0x34af07 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0034AF07)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 34B1C2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34B1C4: push 0xffbfffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFBFFFFFu;
    /* 34B1C9: mov ecx, esi */
    ecx = esi;
    /* 34B1CB: mov ebx, eax */
    ebx = eax;
    /* 34B1CD: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34B1D2: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34B1D4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34B1D5: jge 0x34b1f1 */
    if (CC_GE(fl)) goto L_34B1F1;
    /* 34B1D7: test byte ptr [esi + 0xe], 0x80 */
    (void)lf_logic(&fl, U8((esi + 0xEu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 34B1DB: mov ecx, edi */
    ecx = edi;
    /* 34B1DD: je 0x34b1e7 */
    if (CC_E(fl)) goto L_34B1E7;
    /* 34B1DF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B1E0: call 0x339d4e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339D4E)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34B1E5: jmp 0x34b204 */
    goto L_34B204;
L_34B1E7: ;
    /* 34B1E7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34B1E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34B1EA: call 0x33b4fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033B4FC)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34B1EF: jmp 0x34b204 */
    goto L_34B204;
L_34B1F1: ;
    /* 34B1F1: lea eax, [edi + 0xd38] */
    eax = (edi + 0xD38u);
    /* 34B1F7: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 34B1FA: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 34B1FC: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 34B1FF: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 34B201: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
L_34B204: ;
    /* 34B204: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34B206: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34B207: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_34B208: ;
    /* 34B208: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34B209: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34B20A: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
