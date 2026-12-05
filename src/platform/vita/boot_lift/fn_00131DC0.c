/* 0x00131DC0 — elevado automáticamente de 942 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011F10(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00044100(void);
extern void fn_00129140(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00131DC0(uint32_t a_s0)
{
    XB_COV(3144);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1072), esp;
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
    esp = lf_base + 1072 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_131DC0: ;
    /* 131DC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 131DC1: mov ebp, esp */
    ebp = esp;
    /* 131DC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 131DC6: sub esp, 0x334 */
    esp = lf_sub(&fl, esp, 0x334u, 0xFFFFFFFFu, 0x80000000u);
    /* 131DCC: movss xmm0, dword ptr [0x3b1aac] */
    xm0.u[0] = U32(0x003B1AACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 131DD4: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 131DDC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 131DDD: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 131DE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 131DE1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 131DE2: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 131DE8: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 131DEE: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 131DF4: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 131DFA: lea esi, [esp + 0x58] */
    esi = (esp + 0x58u);
    /* 131DFE: mov edi, 0x18 */
    edi = 0x18u;
L_131E03: ;
    /* 131E03: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 131E07: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 131E0C: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 131E0F: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 131E10: jne 0x131e03 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_131E03; }
    /* 131E12: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 131E14: mov edi, 2 */
    edi = 0x2u;
    /* 131E19: lea esp, [esp] */
    esp = (esp);
L_131E20: ;
    /* 131E20: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 131E24: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 131E25: mov eax, esi */
    eax = esi;
    /* 131E27: mov ecx, ebx */
    ecx = ebx;
    /* 131E29: call 0x129140 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00129140)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 131E2E: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 131E34: movss xmm2, dword ptr [esp + 0x38] */
    xm2.u[0] = P_U32((esp + 0x38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 131E3A: movss xmm3, dword ptr [esp + 0x24] */
    xm3.u[0] = P_U32((esp + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 131E40: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 131E46: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 131E4C: movss xmm5, dword ptr [esp + 0x28] */
    xm5.u[0] = P_U32((esp + 0x28u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 131E52: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 131E58: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 131E5E: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* 131E64: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 131E6A: movss dword ptr [esp + 0x64], xmm3 */
    P_U32((esp + 0x64u), 0) = xm3.u[0];
    /* 131E70: movss dword ptr [esp + 0x68], xmm2 */
    P_U32((esp + 0x68u), 0) = xm2.u[0];
    /* 131E76: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 131E7F: movss dword ptr [esp + 0x84], xmm1 */
    P_U32((esp + 0x84u), 0) = xm1.u[0];
    /* 131E88: movss dword ptr [esp + 0x88], xmm2 */
    P_U32((esp + 0x88u), 0) = xm2.u[0];
    /* 131E91: movss dword ptr [esp + 0xa0], xmm4 */
    P_U32((esp + 0xA0u), 0) = xm4.u[0];
    /* 131E9A: movss dword ptr [esp + 0xa4], xmm1 */
    P_U32((esp + 0xA4u), 0) = xm1.u[0];
    /* 131EA3: movss dword ptr [esp + 0xa8], xmm2 */
    P_U32((esp + 0xA8u), 0) = xm2.u[0];
    /* 131EAC: movss dword ptr [esp + 0xc0], xmm0 */
    P_U32((esp + 0xC0u), 0) = xm0.u[0];
    /* 131EB5: movss dword ptr [esp + 0xc4], xmm1 */
    P_U32((esp + 0xC4u), 0) = xm1.u[0];
    /* 131EBE: movss dword ptr [esp + 0xc8], xmm2 */
    P_U32((esp + 0xC8u), 0) = xm2.u[0];
    /* 131EC7: movss dword ptr [esp + 0xe0], xmm0 */
    P_U32((esp + 0xE0u), 0) = xm0.u[0];
    /* 131ED0: movss dword ptr [esp + 0xe4], xmm1 */
    P_U32((esp + 0xE4u), 0) = xm1.u[0];
    /* 131ED9: movss dword ptr [esp + 0xe8], xmm5 */
    P_U32((esp + 0xE8u), 0) = xm5.u[0];
    /* 131EE2: movss dword ptr [esp + 0x100], xmm4 */
    P_U32((esp + 0x100u), 0) = xm4.u[0];
    /* 131EEB: movss dword ptr [esp + 0x104], xmm1 */
    P_U32((esp + 0x104u), 0) = xm1.u[0];
    /* 131EF4: movss dword ptr [esp + 0x108], xmm5 */
    P_U32((esp + 0x108u), 0) = xm5.u[0];
    /* 131EFD: movss dword ptr [esp + 0x120], xmm4 */
    P_U32((esp + 0x120u), 0) = xm4.u[0];
    /* 131F06: movss dword ptr [esp + 0x124], xmm1 */
    P_U32((esp + 0x124u), 0) = xm1.u[0];
    /* 131F0F: movss dword ptr [esp + 0x128], xmm2 */
    P_U32((esp + 0x128u), 0) = xm2.u[0];
    /* 131F18: movss dword ptr [esp + 0x140], xmm4 */
    P_U32((esp + 0x140u), 0) = xm4.u[0];
    /* 131F21: movss dword ptr [esp + 0x144], xmm1 */
    P_U32((esp + 0x144u), 0) = xm1.u[0];
    /* 131F2A: movss dword ptr [esp + 0x148], xmm5 */
    P_U32((esp + 0x148u), 0) = xm5.u[0];
    /* 131F33: movss dword ptr [esp + 0x160], xmm0 */
    P_U32((esp + 0x160u), 0) = xm0.u[0];
    /* 131F3C: movss dword ptr [esp + 0x164], xmm1 */
    P_U32((esp + 0x164u), 0) = xm1.u[0];
    /* 131F45: movss dword ptr [esp + 0x168], xmm5 */
    P_U32((esp + 0x168u), 0) = xm5.u[0];
    /* 131F4E: movss dword ptr [esp + 0x180], xmm4 */
    P_U32((esp + 0x180u), 0) = xm4.u[0];
    /* 131F57: movss dword ptr [esp + 0x184], xmm1 */
    P_U32((esp + 0x184u), 0) = xm1.u[0];
    /* 131F60: movss dword ptr [esp + 0x188], xmm5 */
    P_U32((esp + 0x188u), 0) = xm5.u[0];
    /* 131F69: movss dword ptr [esp + 0x1a0], xmm4 */
    P_U32((esp + 0x1A0u), 0) = xm4.u[0];
    /* 131F72: movss dword ptr [esp + 0x1a4], xmm3 */
    P_U32((esp + 0x1A4u), 0) = xm3.u[0];
    /* 131F7B: movss dword ptr [esp + 0x1a8], xmm5 */
    P_U32((esp + 0x1A8u), 0) = xm5.u[0];
    /* 131F84: movss dword ptr [esp + 0x1c0], xmm4 */
    P_U32((esp + 0x1C0u), 0) = xm4.u[0];
    /* 131F8D: movss dword ptr [esp + 0x1c4], xmm3 */
    P_U32((esp + 0x1C4u), 0) = xm3.u[0];
    /* 131F96: movss dword ptr [esp + 0x1c8], xmm2 */
    P_U32((esp + 0x1C8u), 0) = xm2.u[0];
    /* 131F9F: movss dword ptr [esp + 0x1e0], xmm4 */
    P_U32((esp + 0x1E0u), 0) = xm4.u[0];
    /* 131FA8: movss dword ptr [esp + 0x1e4], xmm3 */
    P_U32((esp + 0x1E4u), 0) = xm3.u[0];
    /* 131FB1: movss dword ptr [esp + 0x1e8], xmm5 */
    P_U32((esp + 0x1E8u), 0) = xm5.u[0];
    /* 131FBA: movss dword ptr [esp + 0x200], xmm4 */
    P_U32((esp + 0x200u), 0) = xm4.u[0];
    /* 131FC3: movss dword ptr [esp + 0x204], xmm3 */
    P_U32((esp + 0x204u), 0) = xm3.u[0];
    /* 131FCC: movss dword ptr [esp + 0x208], xmm2 */
    P_U32((esp + 0x208u), 0) = xm2.u[0];
    /* 131FD5: movss dword ptr [esp + 0x220], xmm4 */
    P_U32((esp + 0x220u), 0) = xm4.u[0];
    /* 131FDE: movss dword ptr [esp + 0x224], xmm1 */
    P_U32((esp + 0x224u), 0) = xm1.u[0];
    /* 131FE7: movss dword ptr [esp + 0x228], xmm2 */
    P_U32((esp + 0x228u), 0) = xm2.u[0];
    /* 131FF0: movss dword ptr [esp + 0x240], xmm4 */
    P_U32((esp + 0x240u), 0) = xm4.u[0];
    /* 131FF9: movss dword ptr [esp + 0x244], xmm3 */
    P_U32((esp + 0x244u), 0) = xm3.u[0];
    /* 132002: movss dword ptr [esp + 0x248], xmm2 */
    P_U32((esp + 0x248u), 0) = xm2.u[0];
    /* 13200B: movss dword ptr [esp + 0x260], xmm0 */
    P_U32((esp + 0x260u), 0) = xm0.u[0];
    /* 132014: movss dword ptr [esp + 0x264], xmm3 */
    P_U32((esp + 0x264u), 0) = xm3.u[0];
    /* 13201D: movss dword ptr [esp + 0x268], xmm2 */
    P_U32((esp + 0x268u), 0) = xm2.u[0];
    /* 132026: movss dword ptr [esp + 0x280], xmm0 */
    P_U32((esp + 0x280u), 0) = xm0.u[0];
    /* 13202F: movss dword ptr [esp + 0x284], xmm3 */
    P_U32((esp + 0x284u), 0) = xm3.u[0];
    /* 132038: movss dword ptr [esp + 0x288], xmm5 */
    P_U32((esp + 0x288u), 0) = xm5.u[0];
    /* 132041: movss dword ptr [esp + 0x2a0], xmm0 */
    P_U32((esp + 0x2A0u), 0) = xm0.u[0];
    /* 13204A: movss dword ptr [esp + 0x2a4], xmm3 */
    P_U32((esp + 0x2A4u), 0) = xm3.u[0];
    /* 132053: movss dword ptr [esp + 0x2a8], xmm2 */
    P_U32((esp + 0x2A8u), 0) = xm2.u[0];
    /* 13205C: movss dword ptr [esp + 0x2c0], xmm0 */
    P_U32((esp + 0x2C0u), 0) = xm0.u[0];
    /* 132065: movss dword ptr [esp + 0x2c4], xmm3 */
    P_U32((esp + 0x2C4u), 0) = xm3.u[0];
    /* 13206E: movss dword ptr [esp + 0x2c8], xmm5 */
    P_U32((esp + 0x2C8u), 0) = xm5.u[0];
    /* 132077: movss dword ptr [esp + 0x2e0], xmm4 */
    P_U32((esp + 0x2E0u), 0) = xm4.u[0];
    /* 132080: movss dword ptr [esp + 0x2e4], xmm3 */
    P_U32((esp + 0x2E4u), 0) = xm3.u[0];
    /* 132089: movss dword ptr [esp + 0x2e8], xmm5 */
    P_U32((esp + 0x2E8u), 0) = xm5.u[0];
    /* 132092: movss dword ptr [esp + 0x300], xmm0 */
    P_U32((esp + 0x300u), 0) = xm0.u[0];
    /* 13209B: movss dword ptr [esp + 0x304], xmm3 */
    P_U32((esp + 0x304u), 0) = xm3.u[0];
    /* 1320A4: movss dword ptr [esp + 0x308], xmm5 */
    P_U32((esp + 0x308u), 0) = xm5.u[0];
    /* 1320AD: movss dword ptr [esp + 0x320], xmm0 */
    P_U32((esp + 0x320u), 0) = xm0.u[0];
    /* 1320B6: movss dword ptr [esp + 0x324], xmm1 */
    P_U32((esp + 0x324u), 0) = xm1.u[0];
    /* 1320BF: movss dword ptr [esp + 0x328], xmm5 */
    P_U32((esp + 0x328u), 0) = xm5.u[0];
    /* 1320C8: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 1320CD: mov eax, dword ptr [0x75dde0] */
    eax = U32(0x0075DDE0u, 0);
    /* 1320D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1320D4: mov dword ptr [0x75df30], 0 */
    U32(0x0075DF30u, 0) = (uint32_t)(0x0u);
    /* 1320DE: jne 0x132104 */
    if (CC_NE(fl)) goto L_132104;
    /* 1320E0: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 1320E5: mov ecx, eax */
    ecx = eax;
    /* 1320E7: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1320EA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1320EB: mov dword ptr [0x75dde0], 1 */
    U32(0x0075DDE0u, 0) = (uint32_t)(0x1u);
    /* 1320F5: mov dword ptr [ecx + 0x75d660], 0xc */
    U32((ecx + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 1320FF: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_132104: ;
    /* 132104: mov eax, dword ptr [0x75de20] */
    eax = U32(0x0075DE20u, 0);
    /* 132109: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13210B: mov dword ptr [0x75dbc0], edi */
    U32(0x0075DBC0u, 0) = (uint32_t)(edi);
    /* 132111: jne 0x132137 */
    if (CC_NE(fl)) goto L_132137;
    /* 132113: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 132118: mov edx, eax */
    edx = eax;
    /* 13211A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13211D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13211E: mov dword ptr [0x75de20], 1 */
    U32(0x0075DE20u, 0) = (uint32_t)(0x1u);
    /* 132128: mov dword ptr [edx + 0x75d660], 0x10 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 132132: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_132137: ;
    /* 132137: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 13213B: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 13213D: mov dword ptr [0x75dc00], edi */
    U32(0x0075DC00u, 0) = (uint32_t)(edi);
    /* 132143: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132144: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 132147: mov byte ptr [0x4a20ea], 0 */
    U8(0x004A20EAu, 0) = (uint8_t)(0x0u);
    /* 13214E: call 0x44100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00044100)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 132153: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 132156: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
    /* 13215B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13215C: cmp esi, 7 */
    (void)lf_sub(&fl, esi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 13215F: jl 0x131e20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_131E20; }
    /* 132165: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 132166: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 132167: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 132168: mov esp, ebp */
    esp = ebp;
    /* 13216A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13216B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
