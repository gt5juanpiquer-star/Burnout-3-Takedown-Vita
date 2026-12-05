/* 0x00044A70 — elevado automáticamente de 438 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00044380(void);
extern void fn_001D7400(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_00044A70(uint32_t a_s0)
{
    XB_COV(1576);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_44A70: ;
    /* 44A70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 44A71: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 44A75: mov eax, dword ptr [ebx + 0xe12c] */
    eax = U32((ebx + 0xE12Cu), 0);
    /* 44A7B: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 44A7E: mov edx, 1 */
    edx = 0x1u;
    /* 44A83: je 0x44b1a */
    if (CC_E(fl)) goto L_44B1A;
    /* 44A89: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44A8A: jne 0x44ba1 */
    if (CC_NE(fl)) goto L_44BA1;
    /* 44A90: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 44A95: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 44A97: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 44A9C: jne 0x44ab5 */
    if (CC_NE(fl)) goto L_44AB5;
    /* 44A9E: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 44AA9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44AAA: mov dword ptr [0x75e038], edx */
    U32(0x0075E038u, 0) = (uint32_t)(edx);
    /* 44AB0: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44AB5: ;
    /* 44AB5: mov ecx, dword ptr [0x75e03c] */
    ecx = U32(0x0075E03Cu, 0);
    /* 44ABB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 44ABD: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 44AC7: jne 0x44ae0 */
    if (CC_NE(fl)) goto L_44AE0;
    /* 44AC9: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 44AD4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44AD5: mov dword ptr [0x75e03c], edx */
    U32(0x0075E03Cu, 0) = (uint32_t)(edx);
    /* 44ADB: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44AE0: ;
    /* 44AE0: mov ecx, dword ptr [0x75e068] */
    ecx = U32(0x0075E068u, 0);
    /* 44AE6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 44AE8: mov dword ptr [0x75d95c], edx */
    U32(0x0075D95Cu, 0) = (uint32_t)(edx);
    /* 44AEE: jne 0x44b95 */
    if (CC_NE(fl)) goto L_44B95;
    /* 44AF4: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 44AFF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44B00: mov dword ptr [0x75e068], edx */
    U32(0x0075E068u, 0) = (uint32_t)(edx);
    /* 44B06: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
    /* 44B0B: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
    /* 44B15: jmp 0x44ba6 */
    goto L_44BA6;
L_44B1A: ;
    /* 44B1A: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 44B1F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 44B21: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 44B26: jne 0x44b3f */
    if (CC_NE(fl)) goto L_44B3F;
    /* 44B28: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 44B33: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44B34: mov dword ptr [0x75e038], edx */
    U32(0x0075E038u, 0) = (uint32_t)(edx);
    /* 44B3A: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44B3F: ;
    /* 44B3F: mov ecx, dword ptr [0x75e03c] */
    ecx = U32(0x0075E03Cu, 0);
    /* 44B45: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 44B47: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 44B51: jne 0x44b6a */
    if (CC_NE(fl)) goto L_44B6A;
    /* 44B53: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 44B5E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44B5F: mov dword ptr [0x75e03c], edx */
    U32(0x0075E03Cu, 0) = (uint32_t)(edx);
    /* 44B65: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44B6A: ;
    /* 44B6A: mov ecx, dword ptr [0x75e068] */
    ecx = U32(0x0075E068u, 0);
    /* 44B70: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 44B72: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 44B7C: jne 0x44b95 */
    if (CC_NE(fl)) goto L_44B95;
    /* 44B7E: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 44B89: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44B8A: mov dword ptr [0x75e068], edx */
    U32(0x0075E068u, 0) = (uint32_t)(edx);
    /* 44B90: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44B95: ;
    /* 44B95: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
    /* 44B9F: jmp 0x44ba6 */
    goto L_44BA6;
L_44BA1: ;
    /* 44BA1: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
L_44BA6: ;
    /* 44BA6: mov ecx, dword ptr [ebx + 0xe114] */
    ecx = U32((ebx + 0xE114u), 0);
    /* 44BAC: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 44BB4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 44BB5: mov esi, dword ptr [0x75e110] */
    esi = U32(0x0075E110u, 0);
    /* 44BBB: mov dword ptr [0x75df3c], ecx */
    U32(0x0075DF3Cu, 0) = (uint32_t)(ecx);
    /* 44BC1: mov ecx, dword ptr [ebx + 0xe120] */
    ecx = U32((ebx + 0xE120u), 0);
    /* 44BC7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 44BC9: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 44BCF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 44BD0: jne 0x44be9 */
    if (CC_NE(fl)) goto L_44BE9;
    /* 44BD2: mov dword ptr [eax*4 + 0x75e1e0], 0x74 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x74u);
    /* 44BDD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44BDE: mov dword ptr [0x75e110], edx */
    U32(0x0075E110u, 0) = (uint32_t)(edx);
    /* 44BE4: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44BE9: ;
    /* 44BE9: mov dword ptr [0x75da30], ecx */
    U32(0x0075DA30u, 0) = (uint32_t)(ecx);
    /* 44BEF: mov ecx, dword ptr [0x75e124] */
    ecx = U32(0x0075E124u, 0);
    /* 44BF5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 44BF7: jne 0x44c10 */
    if (CC_NE(fl)) goto L_44C10;
    /* 44BF9: mov dword ptr [eax*4 + 0x75e1e0], 0x79 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x79u);
    /* 44C04: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44C05: mov dword ptr [0x75e124], edx */
    U32(0x0075E124u, 0) = (uint32_t)(edx);
    /* 44C0B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44C10: ;
    /* 44C10: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 44C14: mov dword ptr [0x75da44], edx */
    U32(0x0075DA44u, 0) = (uint32_t)(edx);
    /* 44C1A: call 0x1d7400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001D7400)();
    /* 44C1F: call 0x44380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00044380)(ebx);
    /* 44C24: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 44C25: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
