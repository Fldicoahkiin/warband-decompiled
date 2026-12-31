// Party_window::update_food_morale()  Linux 0xf0a0c0

/* Party_window::update_food_morale() */

void __thiscall Party_window::update_food_morale(Party_window *this)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  long lVar12;
  rglString *prVar13;
  char *pcVar14;
  long in_FS_OFFSET;
  float fVar15;
  float __x;
  undefined8 local_890;
  rglString local_888 [160];
  rglString local_7e8 [160];
  rglString local_748 [160];
  rglString local_6a8 [160];
  rglString local_608 [160];
  rglString local_568 [160];
  rglString local_4c8 [160];
  rglString local_428 [160];
  rglString local_388 [160];
  rglString local_2e8 [160];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar12 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
  fVar15 = *(float *)(lVar12 + 0x224);
  if (fVar15 < 0.1) {
                    /* try { // try from 00f0a1ea to 00f0a1ee has its CatchHandler @ 00f0a815 */
    rglString::rglString(local_888,"ui_terrible");
                    /* try { // try from 00f0a1f9 to 00f0a1fd has its CatchHandler @ 00f0aa0a */
    prVar13 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_888);
                    /* try { // try from 00f0a201 to 00f0a205 has its CatchHandler @ 00f0a806 */
    local_890 = rglString::char_p(prVar13);
    bVar10 = false;
    bVar4 = false;
    bVar2 = false;
    bVar9 = false;
    bVar5 = false;
    bVar6 = false;
    bVar7 = false;
    bVar8 = false;
    bVar11 = true;
  }
  else if (fVar15 < 0.2) {
                    /* try { // try from 00f0a58d to 00f0a591 has its CatchHandler @ 00f0aabd */
    rglString::rglString(local_7e8,"ui_very_low");
                    /* try { // try from 00f0a59f to 00f0a5a3 has its CatchHandler @ 00f0aa08 */
    prVar13 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_7e8);
                    /* try { // try from 00f0a5a7 to 00f0a5ab has its CatchHandler @ 00f0a831 */
    local_890 = rglString::char_p(prVar13);
    bVar10 = false;
    bVar4 = false;
    bVar2 = false;
    bVar9 = false;
    bVar5 = false;
    bVar6 = false;
    bVar7 = false;
    bVar8 = true;
    bVar11 = false;
  }
  else if (fVar15 < 0.3) {
                    /* try { // try from 00f0a5ed to 00f0a5f1 has its CatchHandler @ 00f0aa55 */
    rglString::rglString(local_748,"ui_low");
                    /* try { // try from 00f0a5ff to 00f0a603 has its CatchHandler @ 00f0a836 */
    prVar13 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_748);
                    /* try { // try from 00f0a607 to 00f0a60b has its CatchHandler @ 00f0aa53 */
    local_890 = rglString::char_p(prVar13);
    bVar10 = false;
    bVar4 = false;
    bVar2 = false;
    bVar9 = false;
    bVar5 = false;
    bVar6 = false;
    bVar7 = true;
    bVar8 = false;
    bVar11 = false;
  }
  else if (fVar15 < 0.4) {
                    /* try { // try from 00f0a6ad to 00f0a6b1 has its CatchHandler @ 00f0aa4e */
    rglString::rglString(local_6a8,"ui_below_average");
                    /* try { // try from 00f0a6bf to 00f0a6c3 has its CatchHandler @ 00f0a7f7 */
    prVar13 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_6a8);
                    /* try { // try from 00f0a6c7 to 00f0a6cb has its CatchHandler @ 00f0a984 */
    local_890 = rglString::char_p(prVar13);
    bVar10 = false;
    bVar4 = false;
    bVar2 = false;
    bVar9 = false;
    bVar5 = false;
    bVar6 = true;
    bVar7 = false;
    bVar8 = false;
    bVar11 = false;
  }
  else if (fVar15 < 0.6) {
                    /* try { // try from 00f0a64d to 00f0a651 has its CatchHandler @ 00f0a80b */
    rglString::rglString(local_608,"ui_average");
                    /* try { // try from 00f0a65f to 00f0a663 has its CatchHandler @ 00f0aa77 */
    prVar13 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_608);
                    /* try { // try from 00f0a667 to 00f0a66b has its CatchHandler @ 00f0a822 */
    local_890 = rglString::char_p(prVar13);
    bVar10 = false;
    bVar4 = false;
    bVar2 = false;
    bVar9 = false;
    bVar5 = true;
    bVar6 = false;
    bVar7 = false;
    bVar8 = false;
    bVar11 = false;
  }
  else {
    if (fVar15 < 0.7) {
                    /* try { // try from 00f0a70d to 00f0a711 has its CatchHandler @ 00f0a82c */
      rglString::rglString(local_568,"ui_above_average");
                    /* try { // try from 00f0a71f to 00f0a723 has its CatchHandler @ 00f0a982 */
      prVar13 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_568);
                    /* try { // try from 00f0a727 to 00f0a72b has its CatchHandler @ 00f0a801 */
      local_890 = rglString::char_p(prVar13);
      bVar10 = false;
      bVar4 = true;
      bVar2 = false;
      bVar9 = false;
    }
    else {
      if (fVar15 < 0.8) {
                    /* try { // try from 00f0a7ad to 00f0a7b1 has its CatchHandler @ 00f0a83f */
        rglString::rglString(local_4c8,"ui_high");
                    /* try { // try from 00f0a7bf to 00f0a7c3 has its CatchHandler @ 00f0a83d */
        prVar13 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_4c8);
                    /* try { // try from 00f0a7c7 to 00f0a7cb has its CatchHandler @ 00f0a935 */
        local_890 = rglString::char_p(prVar13);
        bVar10 = false;
        bVar2 = false;
        bVar9 = true;
      }
      else {
        bVar2 = fVar15 < 0.9;
        if (bVar2) {
                    /* try { // try from 00f0a76d to 00f0a771 has its CatchHandler @ 00f0aaae */
          rglString::rglString(local_428,"ui_very_high");
                    /* try { // try from 00f0a77f to 00f0a783 has its CatchHandler @ 00f0a827 */
          prVar13 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_428);
                    /* try { // try from 00f0a787 to 00f0a78b has its CatchHandler @ 00f0aaa9 */
          local_890 = rglString::char_p(prVar13);
        }
        else {
                    /* try { // try from 00f0a1a5 to 00f0a1a9 has its CatchHandler @ 00f0aab3 */
          rglString::rglString(local_388,"ui_excellent");
                    /* try { // try from 00f0a1b4 to 00f0a1b8 has its CatchHandler @ 00f0a810 */
          prVar13 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_388);
                    /* try { // try from 00f0a1bc to 00f0a1c0 has its CatchHandler @ 00f0a7ea */
          local_890 = rglString::char_p(prVar13);
        }
        bVar10 = !bVar2;
        bVar9 = false;
      }
      bVar4 = false;
    }
    bVar5 = false;
    bVar6 = false;
    bVar7 = false;
    bVar8 = false;
    bVar11 = false;
  }
                    /* try { // try from 00f0a23a to 00f0a23e has its CatchHandler @ 00f0a7fc */
  rglString::rglString(local_2e8,"ui_morale");
                    /* try { // try from 00f0a24c to 00f0a258 has its CatchHandler @ 00f0a7ef */
  prVar13 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8)
  ;
  pcVar14 = (char *)rglString::char_p(prVar13);
  rgl_snprintf(local_248,0x200,pcVar14,local_890);
  rglString::~rglString(local_2e8);
  if (bVar10) {
    rglString::~rglString(local_388);
  }
  if (bVar2) {
    rglString::~rglString(local_428);
  }
  if (bVar9) {
    rglString::~rglString(local_4c8);
  }
  if (bVar4) {
    rglString::~rglString(local_568);
  }
  if (bVar5) {
    rglString::~rglString(local_608);
  }
  if (bVar6) {
    rglString::~rglString(local_6a8);
  }
  if (bVar7) {
    rglString::~rglString(local_748);
  }
  if (bVar8) {
    rglString::~rglString(local_7e8);
  }
  if (bVar11) {
    rglString::~rglString(local_888);
  }
  pcVar1 = *(code **)(**(long **)(this + 0x230) + 0x198);
  rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00f0a310 to 00f0a311 has its CatchHandler @ 00f0aa03 */
  (*pcVar1)(*(undefined8 *)(this + 0x230),local_2e8);
  rglString::~rglString(local_2e8);
  lVar12 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
  if (0.1 <= *(float *)(lVar12 + 0x228)) {
    __x = *(float *)(lVar12 + 0x228) * 100.0;
    fVar15 = floorf(__x);
    uVar3 = (int)fVar15 + 1;
    if (__x - fVar15 <= 0.5) {
      uVar3 = (int)fVar15;
    }
    rglString::rglString(local_2e8,"ui_starving");
                    /* try { // try from 00f0a3a8 to 00f0a3b4 has its CatchHandler @ 00f0a81a */
    prVar13 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
    pcVar14 = (char *)rglString::char_p(prVar13);
    rgl_snprintf(local_248,0x200,pcVar14,(ulong)uVar3);
    rglString::~rglString(local_2e8);
    rglString::rglString(local_2e8," (");
                    /* try { // try from 00f0a403 to 00f0a407 has its CatchHandler @ 00f0aa0c */
    rglString::append((rglString *)(*(long *)(this + 0x230) + 0x230),local_2e8);
    rglString::~rglString(local_2e8);
    rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00f0a440 to 00f0a444 has its CatchHandler @ 00f0a83b */
    rglString::append((rglString *)(*(long *)(this + 0x230) + 0x230),local_2e8);
    rglString::~rglString(local_2e8);
    rglString::append((rglString *)(*(long *)(this + 0x230) + 0x230),')');
    (**(code **)(**(long **)(this + 0x230) + 0x178))();
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

