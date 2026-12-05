/* 0x000B45F0 — elevado automáticamente de 376 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_000B3AE0(void);
extern void fn_000B43A0(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_00141350(void);
extern void fn_001B6AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B45F0(uint32_t edi)
{
    XB_COV(2459);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_B45F0: ;
    /* B45F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B45F1: call 0xb43a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000B43A0)();
    /* B45F6: mov ecx, dword ptr [edi + 0x38c] */
    ecx = U32((edi + 0x38Cu), 0);
    /* B45FC: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B45FF: jge 0xb464e */
    if (CC_GE(fl)) goto L_B464E;
    /* B4601: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4603: je 0xb464e */
    if (CC_E(fl)) goto L_B464E;
    /* B4605: mov byte ptr [ecx + edi + 0x384], al */
    U8((ecx + edi + 0x384u), 0) = (uint8_t)(LO8(eax));
    /* B460C: inc dword ptr [edi + 0x38c] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x38Cu), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x38Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* B4612: mov eax, dword ptr [0x557940] */
    eax = U32(0x00557940u, 0);
    /* B4617: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B461A: jge 0xb462c */
    if (CC_GE(fl)) goto L_B462C;
    /* B461C: mov word ptr [eax*2 + 0x557930], 0x2a */
    U16((eax * 2 + 0x557930u), 0) = (uint16_t)(0x2Au);
    /* B4626: inc dword ptr [0x557940] */
    { uint32_t lf_c = fl.cf;
      U32(0x00557940u, 0) = (uint32_t)(lf_inc(&fl, U32(0x00557940u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_B462C: ;
    /* B462C: cmp dword ptr [edi + 0x38c], 4 */
    (void)lf_sub(&fl, U32((edi + 0x38Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B4633: jne 0xb4688 */
    if (CC_NE(fl)) goto L_B4688;
    /* B4635: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* B463A: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* B463F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4641: push 0x4001 */
    esp -= 4;
    P_U32(esp, 0) = 0x4001u;
    /* B4646: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4647: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B4649: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_B464E: ;
    /* B464E: cmp dword ptr [edi + 0x38c], 4 */
    (void)lf_sub(&fl, U32((edi + 0x38Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B4655: jne 0xb4688 */
    if (CC_NE(fl)) goto L_B4688;
    /* B4657: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B4659: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* B465E: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* B4663: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4665: je 0xb4688 */
    if (CC_E(fl)) goto L_B4688;
    /* B4667: lea eax, [edi + 0x384] */
    eax = (edi + 0x384u);
    /* B466D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B466E: push 0x57bfd8 */
    esp -= 4;
    P_U32(esp, 0) = 0x57BFD8u;
    /* B4673: call 0x1b6af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B6AF0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B4678: mov dword ptr [edi + 0x110], 2 */
    U32((edi + 0x110u), 0) = (uint32_t)(0x2u);
    /* B4682: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B4683: jmp 0xb3ae0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000B3AE0)();
    esp -= 4;
    goto Lret;
L_B4688: ;
    /* B4688: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B468A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B468F: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* B4694: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4696: je 0xb4766 */
    if (CC_E(fl)) goto L_B4766;
    /* B469C: mov eax, dword ptr [edi + 0x38c] */
    eax = U32((edi + 0x38Cu), 0);
    /* B46A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B46A4: jle 0xb46f7 */
    if (CC_LE(fl)) goto L_B46F7;
    /* B46A6: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B46A9: jne 0xb46c1 */
    if (CC_NE(fl)) goto L_B46C1;
    /* B46AB: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* B46B0: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* B46B5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B46B7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B46B9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B46BA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B46BC: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_B46C1: ;
    /* B46C1: mov edx, dword ptr [edi + 0x38c] */
    edx = U32((edi + 0x38Cu), 0);
    /* B46C7: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B46C8: mov eax, edx */
    eax = edx;
    /* B46CA: mov dword ptr [edi + 0x38c], edx */
    U32((edi + 0x38Cu), 0) = (uint32_t)(edx);
    /* B46D0: mov byte ptr [eax + edi + 0x384], 0 */
    U8((eax + edi + 0x384u), 0) = (uint8_t)(0x0u);
    /* B46D8: mov eax, dword ptr [0x557940] */
    eax = U32(0x00557940u, 0);
    /* B46DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B46DF: jle 0xb4766 */
    if (CC_LE(fl)) goto L_B4766;
    /* B46E5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B46E6: mov dword ptr [0x557940], eax */
    U32(0x00557940u, 0) = (uint32_t)(eax);
    /* B46EB: mov word ptr [eax*2 + 0x557930], 0x20 */
    U16((eax * 2 + 0x557930u), 0) = (uint16_t)(0x20u);
    /* B46F5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B46F6: ret  */
    goto Lret;
L_B46F7: ;
    /* B46F7: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* B46FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B46FE: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B4706: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* B4710: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B4717: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B471F: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* B4729: jne 0xb4766 */
    if (CC_NE(fl)) goto L_B4766;
    /* B472B: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* B4730: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4732: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* B4739: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B473B: je 0xb4746 */
    if (CC_E(fl)) goto L_B4746;
    /* B473D: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B4742: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B4744: jmp 0xb474d */
    goto L_B474D;
L_B4746: ;
    /* B4746: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* B474B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_B474D: ;
    /* B474D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B4752: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* B4757: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* B475C: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* B4761: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_B4766: ;
    /* B4766: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B4767: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
