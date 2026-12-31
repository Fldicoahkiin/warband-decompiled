// _main  Linux 0x9df590

undefined4 main(int param_1,long param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  _IO_FILE *__stream;
  rglString *this;
  undefined8 *puVar8;
  long in_FS_OFFSET;
  int iStack_130530;
  int iStack_13052c;
  rglString arStack_130528 [20];
  int iStack_130514;
  rglString arStack_130488 [160];
  rglString arStack_1303e8 [160];
  rglString arStack_130348 [160];
  rglString arStack_1302a8 [160];
  rglString arStack_130208 [160];
  rglString arStack_130168 [160];
  rglString arStack_1300c8 [160];
  rglString arStack_130028 [152];
  rglString arStack_12ff90 [1245032];
  int local_28;
  
  vc_rand_seed = 1;
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::initialize((rglCritical_section *)memory_pool_cs);
  rglString::rglString(arStack_130528);
  if (1 < param_1) {
    puVar8 = (undefined8 *)(param_2 + 8);
    do {
                    /* try { // try from 009df5f3 to 009df5f7 has its CatchHandler @ 009dfc79 */
      rglString::rglString(arStack_130488,(char *)*puVar8);
                    /* try { // try from 009df605 to 009df609 has its CatchHandler @ 009dfc64 */
      rglString::append(arStack_130528,arStack_130488);
      puVar8 = puVar8 + 1;
      rglString::~rglString(arStack_130488);
    } while ((undefined8 *)(param_2 + 0x10 + (ulong)(param_1 - 2) * 8) != puVar8);
  }
                    /* try { // try from 009df62d to 009df631 has its CatchHandler @ 009dfc79 */
  rglString::rglString(arStack_1303e8,"-sm ");
                    /* try { // try from 009df63f to 009df643 has its CatchHandler @ 009dfc4f */
  cVar2 = rglString::begins_with(arStack_130528,arStack_1303e8);
  rglString::~rglString(arStack_1303e8);
  if (cVar2 != '\0') {
    iStack_130530 = 4;
    iStack_13052c = iStack_130514;
                    /* try { // try from 009df67e to 009df682 has its CatchHandler @ 009dfc79 */
    rglString::get_substring(arStack_130348,arStack_130528,&iStack_130530,&iStack_13052c);
                    /* try { // try from 009df690 to 009df694 has its CatchHandler @ 009dfc3d */
    rglString::operator=((rglString *)command_line_module_name,arStack_130348);
    rglString::~rglString(arStack_130348);
                    /* try { // try from 009df6a7 to 009df6f3 has its CatchHandler @ 009dfc79 */
    rglString::trim((rglString *)command_line_module_name);
    if (0 < (int)command_line_module_name._20_4_) {
      pcVar5 = (char *)rglString::char_p((rglString *)command_line_module_name);
      cVar2 = check_module_dir_valid(pcVar5);
      if (cVar2 != '\0') {
                    /* try { // try from 009dfb7d to 009dfb9a has its CatchHandler @ 009dfc79 */
        rglString::operator=
                  ((rglString *)selected_module_name,(rglString *)command_line_module_name);
        rglString::operator=((rglString *)mod_dir,"");
        append_module_dir_path((rglString *)mod_dir);
      }
    }
  }
  cVar2 = SteamAPI_RestartAppIfNecessary();
  if (cVar2 != '\0') {
LAB_009dfc36:
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  rglString::rglString(arStack_1302a8,"en");
                    /* try { // try from 009df703 to 009df707 has its CatchHandler @ 009dfc86 */
  Language_Manager::set_language((Language_Manager *)&language_manager,arStack_1302a8,0);
  rglString::~rglString(arStack_1302a8);
                    /* try { // try from 009df722 to 009df726 has its CatchHandler @ 009dfc79 */
  rglString::rglString(arStack_130208,"");
                    /* try { // try from 009df734 to 009df738 has its CatchHandler @ 009dfccd */
  Language_Manager::load_csv_file((Language_Manager *)&language_manager,arStack_130208);
  rglString::~rglString(arStack_130208);
                    /* try { // try from 009df746 to 009df8fa has its CatchHandler @ 009dfc79 */
  cVar2 = SteamAPI_Init();
  if (cVar2 == '\0') {
                    /* try { // try from 009dfc0a to 009dfc0e has its CatchHandler @ 009dfc79 */
    rglString::rglString(arStack_130168,"ui_steam_not_running");
                    /* try { // try from 009dfc17 to 009dfc2d has its CatchHandler @ 009dfcd2 */
    this = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,arStack_130168);
    pcVar5 = (char *)rglString::char_p(this);
    rgl_warning(pcVar5);
    rglString::~rglString(arStack_130168);
    goto LAB_009dfc36;
  }
  lVar6 = SteamUtils();
  if (lVar6 != 0) {
    plVar7 = (long *)SteamUtils();
    (**(code **)(*plVar7 + 0x50))(plVar7);
  }
  Achievement_manager::initialize((Achievement_manager *)achievement_manager);
  FUN_01416800(directly_exiting);
  main_thread_id = rgl_get_thread_id();
  hEvent_directx = (neosmart_event_t_ *)neosmart::CreateEvent(true,false);
  hEvent_directx_end = neosmart::CreateEvent(true,false);
  hEvent_directxcopy_end = (neosmart_event_t_ *)neosmart::CreateEvent(true,true);
  rglCritical_section::initialize((rglCritical_section *)directx_buffer_cs);
  rglCritical_section::initialize((rglCritical_section *)directx_cs);
  rglCritical_section::initialize((rglCritical_section *)using_call_vectors_cs);
  rgl_begin_thread(directx_thread,0x100000,(void *)0x0);
  neosmart::SetEvent(hEvent_directx);
  neosmart::WaitForEvent(hEvent_directxcopy_end,0xffffffff);
  if (DAT_0449f072 == '\0') {
    rglString::operator=((rglString *)&DAT_0449ef28,"rgl_log.txt");
    DAT_0449f068 = fcaseopen("rgl_log.txt","w");
    if (DAT_0449f068 == 0) {
      DAT_0449f070 = 1;
    }
    else {
      DAT_0449f070 = 0;
      DAT_0449f071 = 1;
    }
  }
  DAT_0449efc4 = 1;
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Starting new log file.\n");
  plVar7 = (long *)rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Version: ");
  plVar7 = (long *)(**(code **)(*plVar7 + 0x20))(plVar7,"1.174");
  (**(code **)(*plVar7 + 0x20))(plVar7,"\n");
  if (rgl_full_mode_activated == 0) {
    basic_game[0x7f6c] = '\0';
  }
  else if (basic_game[0x7f6c] != '\0') goto LAB_009df8b7;
  read_config_file();
LAB_009df8b7:
  read_config_file();
  rglSound_manager::initialize((rglSound_manager *)rgl_sound_manager);
  DXUtil_Timer_Init();
  rglPhysicsManager::start_havok((rglPhysicsManager *)rgl_physics_manager);
  rglCritical_section::initialize((rglCritical_section *)texture_load_critical_section);
  rglCritical_section::initialize((rglCritical_section *)texture_create_critical_section);
  rglString::rglString(arStack_130208,(rglString *)mod_dir);
                    /* try { // try from 009df908 to 009df90c has its CatchHandler @ 009dfbf0 */
  rglString::rglString(arStack_130028,"module.ini");
                    /* try { // try from 009df91d to 009df921 has its CatchHandler @ 009dfcb8 */
  rglString::append(arStack_130208,arStack_130028);
  rglString::~rglString(arStack_130028);
                    /* try { // try from 009df937 to 009df961 has its CatchHandler @ 009dfbf0 */
  pcVar5 = (char *)rglString::char_p(arStack_130208);
  __stream = (_IO_FILE *)fcaseopen(pcVar5,"r");
  if (__stream != (_IO_FILE *)0x0) {
    rglIni_file::rglIni_file((rglIni_file *)arStack_130028);
                    /* try { // try from 009df96d to 009df98b has its CatchHandler @ 009dfcb0 */
    rglIni_file::read((rglIni_file *)arStack_130028,__stream);
    fclose(__stream);
    rglString::rglString(arStack_1300c8,"reduce_texture_loader_memory_usage");
                    /* try { // try from 009df99c to 009df9a0 has its CatchHandler @ 009dfc9b */
    iVar3 = rglIni_file::find_key((rglIni_file *)arStack_130028,arStack_1300c8);
    rglString::~rglString(arStack_1300c8);
    if (iVar3 != -1) {
                    /* try { // try from 009df9c1 to 009df9c5 has its CatchHandler @ 009dfcb0 */
      rglString::rglString(arStack_130168);
                    /* try { // try from 009df9ce to 009df9d2 has its CatchHandler @ 009dfbf5 */
      rglString::rglString(arStack_1300c8);
      if ((-1 < iVar3) && (iVar3 < local_28)) {
                    /* try { // try from 009dfb4d to 009dfb6d has its CatchHandler @ 009dfbac */
        rglString::operator=(arStack_130168,arStack_130028 + (long)iVar3 * 0x130);
        rglString::operator=(arStack_1300c8,arStack_12ff90 + (long)iVar3 * 0x130);
      }
                    /* try { // try from 009df9ec to 009df9f0 has its CatchHandler @ 009dfbac */
      pcVar5 = (char *)rglString::char_p(arStack_1300c8);
      lVar6 = strtol(pcVar5,(char **)0x0,10);
      module_ini_options._636_4_ = SUB84(lVar6,0);
      rglString::~rglString(arStack_1300c8);
      rglString::~rglString(arStack_130168);
    }
    rglIni_file::~rglIni_file((rglIni_file *)arStack_130028);
  }
  rglString::~rglString(arStack_130208);
  rgl_config._176_4_ = ZEXT14(rgl_config._200_4_ == 0);
                    /* try { // try from 009dfa4d to 009dfb20 has its CatchHandler @ 009dfc79 */
  cVar2 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
  if ((cVar2 != '\0') && (rgl_config._176_4_ != 0)) {
    hEvent_texture_load_start = neosmart::CreateEvent(false,false);
    rgl_begin_thread(on_demand_texture_loader,0x40000,(void *)0x0);
  }
  application[0xf9] = rgl_config._188_4_ == 0;
  application._20_4_ = 1.0 / (float)(int)rgl_config._184_4_;
  DXUtil_Timer(5);
  CD3DApplication::Create1(application);
  rglGraphics_context::initialize();
  CD3DApplication::Create2(application);
  rgl_need_to_reset_device = 1;
  uVar4 = CD3DApplication::Run((CD3DApplication *)application);
  rglString::~rglString(arStack_130528);
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

