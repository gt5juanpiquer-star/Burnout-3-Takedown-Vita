/* 0x00066510 — elevado automáticamente de 293 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00018AD0(void);
extern void fn_00070E00(void);
extern void fn_00071070(void);
extern void fn_000710E0(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00066510(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1746);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 2000) == 0) boot_log("PGFN fn_00066510 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_66510: ;

    /* 66510: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66511: mov ebp, esp */
    ebp = esp;
    /* 66513: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 66516: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 66519: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6651C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6651D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6651E: je 0x66623 */
    if (CC_E(fl)) goto L_66623;
    /* 66524: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 66525: je 0x66601 */
    if (CC_E(fl)) goto L_66601;
    /* 6652B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6652C: jne 0x6662d */
    if (CC_NE(fl)) goto L_6662D;
    /* 66532: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 66535: cmp eax, 0x3a */
    (void)lf_sub(&fl, eax, 0x3Au, 0xFFFFFFFFu, 0x80000000u);
    /* 66538: ja 0x6662d */
    if (CC_A(fl)) goto L_6662D;
    /* 6653E: movzx eax, byte ptr [eax + 0x66650] */
    eax = U8((eax + 0x66650u), 0);
    /* 66545: jmp dword ptr [eax*4 + 0x66638] */
    switch (eax) {
    case 0: goto L_6654C;
    case 1: goto L_66599;
    case 2: goto L_665AD;
    case 3: goto L_6662D;
    case 4: goto L_665D7;
    case 5: goto L_6662D;
    default: goto Lret;
    }
L_6654C: ;
    /* 6654C: mov eax, dword ptr [0x55c8d8] */
    eax = U32(0x0055C8D8u, 0);
    /* 66551: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 66554: je 0x6657b */
    if (CC_E(fl)) goto L_6657B;
    /* 66556: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 66557: jne 0x6662d */
    if (CC_NE(fl)) goto L_6662D;
    /* 6655D: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 66562: push 0x5523d68a */
    esp -= 4;
    P_U32(esp, 0) = 0x5523D68Au;
    /* 66567: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6656C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6656E: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 66573: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66574: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66575: mov esp, ebp */
    esp = ebp;
    /* 66577: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 66578: ret 0x10 */
    goto Lret;
L_6657B: ;
    /* 6657B: push 0x94413fc1 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FC1u;
    /* 66580: push 0x55240e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x55240E48u;
    /* 66585: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6658A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6658C: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 66591: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66592: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66593: mov esp, ebp */
    esp = ebp;
    /* 66595: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 66596: ret 0x10 */
    goto Lret;
L_66599: ;
    /* 66599: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 6659B: mov ecx, 0x55c8d4 */
    ecx = 0x55C8D4u;
    /* 665A0: call 0x71070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00071070)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 665A5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 665A6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 665A7: mov esp, ebp */
    esp = ebp;
    /* 665A9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 665AA: ret 0x10 */
    goto Lret;
L_665AD: ;
    /* 665AD: mov eax, dword ptr [0x55c8dc] */
    eax = U32(0x0055C8DCu, 0);
    /* 665B2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 665B4: jne 0x6662d */
    if (CC_NE(fl)) goto L_6662D;
    /* 665B6: push 0x55c8d4 */
    esp -= 4;
    P_U32(esp, 0) = 0x55C8D4u;
    /* 665BB: mov dword ptr [0x55c8dc], 3 */
    U32(0x0055C8DCu, 0) = (uint32_t)(0x3u);
    /* 665C5: call 0x710e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000710E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 665CA: call 0x18ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018AD0)();
    /* 665CF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 665D0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 665D1: mov esp, ebp */
    esp = ebp;
    /* 665D3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 665D4: ret 0x10 */
    goto Lret;
L_665D7: ;
    /* 665D7: mov eax, dword ptr [0x55c8dc] */
    eax = U32(0x0055C8DCu, 0);
    /* 665DC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 665DE: jne 0x6662d */
    if (CC_NE(fl)) goto L_6662D;
    /* 665E0: push 0x55c8d4 */
    esp -= 4;
    P_U32(esp, 0) = 0x55C8D4u;
    /* 665E5: mov dword ptr [0x55c8dc], 2 */
    U32(0x0055C8DCu, 0) = (uint32_t)(0x2u);
    /* 665EF: call 0x710e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000710E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 665F4: call 0x18ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018AD0)();
    /* 665F9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 665FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 665FB: mov esp, ebp */
    esp = ebp;
    /* 665FD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 665FE: ret 0x10 */
    goto Lret;
L_66601: ;
    /* 66601: mov ecx, dword ptr [0x3f9f74] */
    ecx = U32(0x003F9F74u, 0);
    /* 66607: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 66609: je 0x6662d */
    if (CC_E(fl)) goto L_6662D;
    /* 6660B: mov eax, dword ptr [0x3f9f78] */
    eax = U32(0x003F9F78u, 0);
    /* 66610: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 66612: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 66614: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 66616: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66617: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 66619: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 6661B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6661C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6661D: mov esp, ebp */
    esp = ebp;
    /* 6661F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 66620: ret 0x10 */
    goto Lret;
L_66623: ;
    /* 66623: mov esi, 0x55c8d4 */
    esi = 0x55C8D4u;
    /* 66628: call 0x70e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00070E00)(esi);
L_6662D: ;
    /* 6662D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6662E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6662F: mov esp, ebp */
    esp = ebp;
    /* 66631: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 66632: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
