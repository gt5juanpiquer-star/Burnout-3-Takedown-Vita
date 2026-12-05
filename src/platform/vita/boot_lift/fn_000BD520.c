/* 0x000BD520 — elevado automáticamente de 1017 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_SetMode [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0002DEF0(void);
extern void fn_000BCF40(void);
extern void fn_000BD2F0(void);
extern void fn_000BD470(void);
extern void fn_000BDAD0(void);
extern void fn_000BE550(void);
extern void fn_000BE5F0(void);
extern void fn_000FA000(void);
extern void fn_000FBC10(void);
extern void fn_001C1D60(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000BD520(uint32_t eax, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2522);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 288 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_BD520: ;
    /* BD520: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD521: mov ebp, esp */
    ebp = esp;
    /* BD523: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* BD526: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* BD529: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD52A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* BD52D: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* BD530: mov dword ptr [ebx + 0x244], eax */
    U32((ebx + 0x244u), 0) = (uint32_t)(eax);
    /* BD536: mov dword ptr [ebx + 0x240], eax */
    U32((ebx + 0x240u), 0) = (uint32_t)(eax);
    /* BD53C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* BD53F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD540: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* BD544: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* BD548: mov dword ptr [ebx + 0x238], 0 */
    U32((ebx + 0x238u), 0) = (uint32_t)(0x0u);
    /* BD552: movss dword ptr [ebx + 0x23c], xmm1 */
    U32((ebx + 0x23Cu), 0) = xm1.u[0];
    /* BD55A: mov dword ptr [ebx + 0x234], eax */
    U32((ebx + 0x234u), 0) = (uint32_t)(eax);
    /* BD560: mov dword ptr [ebx + 0x230], esi */
    U32((ebx + 0x230u), 0) = (uint32_t)(esi);
    /* BD566: mov edi, dword ptr [0x557df4] */
    edi = U32(0x00557DF4u, 0);
    /* BD56C: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* BD56F: jne 0xbd592 */
    if (CC_NE(fl)) goto L_BD592;
    /* BD571: movss xmm0, dword ptr [0x395fa4] */
    xm0.u[0] = U32(0x00395FA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD579: movss dword ptr [ebp + 0xc], xmm0 */
    U32((ebp + 0xCu), 0) = xm0.u[0];
    /* BD57E: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BD583: movss xmm0, dword ptr [0x395fa8] */
    xm0.u[0] = U32(0x00395FA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD58B: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* BD590: jmp 0xbd5c1 */
    goto L_BD5C1;
L_BD592: ;
    /* BD592: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD59A: movss xmm2, dword ptr [0x57041c] */
    xm2.u[0] = U32(0x0057041Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BD5A2: movss dword ptr [ebp + 0xc], xmm0 */
    U32((ebp + 0xCu), 0) = xm0.u[0];
    /* BD5A7: movss xmm0, dword ptr [0x395fa0] */
    xm0.u[0] = U32(0x00395FA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD5AF: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BD5B4: movss xmm0, dword ptr [0x39576c] */
    xm0.u[0] = U32(0x0039576Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD5BC: movss dword ptr [ebp - 0xc], xmm2 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm2.u[0];
L_BD5C1: ;
    /* BD5C1: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* BD5C4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BD5C6: je 0xbd623 */
    if (CC_E(fl)) goto L_BD623;
    /* BD5C8: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* BD5CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD5CD: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BD5D2: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BD5D7: movss xmm2, dword ptr [ebp - 8] */
    xm2.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BD5DC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BD5DE: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* BD5E3: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD5E8: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* BD5EA: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* BD5EF: movss xmm0, dword ptr [0x389928] */
    xm0.u[0] = U32(0x00389928u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD5F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD5F8: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* BD5FB: lea edx, [ebp - 0x24] */
    edx = (ebp + 0xFFFFFFDCu);
    /* BD5FE: lea esi, [ebp - 0x2c] */
    esi = (ebp + 0xFFFFFFD4u);
    /* BD601: mov dword ptr [ebx + 0x20c], eax */
    U32((ebx + 0x20Cu), 0) = (uint32_t)(eax);
    /* BD607: movss dword ptr [ebp - 0x1c], xmm2 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm2.u[0];
    /* BD60C: movss dword ptr [ebp - 0x24], xmm1 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm1.u[0];
    /* BD611: movss dword ptr [ebp - 0x20], xmm1 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm1.u[0];
    /* BD616: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* BD61B: call 0xfa000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FA000)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* BD620: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_BD623: ;
    /* BD623: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD624: call 0xbe5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE5F0)(P_U32(esp, 0));
    esp += 4;
    /* BD629: lea eax, [ebx + 0x14] */
    eax = (ebx + 0x14u);
    /* BD62C: mov ecx, 2 */
    ecx = 0x2u;
L_BD631: ;
    /* BD631: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* BD634: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BD637: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BD638: jne 0xbd631 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BD631; }
    /* BD63A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD63B: call 0xbcf40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BCF40)(P_U32(esp, 0));
    esp += 4;
    /* BD640: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* BD642: jne 0xbd73f */
    if (CC_NE(fl)) goto L_BD73F;
    /* BD648: mov eax, dword ptr [ebx + 0x250] */
    eax = U32((ebx + 0x250u), 0);
    /* BD64E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BD650: je 0xbd65a */
    if (CC_E(fl)) goto L_BD65A;
    /* BD652: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD653: mov ecx, ebx */
    ecx = ebx;
    /* BD655: call 0xbe550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BE550)(ecx, P_U32(esp, 0));
    esp += 4;
L_BD65A: ;
    /* BD65A: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* BD660: push 0x3abb9c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ABB9Cu;
    /* BD665: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* BD66A: mov esi, eax */
    esi = eax;
    /* BD66C: cmp dword ptr [ebx + 0x260], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x260u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BD673: jne 0xbd6a5 */
    if (CC_NE(fl)) goto L_BD6A5;
    /* BD675: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* BD679: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BD67C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD67D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BD682: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BD687: mov dword ptr [ebx + 0x220], eax */
    U32((ebx + 0x220u), 0) = (uint32_t)(eax);
    /* BD68D: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* BD691: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BD694: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD695: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BD69A: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BD69F: mov dword ptr [ebx + 0x224], eax */
    U32((ebx + 0x224u), 0) = (uint32_t)(eax);
L_BD6A5: ;
    /* BD6A5: cmp dword ptr [ebx + 0x25c], 9 */
    (void)lf_sub(&fl, U32((ebx + 0x25Cu), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BD6AC: jne 0xbd6de */
    if (CC_NE(fl)) goto L_BD6DE;
    /* BD6AE: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* BD6B2: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BD6B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD6B6: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BD6BB: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BD6C0: mov dword ptr [ebx + 0x228], eax */
    U32((ebx + 0x228u), 0) = (uint32_t)(eax);
    /* BD6C6: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* BD6CA: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BD6CD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD6CE: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BD6D3: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BD6D8: mov dword ptr [ebx + 0x22c], eax */
    U32((ebx + 0x22Cu), 0) = (uint32_t)(eax);
L_BD6DE: ;
    /* BD6DE: cmp dword ptr [ebx + 0x260], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x260u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BD6E5: jne 0xbd73f */
    if (CC_NE(fl)) goto L_BD73F;
    /* BD6E7: mov ecx, dword ptr [ebx + 0x220] */
    ecx = U32((ebx + 0x220u), 0);
    /* BD6ED: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BD6EF: push 0x4a35d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A35D0u;
    /* BD6F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD6F5: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* BD6FA: push 0x406cd8 */
    esp -= 4;
    P_U32(esp, 0) = 0x406CD8u;
    /* BD6FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD700: mov edx, 0x406d00 */
    edx = 0x406D00u;
    /* BD705: mov ecx, 0x406ce8 */
    ecx = 0x406CE8u;
    /* BD70A: mov edi, 0x406cd0 */
    edi = 0x406CD0u;
    /* BD70F: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* BD714: mov edx, dword ptr [ebx + 0x224] */
    edx = U32((ebx + 0x224u), 0);
    /* BD71A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BD71C: push 0x406cf8 */
    esp -= 4;
    P_U32(esp, 0) = 0x406CF8u;
    /* BD721: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD722: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* BD727: push 0x406ce0 */
    esp -= 4;
    P_U32(esp, 0) = 0x406CE0u;
    /* BD72C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD72D: mov edx, 0x406cf0 */
    edx = 0x406CF0u;
    /* BD732: mov ecx, 0x406ce8 */
    ecx = 0x406CE8u;
    /* BD737: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* BD73C: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
L_BD73F: ;
    /* BD73F: mov ecx, dword ptr [edi + 0x40] */
    ecx = U32((edi + 0x40u), 0);
    /* BD742: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* BD745: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BD747: je 0xbd76e */
    if (CC_E(fl)) goto L_BD76E;
    /* BD749: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* BD74B: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* BD74E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BD750: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BD752: je 0xbd75b */
    if (CC_E(fl)) goto L_BD75B;
    /* BD754: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_BD75B: ;
    /* BD75B: mov ecx, dword ptr [edi + 0x44] */
    ecx = U32((edi + 0x44u), 0);
    /* BD75E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BD760: jne 0xbd766 */
    if (CC_NE(fl)) goto L_BD766;
    /* BD762: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BD764: jmp 0xbd76b */
    goto L_BD76B;
L_BD766: ;
    /* BD766: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BD768: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BD76B: ;
    /* BD76B: mov dword ptr [edi + 0x44], eax */
    U32((edi + 0x44u), 0) = (uint32_t)(eax);
L_BD76E: ;
    /* BD76E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD776: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* BD779: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BD77C: mov dword ptr [eax + 0x48], edi */
    U32((eax + 0x48u), 0) = (uint32_t)(edi);
    /* BD77F: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* BD783: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* BD788: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* BD78D: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* BD792: movss xmm2, dword ptr [0x389928] */
    xm2.u[0] = U32(0x00389928u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BD79A: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* BD79F: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* BD7A4: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* BD7A9: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* BD7AE: movss xmm3, dword ptr [ebp - 0xc] */
    xm3.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* BD7B3: mov dword ptr [ebx + 0x214], eax */
    U32((ebx + 0x214u), 0) = (uint32_t)(eax);
    /* BD7B9: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* BD7BD: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* BD7C2: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* BD7C7: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* BD7CC: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* BD7D1: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* BD7D6: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* BD7DB: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* BD7E0: mov eax, dword ptr [ebx + 0x214] */
    eax = U32((ebx + 0x214u), 0);
    /* BD7E6: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD7EB: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* BD7F0: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* BD7F3: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BD7F5: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* BD7FA: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* BD7FD: movss xmm2, dword ptr [ebp - 8] */
    xm2.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BD802: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* BD805: mov eax, dword ptr [ebx + 0x214] */
    eax = U32((ebx + 0x214u), 0);
    /* BD80B: movss dword ptr [ebp - 0x14], xmm2 */
    U32((ebp + 0xFFFFFFECu), 0) = xm2.u[0];
    /* BD810: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* BD813: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* BD816: movss dword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[0];
    /* BD81B: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* BD81E: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* BD821: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* BD825: mov ecx, dword ptr [ebx + 0x214] */
    ecx = U32((ebx + 0x214u), 0);
    /* BD82B: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BD831: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BD834: mov dword ptr [eax + edx + 0x1c], ecx */
    U32((eax + edx + 0x1Cu), 0) = (uint32_t)(ecx);
    /* BD838: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* BD83B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BD83D: je 0xbd8aa */
    if (CC_E(fl)) goto L_BD8AA;
    /* BD83F: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* BD843: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BD846: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD847: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BD84C: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BD851: addss xmm2, dword ptr [0x3984b8] */
    xm2.f[0] = xm2.f[0] + F32(0x003984B8u, 0);
    /* BD859: subss xmm0, dword ptr [0x3b1a70] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A70u, 0);
    /* BD861: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* BD866: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BD869: movss dword ptr [ebp - 0x2c], xmm1 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm1.u[0];
    /* BD86E: movss dword ptr [ebp - 0x28], xmm1 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm1.u[0];
    /* BD873: movss dword ptr [ebp - 0x24], xmm1 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm1.u[0];
    /* BD878: movss xmm1, dword ptr [0x395fbc] */
    xm1.u[0] = U32(0x00395FBCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BD880: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* BD886: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* BD88B: movss dword ptr [ebp - 0x20], xmm1 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm1.u[0];
    /* BD890: movss xmm1, dword ptr [0x3b1a9c] */
    xm1.u[0] = U32(0x003B1A9Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BD898: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD899: lea ecx, [ebp - 0x2c] */
    ecx = (ebp + 0xFFFFFFD4u);
    /* BD89C: lea edx, [ebp - 0x24] */
    edx = (ebp + 0xFFFFFFDCu);
    /* BD89F: mov dword ptr [ebx + 0x210], eax */
    U32((ebx + 0x210u), 0) = (uint32_t)(eax);
    /* BD8A5: call 0xfbc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u)fn_000FBC10)(ecx, edx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_BD8AA: ;
    /* BD8AA: mov ecx, dword ptr [ebx + 0x230] */
    ecx = U32((ebx + 0x230u), 0);
    /* BD8B0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BD8B2: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* BD8B4: mov dword ptr [ebx + 0x218], eax */
    U32((ebx + 0x218u), 0) = (uint32_t)(eax);
    /* BD8BA: mov dword ptr [ebx + 0x21c], eax */
    U32((ebx + 0x21Cu), 0) = (uint32_t)(eax);
    /* BD8C0: jne 0xbd908 */
    if (CC_NE(fl)) goto L_BD908;
    /* BD8C2: cmp dword ptr [ebx + 0x25c], 9 */
    (void)lf_sub(&fl, U32((ebx + 0x25Cu), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BD8C9: jne 0xbd8e9 */
    if (CC_NE(fl)) goto L_BD8E9;
    /* BD8CB: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* BD8CF: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BD8D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD8D3: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BD8D8: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BD8DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD8DE: mov dword ptr [ebx + 0x218], eax */
    U32((ebx + 0x218u), 0) = (uint32_t)(eax);
    /* BD8E4: call 0xbd2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BD2F0)(P_U32(esp, 0));
    esp += 4;
L_BD8E9: ;
    /* BD8E9: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* BD8ED: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BD8F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD8F1: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BD8F6: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BD8FB: mov esi, ebx */
    esi = ebx;
    /* BD8FD: mov dword ptr [ebx + 0x21c], eax */
    U32((ebx + 0x21Cu), 0) = (uint32_t)(eax);
    /* BD903: call 0xbd470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BD470)(esi);
L_BD908: ;
    /* BD908: mov edx, ebx */
    edx = ebx;
    /* BD90A: call 0xbdad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BDAD0)(edx);
    /* BD90F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BD910: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* BD912: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BD913: mov esp, ebp */
    esp = ebp;
    /* BD915: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BD916: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
