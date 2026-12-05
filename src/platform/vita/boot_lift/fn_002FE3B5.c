/* 0x002FE3B5 — elevado automáticamente de 205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FE060(void);
extern void fn_002FE097(void);
extern void fn_002FE0F2(void);
extern void fn_002FE247(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002FE3B5(uint32_t ecx)
{
    XB_COV(7380);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_2FE3B5: ;
    /* 2FE3B5: mov dword ptr [0xfe801004], 0xd8 */
    U32(0xFE801004u, 0) = (uint32_t)(0xD8u);
    /* 2FE3BF: mov dword ptr [0xfe801100], 0x88 */
    U32(0xFE801100u, 0) = (uint32_t)(0x88u);
    /* 2FE3C9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE3CB: mov dword ptr [0xfe802000], edx */
    U32(0xFE802000u, 0) = (uint32_t)(edx);
    /* 2FE3D1: mov dword ptr [0xfe801500], edx */
    U32(0xFE801500u, 0) = (uint32_t)(edx);
    /* 2FE3D7: mov dword ptr [0xfe801504], 0x8000 */
    U32(0xFE801504u, 0) = (uint32_t)(0x8000u);
    /* 2FE3E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE3E2: mov dword ptr [0xfe801508], 0x800040 */
    U32(0xFE801508u, 0) = (uint32_t)(0x800040u);
    /* 2FE3EC: mov dword ptr [0xfe80150c], edx */
    U32(0xFE80150Cu, 0) = (uint32_t)(edx);
    /* 2FE3F2: mov esi, ecx */
    esi = ecx;
    /* 2FE3F4: call 0x2fe247 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002FE247)();
    /* 2FE3F9: mov dword ptr [0xfe801104], 0xff */
    U32(0xFE801104u, 0) = (uint32_t)(0xFFu);
    /* 2FE403: mov dword ptr [0xfe801108], 0x3f */
    U32(0xFE801108u, 0) = (uint32_t)(0x3Fu);
    /* 2FE40D: mov dword ptr [0xfe80111c], 0x7f */
    U32(0xFE80111Cu, 0) = (uint32_t)(0x7Fu);
    /* 2FE417: mov dword ptr [0xfe801124], 0x1fff */
    U32(0xFE801124u, 0) = (uint32_t)(0x1FFFu);
    /* 2FE421: mov dword ptr [0xfe801138], 0x7ff */
    U32(0xFE801138u, 0) = (uint32_t)(0x7FFu);
    /* 2FE42B: mov dword ptr [0xfe801158], 0x20 */
    U32(0xFE801158u, 0) = (uint32_t)(0x20u);
    /* 2FE435: mov dword ptr [0xfe80112c], edx */
    U32(0xFE80112Cu, 0) = (uint32_t)(edx);
    /* 2FE43B: mov eax, 0x8000000 */
    eax = 0x8000000u;
    /* 2FE440: mov dword ptr [0xfe801130], eax */
    U32(0xFE801130u, 0) = (uint32_t)(eax);
    /* 2FE445: mov dword ptr [0xfe801140], edx */
    U32(0xFE801140u, 0) = (uint32_t)(edx);
    /* 2FE44B: mov dword ptr [0xfe801144], eax */
    U32(0xFE801144u, 0) = (uint32_t)(eax);
    /* 2FE450: mov dword ptr [0xfe801150], edx */
    U32(0xFE801150u, 0) = (uint32_t)(edx);
    /* 2FE456: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE457: mov ecx, esi */
    ecx = esi;
    /* 2FE459: mov dword ptr [0xfe801154], eax */
    U32(0xFE801154u, 0) = (uint32_t)(eax);
    /* 2FE45E: call 0x2fe060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE060)(P_U32(esp, 0));
    esp += 4;
    /* 2FE463: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FE465: mov ecx, esi */
    ecx = esi;
    /* 2FE467: call 0x2fe097 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE097)(P_U32(esp, 0));
    esp += 4;
    /* 2FE46C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2FE46E: mov ecx, esi */
    ecx = esi;
    /* 2FE470: call 0x2fe097 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE097)(P_U32(esp, 0));
    esp += 4;
    /* 2FE475: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 2FE477: mov ecx, esi */
    ecx = esi;
    /* 2FE479: call 0x2fe0f2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE0F2)(P_U32(esp, 0));
    esp += 4;
    /* 2FE47E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE480: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE481: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
