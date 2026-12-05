// @difftest args=s0:k00500000 ret=void calls=fn_00018CC0:ecx,edx|fn_00032230:s0|fn_00032EB0:|fn_000528C0:edi|fn_00110680:s0|fn_001641B0:ecx|fn_00170930:esi|fn_0017EC40:ebx|fn_0018B4F0:eax|fn_0018D3C0:eax|fn_0019CA80:eax|fn_001A1480:esi|fn_001D2C39:s0,s1:pop:ptr|fn_001D2CD9:s0,s1:pop|fn_0034FE90: virtuales=t0 campos=a0+0x12B260:vtab zonas=16 cases=1500 min=150 finitos=1
/* 0x001A9FF0 — elevado automáticamente de 1186 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — Called twice from `FUN_001A9C50` (`0x001A9FEF` with arg 1, `0x001A9FF5` with || `FUN_001A9C50` @ `0x001A9FFD` creates it: */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

void fn_001A9FF0(uint32_t a_s0)
{
    XB_COV(956);
    XB_SIN_ENT("fn_001A9FF0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 1A9FF0: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1A9FF1: mov ebp, esp */
    ebp = esp;
    /* 1A9FF3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9FF6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9FF9: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1A9FFA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1A9FFD: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1A9FFE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA000: mov dword ptr [ebx + 0x12b790], esi */
    U32((ebx + 0x12B790u), 0) = (uint32_t)(esi);
    /* 1AA006: mov dword ptr [ebx + 0x12b794], esi */
    U32((ebx + 0x12B794u), 0) = (uint32_t)(esi);
    /* 1AA00C: mov byte ptr [ebx + 0x12b798], 0 */
    U8((ebx + 0x12B798u), 0) = (uint8_t)(0x0u);
    /* 1AA013: mov byte ptr [ebx + 0x12b799], 0 */
    U8((ebx + 0x12B799u), 0) = (uint8_t)(0x0u);
    /* 1AA01A: mov dword ptr [ebx + 0x12b79c], esi */
    U32((ebx + 0x12B79Cu), 0) = (uint32_t)(esi);
    /* 1AA020: mov dword ptr [ebx + 0x12b7a4], esi */
    U32((ebx + 0x12B7A4u), 0) = (uint32_t)(esi);
    /* 1AA026: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1AA027: lea eax, [ebx + 0x12adc8] */
    eax = (ebx + 0x12ADC8u);
    /* 1AA02D: mov byte ptr [ebx + 0x12adb0], 0 */
    U8((ebx + 0x12ADB0u), 0) = (uint8_t)(0x0u);
    /* 1AA034: mov dword ptr [ebx + 0x12adb4], esi */
    U32((ebx + 0x12ADB4u), 0) = (uint32_t)(esi);
    /* 1AA03A: mov dword ptr [ebx + 0x12adbc], esi */
    U32((ebx + 0x12ADBCu), 0) = (uint32_t)(esi);
    /* 1AA040: mov dword ptr [ebx + 0x12adb8], 1 */
    U32((ebx + 0x12ADB8u), 0) = (uint32_t)(0x1u);
    /* 1AA04A: call 0x19ca80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0019CA80)(eax);
    /* 1AA04F: lea eax, [ebx + 0x12af94] */
    eax = (ebx + 0x12AF94u);
    /* 1AA055: call 0x19ca80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0019CA80)(eax);
    /* 1AA05A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA05C: mov ecx, 0x13 */
    ecx = 0x13u;
    /* 1AA061: lea edi, [ebx + 0x12b170] */
    edi = (ebx + 0x12B170u);
    /* 1AA067: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += 4; ecx--; }
    /* 1AA069: mov ecx, 0x23 */
    ecx = 0x23u;
    /* 1AA06E: lea edi, [ebx + 0x12b1bc] */
    edi = (ebx + 0x12B1BCu);
    /* 1AA074: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += 4; ecx--; }
    /* 1AA076: mov byte ptr [ebx + 0x12b164], 1 */
    U8((ebx + 0x12B164u), 0) = (uint8_t)(0x1u);
    /* 1AA07D: mov dword ptr [ebx + 0x12b250], 1 */
    U32((ebx + 0x12B250u), 0) = (uint32_t)(0x1u);
    /* 1AA087: mov dword ptr [ebx + 0x12b258], esi */
    U32((ebx + 0x12B258u), 0) = (uint32_t)(esi);
    /* 1AA08D: mov dword ptr [ebx + 0x12b25c], esi */
    U32((ebx + 0x12B25Cu), 0) = (uint32_t)(esi);
    /* 1AA093: lea esi, [ebx + 0x4de0] */
    esi = (ebx + 0x4DE0u);
    /* 1AA099: call 0x1a1480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001A1480)(esi);
    /* 1AA09E: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AA0A6: movss dword ptr [ebx + 0x3c864], xmm0 */
    U32((ebx + 0x3C864u), 0) = xm0.u[0];
    /* 1AA0AE: movss xmm0, dword ptr [0x3b1aac] */
    xm0.u[0] = U32(0x003B1AACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AA0B6: movss dword ptr [ebx + 0x3c868], xmm0 */
    U32((ebx + 0x3C868u), 0) = xm0.u[0];
    /* 1AA0BE: movss dword ptr [ebx + 0x3c86c], xmm0 */
    U32((ebx + 0x3C86Cu), 0) = xm0.u[0];
    /* 1AA0C6: movss dword ptr [ebx + 0x3c870], xmm0 */
    U32((ebx + 0x3C870u), 0) = xm0.u[0];
    /* 1AA0CE: movss dword ptr [ebx + 0x3c874], xmm0 */
    U32((ebx + 0x3C874u), 0) = xm0.u[0];
    /* 1AA0D6: movss xmm0, dword ptr [0x3b1b80] */
    xm0.u[0] = U32(0x003B1B80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AA0DE: movss dword ptr [ebx + 0x3c878], xmm0 */
    U32((ebx + 0x3C878u), 0) = xm0.u[0];
    /* 1AA0E6: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AA0EE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA0F0: movss dword ptr [ebx + 0x3c87c], xmm0 */
    U32((ebx + 0x3C87Cu), 0) = xm0.u[0];
    /* 1AA0F8: mov byte ptr [ebx + 0x3c860], 0 */
    U8((ebx + 0x3C860u), 0) = (uint8_t)(0x0u);
    /* 1AA0FF: mov dword ptr [ebx + 0x3c880], edi */
    U32((ebx + 0x3C880u), 0) = (uint32_t)(edi);
    /* 1AA105: mov byte ptr [ebx + 0x3c2f4], 0 */
    U8((ebx + 0x3C2F4u), 0) = (uint8_t)(0x0u);
    /* 1AA10C: mov dword ptr [ebx + 0x3c2f0], edi */
    U32((ebx + 0x3C2F0u), 0) = (uint32_t)(edi);
    /* 1AA112: mov edx, dword ptr [0x3faa14] */
    edx = U32(0x003FAA14u, 0);
    /* 1AA118: mov ecx, 0x3fa0f4 */
    ecx = 0x3FA0F4u;
    /* 1AA11D: call 0x18cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018CC0)(ecx, edx);
    /* 1AA122: mov dword ptr [ebx + 0x3c900], eax */
    U32((ebx + 0x3C900u), 0) = (uint32_t)(eax);
    /* 1AA128: mov ecx, dword ptr [0x3fa0fc] */
    ecx = U32(0x003FA0FCu, 0);
    /* 1AA12E: mov dword ptr [ebx + 0x3c8ec], eax */
    U32((ebx + 0x3C8ECu), 0) = (uint32_t)(eax);
    /* 1AA134: mov dword ptr [ebx + 0x3c8f0], eax */
    U32((ebx + 0x3C8F0u), 0) = (uint32_t)(eax);
    /* 1AA13A: mov dword ptr [ebx + 0x3c8f4], eax */
    U32((ebx + 0x3C8F4u), 0) = (uint32_t)(eax);
    /* 1AA140: mov dword ptr [ebx + 0x3c8e8], edi */
    U32((ebx + 0x3C8E8u), 0) = (uint32_t)(edi);
    /* 1AA146: mov dword ptr [ebx + 0x3c8f8], ecx */
    U32((ebx + 0x3C8F8u), 0) = (uint32_t)(ecx);
    /* 1AA14C: mov dword ptr [ebx + 0x3c8fc], edi */
    U32((ebx + 0x3C8FCu), 0) = (uint32_t)(edi);
    /* 1AA152: lea eax, [ebx + 0x3c910] */
    eax = (ebx + 0x3C910u);
    /* 1AA158: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1AA159: mov dword ptr [ebx + 0x3c904], edi */
    U32((ebx + 0x3C904u), 0) = (uint32_t)(edi);
    /* 1AA15F: mov dword ptr [ebx + 0x3c908], edi */
    U32((ebx + 0x3C908u), 0) = (uint32_t)(edi);
    /* 1AA165: mov byte ptr [ebx + 0x3c90c], 0 */
    U8((ebx + 0x3C90Cu), 0) = (uint8_t)(0x0u);
    /* 1AA16C: call 0x110680 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00110680)(U32(esp, 0));
    esp += 4;
    /* 1AA171: lea eax, [ebx + 0x1265c0] */
    eax = (ebx + 0x1265C0u);
    /* 1AA177: call 0x18b4f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0018B4F0)(eax);
    /* 1AA17C: lea ecx, [ebx + 0x12b260] */
    ecx = (ebx + 0x12B260u);
    /* 1AA182: mov dword ptr [ebx + 0x128c74], edi */
    U32((ebx + 0x128C74u), 0) = (uint32_t)(edi);
    /* 1AA188: mov dword ptr [ebx + 0x128c78], edi */
    U32((ebx + 0x128C78u), 0) = (uint32_t)(edi);
    /* 1AA18E: mov dword ptr [ebx + 0x128c7c], edi */
    U32((ebx + 0x128C7Cu), 0) = (uint32_t)(edi);
    /* 1AA194: mov word ptr [ebx + 0x128c84], di */
    U16((ebx + 0x128C84u), 0) = (uint16_t)(LO16(edi));
    /* 1AA19B: mov byte ptr [ebx + 0x128c86], 0 */
    U8((ebx + 0x128C86u), 0) = (uint8_t)(0x0u);
    /* 1AA1A2: mov dword ptr [ebx + 0x128c80], edi */
    U32((ebx + 0x128C80u), 0) = (uint32_t)(edi);
    /* 1AA1A8: mov dword ptr [ebx + 0x128c8c], edi */
    U32((ebx + 0x128C8Cu), 0) = (uint32_t)(edi);
    /* 1AA1AE: mov dword ptr [ebx + 0x128c88], edi */
    U32((ebx + 0x128C88u), 0) = (uint32_t)(edi);
    /* 1AA1B4: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AA1B6: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    XFNV(lfn1, U32((edx), 0))(ecx);
    /* 1AA1B8: lea ecx, [ebx + 0x128d10] */
    ecx = (ebx + 0x128D10u);
    /* 1AA1BE: call 0x1641b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001641B0)(ecx);
    /* 1AA1C3: lea ecx, [ebx + 0x129d60] */
    ecx = (ebx + 0x129D60u);
    /* 1AA1C9: call 0x1641b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001641B0)(ecx);
    /* 1AA1CE: mov dword ptr [ebx + 0x12b7a8], edi */
    U32((ebx + 0x12B7A8u), 0) = (uint32_t)(edi);
    /* 1AA1D4: mov dword ptr [ebx + 0x12b7ac], edi */
    U32((ebx + 0x12B7ACu), 0) = (uint32_t)(edi);
    /* 1AA1DA: mov dword ptr [ebx + 0x12b7b0], edi */
    U32((ebx + 0x12B7B0u), 0) = (uint32_t)(edi);
    /* 1AA1E0: mov dword ptr [ebx + 0x12b7b4], edi */
    U32((ebx + 0x12B7B4u), 0) = (uint32_t)(edi);
    /* 1AA1E6: mov dword ptr [ebx + 0x12b7b8], edi */
    U32((ebx + 0x12B7B8u), 0) = (uint32_t)(edi);
    /* 1AA1EC: mov dword ptr [ebx + 0x12b7bc], edi */
    U32((ebx + 0x12B7BCu), 0) = (uint32_t)(edi);
    /* 1AA1F2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA1F4: lea ecx, [ebx + 0x2c] */
    ecx = (ebx + 0x2Cu);
L_1AA1F7:
    /* 1AA1F7: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1AA1F9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AA1FA: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA1FD: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA200: jl 0x1aa1f7 */
    if (CC_L(fl)) goto L_1AA1F7;
    /* 1AA202: lea eax, [ebx + 0x12d0f0] */
    eax = (ebx + 0x12D0F0u);
    /* 1AA208: mov dword ptr [ebx + 0x12b7c0], 1 */
    U32((ebx + 0x12B7C0u), 0) = (uint32_t)(0x1u);
    /* 1AA212: mov dword ptr [ebx + 0x12b7c4], edi */
    U32((ebx + 0x12B7C4u), 0) = (uint32_t)(edi);
    /* 1AA218: mov dword ptr [ebx + 0x12b7c8], edi */
    U32((ebx + 0x12B7C8u), 0) = (uint32_t)(edi);
    /* 1AA21E: mov byte ptr [ebx + 0x144333], 0 */
    U8((ebx + 0x144333u), 0) = (uint8_t)(0x0u);
    /* 1AA225: mov byte ptr [ebx + 0x144332], 0 */
    U8((ebx + 0x144332u), 0) = (uint8_t)(0x0u);
    /* 1AA22C: mov byte ptr [ebx + 0x144380], 0 */
    U8((ebx + 0x144380u), 0) = (uint8_t)(0x0u);
    /* 1AA233: mov byte ptr [ebx + 0x144381], 0 */
    U8((ebx + 0x144381u), 0) = (uint8_t)(0x0u);
    /* 1AA23A: mov dword ptr [esp + 0x18], edi */
    U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1AA23E: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1AA242: jmp 0x1aa250 */
    goto L_1AA250;
L_1AA244:
    /* 1AA244: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 1AA248: jmp 0x1aa250 */
    goto L_1AA250;
L_1AA250:
    /* 1AA250: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 1AA254: lea esi, [eax - 0x1920] */
    esi = (eax + 0xFFFFE6E0u);
    /* 1AA25A: mov dword ptr [eax + 0xeb0], ecx */
    U32((eax + 0xEB0u), 0) = (uint32_t)(ecx);
    /* 1AA260: call 0x170930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00170930)(esi);
    /* 1AA265: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 1AA269: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 1AA26D: lea edx, [eax + 0xb60] */
    edx = (eax + 0xB60u);
    /* 1AA273: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AA274: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1AA276: mov byte ptr [eax + 0xeb9], 0 */
    U8((eax + 0xEB9u), 0) = (uint8_t)(0x0u);
    /* 1AA27D: mov dword ptr [eax - 0x5d8], edx */
    U32((eax + 0xFFFFFA28u), 0) = (uint32_t)(edx);
    /* 1AA283: add eax, 0x27e0 */
    eax = lf_add(&fl, eax, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA288: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA28B: mov dword ptr [esp + 0x18], ecx */
    U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1AA28F: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1AA293: jl 0x1aa244 */
    if (CC_L(fl)) goto L_1AA244;
    /* 1AA295: mov dword ptr [esp + 0x1c], edi */
    U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 1AA299: lea esi, [ebx + 0x130790] */
    esi = (ebx + 0x130790u);
    /* 1AA29F: nop  */
L_1AA2A0:
    /* 1AA2A0: call 0x170930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00170930)(esi);
    /* 1AA2A5: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 1AA2A9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AA2AA: add esi, 0x2470 */
    esi = lf_add(&fl, esi, 0x2470u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA2B0: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA2B3: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1AA2B7: jl 0x1aa2a0 */
    if (CC_L(fl)) goto L_1AA2A0;
    /* 1AA2B9: mov dword ptr [esp + 0x1c], edi */
    U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 1AA2BD: lea esi, [ebx + 0x13d6e0] */
    esi = (ebx + 0x13D6E0u);
L_1AA2C3:
    /* 1AA2C3: lea eax, [esi - 0x1920] */
    eax = (esi + 0xFFFFE6E0u);
    /* 1AA2C9: call 0x18d3c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0018D3C0)(eax);
    /* 1AA2CE: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 1AA2D2: mov dword ptr [esi + 0x17c], eax */
    U32((esi + 0x17Cu), 0) = (uint32_t)(eax);
    /* 1AA2D8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AA2D9: mov dword ptr [esi], 2 */
    U32((esi), 0) = (uint32_t)(0x2u);
    /* 1AA2DF: mov dword ptr [esi + 0x178], edi */
    U32((esi + 0x178u), 0) = (uint32_t)(edi);
    /* 1AA2E5: add esi, 0x1ab0 */
    esi = lf_add(&fl, esi, 0x1AB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA2EB: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA2EE: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1AA2F2: jl 0x1aa2c3 */
    if (CC_L(fl)) goto L_1AA2C3;
    /* 1AA2F4: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA2F7: mov dword ptr [ebx + 0x144334], edi */
    U32((ebx + 0x144334u), 0) = (uint32_t)(edi);
    /* 1AA2FD: mov dword ptr [ebx + 0x144338], edi */
    U32((ebx + 0x144338u), 0) = (uint32_t)(edi);
    /* 1AA303: mov dword ptr [ebx + 0x14433c], edi */
    U32((ebx + 0x14433Cu), 0) = (uint32_t)(edi);
    /* 1AA309: mov dword ptr [ebx + 0x144340], edi */
    U32((ebx + 0x144340u), 0) = (uint32_t)(edi);
    /* 1AA30F: mov dword ptr [ebx + 0x144344], edi */
    U32((ebx + 0x144344u), 0) = (uint32_t)(edi);
    /* 1AA315: mov ebx, 0x5a9db0 */
    ebx = 0x5A9DB0u;
    /* 1AA31A: call 0x17ec40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0017EC40)(ebx);
    /* 1AA31F: push 0x64800000 */
    esp -= 4;
    U32(esp, 0) = 0x64800000u;
    /* 1AA324: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA326: push 0xc */
    esp -= 4;
    U32(esp, 0) = 0xCu;
    /* 1AA328: mov dword ptr [0x45d4e0], 0x540 */
    U32(0x0045D4E0u, 0) = (uint32_t)(0x540u);
    /* 1AA332: mov dword ptr [0x45d4e4], ebx */
    U32(0x0045D4E4u, 0) = (uint32_t)(ebx);
    /* 1AA338: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 1AA33D: mov esi, eax */
    esi = eax;
    /* 1AA33F: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA341: je 0x1aa361 */
    if (CC_E(fl)) goto L_1AA361;
    /* 1AA343: push 0xb2800000 */
    esp -= 4;
    U32(esp, 0) = 0xB2800000u;
    /* 1AA348: push 0x41c0 */
    esp -= 4;
    U32(esp, 0) = 0x41C0u;
    /* 1AA34D: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 1AA352: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA354: jne 0x1aa365 */
    if (CC_NE(fl)) goto L_1AA365;
    /* 1AA356: push 0x24800000 */
    esp -= 4;
    U32(esp, 0) = 0x24800000u;
    /* 1AA35B: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1AA35C: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(U32(esp, 0), U32(esp, 4));
    esp += 8;
L_1AA361:
    /* 1AA361: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA363: jmp 0x1aa373 */
    goto L_1AA373;
L_1AA365:
    /* 1AA365: and eax, 0xfffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA36A: mov dword ptr [esi], 0x1000001 */
    U32((esi), 0) = (uint32_t)(0x1000001u);
    /* 1AA370: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_1AA373:
    /* 1AA373: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1AA375: mov dword ptr [0x4a20b8], esi */
    U32(0x004A20B8u, 0) = (uint32_t)(esi);
    /* 1AA37B: mov dword ptr [0x4a20bc], 0x45bfd8 */
    U32(0x004A20BCu, 0) = (uint32_t)(0x45BFD8u);
    /* 1AA385: mov dword ptr [0x4a20c0], 0x45ca58 */
    U32(0x004A20C0u, 0) = (uint32_t)(0x45CA58u);
    /* 1AA38F: call 0x32230 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00032230)(U32(esp, 0));
    /* 1AA394: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1AA395: call 0x32230 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00032230)(U32(esp, 0));
    /* 1AA39A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AA39D: push 6 */
    esp -= 4;
    U32(esp, 0) = 0x6u;
    /* 1AA39F: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1AA3A1: push 0x20 */
    esp -= 4;
    U32(esp, 0) = 0x20u;
    /* 1AA3A3: push 0x40 */
    esp -= 4;
    U32(esp, 0) = 0x40u;
    /* 1AA3A5: call 0x34fe90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0034FE90)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));   /* corregido a mano: stdcall de 4 argumentos (ret 0x10) */
    esp += 16;
    /* 1AA3AA: mov dword ptr [0x4a20c4], eax */
    U32(0x004A20C4u, 0) = (uint32_t)(eax);
    /* 1AA3AF: call 0x32eb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_00032EB0)();
    /* 1AA3B4: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AA3BC: movss dword ptr [0x60e470], xmm0 */
    U32(0x0060E470u, 0) = xm0.u[0];
    /* 1AA3C4: movss dword ptr [0x60e474], xmm0 */
    U32(0x0060E474u, 0) = xm0.u[0];
    /* 1AA3CC: movss dword ptr [0x60e478], xmm0 */
    U32(0x0060E478u, 0) = xm0.u[0];
    /* 1AA3D4: movaps xmm2, xmmword ptr [0x60e470] */
    lf_load_ps(&xm2, 0x0060E470u);
    /* 1AA3DB: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1AA3DE: mov ecx, dword ptr [0x4a2274] */
    ecx = U32(0x004A2274u, 0);
    /* 1AA3E4: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1AA3E7: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1AA3EA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AA3ED: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1AA3F1: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1AA3F5: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1AA3F8: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 1AA3FC: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1AA400: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1AA405: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1AA409: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1AA40F: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 1AA414: mov dword ptr [0x60e520], edi */
    U32(0x0060E520u, 0) = (uint32_t)(edi);
    /* 1AA41A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AA41D: mov dword ptr [0x60e530], 1 */
    U32(0x0060E530u, 0) = (uint32_t)(0x1u);
    /* 1AA427: mov dword ptr [0x60e538], ebx */
    U32(0x0060E538u, 0) = (uint32_t)(ebx);
    /* 1AA42D: mov eax, 0x38364c */
    eax = 0x38364Cu;
    /* 1AA432: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1AA436: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1AA43A: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1AA43E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1AA441: shufps xmm1, xmm0, 0 */
    lf_shufps(&xm1, &xm0, 0x0);
    /* 1AA445: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AA448: mov eax, 1 */
    eax = 0x1u;
    /* 1AA44D: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 1AA450: movaps xmmword ptr [0x60e470], xmm2 */
    lf_store_ps(0x0060E470u, &xm2);
    /* 1AA457: mov edi, 0x54fcc0 */
    edi = 0x54FCC0u;
    /* 1AA45C: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 1AA45E: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1AA461: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1AA464: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* 1AA467: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* 1AA46A: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 1AA46D: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 1AA470: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 1AA473: mov byte ptr [esi + 0x28], bl */
    U8((esi + 0x28u), 0) = (uint8_t)(LO8(ebx));
    /* 1AA476: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* 1AA47B: movss dword ptr [esi + 0x20], xmm0 */
    U32((esi + 0x20u), 0) = xm0.u[0];
    /* 1AA480: call 0x528c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000528C0)(edi);
    /* 1AA485: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AA486: mov dword ptr [esi + 0x144384], 1 */
    U32((esi + 0x144384u), 0) = (uint32_t)(0x1u);
    /* 1AA490: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AA491: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AA492: mov esp, ebp */
    esp = ebp;
    /* 1AA494: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AA495: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
