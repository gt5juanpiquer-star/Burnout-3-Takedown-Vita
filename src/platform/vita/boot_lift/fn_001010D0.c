/* 0x001010D0 — elevado automáticamente de 189 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B7500(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001010D0(uint32_t eax)
{
    XB_COV(2983);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_1010D0: ;
    /* 1010D0: mov ecx, dword ptr [eax + 0x1654] */
    ecx = U32((eax + 0x1654u), 0);
    /* 1010D6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1010D8: je 0x10110b */
    if (CC_E(fl)) goto L_10110B;
    /* 1010DA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1010DB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1010DD: push 0x1bee20 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BEE20u;
    /* 1010E2: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1010E4: lea ecx, [eax + 0x1740] */
    ecx = (eax + 0x1740u);
    /* 1010EA: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1010EC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1010EE: call 0x1b7500 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B7500)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));      /* EAXT: fn_001B7500 no escribe EAX en x86 (17-nov) */
    esp += 20;
    /* 1010F3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1010F4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1010F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1010F6: push 0x70 */
    esp -= 4;
    P_U32(esp, 0) = 0x70u;
    /* 1010F8: lea edx, [eax + 0x16d0] */
    edx = (eax + 0x16D0u);
    /* 1010FE: lea ecx, [eax + 0x1660] */
    ecx = (eax + 0x1660u);
    /* 101104: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 101106: call 0x1b7500 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B7500)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));      /* EAXT: fn_001B7500 no escribe EAX en x86 (17-nov) */
    esp += 20;
L_10110B: ;
    /* 10110B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 10110D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 10110F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 101111: push 0x240 */
    esp -= 4;
    P_U32(esp, 0) = 0x240u;
    /* 101116: lea edx, [eax + 0x938] */
    edx = (eax + 0x938u);
    /* 10111C: lea ecx, [eax + 0x6f8] */
    ecx = (eax + 0x6F8u);
    /* 101122: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 101124: call 0x1b7500 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B7500)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));      /* EAXT: fn_001B7500 no escribe EAX en x86 (17-nov) */
    esp += 20;
    /* 101129: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 10112E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 101130: push 0xfe290 */
    esp -= 4;
    P_U32(esp, 0) = 0xFE290u;
    /* 101135: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 101137: lea ecx, [eax + 0xbd0] */
    ecx = (eax + 0xBD0u);
    /* 10113D: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 10113F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 101141: call 0x1b7500 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B7500)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));      /* EAXT: fn_001B7500 no escribe EAX en x86 (17-nov) */
    esp += 20;
    /* 101146: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 10114B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10114C: push 0xfdf40 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDF40u;
    /* 101151: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 101153: lea ecx, [eax + 0xbc0] */
    ecx = (eax + 0xBC0u);
    /* 101159: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 10115B: call 0x1b7500 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B7500)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));      /* EAXT: fn_001B7500 no escribe EAX en x86 (17-nov) */
    esp += 20;
    /* 101160: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 101165: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 101166: push 0xfdfa0 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDFA0u;
    /* 10116B: push 0x48 */
    esp -= 4;
    P_U32(esp, 0) = 0x48u;
    /* 10116D: lea ecx, [eax + 0xb78] */
    ecx = (eax + 0xB78u);
    /* 101173: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 101175: call 0x1b7500 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B7500)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));      /* EAXT: fn_001B7500 no escribe EAX en x86 (17-nov) */
    esp += 20;
    /* 10117A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10117B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10117C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10117D: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 10117F: lea edx, [eax + 0xc1c] */
    edx = (eax + 0xC1Cu);
    /* 101185: lea ecx, [eax + 0xc08] */
    ecx = (eax + 0xC08u);
    /* 10118B: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 10118D: call 0x1b7500 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B7500)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));      /* EAXT: fn_001B7500 no escribe EAX en x86 (17-nov) */
    esp += 20;
    /* 101192: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 101194: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 101196: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 101198: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 10119A: lea edx, [eax + 0xc44] */
    edx = (eax + 0xC44u);
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
