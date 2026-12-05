/* 0x00081430 — elevado automáticamente de 330 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00081610(void);
extern void fn_000BE270(void);
extern void fn_000BE390(void);
extern void fn_000BE3D0(void);
extern void fn_000D69B0(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00081430(uint32_t ecx)
{
    XB_COV(2049);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 2000) == 0) boot_log("PGFN fn_00081430 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_81430: ;
    /* 81430: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 81437: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 81438: mov edi, ecx */
    edi = ecx;
    /* 8143A: jne 0x81578 */
    if (CC_NE(fl)) goto L_81578;
    /* 81440: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 81442: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 81447: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 8144C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8144E: je 0x814d7 */
    if (CC_E(fl)) goto L_814D7;
    /* 81454: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8145C: mov eax, 3 */
    eax = 0x3u;
    /* 81461: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 81466: mov dword ptr [0x557e24], eax */
    U32(0x00557E24u, 0) = (uint32_t)(eax);
    /* 8146B: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 81470: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 81472: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 81479: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 81481: jne 0x81578 */
    if (CC_NE(fl)) goto L_81578;
    /* 81487: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8148C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8148E: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 81495: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 81497: je 0x814b8 */
    if (CC_E(fl)) goto L_814B8;
    /* 81499: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8149B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 814A0: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 814A5: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 814AA: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 814AF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 814B1: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 814B6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 814B7: ret  */
    goto Lret;
L_814B8: ;
    /* 814B8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 814BA: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 814BF: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 814C4: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 814C9: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 814CE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 814D0: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 814D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 814D6: ret  */
    goto Lret;
L_814D7: ;
    /* 814D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 814D8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 814DA: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 814DF: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 814E4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 814E6: je 0x8152d */
    if (CC_E(fl)) goto L_8152D;
    /* 814E8: mov eax, dword ptr [0x5566e8] */
    eax = U32(0x005566E8u, 0);
    /* 814ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 814EF: jne 0x81577 */
    if (CC_NE(fl)) goto L_81577;
    /* 814F5: mov eax, dword ptr [0x5566f4] */
    eax = U32(0x005566F4u, 0);
    /* 814FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 814FC: jle 0x81577 */
    if (CC_LE(fl)) goto L_81577;
    /* 814FE: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 81503: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* 81508: mov esi, dword ptr [0x5566f4] */
    esi = U32(0x005566F4u, 0);
    /* 8150E: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 81513: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 81514: call 0xbe3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE3D0)(eax);
    /* 81519: mov ecx, 0x556010 */
    ecx = 0x556010u;
    /* 8151E: call 0xd69b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D69B0)(ecx);
    /* 81523: mov eax, edi */
    eax = edi;
    /* 81525: call 0x81610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00081610)(eax, esi);
    /* 8152A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8152B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8152C: ret  */
    goto Lret;
L_8152D: ;
    /* 8152D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8152F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 81534: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 81539: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8153B: je 0x81577 */
    if (CC_E(fl)) goto L_81577;
    /* 8153D: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 81542: call 0xbe270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE270)(eax);
    /* 81547: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 81549: je 0x81577 */
    if (CC_E(fl)) goto L_81577;
    /* 8154B: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 81550: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* 81555: mov esi, dword ptr [0x5566f4] */
    esi = U32(0x005566F4u, 0);
    /* 8155B: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 81560: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 81561: call 0xbe390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE390)(eax);
    /* 81566: mov ecx, 0x556010 */
    ecx = 0x556010u;
    /* 8156B: call 0xd69b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D69B0)(ecx);
    /* 81570: mov eax, edi */
    eax = edi;
    /* 81572: call 0x81610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00081610)(eax, esi);
L_81577: ;
    /* 81577: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_81578: ;
    /* 81578: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 81579: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
