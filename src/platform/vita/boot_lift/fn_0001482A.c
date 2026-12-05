/* 0x0001482A — elevado automáticamente de 242 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005E8C0(void);
extern void fn_00061D20(void);
extern void fn_001AF1C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_f_f_u_u_u_u)(uint32_t, uint32_t, uint32_t, float, float, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0001482A(uint32_t ecx, uint32_t ebx)
{
    XB_COV(1128);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1482A: ;
    /* 1482A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1482B: mov esi, ecx */
    esi = ecx;
    /* 1482D: mov dword ptr [esi + 0x1e4], ebx */
    U32((esi + 0x1E4u), 0) = (uint32_t)(ebx);
    /* 14833: mov dword ptr [esi + 0x204], ebx */
    U32((esi + 0x204u), 0) = (uint32_t)(ebx);
    /* 14839: mov dword ptr [esi + 0x220], ebx */
    U32((esi + 0x220u), 0) = (uint32_t)(ebx);
    /* 1483F: mov dword ptr [esi + 0x210], ebx */
    U32((esi + 0x210u), 0) = (uint32_t)(ebx);
    /* 14845: mov dword ptr [esi + 0x21c], 1 */
    U32((esi + 0x21Cu), 0) = (uint32_t)(0x1u);
    /* 1484F: jne 0x14882 */
    if (CC_NE(fl)) goto L_14882;
    /* 14851: mov eax, dword ptr [0x3c8744] */
    eax = U32(0x003C8744u, 0);
    /* 14856: mov ecx, dword ptr [0x4a2254] */
    ecx = U32(0x004A2254u, 0);
    /* 1485C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1485D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1485E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1485F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14860: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14863: push 0x3c8740 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C8740u;
    /* 14868: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14869: mov ecx, dword ptr [0x3c8748] */
    ecx = U32(0x003C8748u, 0);
    /* 1486F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14871: mov edx, 0x3a87e0 */
    edx = 0x3A87E0u;
    /* 14876: call 0x1af1c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_u_u_u_u)fn_001AF1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_F32(esp, 12), P_F32(esp, 16), P_U32(esp, 20), edx, ecx, eax);
    esp += 24;
    /* 1487B: mov byte ptr [0x4a203b], 1 */
    U8(0x004A203Bu, 0) = (uint8_t)(0x1u);
L_14882: ;
    /* 14882: mov ecx, 0x463eb0 */
    ecx = 0x463EB0u;
    /* 14887: call 0x5e8c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0005E8C0)(ecx);
    /* 1488C: mov byte ptr [esi + 0x261], bl */
    U8((esi + 0x261u), 0) = (uint8_t)(LO8(ebx));
    /* 14892: mov dword ptr [esi + 0x238], 1 */
    U32((esi + 0x238u), 0) = (uint32_t)(0x1u);
    /* 1489C: mov dword ptr [esi + 0x23c], 0x18 */
    U32((esi + 0x23Cu), 0) = (uint32_t)(0x18u);
    /* 148A6: mov dword ptr [0x567e98], ebx */
    U32(0x00567E98u, 0) = (uint32_t)(ebx);
    /* 148AC: mov eax, 0x464038 */
    eax = 0x464038u;
    /* 148B1: mov dword ptr [esi + 0x248], 0x5e03e9d1 */
    U32((esi + 0x248u), 0) = (uint32_t)(0x5E03E9D1u);
    /* 148BB: mov dword ptr [esi + 0x24c], 0x94413fa7 */
    U32((esi + 0x24Cu), 0) = (uint32_t)(0x94413FA7u);
    /* 148C5: mov dword ptr [esi + 0x240], ebx */
    U32((esi + 0x240u), 0) = (uint32_t)(ebx);
    /* 148CB: mov dword ptr [esi + 0x250], 1 */
    U32((esi + 0x250u), 0) = (uint32_t)(0x1u);
    /* 148D5: mov dword ptr [esi + 0x258], ebx */
    U32((esi + 0x258u), 0) = (uint32_t)(ebx);
    /* 148DB: mov dword ptr [esi + 0x254], ebx */
    U32((esi + 0x254u), 0) = (uint32_t)(ebx);
    /* 148E1: mov dword ptr [esi + 0x1cc], ebx */
    U32((esi + 0x1CCu), 0) = (uint32_t)(ebx);
    /* 148E7: mov byte ptr [esi + 0x262], bl */
    U8((esi + 0x262u), 0) = (uint8_t)(LO8(ebx));
    /* 148ED: mov byte ptr [esi + 0x263], bl */
    U8((esi + 0x263u), 0) = (uint8_t)(LO8(ebx));
    /* 148F3: mov byte ptr [esi + 0x234], 1 */
    U8((esi + 0x234u), 0) = (uint8_t)(0x1u);
    /* 148FA: call 0x61d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00061D20)(eax);
    /* 148FF: mov byte ptr [0x4643d5], 1 */
    U8(0x004643D5u, 0) = (uint8_t)(0x1u);
    /* 14906: mov dword ptr [esi + 0x1b8], ebx */
    U32((esi + 0x1B8u), 0) = (uint32_t)(ebx);
    /* 1490C: mov dword ptr [esi + 0x1bc], ebx */
    U32((esi + 0x1BCu), 0) = (uint32_t)(ebx);
    /* 14912: mov byte ptr [esi + 0x1c0], 1 */
    U8((esi + 0x1C0u), 0) = (uint8_t)(0x1u);
    /* 14919: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1491A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1491B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
