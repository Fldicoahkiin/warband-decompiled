// Application::OneTimeSceneInit()  Linux 0xf4dbb0

/* Application::OneTimeSceneInit() */

void Application::OneTimeSceneInit(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  FILE *__stream;
  rglFont *prVar4;
  long lVar5;
  long lVar6;
  rglFont *prVar7;
  rglFont *prVar8;
  undefined *puVar9;
  ulong *puVar10;
  char **ppcVar11;
  char *pcVar12;
  ulong uVar13;
  ulong *puVar14;
  long lVar15;
  long in_FS_OFFSET;
  undefined4 uVar16;
  rglRender_postFX_Node *local_490;
  char *local_488;
  char *local_480 [4];
  char *local_460;
  rglString local_458 [160];
  rglString local_3b8 [160];
  rglString local_318 [160];
  rglString local_278 [160];
  rglString local_1d8 [160];
  char local_138 [264];
  long local_30;
  
  pcVar12 = "core_shaders";
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  vc_rand_seed = SDL_GetTicks();
  rgl_renderer._51916_4_ = 2;
  rgl_renderer._20_4_ = 0xffffffff;
  ppcVar11 = &local_488;
  rgl_renderer._24_4_ = 0xffffffff;
  rgl_renderer._28_4_ = 0xffffffff;
  rgl_renderer._32_4_ = 0xffffffff;
  rgl_renderer._16_4_ = 0;
  SDL_AtomicSet(0x449d580,0xffffffff);
  pthread_mutexattr_init((pthread_mutexattr_t *)(rgl_renderer + 0xc9f0));
  pthread_mutexattr_settype((pthread_mutexattr_t *)(rgl_renderer + 0xc9f0),1);
  pthread_mutex_init((pthread_mutex_t *)(rgl_renderer + 0xc9c8),
                     (pthread_mutexattr_t *)(rgl_renderer + 0xc9f0));
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xcad0);
  rgl_renderer._54592_8_ = rgl_renderer._54584_8_;
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xcb98);
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xcc60);
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xcd28);
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xcdf0);
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xceb8);
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xcfa0);
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xd068);
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xd130);
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xd1f8);
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xd2c0);
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xd388);
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  local_490 = (rglRender_postFX_Node *)(rgl_renderer + 0xd450);
  std::vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>>::
  emplace_back<rglRender_postFX_Node*>
            ((vector<rglRender_postFX_Node*,std::allocator<rglRender_postFX_Node*>> *)
             (rgl_renderer + 0xd538),&local_490);
  rglString::operator=((rglString *)(rgl_rm + 0x610),(rglString *)mod_dir);
  rglString::operator=((rglString *)(rgl_rm + 0x6a8),(rglString *)(rgl_rm + 0x610));
  local_488 = "core_shaders";
  local_480[0] = "core_textures";
  local_480[1] = "core_materials";
  local_480[2] = "core_ui_meshes";
  local_480[3] = "core_pictures";
  rgl_rm[0x740] = rgl_config._196_4_ != 0;
  rgl_rm[0x741] = rgl_rm[0x740];
  while( true ) {
    rglString::rglString(local_458,"Resource/");
                    /* try { // try from 00f4de1e to 00f4de22 has its CatchHandler @ 00f4e3bb */
    rglString::rglString(local_3b8,pcVar12);
                    /* try { // try from 00f4de30 to 00f4de34 has its CatchHandler @ 00f4e3aa */
    rglString::append(local_458,local_3b8);
    rglString::~rglString(local_3b8);
                    /* try { // try from 00f4de4f to 00f4de53 has its CatchHandler @ 00f4e3bb */
    rglString::rglString(local_318,".brf");
                    /* try { // try from 00f4de61 to 00f4de65 has its CatchHandler @ 00f4e3ce */
    rglString::append(local_458,local_318);
    rglString::~rglString(local_318);
                    /* try { // try from 00f4de78 to 00f4deae has its CatchHandler @ 00f4e3bb */
    pcVar3 = (char *)rglString::char_p(local_458);
    pcVar3 = (char *)mod_direct(pcVar3);
    __stream = (FILE *)fcaseopen(pcVar3,"r");
    if (__stream == (FILE *)0x0) {
                    /* try { // try from 00f4defb to 00f4deff has its CatchHandler @ 00f4e3bb */
      rglString::rglString(local_1d8,pcVar12);
                    /* try { // try from 00f4df11 to 00f4df15 has its CatchHandler @ 00f4e3c7 */
      rglResource_manager::process_stream((rglResource_manager *)rgl_rm,local_1d8,0,false);
      rglString::~rglString(local_1d8);
    }
    else {
      fclose(__stream);
      rglString::rglString(local_278,pcVar12);
                    /* try { // try from 00f4dec3 to 00f4dec7 has its CatchHandler @ 00f4e3cc */
      rglResource_manager::process_stream((rglResource_manager *)rgl_rm,local_278,1,false);
      rglString::~rglString(local_278);
    }
    ppcVar11 = ppcVar11 + 1;
    rglString::~rglString(local_458);
    if (ppcVar11 == local_480 + 4) break;
    pcVar12 = *ppcVar11;
  }
  std::vector<rglTexture*,std::allocator<rglTexture*>>::operator=
            ((vector<rglTexture*,std::allocator<rglTexture*>> *)(rgl_rm + 0x748),
             (vector *)(rgl_rm + 0x478));
  Language_Manager::load_csv_file((Language_Manager *)&language_manager,(rglString *)mod_dir);
  prVar4 = ::operator_new(0x3878);
  lVar15 = 0x1d;
  *(undefined4 *)(prVar4 + 0x2c) = 0;
  *(undefined4 *)(prVar4 + 0x30) = 0;
  *(undefined4 *)(prVar4 + 0x34) = 0;
  puVar14 = &__gnu_cxx::_Hashtable_prime_list<unsigned_long>::__stl_prime_list;
  *(undefined4 *)(prVar4 + 0x38) = 0;
  *(undefined4 *)(prVar4 + 0x3c) = 0;
  *(undefined4 *)(prVar4 + 0x40) = 0;
  *(undefined4 *)(prVar4 + 0x44) = 0;
  *(undefined8 *)(prVar4 + 0x50) = 0;
  *(undefined8 *)(prVar4 + 0x58) = 0;
  *(undefined8 *)(prVar4 + 0x60) = 0;
  *(undefined8 *)(prVar4 + 0x68) = 0;
  do {
    lVar5 = lVar15 >> 1;
    puVar10 = puVar14 + lVar5;
    lVar6 = lVar5;
    if (*puVar10 < 100) {
      lVar6 = lVar15;
    }
    else {
      while( true ) {
        if (lVar6 == 0) goto LAB_00f4dfe4;
        lVar5 = lVar6 >> 1;
        puVar10 = puVar14 + lVar5;
        if (*puVar10 < 100) break;
        lVar6 = lVar5;
      }
    }
    puVar14 = puVar10 + 1;
    lVar15 = (lVar6 - lVar5) + -1;
  } while (0 < lVar15);
LAB_00f4dfe4:
  if (puVar14 == (ulong *)&DAT_0142dda8) {
    uVar13 = 0xfffffffb;
    puVar9 = &DAT_0142dda8;
  }
  else {
    uVar13 = *puVar14;
    if (0x1fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4e3c2 to 00f4e3c6 has its CatchHandler @ 00f4e33b */
      std::__throw_length_error("vector::reserve");
    }
    puVar9 = (undefined *)0x0;
    if (uVar13 == 0) goto LAB_00f4e016;
  }
                    /* try { // try from 00f4e2d2 to 00f4e2d6 has its CatchHandler @ 00f4e33b */
  puVar9 = (undefined *)FUN_00ebb0e0(uVar13,puVar9);
  if (*(void **)(prVar4 + 0x50) != (void *)0x0) {
    ::operator_delete(*(void **)(prVar4 + 0x50));
  }
  *(undefined **)(prVar4 + 0x50) = puVar9;
  *(undefined **)(prVar4 + 0x58) = puVar9;
  *(undefined **)(prVar4 + 0x60) = puVar9 + uVar13 * 8;
LAB_00f4e016:
  local_490 = (rglRender_postFX_Node *)0x0;
                    /* try { // try from 00f4e02a to 00f4e02e has its CatchHandler @ 00f4e33b */
  std::
  vector<__gnu_cxx::_Hashtable_node<std::pair<int_const,rglSymbol_data>>*,std::allocator<__gnu_cxx::_Hashtable_node<std::pair<int_const,rglSymbol_data>>*>>
  ::_M_fill_insert((vector<__gnu_cxx::_Hashtable_node<std::pair<int_const,rglSymbol_data>>*,std::allocator<__gnu_cxx::_Hashtable_node<std::pair<int_const,rglSymbol_data>>*>>
                    *)(prVar4 + 0x50),puVar9,uVar13,&local_490);
  *(undefined8 *)(prVar4 + 0x68) = 0;
  prVar7 = prVar4 + 0x70;
  do {
    *(undefined4 *)prVar7 = 0;
    *(undefined4 *)(prVar7 + 4) = 0;
    prVar8 = prVar7 + 0x1c;
    *(undefined4 *)(prVar7 + 8) = 0;
    *(undefined4 *)(prVar7 + 0xc) = 0;
    *(undefined4 *)(prVar7 + 0x10) = 0;
    *(undefined4 *)(prVar7 + 0x14) = 0;
    *(undefined4 *)(prVar7 + 0x18) = 0;
    prVar7 = prVar8;
  } while (prVar8 != prVar4 + 0x3870);
  *(undefined4 *)(prVar4 + 0x3870) = 0x3f800000;
  rgl_default_font = prVar4;
  cVar1 = rglString::operator==((rglString *)&DAT_044de050,"cns");
  uVar16 = 0x3f266666;
  if (cVar1 == '\0') {
    cVar1 = rglString::operator==((rglString *)&DAT_044de050,"cnt");
    uVar16 = 0x3e99999a;
    if (cVar1 == '\0') {
      cVar1 = rglString::operator==((rglString *)&DAT_044de050,"ja");
      if ((cVar1 == '\0') &&
         (cVar1 = rglString::operator==((rglString *)&DAT_044de050,"jp"), cVar1 == '\0')) {
        uVar16 = 0x3f800000;
      }
      else {
        uVar16 = 0x3f000000;
      }
    }
  }
  *(undefined4 *)(prVar4 + 0x3870) = uVar16;
  rglString::rglString(local_458,"");
                    /* try { // try from 00f4e0d5 to 00f4e0d9 has its CatchHandler @ 00f4e340 */
  rglString::rglString(local_3b8,"Data/languages/");
                    /* try { // try from 00f4e0e7 to 00f4e0eb has its CatchHandler @ 00f4e336 */
  rglString::append(local_458,local_3b8);
  rglString::~rglString(local_3b8);
                    /* try { // try from 00f4e106 to 00f4e10a has its CatchHandler @ 00f4e340 */
  rglString::rglString(local_318,(rglString *)&DAT_044de050);
                    /* try { // try from 00f4e118 to 00f4e11c has its CatchHandler @ 00f4e331 */
  rglString::append(local_458,local_318);
  rglString::~rglString(local_318);
                    /* try { // try from 00f4e137 to 00f4e13b has its CatchHandler @ 00f4e340 */
  rglString::rglString(local_278,"/font_data.xml");
                    /* try { // try from 00f4e149 to 00f4e14d has its CatchHandler @ 00f4e3a5 */
  rglString::append(local_458,local_278);
  rglString::~rglString(local_278);
  builtin_strncpy(local_138,"Data/font_data.xml",0x13);
                    /* try { // try from 00f4e1a4 to 00f4e1a8 has its CatchHandler @ 00f4e340 */
  rglString::rglString(local_1d8,local_138);
                    /* try { // try from 00f4e1c2 to 00f4e1c6 has its CatchHandler @ 00f4e345 */
  rglFont::read_font_data(rgl_default_font,(rglString *)mod_dir,local_458,local_1d8);
  rglString::~rglString(local_1d8);
                    /* try { // try from 00f4e1d9 to 00f4e1fd has its CatchHandler @ 00f4e340 */
  rglWindow_manager::init((rglWindow_manager *)&rgl_window_manager);
  init_game_windows();
  rgl_full_mode_activated7 = rgl_full_mode_activated;
  Game_screen::set_active_window((Game_screen *)&game_screen,2);
  iVar2 = rgl_config._256_4_;
  if ((int)rgl_config._256_4_ < 2) {
    iVar2 = 0;
  }
  rgl_config._265_3_ = 0;
  rgl_config[0x108] = (int)rgl_config._256_4_ >= 2;
  if ((iVar2 != rgl_renderer._54952_4_) &&
     (rgl_renderer._54952_4_ = iVar2, rgl_renderer._51916_4_ == 0)) {
    rgl_renderer._51916_4_ = 2;
  }
  rglString::~rglString(local_458);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

