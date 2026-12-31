// Network_manager::get_server_info_event(rglString&)  Linux 0x10218c0

/* Network_manager::get_server_info_event(rglString&) */

void __thiscall Network_manager::get_server_info_event(Network_manager *this,rglString *param_1)

{
  long lVar1;
  long in_FS_OFFSET;
  int local_c0;
  uint local_bc;
  long local_b8;
  long local_b0;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)&local_b8,"<ServerStats>\n");
                    /* try { // try from 010218f9 to 010218fd has its CatchHandler @ 01021d66 */
  rglString::append(param_1,(rglString *)&local_b8);
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"Name");
                    /* try { // try from 01021924 to 01021928 has its CatchHandler @ 01021d64 */
  append_to_string_with_xml_tag<rglString>
            (param_1,(rglString *)&local_b8,(rglString *)&DAT_040f3180);
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"ModuleName");
                    /* try { // try from 0102194f to 01021953 has its CatchHandler @ 01021d62 */
  append_to_string_with_xml_tag<rglString>
            (param_1,(rglString *)&local_b8,(rglString *)selected_module_name);
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"MultiplayerVersionNo");
                    /* try { // try from 0102197a to 0102197e has its CatchHandler @ 01021d60 */
  append_to_string_with_xml_tag<int>
            (param_1,(rglString *)&local_b8,&compatible_multiplayer_version_no);
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"ModuleVersionNo");
                    /* try { // try from 010219a5 to 010219a9 has its CatchHandler @ 01021d5e */
  append_to_string_with_xml_tag<int>(param_1,(rglString *)&local_b8,&compatible_module_version_no);
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"MapID");
                    /* try { // try from 010219d0 to 010219d4 has its CatchHandler @ 01021d5c */
  append_to_string_with_xml_tag<int>(param_1,(rglString *)&local_b8,&DAT_040f30c8);
  rglString::~rglString((rglString *)&local_b8);
  Game::run_game_script(cur_game,0x25,DAT_040f30c8,0);
  rglString::rglString((rglString *)&local_b8,"MapName");
                    /* try { // try from 01021a14 to 01021a18 has its CatchHandler @ 01021d5a */
  append_to_string_with_xml_tag<rglString>
            (param_1,(rglString *)&local_b8,(rglString *)(basic_game + 0x2cc0));
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"MapTypeID");
                    /* try { // try from 01021a3f to 01021a43 has its CatchHandler @ 01021d58 */
  append_to_string_with_xml_tag<int>(param_1,(rglString *)&local_b8,&DAT_040f30d8);
  rglString::~rglString((rglString *)&local_b8);
  Game::run_game_script(cur_game,0x26,DAT_040f30d8,0);
  rglString::rglString((rglString *)&local_b8,"MapTypeName");
                    /* try { // try from 01021a83 to 01021a87 has its CatchHandler @ 01021d56 */
  append_to_string_with_xml_tag<rglString>
            (param_1,(rglString *)&local_b8,(rglString *)(basic_game + 0x2cc0));
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"NumberOfActivePlayers");
                    /* try { // try from 01021aae to 01021ab2 has its CatchHandler @ 01021d54 */
  append_to_string_with_xml_tag<int>(param_1,(rglString *)&local_b8,&DAT_03117f14);
  rglString::~rglString((rglString *)&local_b8);
  rglString::rglString((rglString *)&local_b8,"MaxNumberOfPlayers");
                    /* try { // try from 01021ad9 to 01021add has its CatchHandler @ 01021d52 */
  append_to_string_with_xml_tag<int>(param_1,(rglString *)&local_b8,&DAT_03117f20);
  rglString::~rglString((rglString *)&local_b8);
  local_bc._0_1_ = 0 < DAT_040f335c;
  rglString::rglString((rglString *)&local_b8,"HasPassword");
                    /* try { // try from 01021b11 to 01021b15 has its CatchHandler @ 01021d50 */
  append_to_string_with_xml_tag<bool>(param_1,(rglString *)&local_b8,(bool *)&local_bc);
  rglString::~rglString((rglString *)&local_b8);
  local_bc = (uint)local_bc._1_3_ << 8;
  rglString::rglString((rglString *)&local_b8,"IsDedicated");
                    /* try { // try from 01021b41 to 01021b45 has its CatchHandler @ 01021d4e */
  append_to_string_with_xml_tag<bool>(param_1,(rglString *)&local_b8,(bool *)&local_bc);
  rglString::~rglString((rglString *)&local_b8);
  if ((*(int *)(this + 0x2c) == 0) || (lVar1 = SteamGameServer(), lVar1 == 0)) {
    local_bc = local_bc & 0xffffff00;
    rglString::rglString((rglString *)&local_b8,"HasSteamAntiCheat");
                    /* try { // try from 01021b7c to 01021b80 has its CatchHandler @ 01021d71 */
    append_to_string_with_xml_tag<bool>(param_1,(rglString *)&local_b8,(bool *)&local_bc);
  }
  else {
    local_bc = CONCAT31(local_bc._1_3_,1);
    rglString::rglString((rglString *)&local_b8,"HasSteamAntiCheat");
                    /* try { // try from 01021d2f to 01021d33 has its CatchHandler @ 01021d39 */
    append_to_string_with_xml_tag<bool>(param_1,(rglString *)&local_b8,(bool *)&local_bc);
  }
  rglString::~rglString((rglString *)&local_b8);
  local_c0 = 0;
  while( true ) {
    local_b0 = (long)local_c0;
    local_b8 = (long)DAT_040f30d8;
    basic_game._2048_8_ = 0;
    if (*(int *)(cur_game + 0x194f4) != 0) {
      rglString::same_as((rglString *)(script_manager + 0x3488),(rglString *)(cur_game + 0x194f8));
    }
    local_bc = 2;
    if (-1 < DAT_040f3e50) {
      Statement_block::run_aux
                (DAT_040f3e50 * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                 (longlong *)&local_bc,(int)&local_b8);
    }
    if (basic_game._2048_8_ == 0) break;
    rglString::rglString((rglString *)&local_b8,"ModuleSetting");
                    /* try { // try from 01021cc1 to 01021cd7 has its CatchHandler @ 01021d68 */
    rglString::append((rglString *)&local_b8,&local_c0);
    append_to_string_with_xml_tag<long_long>
              (param_1,(rglString *)&local_b8,(longlong *)(basic_game + 0x8c0));
    rglString::~rglString((rglString *)&local_b8);
    local_c0 = local_c0 + 1;
    if (basic_game._2048_8_ == 0) {
LAB_01021c27:
      rglString::rglString((rglString *)&local_b8,"</ServerStats>");
                    /* try { // try from 01021c3e to 01021c42 has its CatchHandler @ 01021d6f */
      rglString::append(param_1,(rglString *)&local_b8);
      rglString::~rglString((rglString *)&local_b8);
      if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  local_c0 = local_c0 + 1;
  goto LAB_01021c27;
}

