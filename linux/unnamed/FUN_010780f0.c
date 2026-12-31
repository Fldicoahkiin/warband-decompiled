// FUN_010780f0  Linux 0x10780f0

void FUN_010780f0(rglWidget_base *param_1,rglString *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  long in_FS_OFFSET;
  undefined4 uVar7;
  uint local_107c;
  undefined4 local_1078;
  undefined4 uStack_1074;
  rglString local_1068 [160];
  rglString local_fc8 [160];
  rglString local_f28 [160];
  rglString local_e88 [160];
  rglString local_de8 [160];
  rglString local_d48 [160];
  rglString local_ca8 [160];
  rglString local_c08 [160];
  rglString local_b68 [160];
  rglString local_ac8 [160];
  rglString local_a28 [160];
  rglString local_988 [160];
  rglString local_8e8 [160];
  rglString local_848 [160];
  rglString local_7a8 [160];
  rglString local_708 [160];
  rglString local_668 [160];
  rglString local_5c8 [160];
  rglString local_528 [160];
  rglString local_488 [160];
  rglString local_3e8 [160];
  rglString local_348 [160];
  rglString local_2a8 [160];
  rglString local_208 [160];
  rglString local_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_c8,"_text_color");
                    /* try { // try from 01078138 to 0107813c has its CatchHandler @ 01078b37 */
  rglString::operator+(local_1068,param_2,local_c8);
  rglString::~rglString(local_c8);
                    /* try { // try from 01078154 to 010781a3 has its CatchHandler @ 01078b22 */
  iVar3 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (iVar3 < 0) {
    bVar2 = false;
  }
  else {
    pcVar1 = *(code **)(*(long *)param_1 + 0x180);
    if (iVar3 < (int)game_variables_ini._1245184_4_) {
      pcVar6 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar3 * 0x130 + 0x98));
      sscanf(pcVar6,"%x",&local_107c);
    }
    else {
      local_107c = 0;
    }
    (*pcVar1)(param_1,&local_107c);
    bVar2 = true;
  }
  rglString::rglString(local_fc8,"_highlight_text_color");
                    /* try { // try from 010781b7 to 010781bb has its CatchHandler @ 01078b4f */
  rglString::operator+(local_f28,param_2,local_fc8);
                    /* try { // try from 010781c9 to 010781cd has its CatchHandler @ 01078b61 */
  rglString::operator=(local_1068,local_f28);
  rglString::~rglString(local_f28);
  rglString::~rglString(local_fc8);
                    /* try { // try from 010781f2 to 0107824d has its CatchHandler @ 01078b22 */
  iVar3 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (-1 < iVar3) {
    pcVar1 = *(code **)(*(long *)param_1 + 0x188);
    if (iVar3 < (int)game_variables_ini._1245184_4_) {
      pcVar6 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar3 * 0x130 + 0x98));
      sscanf(pcVar6,"%x",&local_107c);
    }
    else {
      local_107c = 0;
    }
    (*pcVar1)(param_1,&local_107c);
    bVar2 = true;
  }
  local_1078 = 0;
  uStack_1074 = 0;
  rglString::rglString(local_e88,"_position_x");
                    /* try { // try from 01078261 to 01078265 has its CatchHandler @ 01078b73 */
  rglString::operator+(local_de8,param_2,local_e88);
                    /* try { // try from 01078273 to 01078277 has its CatchHandler @ 01078b85 */
  rglString::operator=(local_1068,local_de8);
  rglString::~rglString(local_de8);
  rglString::~rglString(local_e88);
                    /* try { // try from 0107829c to 010782cd has its CatchHandler @ 01078b22 */
  iVar3 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (iVar3 >= 0) {
    local_1078 = FUN_01077ff0(iVar3);
  }
  rglString::rglString(local_d48,"_position_y");
                    /* try { // try from 010782e1 to 010782e5 has its CatchHandler @ 01078b97 */
  rglString::operator+(local_ca8,param_2,local_d48);
                    /* try { // try from 010782f3 to 010782f7 has its CatchHandler @ 01078bac */
  rglString::operator=(local_1068,local_ca8);
  rglString::~rglString(local_ca8);
  rglString::~rglString(local_d48);
                    /* try { // try from 0107831c to 0107836a has its CatchHandler @ 01078b22 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (iVar4 < 0) {
    if (iVar3 >= 0) goto LAB_01078336;
  }
  else {
    uStack_1074 = FUN_01077ff0(iVar4);
LAB_01078336:
    rglWidget_base::set_position(param_1,(rglVec2 *)&local_1078);
    bVar2 = true;
  }
  local_1078 = 0;
  uStack_1074 = 0;
  rglString::rglString(local_c08,"_size_x");
                    /* try { // try from 0107837e to 01078382 has its CatchHandler @ 01078c6a */
  rglString::operator+(local_b68,param_2,local_c08);
                    /* try { // try from 01078390 to 01078394 has its CatchHandler @ 01078c7f */
  rglString::operator=(local_1068,local_b68);
  rglString::~rglString(local_b68);
  rglString::~rglString(local_c08);
                    /* try { // try from 010783b9 to 010783ea has its CatchHandler @ 01078b22 */
  iVar3 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (iVar3 >= 0) {
    local_1078 = FUN_01077ff0(iVar3);
  }
  rglString::rglString(local_ac8,"_size_y");
                    /* try { // try from 010783fe to 01078402 has its CatchHandler @ 01078c91 */
  rglString::operator+(local_a28,param_2,local_ac8);
                    /* try { // try from 01078410 to 01078414 has its CatchHandler @ 01078ca6 */
  rglString::operator=(local_1068,local_a28);
  rglString::~rglString(local_a28);
  rglString::~rglString(local_ac8);
                    /* try { // try from 01078439 to 0107848c has its CatchHandler @ 01078b22 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (iVar4 < 0) {
    if (iVar3 >= 0) goto LAB_01078453;
  }
  else {
    uStack_1074 = FUN_01077ff0(iVar4);
LAB_01078453:
    (**(code **)(*(long *)param_1 + 0xf0))(param_1,&local_1078);
    bVar2 = true;
  }
  local_1078 = 0;
  uStack_1074 = 0;
  rglString::rglString(local_988,"_text_size_x");
                    /* try { // try from 010784a0 to 010784a4 has its CatchHandler @ 01078cb8 */
  rglString::operator+(local_8e8,param_2,local_988);
                    /* try { // try from 010784b2 to 010784b6 has its CatchHandler @ 01078ccd */
  rglString::operator=(local_1068,local_8e8);
  rglString::~rglString(local_8e8);
  rglString::~rglString(local_988);
                    /* try { // try from 010784db to 0107850c has its CatchHandler @ 01078b22 */
  iVar3 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (iVar3 >= 0) {
    local_1078 = FUN_01077ff0(iVar3);
  }
  rglString::rglString(local_848,"_text_size_y");
                    /* try { // try from 01078520 to 01078524 has its CatchHandler @ 01078cdf */
  rglString::operator+(local_7a8,param_2,local_848);
                    /* try { // try from 01078532 to 01078536 has its CatchHandler @ 01078cf4 */
  rglString::operator=(local_1068,local_7a8);
  rglString::~rglString(local_7a8);
  rglString::~rglString(local_848);
                    /* try { // try from 0107855b to 010785ae has its CatchHandler @ 01078b22 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (iVar4 < 0) {
    if (iVar3 >= 0) goto LAB_01078575;
  }
  else {
    uStack_1074 = FUN_01077ff0(iVar4);
LAB_01078575:
    (**(code **)(*(long *)param_1 + 0x100))(param_1,&local_1078);
    bVar2 = true;
  }
  local_1078 = 0;
  uStack_1074 = 0;
  rglString::rglString(local_708,"_text_position_x");
                    /* try { // try from 010785c2 to 010785c6 has its CatchHandler @ 01078c1c */
  rglString::operator+(local_668,param_2,local_708);
                    /* try { // try from 010785d4 to 010785d8 has its CatchHandler @ 01078c31 */
  rglString::operator=(local_1068,local_668);
  rglString::~rglString(local_668);
  rglString::~rglString(local_708);
                    /* try { // try from 010785fd to 0107862e has its CatchHandler @ 01078b22 */
  iVar3 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (iVar3 >= 0) {
    local_1078 = FUN_01077ff0(iVar3);
  }
  rglString::rglString(local_5c8,"_text_position_y");
                    /* try { // try from 01078642 to 01078646 has its CatchHandler @ 01078c43 */
  rglString::operator+(local_528,param_2,local_5c8);
                    /* try { // try from 01078654 to 01078658 has its CatchHandler @ 01078c58 */
  rglString::operator=(local_1068,local_528);
  rglString::~rglString(local_528);
  rglString::~rglString(local_5c8);
                    /* try { // try from 0107867d to 010786e4 has its CatchHandler @ 01078b22 */
  iVar4 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (iVar4 < 0) {
    if (iVar3 >= 0) goto LAB_01078697;
  }
  else {
    uStack_1074 = FUN_01077ff0(iVar4);
LAB_01078697:
    if (*(code **)(*(long *)param_1 + 0x108) == rglWidget_base::set_text_position) {
      if ((*(uint *)(param_1 + 0x2dc) & 1) != 0) {
        *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) & 0xfffffffe;
      }
      bVar2 = true;
      *(ulong *)(param_1 + 0x2c8) = CONCAT44(uStack_1074,local_1078);
    }
    else {
      (**(code **)(*(long *)param_1 + 0x108))(param_1,&local_1078);
      bVar2 = true;
    }
  }
  rglString::rglString(local_488,"_text_flags");
                    /* try { // try from 010786f8 to 010786fc has its CatchHandler @ 01078d1b */
  rglString::operator+(local_3e8,param_2,local_488);
                    /* try { // try from 0107870a to 0107870e has its CatchHandler @ 01078bfa */
  rglString::operator=(local_1068,local_3e8);
  rglString::~rglString(local_3e8);
  rglString::~rglString(local_488);
                    /* try { // try from 01078733 to 01078790 has its CatchHandler @ 01078b22 */
  iVar3 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (-1 < iVar3) {
    pcVar1 = *(code **)(*(long *)param_1 + 0x110);
    if (iVar3 < (int)game_variables_ini._1245184_4_) {
      pcVar6 = (char *)rglString::char_p((rglString *)
                                         (game_variables_ini + (long)iVar3 * 0x130 + 0x98));
      sscanf(pcVar6,"%x",&local_107c);
      if (pcVar1 != rglWidget_base::set_text_flags) goto LAB_01078a13;
LAB_01078766:
      *(uint *)(param_1 + 0x2dc) = local_107c;
      (**(code **)(*(long *)param_1 + 0x178))(param_1);
    }
    else {
      local_107c = 0;
      if (pcVar1 == rglWidget_base::set_text_flags) goto LAB_01078766;
LAB_01078a13:
      (*pcVar1)(param_1,&local_107c);
    }
    bVar2 = true;
  }
  rglString::rglString(local_348,"_width");
                    /* try { // try from 010787a4 to 010787a8 has its CatchHandler @ 01078bbe */
  rglString::operator+(local_2a8,param_2,local_348);
                    /* try { // try from 010787b6 to 010787ba has its CatchHandler @ 01078bd3 */
  rglString::operator=(local_1068,local_2a8);
  rglString::~rglString(local_2a8);
  rglString::~rglString(local_348);
                    /* try { // try from 010787df to 01078818 has its CatchHandler @ 01078b22 */
  iVar3 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (-1 < iVar3) {
    iVar4 = (**(code **)(*(long *)param_1 + 0x1d8))(param_1);
    bVar2 = true;
    if (iVar4 == 7) {
      pcVar1 = *(code **)(*(long *)param_1 + 0x1e0);
      local_107c = FUN_01077ff0(iVar3);
      (*pcVar1)(param_1,&local_107c);
      bVar2 = true;
    }
  }
  rglString::rglString(local_208,"_frame_thickness");
                    /* try { // try from 0107882c to 01078830 has its CatchHandler @ 01078be5 */
  rglString::operator+(local_168,param_2,local_208);
                    /* try { // try from 0107883e to 01078842 has its CatchHandler @ 01078d06 */
  rglString::operator=(local_1068,local_168);
  rglString::~rglString(local_168);
  rglString::~rglString(local_208);
                    /* try { // try from 01078867 to 01078ae1 has its CatchHandler @ 01078b22 */
  iVar3 = rglIni_file::find_key((rglIni_file *)game_variables_ini,local_1068);
  if (iVar3 < 0) {
    if (!bVar2) {
      if (rgl_rm._1448_8_ == 0) {
        rglString::rglString(local_c8,"ui_font_background");
                    /* try { // try from 01078aef to 01078af3 has its CatchHandler @ 01078d23 */
        rgl_rm._1448_8_ = rglResource_manager::get_material((rglResource_manager *)rgl_rm,local_c8);
        rglString::~rglString(local_c8);
        if (rgl_rm._1448_8_ == 0) goto LAB_0107888d;
      }
      if (*(long *)(rgl_rm._1448_8_ + 0x168) != 0) {
        uVar5 = rglString::char_p(param_2);
        rgl_post_warning_line
                  ("Could not find any definition for GUI widget \"%s\" in game_variables.txt",uVar5
                  );
      }
    }
  }
  else {
    iVar4 = (**(code **)(*(long *)param_1 + 0x1d8))(param_1);
    if (iVar4 == 0xd) {
      uVar7 = FUN_01077ff0(iVar3);
      *(undefined4 *)(param_1 + 0x1794) = uVar7;
    }
  }
LAB_0107888d:
  rglString::~rglString(local_1068);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

