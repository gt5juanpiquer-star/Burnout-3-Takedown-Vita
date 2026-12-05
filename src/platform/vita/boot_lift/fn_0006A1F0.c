/* 0x0006A1F0 — elevado automáticamente de 260 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00076850(void);
extern void fn_0007A2E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0006A1F0(uint32_t eax)
{
    XB_COV(1796);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_6A1F0: ;
    /* 6A1F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6A1F1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6A1F3: mov byte ptr [eax + 0x18], bl */
    U8((eax + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 6A1F6: mov eax, 5 */
    eax = 0x5u;
    /* 6A1FB: mov edx, 0x559964 */
    edx = 0x559964u;
    /* 6A200: mov dword ptr [0x463ee0], ebx */
    U32(0x00463EE0u, 0) = (uint32_t)(ebx);
    /* 6A206: mov dword ptr [0x463f98], ebx */
    U32(0x00463F98u, 0) = (uint32_t)(ebx);
    /* 6A20C: mov dword ptr [0x463f9c], ebx */
    U32(0x00463F9Cu, 0) = (uint32_t)(ebx);
    /* 6A212: mov dword ptr [0x463ff0], ebx */
    U32(0x00463FF0u, 0) = (uint32_t)(ebx);
    /* 6A218: mov dword ptr [0x463ff4], ebx */
    U32(0x00463FF4u, 0) = (uint32_t)(ebx);
    /* 6A21E: mov dword ptr [0x463ec8], eax */
    U32(0x00463EC8u, 0) = (uint32_t)(eax);
    /* 6A223: mov dword ptr [0x463ffc], ebx */
    U32(0x00463FFCu, 0) = (uint32_t)(ebx);
    /* 6A229: mov dword ptr [0x55c144], ebx */
    U32(0x0055C144u, 0) = (uint32_t)(ebx);
    /* 6A22F: mov dword ptr [0x55c148], ebx */
    U32(0x0055C148u, 0) = (uint32_t)(ebx);
    /* 6A235: mov dword ptr [0x55c14c], ebx */
    U32(0x0055C14Cu, 0) = (uint32_t)(ebx);
    /* 6A23B: mov dword ptr [0x55c150], eax */
    U32(0x0055C150u, 0) = (uint32_t)(eax);
    /* 6A240: call 0x7a2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007A2E0)(edx);
    /* 6A245: mov eax, dword ptr [0x463eb8] */
    eax = U32(0x00463EB8u, 0);
    /* 6A24A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A24B: mov dword ptr [0x559968], 4 */
    U32(0x00559968u, 0) = (uint32_t)(0x4u);
    /* 6A255: mov dword ptr [0x559970], 0x149 */
    U32(0x00559970u, 0) = (uint32_t)(0x149u);
    /* 6A25F: mov dword ptr [0x559974], 0x14a */
    U32(0x00559974u, 0) = (uint32_t)(0x14Au);
    /* 6A269: mov byte ptr [0x55999c], bl */
    U8(0x0055999Cu, 0) = (uint8_t)(LO8(ebx));
    /* 6A26F: mov dword ptr [0x559978], 0x14c */
    U32(0x00559978u, 0) = (uint32_t)(0x14Cu);
    /* 6A279: mov byte ptr [0x55999d], bl */
    U8(0x0055999Du, 0) = (uint8_t)(LO8(ebx));
    /* 6A27F: mov dword ptr [0x55997c], 0x14b */
    U32(0x0055997Cu, 0) = (uint32_t)(0x14Bu);
    /* 6A289: mov byte ptr [0x55999e], bl */
    U8(0x0055999Eu, 0) = (uint8_t)(LO8(ebx));
    /* 6A28F: mov dword ptr [0x559980], 0x150 */
    U32(0x00559980u, 0) = (uint32_t)(0x150u);
    /* 6A299: mov byte ptr [0x55999f], bl */
    U8(0x0055999Fu, 0) = (uint8_t)(LO8(ebx));
    /* 6A29F: je 0x6a2df */
    if (CC_E(fl)) goto L_6A2DF;
    /* 6A2A1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A2A2: je 0x6a2ca */
    if (CC_E(fl)) goto L_6A2CA;
    /* 6A2A4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6A2A5: je 0x6a2b5 */
    if (CC_E(fl)) goto L_6A2B5;
    /* 6A2A7: mov dword ptr [0x55996c], ebx */
    U32(0x0055996Cu, 0) = (uint32_t)(ebx);
    /* 6A2AD: mov eax, edx */
    eax = edx;
    /* 6A2AF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A2B0: jmp 0x76850 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00076850)(eax);
    esp -= 4;
    goto Lret;
L_6A2B5: ;
    /* 6A2B5: mov dword ptr [0x55996c], 3 */
    U32(0x0055996Cu, 0) = (uint32_t)(0x3u);
    /* 6A2BF: mov eax, 0x559964 */
    eax = 0x559964u;
    /* 6A2C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A2C5: jmp 0x76850 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00076850)(eax);
    esp -= 4;
    goto Lret;
L_6A2CA: ;
    /* 6A2CA: mov dword ptr [0x55996c], 2 */
    U32(0x0055996Cu, 0) = (uint32_t)(0x2u);
    /* 6A2D4: mov eax, 0x559964 */
    eax = 0x559964u;
    /* 6A2D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A2DA: jmp 0x76850 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00076850)(eax);
    esp -= 4;
    goto Lret;
L_6A2DF: ;
    /* 6A2DF: mov dword ptr [0x55996c], 1 */
    U32(0x0055996Cu, 0) = (uint32_t)(0x1u);
    /* 6A2E9: mov eax, 0x559964 */
    eax = 0x559964u;
    /* 6A2EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6A2EF: jmp 0x76850 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00076850)(eax);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
