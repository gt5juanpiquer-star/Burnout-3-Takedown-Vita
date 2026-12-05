/* 0x001BDAB0 — elevado automáticamente de 317 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/
extern void fn_00219490(void);
extern void fn_00219CE0(void);
extern void fn_00219DB0(void);
extern void fn_00244F61(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BDAB0(uint32_t esi)
{
    XB_COV(3978);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = xb_ho_ebx; /*HIDOUT*/
    uint32_t ebp = 0;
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
L_1BDAB0: ;
    /* 1BDAB0: dec word ptr [esi + 0x4cc] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x4CCu), 0) = (uint16_t)(lf_dec(&fl, U16((esi + 0x4CCu), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 1BDAB7: mov ax, word ptr [esi + 0x4cc] */
    SET_LO16(eax, U16((esi + 0x4CCu), 0));
    /* 1BDABE: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1BDAC1: jg 0x1bdac9 */
    if (CC_G(fl)) goto L_1BDAC9;
    /* 1BDAC3: mov eax, 0xffffffff */
    eax = 0xFFFFFFFFu;
    /* 1BDAC8: ret  */
    goto Lret;
L_1BDAC9: ;
    /* 1BDAC9: mov eax, dword ptr [esi + 0x4bc] */
    eax = U32((esi + 0x4BCu), 0);
    /* 1BDACF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDAD0: call 0x219490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00219490)(P_U32(esp, 0));
    /* 1BDAD5: mov eax, dword ptr [esi + 0x4c4] */
    eax = U32((esi + 0x4C4u), 0);
    /* 1BDADB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDADE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDAE0: jg 0x1bdb00 */
    if (CC_G(fl)) goto L_1BDB00;
    /* 1BDAE2: mov ecx, dword ptr [esi + 0x4bc] */
    ecx = U32((esi + 0x4BCu), 0);
    /* 1BDAE8: push 0x626f6479 */
    esp -= 4;
    P_U32(esp, 0) = 0x626F6479u;
    /* 1BDAED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDAEE: call 0x219ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00219CE0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BDAF3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDAF6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDAF8: mov dword ptr [esi + 0x4c4], eax */
    U32((esi + 0x4C4u), 0) = (uint32_t)(eax);
    /* 1BDAFE: jle 0x1bdb6f */
    if (CC_LE(fl)) goto L_1BDB6F;
L_1BDB00: ;
    /* 1BDB00: mov eax, dword ptr [esi + 0x4c8] */
    eax = U32((esi + 0x4C8u), 0);
    /* 1BDB06: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDB08: jne 0x1bdb23 */
    if (CC_NE(fl)) goto L_1BDB23;
    /* 1BDB0A: mov eax, dword ptr [esi + 0x4c4] */
    eax = U32((esi + 0x4C4u), 0);
    /* 1BDB10: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BDB11: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1BDB13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDB14: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BDB1A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDB1D: mov dword ptr [esi + 0x4c8], eax */
    U32((esi + 0x4C8u), 0) = (uint32_t)(eax);
L_1BDB23: ;
    /* 1BDB23: mov eax, dword ptr [esi + 0x4c0] */
    eax = U32((esi + 0x4C0u), 0);
    /* 1BDB29: mov edx, dword ptr [esi + 0x4c4] */
    edx = U32((esi + 0x4C4u), 0);
    /* 1BDB2F: mov ecx, dword ptr [esi + 0x4c8] */
    ecx = U32((esi + 0x4C8u), 0);
    /* 1BDB35: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDB37: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDB38: mov edx, dword ptr [esi + 0x4bc] */
    edx = U32((esi + 0x4BCu), 0);
    /* 1BDB3E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1BDB40: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDB42: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDB43: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDB44: call 0x219db0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00219DB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BDB49: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDB4C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDB4E: jl 0x1bdbec */
    if (CC_L(fl)) goto L_1BDBEC;
    /* 1BDB54: mov edx, dword ptr [esi + 0x4c0] */
    edx = U32((esi + 0x4C0u), 0);
    /* 1BDB5A: mov ecx, dword ptr [esi + 0x4c4] */
    ecx = U32((esi + 0x4C4u), 0);
    /* 1BDB60: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDB62: mov eax, edx */
    eax = edx;
    /* 1BDB64: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BDB65: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDB67: mov dword ptr [esi + 0x4c0], edx */
    U32((esi + 0x4C0u), 0) = (uint32_t)(edx);
    /* 1BDB6D: jge 0x1bdb72 */
    if (CC_GE(fl)) goto L_1BDB72;
L_1BDB6F: ;
    /* 1BDB6F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDB71: ret  */
    goto Lret;
L_1BDB72: ;
    /* 1BDB72: mov eax, 0x3b1744 */
    eax = 0x3B1744u;
    /* 1BDB77: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 1BDB7A: lea ebx, [ebx] */
    ebx = (ebx);
L_1BDB80: ;
    /* 1BDB80: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1BDB82: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BDB83: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1BDB85: jne 0x1bdb80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1BDB80; }
    /* 1BDB87: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDB89: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDB8A: mov eax, dword ptr [esi + 0x4c8] */
    eax = U32((esi + 0x4C8u), 0);
    /* 1BDB90: push 0x3b1744 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1744u;
    /* 1BDB95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDB96: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDB9B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDB9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDBA0: je 0x1bdbd2 */
    if (CC_E(fl)) goto L_1BDBD2;
    /* 1BDBA2: mov eax, 0x3b173c */
    eax = 0x3B173Cu;
    /* 1BDBA7: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 1BDBAA: lea ebx, [ebx] */
    ebx = (ebx);
L_1BDBB0: ;
    /* 1BDBB0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1BDBB2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BDBB3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1BDBB5: jne 0x1bdbb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1BDBB0; }
    /* 1BDBB7: mov ecx, dword ptr [esi + 0x4c8] */
    ecx = U32((esi + 0x4C8u), 0);
    /* 1BDBBD: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDBBF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDBC0: push 0x3b173c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B173Cu;
    /* 1BDBC5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDBC6: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDBCB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDBCE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDBD0: jne 0x1bdbd6 */
    if (CC_NE(fl)) goto L_1BDBD6;
L_1BDBD2: ;
    /* 1BDBD2: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDBD5: ret  */
    goto Lret;
L_1BDBD6: ;
    /* 1BDBD6: mov eax, dword ptr [esi + 0x4c8] */
    eax = U32((esi + 0x4C8u), 0);
    /* 1BDBDC: mov edx, dword ptr [esi + 0x4c0] */
    edx = U32((esi + 0x4C0u), 0);
    /* 1BDBE2: mov byte ptr [edx + eax], 0 */
    U8((edx + eax), 0) = (uint8_t)(0x0u);
    /* 1BDBE6: mov eax, dword ptr [esi + 0x4c0] */
    eax = U32((esi + 0x4C0u), 0);
L_1BDBEC: ;
    /* 1BDBEC: ret  */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
