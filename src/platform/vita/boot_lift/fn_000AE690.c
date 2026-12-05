/* 0x000AE690 — elevado automáticamente de 1215 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000AEB70(void);
extern void fn_000AF400(void);
extern void fn_000AF6F0(void);
extern void fn_000CC140(void);
extern void fn_000CC160(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000D61A0(void);
extern void fn_000ED540(void);
extern void fn_000F1270(void);
extern void fn_000F21B0(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
extern void fn_0021C1F0(void);
extern void fn_00243DF1(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000AE690(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34, uint32_t a_s35, uint32_t a_s36, uint32_t a_s37, uint32_t a_s38, uint32_t a_s39, uint32_t a_s40, uint32_t a_s41, uint32_t a_s42, uint32_t a_s43, uint32_t a_s44, uint32_t a_s45, uint32_t a_s46, uint32_t a_s47, uint32_t a_s48, uint32_t a_s49, uint32_t a_s50, uint32_t a_s51, uint32_t a_s52, uint32_t a_s53, uint32_t a_s54, uint32_t a_s55, uint32_t a_s56, uint32_t a_s57, uint32_t a_s58, uint32_t a_s59, uint32_t a_s60, uint32_t a_s61, uint32_t a_s62, uint32_t a_s63, uint32_t a_s64, uint32_t a_s65, uint32_t a_s66, uint32_t a_s67, uint32_t a_s68, uint32_t a_s69, uint32_t a_s70, uint32_t a_s71, uint32_t a_s72, uint32_t a_s73, uint32_t a_s74, uint32_t a_s75, uint32_t a_s76, uint32_t a_s77, uint32_t a_s78, uint32_t a_s79, uint32_t a_s80, uint32_t a_s81, uint32_t a_s82, uint32_t a_s83, uint32_t a_s84, uint32_t a_s85, uint32_t a_s86, uint32_t a_s87, uint32_t a_s88, uint32_t a_s89, uint32_t a_s90, uint32_t a_s91, uint32_t a_s92, uint32_t a_s93, uint32_t a_s94, uint32_t a_s95, uint32_t a_s96, uint32_t a_s97, uint32_t a_s98, uint32_t a_s99, uint32_t a_s100, uint32_t a_s101, uint32_t a_s102, uint32_t a_s103, uint32_t a_s104, uint32_t a_s105, uint32_t a_s106, uint32_t a_s107, uint32_t a_s108, uint32_t a_s109, uint32_t a_s110, uint32_t a_s111, uint32_t a_s112, uint32_t a_s113, uint32_t a_s114, uint32_t a_s115, uint32_t a_s116, uint32_t a_s117, uint32_t a_s118, uint32_t a_s119, uint32_t a_s120, uint32_t a_s121, uint32_t a_s122, uint32_t a_s123, uint32_t a_s124, uint32_t a_s125, uint32_t a_s126, uint32_t a_s127, uint32_t a_s128, uint32_t a_s129, uint32_t a_s130, uint32_t a_s131, uint32_t a_s132, uint32_t a_s133, uint32_t a_s134, uint32_t a_s135, uint32_t a_s136, uint32_t a_s137, uint32_t a_s138, uint32_t a_s139, uint32_t a_s140, uint32_t a_s141, uint32_t a_s142, uint32_t a_s143, uint32_t a_s144, uint32_t a_s145, uint32_t a_s146, uint32_t a_s147, uint32_t a_s148, uint32_t a_s149, uint32_t a_s150, uint32_t a_s151, uint32_t a_s152, uint32_t a_s153, uint32_t a_s154, uint32_t a_s155, uint32_t a_s156, uint32_t a_s157, uint32_t a_s158, uint32_t a_s159, uint32_t a_s160, uint32_t a_s161, uint32_t a_s162, uint32_t a_s163, uint32_t a_s164, uint32_t a_s165, uint32_t a_s166, uint32_t a_s167, uint32_t a_s168, uint32_t a_s169, uint32_t a_s170, uint32_t a_s171, uint32_t a_s172, uint32_t a_s173, uint32_t a_s174, uint32_t a_s175, uint32_t a_s176, uint32_t a_s177, uint32_t a_s178, uint32_t a_s179, uint32_t a_s180, uint32_t a_s181, uint32_t a_s182, uint32_t a_s183, uint32_t a_s184, uint32_t a_s185, uint32_t a_s186, uint32_t a_s187, uint32_t a_s188, uint32_t a_s189, uint32_t a_s190, uint32_t a_s191, uint32_t a_s192, uint32_t a_s193, uint32_t a_s194, uint32_t a_s195, uint32_t a_s196, uint32_t a_s197, uint32_t a_s198, uint32_t a_s199, uint32_t a_s200, uint32_t a_s201, uint32_t a_s202, uint32_t a_s203, uint32_t a_s204, uint32_t a_s205, uint32_t a_s206, uint32_t a_s207, uint32_t a_s208, uint32_t a_s209, uint32_t a_s210, uint32_t a_s211, uint32_t a_s212, uint32_t a_s213, uint32_t a_s214, uint32_t a_s215, uint32_t a_s216, uint32_t a_s217, uint32_t a_s218, uint32_t a_s219, uint32_t a_s220, uint32_t a_s221, uint32_t a_s222, uint32_t a_s223, uint32_t a_s224, uint32_t a_s225, uint32_t a_s226, uint32_t a_s227, uint32_t a_s228, uint32_t a_s229, uint32_t a_s230, uint32_t a_s231, uint32_t a_s232, uint32_t a_s233, uint32_t a_s234, uint32_t a_s235, uint32_t a_s236, uint32_t a_s237, uint32_t a_s238, uint32_t a_s239, uint32_t a_s240, uint32_t a_s241, uint32_t a_s242, uint32_t a_s243, uint32_t a_s244, uint32_t a_s245, uint32_t a_s246, uint32_t a_s247, uint32_t a_s248, uint32_t a_s249, uint32_t a_s250, uint32_t a_s251, uint32_t a_s252, uint32_t a_s253, uint32_t a_s254, uint32_t a_s255, uint32_t a_s256, uint32_t a_s257, uint32_t a_s258, uint32_t a_s259, uint32_t a_s260, uint32_t a_s261, uint32_t a_s262, uint32_t a_s263, uint32_t a_s264, uint32_t a_s265, uint32_t a_s266, uint32_t a_s267, uint32_t a_s268, uint32_t a_s269, uint32_t a_s270, uint32_t a_s271, uint32_t a_s272, uint32_t a_s273, uint32_t a_s274, uint32_t a_s275, uint32_t a_s276, uint32_t a_s277, uint32_t a_s278, uint32_t a_s279, uint32_t a_s280, uint32_t a_s281, uint32_t a_s282, uint32_t a_s283, uint32_t a_s284, uint32_t a_s285, uint32_t a_s286, uint32_t a_s287, uint32_t a_s288, uint32_t a_s289, uint32_t a_s290, uint32_t a_s291, uint32_t a_s292, uint32_t a_s293, uint32_t a_s294, uint32_t a_s295, uint32_t a_s296, uint32_t a_s297, uint32_t a_s298, uint32_t a_s299, uint32_t a_s300, uint32_t a_s301, uint32_t a_s302, uint32_t a_s303, uint32_t a_s304, uint32_t a_s305, uint32_t a_s306, uint32_t a_s307, uint32_t a_s308, uint32_t a_s309, uint32_t a_s310, uint32_t a_s311, uint32_t a_s312, uint32_t a_s313, uint32_t a_s314, uint32_t a_s315, uint32_t a_s316, uint32_t a_s317, uint32_t a_s318, uint32_t a_s319, uint32_t a_s320, uint32_t a_s321, uint32_t a_s322, uint32_t a_s323, uint32_t a_s324, uint32_t a_s325, uint32_t a_s326, uint32_t a_s327, uint32_t a_s328, uint32_t a_s329, uint32_t a_s330, uint32_t a_s331, uint32_t a_s332, uint32_t a_s333, uint32_t a_s334, uint32_t a_s335, uint32_t a_s336, uint32_t a_s337, uint32_t a_s338, uint32_t a_s339, uint32_t a_s340, uint32_t a_s341, uint32_t a_s342, uint32_t a_s343, uint32_t a_s344, uint32_t a_s345, uint32_t a_s346, uint32_t a_s347, uint32_t a_s348, uint32_t a_s349, uint32_t a_s350, uint32_t a_s351, uint32_t a_s352, uint32_t a_s353, uint32_t a_s354, uint32_t a_s355, uint32_t a_s356, uint32_t a_s357, uint32_t a_s358, uint32_t a_s359, uint32_t a_s360, uint32_t a_s361, uint32_t a_s362, uint32_t a_s363, uint32_t a_s364, uint32_t a_s365, uint32_t a_s366, uint32_t a_s367, uint32_t a_s368, uint32_t a_s369, uint32_t a_s370, uint32_t a_s371, uint32_t a_s372, uint32_t a_s373, uint32_t a_s374, uint32_t a_s375, uint32_t a_s376, uint32_t a_s377, uint32_t a_s378, uint32_t a_s379, uint32_t a_s380, uint32_t a_s381, uint32_t a_s382, uint32_t a_s383, uint32_t a_s384, uint32_t a_s385, uint32_t a_s386, uint32_t a_s387, uint32_t a_s388, uint32_t a_s389, uint32_t a_s390, uint32_t a_s391, uint32_t a_s392, uint32_t a_s393, uint32_t a_s394, uint32_t a_s395, uint32_t a_s396, uint32_t a_s397, uint32_t a_s398, uint32_t a_s399, uint32_t a_s400, uint32_t a_s401, uint32_t a_s402, uint32_t a_s403, uint32_t a_s404, uint32_t a_s405, uint32_t a_s406, uint32_t a_s407, uint32_t a_s408, uint32_t a_s409, uint32_t a_s410, uint32_t a_s411, uint32_t a_s412, uint32_t a_s413, uint32_t a_s414, uint32_t a_s415, uint32_t a_s416, uint32_t a_s417, uint32_t a_s418, uint32_t a_s419, uint32_t a_s420, uint32_t a_s421, uint32_t a_s422, uint32_t a_s423, uint32_t a_s424, uint32_t a_s425, uint32_t a_s426, uint32_t a_s427, uint32_t a_s428, uint32_t a_s429, uint32_t a_s430, uint32_t a_s431, uint32_t a_s432, uint32_t a_s433, uint32_t a_s434, uint32_t a_s435, uint32_t a_s436, uint32_t a_s437, uint32_t a_s438, uint32_t a_s439, uint32_t a_s440, uint32_t a_s441, uint32_t a_s442, uint32_t a_s443, uint32_t a_s444, uint32_t a_s445, uint32_t a_s446, uint32_t a_s447, uint32_t a_s448, uint32_t a_s449, uint32_t a_s450, uint32_t a_s451, uint32_t a_s452, uint32_t a_s453, uint32_t a_s454, uint32_t a_s455, uint32_t a_s456, uint32_t a_s457, uint32_t a_s458, uint32_t a_s459, uint32_t a_s460, uint32_t a_s461, uint32_t a_s462, uint32_t a_s463, uint32_t a_s464, uint32_t a_s465, uint32_t a_s466, uint32_t a_s467, uint32_t a_s468, uint32_t a_s469, uint32_t a_s470, uint32_t a_s471, uint32_t a_s472, uint32_t a_s473, uint32_t a_s474, uint32_t a_s475, uint32_t a_s476, uint32_t a_s477, uint32_t a_s478, uint32_t a_s479, uint32_t a_s480, uint32_t a_s481, uint32_t a_s482, uint32_t a_s483, uint32_t a_s484, uint32_t a_s485, uint32_t a_s486, uint32_t a_s487, uint32_t a_s488, uint32_t a_s489, uint32_t a_s490, uint32_t a_s491, uint32_t a_s492, uint32_t a_s493, uint32_t a_s494, uint32_t a_s495, uint32_t a_s496, uint32_t a_s497, uint32_t a_s498, uint32_t a_s499, uint32_t a_s500, uint32_t a_s501, uint32_t a_s502, uint32_t a_s503, uint32_t a_s504, uint32_t a_s505, uint32_t a_s506, uint32_t a_s507, uint32_t a_s508, uint32_t a_s509, uint32_t a_s510, uint32_t a_s511, uint32_t a_s512, uint32_t a_s513, uint32_t a_s514, uint32_t a_s515, uint32_t a_s516, uint32_t a_s517, uint32_t a_s518, uint32_t a_s519, uint32_t a_s520, uint32_t a_s521, uint32_t a_s522, uint32_t a_s523, uint32_t a_s524, uint32_t a_s525, uint32_t a_s526, uint32_t a_s527, uint32_t a_s528, uint32_t a_s529, uint32_t a_s530, uint32_t a_s531, uint32_t a_s532, uint32_t a_s533, uint32_t a_s534, uint32_t a_s535, uint32_t a_s536, uint32_t a_s537, uint32_t a_s538, uint32_t a_s539, uint32_t a_s540, uint32_t a_s541, uint32_t a_s542, uint32_t a_s543, uint32_t a_s544, uint32_t a_s545, uint32_t a_s546, uint32_t a_s547, uint32_t a_s548, uint32_t a_s549, uint32_t a_s550, uint32_t a_s551, uint32_t a_s552, uint32_t a_s553, uint32_t a_s554, uint32_t a_s555, uint32_t a_s556, uint32_t a_s557, uint32_t a_s558, uint32_t a_s559, uint32_t a_s560, uint32_t a_s561, uint32_t a_s562, uint32_t a_s563, uint32_t a_s564, uint32_t a_s565, uint32_t a_s566, uint32_t a_s567, uint32_t a_s568, uint32_t a_s569, uint32_t a_s570, uint32_t a_s571, uint32_t a_s572, uint32_t a_s573, uint32_t a_s574, uint32_t a_s575, uint32_t a_s576, uint32_t a_s577, uint32_t a_s578, uint32_t a_s579, uint32_t a_s580, uint32_t a_s581, uint32_t a_s582, uint32_t a_s583, uint32_t a_s584, uint32_t a_s585, uint32_t a_s586, uint32_t a_s587, uint32_t a_s588, uint32_t a_s589, uint32_t a_s590, uint32_t a_s591, uint32_t a_s592, uint32_t a_s593, uint32_t a_s594, uint32_t a_s595, uint32_t a_s596, uint32_t a_s597, uint32_t a_s598, uint32_t a_s599, uint32_t a_s600, uint32_t a_s601, uint32_t a_s602, uint32_t a_s603, uint32_t a_s604, uint32_t a_s605, uint32_t a_s606, uint32_t a_s607, uint32_t a_s608, uint32_t a_s609, uint32_t a_s610, uint32_t a_s611, uint32_t a_s612, uint32_t a_s613, uint32_t a_s614, uint32_t a_s615, uint32_t a_s616, uint32_t a_s617, uint32_t a_s618, uint32_t a_s619, uint32_t a_s620, uint32_t a_s621, uint32_t a_s622, uint32_t a_s623, uint32_t a_s624, uint32_t a_s625, uint32_t a_s626, uint32_t a_s627, uint32_t a_s628, uint32_t a_s629, uint32_t a_s630, uint32_t a_s631, uint32_t a_s632, uint32_t a_s633, uint32_t a_s634, uint32_t a_s635, uint32_t a_s636, uint32_t a_s637, uint32_t a_s638, uint32_t a_s639, uint32_t a_s640, uint32_t a_s641, uint32_t a_s642, uint32_t a_s643, uint32_t a_s644, uint32_t a_s645, uint32_t a_s646, uint32_t a_s647, uint32_t a_s648, uint32_t a_s649, uint32_t a_s650, uint32_t a_s651, uint32_t a_s652, uint32_t a_s653, uint32_t a_s654, uint32_t a_s655, uint32_t a_s656, uint32_t a_s657, uint32_t a_s658, uint32_t a_s659, uint32_t a_s660, uint32_t a_s661, uint32_t a_s662, uint32_t a_s663, uint32_t a_s664, uint32_t a_s665, uint32_t a_s666, uint32_t a_s667, uint32_t a_s668, uint32_t a_s669, uint32_t a_s670, uint32_t a_s671, uint32_t a_s672, uint32_t a_s673, uint32_t a_s674, uint32_t a_s675, uint32_t a_s676, uint32_t a_s677, uint32_t a_s678, uint32_t a_s679, uint32_t a_s680, uint32_t a_s681, uint32_t a_s682, uint32_t a_s683, uint32_t a_s684, uint32_t a_s685, uint32_t a_s686, uint32_t a_s687, uint32_t a_s688, uint32_t a_s689, uint32_t a_s690, uint32_t a_s691, uint32_t a_s692, uint32_t a_s693, uint32_t a_s694, uint32_t a_s695, uint32_t a_s696, uint32_t a_s697, uint32_t a_s698, uint32_t a_s699, uint32_t a_s700, uint32_t a_s701, uint32_t a_s702, uint32_t a_s703, uint32_t a_s704, uint32_t a_s705, uint32_t a_s706, uint32_t a_s707, uint32_t a_s708, uint32_t a_s709, uint32_t a_s710, uint32_t a_s711, uint32_t a_s712, uint32_t a_s713, uint32_t a_s714, uint32_t a_s715, uint32_t a_s716, uint32_t a_s717, uint32_t a_s718, uint32_t a_s719, uint32_t a_s720, uint32_t a_s721, uint32_t a_s722, uint32_t a_s723, uint32_t a_s724, uint32_t a_s725, uint32_t a_s726, uint32_t a_s727, uint32_t a_s728, uint32_t a_s729, uint32_t a_s730, uint32_t a_s731, uint32_t a_s732, uint32_t a_s733, uint32_t a_s734, uint32_t a_s735, uint32_t a_s736, uint32_t a_s737, uint32_t a_s738, uint32_t a_s739, uint32_t a_s740, uint32_t a_s741, uint32_t a_s742, uint32_t a_s743, uint32_t a_s744, uint32_t a_s745, uint32_t a_s746, uint32_t a_s747, uint32_t a_s748, uint32_t a_s749, uint32_t a_s750, uint32_t a_s751, uint32_t a_s752, uint32_t a_s753, uint32_t a_s754, uint32_t a_s755, uint32_t a_s756, uint32_t a_s757, uint32_t a_s758, uint32_t a_s759, uint32_t a_s760, uint32_t a_s761, uint32_t a_s762, uint32_t a_s763, uint32_t a_s764, uint32_t a_s765, uint32_t a_s766, uint32_t a_s767, uint32_t a_s768, uint32_t a_s769, uint32_t a_s770, uint32_t a_s771, uint32_t a_s772, uint32_t a_s773, uint32_t a_s774, uint32_t a_s775)
{
    XB_COV(2409);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3408), esp;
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
    esp = lf_base + 3408 - 3108;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
    P_U32(esp, 84) = a_s20;
    P_U32(esp, 88) = a_s21;
    P_U32(esp, 92) = a_s22;
    P_U32(esp, 96) = a_s23;
    P_U32(esp, 100) = a_s24;
    P_U32(esp, 104) = a_s25;
    P_U32(esp, 108) = a_s26;
    P_U32(esp, 112) = a_s27;
    P_U32(esp, 116) = a_s28;
    P_U32(esp, 120) = a_s29;
    P_U32(esp, 124) = a_s30;
    P_U32(esp, 128) = a_s31;
    P_U32(esp, 132) = a_s32;
    P_U32(esp, 136) = a_s33;
    P_U32(esp, 140) = a_s34;
    P_U32(esp, 144) = a_s35;
    P_U32(esp, 148) = a_s36;
    P_U32(esp, 152) = a_s37;
    P_U32(esp, 156) = a_s38;
    P_U32(esp, 160) = a_s39;
    P_U32(esp, 164) = a_s40;
    P_U32(esp, 168) = a_s41;
    P_U32(esp, 172) = a_s42;
    P_U32(esp, 176) = a_s43;
    P_U32(esp, 180) = a_s44;
    P_U32(esp, 184) = a_s45;
    P_U32(esp, 188) = a_s46;
    P_U32(esp, 192) = a_s47;
    P_U32(esp, 196) = a_s48;
    P_U32(esp, 200) = a_s49;
    P_U32(esp, 204) = a_s50;
    P_U32(esp, 208) = a_s51;
    P_U32(esp, 212) = a_s52;
    P_U32(esp, 216) = a_s53;
    P_U32(esp, 220) = a_s54;
    P_U32(esp, 224) = a_s55;
    P_U32(esp, 228) = a_s56;
    P_U32(esp, 232) = a_s57;
    P_U32(esp, 236) = a_s58;
    P_U32(esp, 240) = a_s59;
    P_U32(esp, 244) = a_s60;
    P_U32(esp, 248) = a_s61;
    P_U32(esp, 252) = a_s62;
    P_U32(esp, 256) = a_s63;
    P_U32(esp, 260) = a_s64;
    P_U32(esp, 264) = a_s65;
    P_U32(esp, 268) = a_s66;
    P_U32(esp, 272) = a_s67;
    P_U32(esp, 276) = a_s68;
    P_U32(esp, 280) = a_s69;
    P_U32(esp, 284) = a_s70;
    P_U32(esp, 288) = a_s71;
    P_U32(esp, 292) = a_s72;
    P_U32(esp, 296) = a_s73;
    P_U32(esp, 300) = a_s74;
    P_U32(esp, 304) = a_s75;
    P_U32(esp, 308) = a_s76;
    P_U32(esp, 312) = a_s77;
    P_U32(esp, 316) = a_s78;
    P_U32(esp, 320) = a_s79;
    P_U32(esp, 324) = a_s80;
    P_U32(esp, 328) = a_s81;
    P_U32(esp, 332) = a_s82;
    P_U32(esp, 336) = a_s83;
    P_U32(esp, 340) = a_s84;
    P_U32(esp, 344) = a_s85;
    P_U32(esp, 348) = a_s86;
    P_U32(esp, 352) = a_s87;
    P_U32(esp, 356) = a_s88;
    P_U32(esp, 360) = a_s89;
    P_U32(esp, 364) = a_s90;
    P_U32(esp, 368) = a_s91;
    P_U32(esp, 372) = a_s92;
    P_U32(esp, 376) = a_s93;
    P_U32(esp, 380) = a_s94;
    P_U32(esp, 384) = a_s95;
    P_U32(esp, 388) = a_s96;
    P_U32(esp, 392) = a_s97;
    P_U32(esp, 396) = a_s98;
    P_U32(esp, 400) = a_s99;
    P_U32(esp, 404) = a_s100;
    P_U32(esp, 408) = a_s101;
    P_U32(esp, 412) = a_s102;
    P_U32(esp, 416) = a_s103;
    P_U32(esp, 420) = a_s104;
    P_U32(esp, 424) = a_s105;
    P_U32(esp, 428) = a_s106;
    P_U32(esp, 432) = a_s107;
    P_U32(esp, 436) = a_s108;
    P_U32(esp, 440) = a_s109;
    P_U32(esp, 444) = a_s110;
    P_U32(esp, 448) = a_s111;
    P_U32(esp, 452) = a_s112;
    P_U32(esp, 456) = a_s113;
    P_U32(esp, 460) = a_s114;
    P_U32(esp, 464) = a_s115;
    P_U32(esp, 468) = a_s116;
    P_U32(esp, 472) = a_s117;
    P_U32(esp, 476) = a_s118;
    P_U32(esp, 480) = a_s119;
    P_U32(esp, 484) = a_s120;
    P_U32(esp, 488) = a_s121;
    P_U32(esp, 492) = a_s122;
    P_U32(esp, 496) = a_s123;
    P_U32(esp, 500) = a_s124;
    P_U32(esp, 504) = a_s125;
    P_U32(esp, 508) = a_s126;
    P_U32(esp, 512) = a_s127;
    P_U32(esp, 516) = a_s128;
    P_U32(esp, 520) = a_s129;
    P_U32(esp, 524) = a_s130;
    P_U32(esp, 528) = a_s131;
    P_U32(esp, 532) = a_s132;
    P_U32(esp, 536) = a_s133;
    P_U32(esp, 540) = a_s134;
    P_U32(esp, 544) = a_s135;
    P_U32(esp, 548) = a_s136;
    P_U32(esp, 552) = a_s137;
    P_U32(esp, 556) = a_s138;
    P_U32(esp, 560) = a_s139;
    P_U32(esp, 564) = a_s140;
    P_U32(esp, 568) = a_s141;
    P_U32(esp, 572) = a_s142;
    P_U32(esp, 576) = a_s143;
    P_U32(esp, 580) = a_s144;
    P_U32(esp, 584) = a_s145;
    P_U32(esp, 588) = a_s146;
    P_U32(esp, 592) = a_s147;
    P_U32(esp, 596) = a_s148;
    P_U32(esp, 600) = a_s149;
    P_U32(esp, 604) = a_s150;
    P_U32(esp, 608) = a_s151;
    P_U32(esp, 612) = a_s152;
    P_U32(esp, 616) = a_s153;
    P_U32(esp, 620) = a_s154;
    P_U32(esp, 624) = a_s155;
    P_U32(esp, 628) = a_s156;
    P_U32(esp, 632) = a_s157;
    P_U32(esp, 636) = a_s158;
    P_U32(esp, 640) = a_s159;
    P_U32(esp, 644) = a_s160;
    P_U32(esp, 648) = a_s161;
    P_U32(esp, 652) = a_s162;
    P_U32(esp, 656) = a_s163;
    P_U32(esp, 660) = a_s164;
    P_U32(esp, 664) = a_s165;
    P_U32(esp, 668) = a_s166;
    P_U32(esp, 672) = a_s167;
    P_U32(esp, 676) = a_s168;
    P_U32(esp, 680) = a_s169;
    P_U32(esp, 684) = a_s170;
    P_U32(esp, 688) = a_s171;
    P_U32(esp, 692) = a_s172;
    P_U32(esp, 696) = a_s173;
    P_U32(esp, 700) = a_s174;
    P_U32(esp, 704) = a_s175;
    P_U32(esp, 708) = a_s176;
    P_U32(esp, 712) = a_s177;
    P_U32(esp, 716) = a_s178;
    P_U32(esp, 720) = a_s179;
    P_U32(esp, 724) = a_s180;
    P_U32(esp, 728) = a_s181;
    P_U32(esp, 732) = a_s182;
    P_U32(esp, 736) = a_s183;
    P_U32(esp, 740) = a_s184;
    P_U32(esp, 744) = a_s185;
    P_U32(esp, 748) = a_s186;
    P_U32(esp, 752) = a_s187;
    P_U32(esp, 756) = a_s188;
    P_U32(esp, 760) = a_s189;
    P_U32(esp, 764) = a_s190;
    P_U32(esp, 768) = a_s191;
    P_U32(esp, 772) = a_s192;
    P_U32(esp, 776) = a_s193;
    P_U32(esp, 780) = a_s194;
    P_U32(esp, 784) = a_s195;
    P_U32(esp, 788) = a_s196;
    P_U32(esp, 792) = a_s197;
    P_U32(esp, 796) = a_s198;
    P_U32(esp, 800) = a_s199;
    P_U32(esp, 804) = a_s200;
    P_U32(esp, 808) = a_s201;
    P_U32(esp, 812) = a_s202;
    P_U32(esp, 816) = a_s203;
    P_U32(esp, 820) = a_s204;
    P_U32(esp, 824) = a_s205;
    P_U32(esp, 828) = a_s206;
    P_U32(esp, 832) = a_s207;
    P_U32(esp, 836) = a_s208;
    P_U32(esp, 840) = a_s209;
    P_U32(esp, 844) = a_s210;
    P_U32(esp, 848) = a_s211;
    P_U32(esp, 852) = a_s212;
    P_U32(esp, 856) = a_s213;
    P_U32(esp, 860) = a_s214;
    P_U32(esp, 864) = a_s215;
    P_U32(esp, 868) = a_s216;
    P_U32(esp, 872) = a_s217;
    P_U32(esp, 876) = a_s218;
    P_U32(esp, 880) = a_s219;
    P_U32(esp, 884) = a_s220;
    P_U32(esp, 888) = a_s221;
    P_U32(esp, 892) = a_s222;
    P_U32(esp, 896) = a_s223;
    P_U32(esp, 900) = a_s224;
    P_U32(esp, 904) = a_s225;
    P_U32(esp, 908) = a_s226;
    P_U32(esp, 912) = a_s227;
    P_U32(esp, 916) = a_s228;
    P_U32(esp, 920) = a_s229;
    P_U32(esp, 924) = a_s230;
    P_U32(esp, 928) = a_s231;
    P_U32(esp, 932) = a_s232;
    P_U32(esp, 936) = a_s233;
    P_U32(esp, 940) = a_s234;
    P_U32(esp, 944) = a_s235;
    P_U32(esp, 948) = a_s236;
    P_U32(esp, 952) = a_s237;
    P_U32(esp, 956) = a_s238;
    P_U32(esp, 960) = a_s239;
    P_U32(esp, 964) = a_s240;
    P_U32(esp, 968) = a_s241;
    P_U32(esp, 972) = a_s242;
    P_U32(esp, 976) = a_s243;
    P_U32(esp, 980) = a_s244;
    P_U32(esp, 984) = a_s245;
    P_U32(esp, 988) = a_s246;
    P_U32(esp, 992) = a_s247;
    P_U32(esp, 996) = a_s248;
    P_U32(esp, 1000) = a_s249;
    P_U32(esp, 1004) = a_s250;
    P_U32(esp, 1008) = a_s251;
    P_U32(esp, 1012) = a_s252;
    P_U32(esp, 1016) = a_s253;
    P_U32(esp, 1020) = a_s254;
    P_U32(esp, 1024) = a_s255;
    P_U32(esp, 1028) = a_s256;
    P_U32(esp, 1032) = a_s257;
    P_U32(esp, 1036) = a_s258;
    P_U32(esp, 1040) = a_s259;
    P_U32(esp, 1044) = a_s260;
    P_U32(esp, 1048) = a_s261;
    P_U32(esp, 1052) = a_s262;
    P_U32(esp, 1056) = a_s263;
    P_U32(esp, 1060) = a_s264;
    P_U32(esp, 1064) = a_s265;
    P_U32(esp, 1068) = a_s266;
    P_U32(esp, 1072) = a_s267;
    P_U32(esp, 1076) = a_s268;
    P_U32(esp, 1080) = a_s269;
    P_U32(esp, 1084) = a_s270;
    P_U32(esp, 1088) = a_s271;
    P_U32(esp, 1092) = a_s272;
    P_U32(esp, 1096) = a_s273;
    P_U32(esp, 1100) = a_s274;
    P_U32(esp, 1104) = a_s275;
    P_U32(esp, 1108) = a_s276;
    P_U32(esp, 1112) = a_s277;
    P_U32(esp, 1116) = a_s278;
    P_U32(esp, 1120) = a_s279;
    P_U32(esp, 1124) = a_s280;
    P_U32(esp, 1128) = a_s281;
    P_U32(esp, 1132) = a_s282;
    P_U32(esp, 1136) = a_s283;
    P_U32(esp, 1140) = a_s284;
    P_U32(esp, 1144) = a_s285;
    P_U32(esp, 1148) = a_s286;
    P_U32(esp, 1152) = a_s287;
    P_U32(esp, 1156) = a_s288;
    P_U32(esp, 1160) = a_s289;
    P_U32(esp, 1164) = a_s290;
    P_U32(esp, 1168) = a_s291;
    P_U32(esp, 1172) = a_s292;
    P_U32(esp, 1176) = a_s293;
    P_U32(esp, 1180) = a_s294;
    P_U32(esp, 1184) = a_s295;
    P_U32(esp, 1188) = a_s296;
    P_U32(esp, 1192) = a_s297;
    P_U32(esp, 1196) = a_s298;
    P_U32(esp, 1200) = a_s299;
    P_U32(esp, 1204) = a_s300;
    P_U32(esp, 1208) = a_s301;
    P_U32(esp, 1212) = a_s302;
    P_U32(esp, 1216) = a_s303;
    P_U32(esp, 1220) = a_s304;
    P_U32(esp, 1224) = a_s305;
    P_U32(esp, 1228) = a_s306;
    P_U32(esp, 1232) = a_s307;
    P_U32(esp, 1236) = a_s308;
    P_U32(esp, 1240) = a_s309;
    P_U32(esp, 1244) = a_s310;
    P_U32(esp, 1248) = a_s311;
    P_U32(esp, 1252) = a_s312;
    P_U32(esp, 1256) = a_s313;
    P_U32(esp, 1260) = a_s314;
    P_U32(esp, 1264) = a_s315;
    P_U32(esp, 1268) = a_s316;
    P_U32(esp, 1272) = a_s317;
    P_U32(esp, 1276) = a_s318;
    P_U32(esp, 1280) = a_s319;
    P_U32(esp, 1284) = a_s320;
    P_U32(esp, 1288) = a_s321;
    P_U32(esp, 1292) = a_s322;
    P_U32(esp, 1296) = a_s323;
    P_U32(esp, 1300) = a_s324;
    P_U32(esp, 1304) = a_s325;
    P_U32(esp, 1308) = a_s326;
    P_U32(esp, 1312) = a_s327;
    P_U32(esp, 1316) = a_s328;
    P_U32(esp, 1320) = a_s329;
    P_U32(esp, 1324) = a_s330;
    P_U32(esp, 1328) = a_s331;
    P_U32(esp, 1332) = a_s332;
    P_U32(esp, 1336) = a_s333;
    P_U32(esp, 1340) = a_s334;
    P_U32(esp, 1344) = a_s335;
    P_U32(esp, 1348) = a_s336;
    P_U32(esp, 1352) = a_s337;
    P_U32(esp, 1356) = a_s338;
    P_U32(esp, 1360) = a_s339;
    P_U32(esp, 1364) = a_s340;
    P_U32(esp, 1368) = a_s341;
    P_U32(esp, 1372) = a_s342;
    P_U32(esp, 1376) = a_s343;
    P_U32(esp, 1380) = a_s344;
    P_U32(esp, 1384) = a_s345;
    P_U32(esp, 1388) = a_s346;
    P_U32(esp, 1392) = a_s347;
    P_U32(esp, 1396) = a_s348;
    P_U32(esp, 1400) = a_s349;
    P_U32(esp, 1404) = a_s350;
    P_U32(esp, 1408) = a_s351;
    P_U32(esp, 1412) = a_s352;
    P_U32(esp, 1416) = a_s353;
    P_U32(esp, 1420) = a_s354;
    P_U32(esp, 1424) = a_s355;
    P_U32(esp, 1428) = a_s356;
    P_U32(esp, 1432) = a_s357;
    P_U32(esp, 1436) = a_s358;
    P_U32(esp, 1440) = a_s359;
    P_U32(esp, 1444) = a_s360;
    P_U32(esp, 1448) = a_s361;
    P_U32(esp, 1452) = a_s362;
    P_U32(esp, 1456) = a_s363;
    P_U32(esp, 1460) = a_s364;
    P_U32(esp, 1464) = a_s365;
    P_U32(esp, 1468) = a_s366;
    P_U32(esp, 1472) = a_s367;
    P_U32(esp, 1476) = a_s368;
    P_U32(esp, 1480) = a_s369;
    P_U32(esp, 1484) = a_s370;
    P_U32(esp, 1488) = a_s371;
    P_U32(esp, 1492) = a_s372;
    P_U32(esp, 1496) = a_s373;
    P_U32(esp, 1500) = a_s374;
    P_U32(esp, 1504) = a_s375;
    P_U32(esp, 1508) = a_s376;
    P_U32(esp, 1512) = a_s377;
    P_U32(esp, 1516) = a_s378;
    P_U32(esp, 1520) = a_s379;
    P_U32(esp, 1524) = a_s380;
    P_U32(esp, 1528) = a_s381;
    P_U32(esp, 1532) = a_s382;
    P_U32(esp, 1536) = a_s383;
    P_U32(esp, 1540) = a_s384;
    P_U32(esp, 1544) = a_s385;
    P_U32(esp, 1548) = a_s386;
    P_U32(esp, 1552) = a_s387;
    P_U32(esp, 1556) = a_s388;
    P_U32(esp, 1560) = a_s389;
    P_U32(esp, 1564) = a_s390;
    P_U32(esp, 1568) = a_s391;
    P_U32(esp, 1572) = a_s392;
    P_U32(esp, 1576) = a_s393;
    P_U32(esp, 1580) = a_s394;
    P_U32(esp, 1584) = a_s395;
    P_U32(esp, 1588) = a_s396;
    P_U32(esp, 1592) = a_s397;
    P_U32(esp, 1596) = a_s398;
    P_U32(esp, 1600) = a_s399;
    P_U32(esp, 1604) = a_s400;
    P_U32(esp, 1608) = a_s401;
    P_U32(esp, 1612) = a_s402;
    P_U32(esp, 1616) = a_s403;
    P_U32(esp, 1620) = a_s404;
    P_U32(esp, 1624) = a_s405;
    P_U32(esp, 1628) = a_s406;
    P_U32(esp, 1632) = a_s407;
    P_U32(esp, 1636) = a_s408;
    P_U32(esp, 1640) = a_s409;
    P_U32(esp, 1644) = a_s410;
    P_U32(esp, 1648) = a_s411;
    P_U32(esp, 1652) = a_s412;
    P_U32(esp, 1656) = a_s413;
    P_U32(esp, 1660) = a_s414;
    P_U32(esp, 1664) = a_s415;
    P_U32(esp, 1668) = a_s416;
    P_U32(esp, 1672) = a_s417;
    P_U32(esp, 1676) = a_s418;
    P_U32(esp, 1680) = a_s419;
    P_U32(esp, 1684) = a_s420;
    P_U32(esp, 1688) = a_s421;
    P_U32(esp, 1692) = a_s422;
    P_U32(esp, 1696) = a_s423;
    P_U32(esp, 1700) = a_s424;
    P_U32(esp, 1704) = a_s425;
    P_U32(esp, 1708) = a_s426;
    P_U32(esp, 1712) = a_s427;
    P_U32(esp, 1716) = a_s428;
    P_U32(esp, 1720) = a_s429;
    P_U32(esp, 1724) = a_s430;
    P_U32(esp, 1728) = a_s431;
    P_U32(esp, 1732) = a_s432;
    P_U32(esp, 1736) = a_s433;
    P_U32(esp, 1740) = a_s434;
    P_U32(esp, 1744) = a_s435;
    P_U32(esp, 1748) = a_s436;
    P_U32(esp, 1752) = a_s437;
    P_U32(esp, 1756) = a_s438;
    P_U32(esp, 1760) = a_s439;
    P_U32(esp, 1764) = a_s440;
    P_U32(esp, 1768) = a_s441;
    P_U32(esp, 1772) = a_s442;
    P_U32(esp, 1776) = a_s443;
    P_U32(esp, 1780) = a_s444;
    P_U32(esp, 1784) = a_s445;
    P_U32(esp, 1788) = a_s446;
    P_U32(esp, 1792) = a_s447;
    P_U32(esp, 1796) = a_s448;
    P_U32(esp, 1800) = a_s449;
    P_U32(esp, 1804) = a_s450;
    P_U32(esp, 1808) = a_s451;
    P_U32(esp, 1812) = a_s452;
    P_U32(esp, 1816) = a_s453;
    P_U32(esp, 1820) = a_s454;
    P_U32(esp, 1824) = a_s455;
    P_U32(esp, 1828) = a_s456;
    P_U32(esp, 1832) = a_s457;
    P_U32(esp, 1836) = a_s458;
    P_U32(esp, 1840) = a_s459;
    P_U32(esp, 1844) = a_s460;
    P_U32(esp, 1848) = a_s461;
    P_U32(esp, 1852) = a_s462;
    P_U32(esp, 1856) = a_s463;
    P_U32(esp, 1860) = a_s464;
    P_U32(esp, 1864) = a_s465;
    P_U32(esp, 1868) = a_s466;
    P_U32(esp, 1872) = a_s467;
    P_U32(esp, 1876) = a_s468;
    P_U32(esp, 1880) = a_s469;
    P_U32(esp, 1884) = a_s470;
    P_U32(esp, 1888) = a_s471;
    P_U32(esp, 1892) = a_s472;
    P_U32(esp, 1896) = a_s473;
    P_U32(esp, 1900) = a_s474;
    P_U32(esp, 1904) = a_s475;
    P_U32(esp, 1908) = a_s476;
    P_U32(esp, 1912) = a_s477;
    P_U32(esp, 1916) = a_s478;
    P_U32(esp, 1920) = a_s479;
    P_U32(esp, 1924) = a_s480;
    P_U32(esp, 1928) = a_s481;
    P_U32(esp, 1932) = a_s482;
    P_U32(esp, 1936) = a_s483;
    P_U32(esp, 1940) = a_s484;
    P_U32(esp, 1944) = a_s485;
    P_U32(esp, 1948) = a_s486;
    P_U32(esp, 1952) = a_s487;
    P_U32(esp, 1956) = a_s488;
    P_U32(esp, 1960) = a_s489;
    P_U32(esp, 1964) = a_s490;
    P_U32(esp, 1968) = a_s491;
    P_U32(esp, 1972) = a_s492;
    P_U32(esp, 1976) = a_s493;
    P_U32(esp, 1980) = a_s494;
    P_U32(esp, 1984) = a_s495;
    P_U32(esp, 1988) = a_s496;
    P_U32(esp, 1992) = a_s497;
    P_U32(esp, 1996) = a_s498;
    P_U32(esp, 2000) = a_s499;
    P_U32(esp, 2004) = a_s500;
    P_U32(esp, 2008) = a_s501;
    P_U32(esp, 2012) = a_s502;
    P_U32(esp, 2016) = a_s503;
    P_U32(esp, 2020) = a_s504;
    P_U32(esp, 2024) = a_s505;
    P_U32(esp, 2028) = a_s506;
    P_U32(esp, 2032) = a_s507;
    P_U32(esp, 2036) = a_s508;
    P_U32(esp, 2040) = a_s509;
    P_U32(esp, 2044) = a_s510;
    P_U32(esp, 2048) = a_s511;
    P_U32(esp, 2052) = a_s512;
    P_U32(esp, 2056) = a_s513;
    P_U32(esp, 2060) = a_s514;
    P_U32(esp, 2064) = a_s515;
    P_U32(esp, 2068) = a_s516;
    P_U32(esp, 2072) = a_s517;
    P_U32(esp, 2076) = a_s518;
    P_U32(esp, 2080) = a_s519;
    P_U32(esp, 2084) = a_s520;
    P_U32(esp, 2088) = a_s521;
    P_U32(esp, 2092) = a_s522;
    P_U32(esp, 2096) = a_s523;
    P_U32(esp, 2100) = a_s524;
    P_U32(esp, 2104) = a_s525;
    P_U32(esp, 2108) = a_s526;
    P_U32(esp, 2112) = a_s527;
    P_U32(esp, 2116) = a_s528;
    P_U32(esp, 2120) = a_s529;
    P_U32(esp, 2124) = a_s530;
    P_U32(esp, 2128) = a_s531;
    P_U32(esp, 2132) = a_s532;
    P_U32(esp, 2136) = a_s533;
    P_U32(esp, 2140) = a_s534;
    P_U32(esp, 2144) = a_s535;
    P_U32(esp, 2148) = a_s536;
    P_U32(esp, 2152) = a_s537;
    P_U32(esp, 2156) = a_s538;
    P_U32(esp, 2160) = a_s539;
    P_U32(esp, 2164) = a_s540;
    P_U32(esp, 2168) = a_s541;
    P_U32(esp, 2172) = a_s542;
    P_U32(esp, 2176) = a_s543;
    P_U32(esp, 2180) = a_s544;
    P_U32(esp, 2184) = a_s545;
    P_U32(esp, 2188) = a_s546;
    P_U32(esp, 2192) = a_s547;
    P_U32(esp, 2196) = a_s548;
    P_U32(esp, 2200) = a_s549;
    P_U32(esp, 2204) = a_s550;
    P_U32(esp, 2208) = a_s551;
    P_U32(esp, 2212) = a_s552;
    P_U32(esp, 2216) = a_s553;
    P_U32(esp, 2220) = a_s554;
    P_U32(esp, 2224) = a_s555;
    P_U32(esp, 2228) = a_s556;
    P_U32(esp, 2232) = a_s557;
    P_U32(esp, 2236) = a_s558;
    P_U32(esp, 2240) = a_s559;
    P_U32(esp, 2244) = a_s560;
    P_U32(esp, 2248) = a_s561;
    P_U32(esp, 2252) = a_s562;
    P_U32(esp, 2256) = a_s563;
    P_U32(esp, 2260) = a_s564;
    P_U32(esp, 2264) = a_s565;
    P_U32(esp, 2268) = a_s566;
    P_U32(esp, 2272) = a_s567;
    P_U32(esp, 2276) = a_s568;
    P_U32(esp, 2280) = a_s569;
    P_U32(esp, 2284) = a_s570;
    P_U32(esp, 2288) = a_s571;
    P_U32(esp, 2292) = a_s572;
    P_U32(esp, 2296) = a_s573;
    P_U32(esp, 2300) = a_s574;
    P_U32(esp, 2304) = a_s575;
    P_U32(esp, 2308) = a_s576;
    P_U32(esp, 2312) = a_s577;
    P_U32(esp, 2316) = a_s578;
    P_U32(esp, 2320) = a_s579;
    P_U32(esp, 2324) = a_s580;
    P_U32(esp, 2328) = a_s581;
    P_U32(esp, 2332) = a_s582;
    P_U32(esp, 2336) = a_s583;
    P_U32(esp, 2340) = a_s584;
    P_U32(esp, 2344) = a_s585;
    P_U32(esp, 2348) = a_s586;
    P_U32(esp, 2352) = a_s587;
    P_U32(esp, 2356) = a_s588;
    P_U32(esp, 2360) = a_s589;
    P_U32(esp, 2364) = a_s590;
    P_U32(esp, 2368) = a_s591;
    P_U32(esp, 2372) = a_s592;
    P_U32(esp, 2376) = a_s593;
    P_U32(esp, 2380) = a_s594;
    P_U32(esp, 2384) = a_s595;
    P_U32(esp, 2388) = a_s596;
    P_U32(esp, 2392) = a_s597;
    P_U32(esp, 2396) = a_s598;
    P_U32(esp, 2400) = a_s599;
    P_U32(esp, 2404) = a_s600;
    P_U32(esp, 2408) = a_s601;
    P_U32(esp, 2412) = a_s602;
    P_U32(esp, 2416) = a_s603;
    P_U32(esp, 2420) = a_s604;
    P_U32(esp, 2424) = a_s605;
    P_U32(esp, 2428) = a_s606;
    P_U32(esp, 2432) = a_s607;
    P_U32(esp, 2436) = a_s608;
    P_U32(esp, 2440) = a_s609;
    P_U32(esp, 2444) = a_s610;
    P_U32(esp, 2448) = a_s611;
    P_U32(esp, 2452) = a_s612;
    P_U32(esp, 2456) = a_s613;
    P_U32(esp, 2460) = a_s614;
    P_U32(esp, 2464) = a_s615;
    P_U32(esp, 2468) = a_s616;
    P_U32(esp, 2472) = a_s617;
    P_U32(esp, 2476) = a_s618;
    P_U32(esp, 2480) = a_s619;
    P_U32(esp, 2484) = a_s620;
    P_U32(esp, 2488) = a_s621;
    P_U32(esp, 2492) = a_s622;
    P_U32(esp, 2496) = a_s623;
    P_U32(esp, 2500) = a_s624;
    P_U32(esp, 2504) = a_s625;
    P_U32(esp, 2508) = a_s626;
    P_U32(esp, 2512) = a_s627;
    P_U32(esp, 2516) = a_s628;
    P_U32(esp, 2520) = a_s629;
    P_U32(esp, 2524) = a_s630;
    P_U32(esp, 2528) = a_s631;
    P_U32(esp, 2532) = a_s632;
    P_U32(esp, 2536) = a_s633;
    P_U32(esp, 2540) = a_s634;
    P_U32(esp, 2544) = a_s635;
    P_U32(esp, 2548) = a_s636;
    P_U32(esp, 2552) = a_s637;
    P_U32(esp, 2556) = a_s638;
    P_U32(esp, 2560) = a_s639;
    P_U32(esp, 2564) = a_s640;
    P_U32(esp, 2568) = a_s641;
    P_U32(esp, 2572) = a_s642;
    P_U32(esp, 2576) = a_s643;
    P_U32(esp, 2580) = a_s644;
    P_U32(esp, 2584) = a_s645;
    P_U32(esp, 2588) = a_s646;
    P_U32(esp, 2592) = a_s647;
    P_U32(esp, 2596) = a_s648;
    P_U32(esp, 2600) = a_s649;
    P_U32(esp, 2604) = a_s650;
    P_U32(esp, 2608) = a_s651;
    P_U32(esp, 2612) = a_s652;
    P_U32(esp, 2616) = a_s653;
    P_U32(esp, 2620) = a_s654;
    P_U32(esp, 2624) = a_s655;
    P_U32(esp, 2628) = a_s656;
    P_U32(esp, 2632) = a_s657;
    P_U32(esp, 2636) = a_s658;
    P_U32(esp, 2640) = a_s659;
    P_U32(esp, 2644) = a_s660;
    P_U32(esp, 2648) = a_s661;
    P_U32(esp, 2652) = a_s662;
    P_U32(esp, 2656) = a_s663;
    P_U32(esp, 2660) = a_s664;
    P_U32(esp, 2664) = a_s665;
    P_U32(esp, 2668) = a_s666;
    P_U32(esp, 2672) = a_s667;
    P_U32(esp, 2676) = a_s668;
    P_U32(esp, 2680) = a_s669;
    P_U32(esp, 2684) = a_s670;
    P_U32(esp, 2688) = a_s671;
    P_U32(esp, 2692) = a_s672;
    P_U32(esp, 2696) = a_s673;
    P_U32(esp, 2700) = a_s674;
    P_U32(esp, 2704) = a_s675;
    P_U32(esp, 2708) = a_s676;
    P_U32(esp, 2712) = a_s677;
    P_U32(esp, 2716) = a_s678;
    P_U32(esp, 2720) = a_s679;
    P_U32(esp, 2724) = a_s680;
    P_U32(esp, 2728) = a_s681;
    P_U32(esp, 2732) = a_s682;
    P_U32(esp, 2736) = a_s683;
    P_U32(esp, 2740) = a_s684;
    P_U32(esp, 2744) = a_s685;
    P_U32(esp, 2748) = a_s686;
    P_U32(esp, 2752) = a_s687;
    P_U32(esp, 2756) = a_s688;
    P_U32(esp, 2760) = a_s689;
    P_U32(esp, 2764) = a_s690;
    P_U32(esp, 2768) = a_s691;
    P_U32(esp, 2772) = a_s692;
    P_U32(esp, 2776) = a_s693;
    P_U32(esp, 2780) = a_s694;
    P_U32(esp, 2784) = a_s695;
    P_U32(esp, 2788) = a_s696;
    P_U32(esp, 2792) = a_s697;
    P_U32(esp, 2796) = a_s698;
    P_U32(esp, 2800) = a_s699;
    P_U32(esp, 2804) = a_s700;
    P_U32(esp, 2808) = a_s701;
    P_U32(esp, 2812) = a_s702;
    P_U32(esp, 2816) = a_s703;
    P_U32(esp, 2820) = a_s704;
    P_U32(esp, 2824) = a_s705;
    P_U32(esp, 2828) = a_s706;
    P_U32(esp, 2832) = a_s707;
    P_U32(esp, 2836) = a_s708;
    P_U32(esp, 2840) = a_s709;
    P_U32(esp, 2844) = a_s710;
    P_U32(esp, 2848) = a_s711;
    P_U32(esp, 2852) = a_s712;
    P_U32(esp, 2856) = a_s713;
    P_U32(esp, 2860) = a_s714;
    P_U32(esp, 2864) = a_s715;
    P_U32(esp, 2868) = a_s716;
    P_U32(esp, 2872) = a_s717;
    P_U32(esp, 2876) = a_s718;
    P_U32(esp, 2880) = a_s719;
    P_U32(esp, 2884) = a_s720;
    P_U32(esp, 2888) = a_s721;
    P_U32(esp, 2892) = a_s722;
    P_U32(esp, 2896) = a_s723;
    P_U32(esp, 2900) = a_s724;
    P_U32(esp, 2904) = a_s725;
    P_U32(esp, 2908) = a_s726;
    P_U32(esp, 2912) = a_s727;
    P_U32(esp, 2916) = a_s728;
    P_U32(esp, 2920) = a_s729;
    P_U32(esp, 2924) = a_s730;
    P_U32(esp, 2928) = a_s731;
    P_U32(esp, 2932) = a_s732;
    P_U32(esp, 2936) = a_s733;
    P_U32(esp, 2940) = a_s734;
    P_U32(esp, 2944) = a_s735;
    P_U32(esp, 2948) = a_s736;
    P_U32(esp, 2952) = a_s737;
    P_U32(esp, 2956) = a_s738;
    P_U32(esp, 2960) = a_s739;
    P_U32(esp, 2964) = a_s740;
    P_U32(esp, 2968) = a_s741;
    P_U32(esp, 2972) = a_s742;
    P_U32(esp, 2976) = a_s743;
    P_U32(esp, 2980) = a_s744;
    P_U32(esp, 2984) = a_s745;
    P_U32(esp, 2988) = a_s746;
    P_U32(esp, 2992) = a_s747;
    P_U32(esp, 2996) = a_s748;
    P_U32(esp, 3000) = a_s749;
    P_U32(esp, 3004) = a_s750;
    P_U32(esp, 3008) = a_s751;
    P_U32(esp, 3012) = a_s752;
    P_U32(esp, 3016) = a_s753;
    P_U32(esp, 3020) = a_s754;
    P_U32(esp, 3024) = a_s755;
    P_U32(esp, 3028) = a_s756;
    P_U32(esp, 3032) = a_s757;
    P_U32(esp, 3036) = a_s758;
    P_U32(esp, 3040) = a_s759;
    P_U32(esp, 3044) = a_s760;
    P_U32(esp, 3048) = a_s761;
    P_U32(esp, 3052) = a_s762;
    P_U32(esp, 3056) = a_s763;
    P_U32(esp, 3060) = a_s764;
    P_U32(esp, 3064) = a_s765;
    P_U32(esp, 3068) = a_s766;
    P_U32(esp, 3072) = a_s767;
    P_U32(esp, 3076) = a_s768;
    P_U32(esp, 3080) = a_s769;
    P_U32(esp, 3084) = a_s770;
    P_U32(esp, 3088) = a_s771;
    P_U32(esp, 3092) = a_s772;
    P_U32(esp, 3096) = a_s773;
    P_U32(esp, 3100) = a_s774;
    P_U32(esp, 3104) = a_s775;
L_AE690: ;
    /* AE690: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE691: mov ebp, esp */
    ebp = esp;
    /* AE693: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* AE696: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* AE699: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE69A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE69B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE69C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE69D: mov ebp, ecx */
    ebp = ecx;
    /* AE69F: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* AE6A6: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
    /* AE6AC: movsx edx, byte ptr [0x4af105] */
    edx = SX8(U8(0x004AF105u, 0));
    /* AE6B3: movsx eax, byte ptr [ebp + 0xc1c] */
    eax = SX8(U8((ebp + 0xC1Cu), 0));
    /* AE6BA: imul edx, edx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AE6C0: mov esi, 3 */
    esi = 0x3u;
    /* AE6C5: add edx, 0x4aeae4 */
    edx = lf_add(&fl, edx, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE6CB: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* AE6CD: ja 0xaeb50 */
    if (CC_A(fl)) goto L_AEB50;
    /* AE6D3: jmp dword ptr [eax*4 + 0xaeb58] */
    switch (eax) {
    case 0: goto L_AE6DA;
    case 1: goto L_AE8E2;
    case 2: goto L_AEA7B;
    case 3: goto L_AE859;
    default: goto Lret;
    }
L_AE6DA: ;
    /* AE6DA: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* AE6DF: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AE6E4: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* AE6E7: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* AE6EA: je 0xaeb50 */
    if (CC_E(fl)) goto L_AEB50;
    /* AE6F0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AE6F1: je 0xae7c1 */
    if (CC_E(fl)) goto L_AE7C1;
    /* AE6F7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AE6F8: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
    /* AE6FE: lea edx, [ebp + 4] */
    edx = (ebp + 0x4u);
    /* AE701: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AE703: mov ecx, 0x10 */
    ecx = 0x10u;
    /* AE708: mov edi, edx */
    edi = edx;
    /* AE70A: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* AE70C: mov edi, edx */
    edi = edx;
    /* AE70E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* AE710: mov ebx, 1 */
    ebx = 0x1u;
    /* AE715: jmp 0xae720 */
    goto L_AE720;
L_AE720: ;
    /* AE720: mov edx, dword ptr [0x57c55c] */
    edx = U32(0x0057C55Cu, 0);
    /* AE726: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* AE728: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* AE72C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE72D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE72E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE730: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE731: call 0x21c1f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021C1F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* AE736: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* AE739: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AE73B: je 0xae7c1 */
    if (CC_E(fl)) goto L_AE7C1;
    /* AE741: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* AE746: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* AE74B: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* AE74E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AE750: je 0xae7c1 */
    if (CC_E(fl)) goto L_AE7C1;
    /* AE752: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* AE756: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE757: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* AE75C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE75F: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* AE761: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE764: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AE765: cmp esi, 0x10 */
    (void)lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* AE768: jb 0xae720 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_AE720; }
    /* AE76A: mov byte ptr [ebp + 0xc1c], bl */
    U8((ebp + 0xC1Cu), 0) = (uint8_t)(LO8(ebx));
    /* AE770: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* AE775: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE777: je 0xae783 */
    if (CC_E(fl)) goto L_AE783;
    /* AE779: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AE77E: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_AE783: ;
    /* AE783: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* AE786: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AE788: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AE78A: jl 0xae791 */
    if (CC_L(fl)) goto L_AE791;
    /* AE78C: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* AE78F: jle 0xae794 */
    if (CC_LE(fl)) goto L_AE794;
L_AE791: ;
    /* AE791: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
L_AE794: ;
    /* AE794: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* AE797: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AE799: jl 0xae7a0 */
    if (CC_L(fl)) goto L_AE7A0;
    /* AE79B: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* AE79E: jle 0xae7a3 */
    if (CC_LE(fl)) goto L_AE7A3;
L_AE7A0: ;
    /* AE7A0: mov dword ptr [ebp + 0x20], ecx */
    U32((ebp + 0x20u), 0) = (uint32_t)(ecx);
L_AE7A3: ;
    /* AE7A3: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* AE7A6: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AE7A8: jl 0xae7af */
    if (CC_L(fl)) goto L_AE7AF;
    /* AE7AA: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* AE7AD: jle 0xae7b2 */
    if (CC_LE(fl)) goto L_AE7B2;
L_AE7AF: ;
    /* AE7AF: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
L_AE7B2: ;
    /* AE7B2: mov ebx, ebp */
    ebx = ebp;
    /* AE7B4: call 0xaeb70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AEB70)(ebx);
    /* AE7B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE7BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE7BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE7BC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE7BD: mov esp, ebp */
    esp = ebp;
    /* AE7BF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE7C0: ret  */
    goto Lret;
L_AE7C1: ;
    /* AE7C1: mov byte ptr [ebp + 0xc1c], 3 */
    U8((ebp + 0xC1Cu), 0) = (uint8_t)(0x3u);
    /* AE7C8: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* AE7CD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE7CF: je 0xae7db */
    if (CC_E(fl)) goto L_AE7DB;
    /* AE7D1: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AE7D6: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_AE7DB: ;
    /* AE7DB: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* AE7E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE7E2: je 0xae7ee */
    if (CC_E(fl)) goto L_AE7EE;
    /* AE7E4: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* AE7E9: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_AE7EE: ;
    /* AE7EE: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* AE7F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE7F5: je 0xae801 */
    if (CC_E(fl)) goto L_AE801;
    /* AE7F7: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* AE7FC: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_AE801: ;
    /* AE801: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AE807: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* AE80A: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* AE810: mov edi, dword ptr [eax + 0x2748] */
    edi = U32((eax + 0x2748u), 0);
    /* AE816: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AE818: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AE81A: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AE81D: jg 0xae829 */
    if (CC_G(fl)) goto L_AE829;
    /* AE81F: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* AE826: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_AE829: ;
    /* AE829: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* AE82F: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AE832: jg 0xae83e */
    if (CC_G(fl)) goto L_AE83E;
    /* AE834: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* AE83B: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_AE83E: ;
    /* AE83E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE840: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE841: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE842: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE843: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* AE845: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AE847: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AE84C: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* AE851: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE852: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE853: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE854: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE855: mov esp, ebp */
    esp = ebp;
    /* AE857: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE858: ret  */
    goto Lret;
L_AE859: ;
    /* AE859: mov ebx, 1 */
    ebx = 0x1u;
    /* AE85E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE85F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE861: mov edi, 0x551160 */
    edi = 0x551160u;
    /* AE866: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* AE86B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AE86D: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
    /* AE873: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AE87B: mov byte ptr [0x55963f], al */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(eax));
    /* AE880: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* AE885: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE887: mov dword ptr [0x557e28], esi */
    U32(0x00557E28u, 0) = (uint32_t)(esi);
    /* AE88D: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AE895: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* AE89F: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
    /* AE8A5: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* AE8AA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE8AC: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* AE8B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE8B4: jne 0xaea1c */
    if (CC_NE(fl)) goto L_AEA1C;
L_AE8BA: ;
    /* AE8BA: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* AE8BF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE8C1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AE8C6: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* AE8CB: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* AE8D0: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* AE8D5: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AE8DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE8DB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE8DC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE8DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE8DE: mov esp, ebp */
    esp = ebp;
    /* AE8E0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE8E1: ret  */
    goto Lret;
L_AE8E2: ;
    /* AE8E2: cmp word ptr [edx + 0x40], 0 */
    (void)lf_sub(&fl, U16((edx + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AE8E7: je 0xae9c7 */
    if (CC_E(fl)) goto L_AE9C7;
    /* AE8ED: cmp word ptr [ebp + 0xc04], 0 */
    (void)lf_sub(&fl, U16((ebp + 0xC04u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AE8F5: jne 0xae92b */
    if (CC_NE(fl)) goto L_AE92B;
    /* AE8F7: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* AE8FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE8FE: je 0xae90a */
    if (CC_E(fl)) goto L_AE90A;
    /* AE900: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* AE905: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_AE90A: ;
    /* AE90A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE90B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE90D: push 0x101 */
    esp -= 4;
    P_U32(esp, 0) = 0x101u;
    /* AE912: mov esi, 0x551070 */
    esi = 0x551070u;
    /* AE917: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AE91C: mov esi, ebp */
    esi = ebp;
    /* AE91E: call 0xaf400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AF400)(esi);
    /* AE923: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE924: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE925: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE926: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE927: mov esp, ebp */
    esp = ebp;
    /* AE929: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE92A: ret  */
    goto Lret;
L_AE92B: ;
    /* AE92B: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* AE932: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* AE937: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE939: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AE941: mov ebx, 1 */
    ebx = 0x1u;
    /* AE946: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* AE94C: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* AE953: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AE95B: mov dword ptr [0x557e24], esi */
    U32(0x00557E24u, 0) = (uint32_t)(esi);
    /* AE961: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* AE967: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
    /* AE96D: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* AE972: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE974: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* AE97A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE97C: je 0xae9a2 */
    if (CC_E(fl)) goto L_AE9A2;
    /* AE97E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AE97F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AE984: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* AE989: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* AE98E: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* AE993: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AE995: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AE99A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE99B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE99C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE99D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE99E: mov esp, ebp */
    esp = ebp;
    /* AE9A0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE9A1: ret  */
    goto Lret;
L_AE9A2: ;
    /* AE9A2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AE9A4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AE9A9: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* AE9AE: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* AE9B3: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* AE9B8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AE9BA: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AE9BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE9C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AE9C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE9C2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE9C3: mov esp, ebp */
    esp = ebp;
    /* AE9C5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE9C6: ret  */
    goto Lret;
L_AE9C7: ;
    /* AE9C7: cmp word ptr [edx + 0x58], 0 */
    (void)lf_sub(&fl, U16((edx + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AE9CC: je 0xaea43 */
    if (CC_E(fl)) goto L_AEA43;
    /* AE9CE: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* AE9D3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AE9D5: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AE9DD: mov dword ptr [0x557e28], esi */
    U32(0x00557E28u, 0) = (uint32_t)(esi);
    /* AE9E3: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* AE9EA: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* AE9F2: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* AE9FC: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
    /* AEA02: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* AEA07: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AEA09: mov ebx, 1 */
    ebx = 0x1u;
    /* AEA0E: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* AEA14: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AEA16: je 0xae8ba */
    if (CC_E(fl)) { XB_PUNTO(); goto L_AE8BA; }
L_AEA1C: ;
    /* AEA1C: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* AEA21: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEA22: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* AEA27: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* AEA2C: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* AEA31: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* AEA36: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AEA3B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AEA3C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AEA3D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEA3E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AEA3F: mov esp, ebp */
    esp = ebp;
    /* AEA41: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEA42: ret  */
    goto Lret;
L_AEA43: ;
    /* AEA43: cmp word ptr [edx + 0x28], 0 */
    (void)lf_sub(&fl, U16((edx + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AEA48: je 0xaea5d */
    if (CC_E(fl)) goto L_AEA5D;
    /* AEA4A: lea ecx, [ebp + 0xc04] */
    ecx = (ebp + 0xC04u);
    /* AEA50: call 0xcc140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC140)(ecx);
    /* AEA55: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AEA57: jne 0xaeb50 */
    if (CC_NE(fl)) goto L_AEB50;
L_AEA5D: ;
    /* AEA5D: cmp word ptr [edx + 0x34], 0 */
    (void)lf_sub(&fl, U16((edx + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AEA62: je 0xaeb50 */
    if (CC_E(fl)) goto L_AEB50;
    /* AEA68: lea eax, [ebp + 0xc04] */
    eax = (ebp + 0xC04u);
    /* AEA6E: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* AEA73: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AEA74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AEA75: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEA76: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AEA77: mov esp, ebp */
    esp = ebp;
    /* AEA79: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEA7A: ret  */
    goto Lret;
L_AEA7B: ;
    /* AEA7B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AEA7D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AEA82: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* AEA87: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AEA89: je 0xaeadb */
    if (CC_E(fl)) goto L_AEADB;
    /* AEA8B: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* AEA90: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AEA92: je 0xaea9e */
    if (CC_E(fl)) goto L_AEA9E;
    /* AEA94: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* AEA99: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_AEA9E: ;
    /* AEA9E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEA9F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AEAA1: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* AEAA6: mov esi, 0x551070 */
    esi = 0x551070u;
    /* AEAAB: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AEAB0: mov eax, dword ptr [0x56f5c4] */
    eax = U32(0x0056F5C4u, 0);
    /* AEAB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEAB6: lea ecx, [ebp + 0xc08] */
    ecx = (ebp + 0xC08u);
    /* AEABC: lea edx, [ebp + 0xc04] */
    edx = (ebp + 0xC04u);
    /* AEAC2: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* AEAC7: call 0xf1270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F1270)(esi, P_U32(esp, 0));
    esp += 4;
    /* AEACC: mov ebx, ebp */
    ebx = ebp;
    /* AEACE: call 0xaeb70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AEB70)(ebx);
    /* AEAD3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AEAD4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AEAD5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEAD6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AEAD7: mov esp, ebp */
    esp = ebp;
    /* AEAD9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEADA: ret  */
    goto Lret;
L_AEADB: ;
    /* AEADB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AEADD: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AEAE2: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* AEAE7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AEAE9: je 0xaeb1a */
    if (CC_E(fl)) goto L_AEB1A;
    /* AEAEB: mov eax, dword ptr [ebp + 0xc00] */
    eax = U32((ebp + 0xC00u), 0);
    /* AEAF1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AEAF3: jle 0xaeb50 */
    if (CC_LE(fl)) goto L_AEB50;
    /* AEAF5: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AEAFA: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* AEAFF: mov ecx, dword ptr [ebp + 0xc00] */
    ecx = U32((ebp + 0xC00u), 0);
    /* AEB05: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AEB06: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEB07: mov dword ptr [ebp + 0xc00], ecx */
    U32((ebp + 0xC00u), 0) = (uint32_t)(ecx);
    /* AEB0D: call 0xaf6f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AF6F0)(P_U32(esp, 0));
    esp += 4;
    /* AEB12: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AEB13: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AEB14: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEB15: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AEB16: mov esp, ebp */
    esp = ebp;
    /* AEB18: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEB19: ret  */
    goto Lret;
L_AEB1A: ;
    /* AEB1A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AEB1C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* AEB21: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* AEB26: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* AEB28: je 0xaeb50 */
    if (CC_E(fl)) goto L_AEB50;
    /* AEB2A: cmp dword ptr [ebp + 0xc00], 0xe */
    (void)lf_sub(&fl, U32((ebp + 0xC00u), 0), 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* AEB31: jge 0xaeb50 */
    if (CC_GE(fl)) goto L_AEB50;
    /* AEB33: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AEB38: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* AEB3D: mov ecx, dword ptr [ebp + 0xc00] */
    ecx = U32((ebp + 0xC00u), 0);
    /* AEB43: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AEB44: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AEB45: mov dword ptr [ebp + 0xc00], ecx */
    U32((ebp + 0xC00u), 0) = (uint32_t)(ecx);
    /* AEB4B: call 0xaf6f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AF6F0)(P_U32(esp, 0));
    esp += 4;
L_AEB50: ;
    /* AEB50: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AEB51: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AEB52: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEB53: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AEB54: mov esp, ebp */
    esp = ebp;
    /* AEB56: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AEB57: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
