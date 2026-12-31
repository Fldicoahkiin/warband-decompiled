// Starting_window::do_load()  Linux 0xf59680

/* Starting_window::do_load() */

undefined8 __thiscall Starting_window::do_load(Starting_window *this)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 uVar3;
  _IO_FILE *__stream;
  long *plVar4;
  rglString *prVar5;
  long lVar6;
  code *pcVar7;
  char *pcVar8;
  int iVar9;
  long in_FS_OFFSET;
  uint local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_338;
  undefined4 local_334;
  undefined **local_298;
  undefined4 local_290 [38];
  undefined4 local_1f8;
  undefined1 local_1ec;
  rglString local_1e8 [152];
  undefined8 local_150;
  undefined1 local_148;
  char local_138 [264];
  long local_30;
  
  uVar1 = module_info_ini._1245184_4_;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar9 = *(int *)(this + 0x208);
  if (iVar9 == 0) {
    *(undefined4 *)(this + 0x218) = 0;
    rglString::rglString((rglString *)&local_298,"ui_loading_module_info_file");
                    /* try { // try from 00f5972f to 00f59742 has its CatchHandler @ 00f59dd1 */
    prVar5 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_298);
    rglString::operator=((rglString *)(this + 0x170),prVar5);
  }
  else {
    if (iVar9 == 1) {
      application_load_game_variables(true);
      rglString::rglString((rglString *)&local_3d8,(rglString *)mod_dir);
                    /* try { // try from 00f5992c to 00f59930 has its CatchHandler @ 00f59dc2 */
      rglString::rglString((rglString *)&local_338,"module.ini");
                    /* try { // try from 00f59937 to 00f5993b has its CatchHandler @ 00f59dbd */
      rglString::append((rglString *)&local_3d8,(rglString *)&local_338);
      rglString::~rglString((rglString *)&local_338);
                    /* try { // try from 00f59947 to 00f599c1 has its CatchHandler @ 00f59dc2 */
      uVar3 = rglString::char_p((rglString *)&local_3d8);
      __strcpy_chk(local_138,uVar3,0x100);
      __stream = (_IO_FILE *)fcaseopen(local_138,"r");
      if (__stream == (_IO_FILE *)0x0) {
                    /* try { // try from 00f59ce7 to 00f59ceb has its CatchHandler @ 00f59dc2 */
        rgl_error("Unable to find module info file");
      }
      else {
        module_info_ini._1245184_4_ = 0;
        rglIni_file::read((rglIni_file *)module_info_ini,__stream);
        *(int *)(this + 0x214) = module_info_ini._1245184_4_ + 5;
        fclose(__stream);
      }
      rglString::rglString((rglString *)&local_298,"ui_processing_ini_file");
                    /* try { // try from 00f599ca to 00f599dd has its CatchHandler @ 00f59d9a */
      prVar5 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_298);
      rglString::operator=((rglString *)(this + 0x170),prVar5);
      rglString::~rglString((rglString *)&local_298);
      *(int *)(this + 0x208) = *(int *)(this + 0x208) + 1;
      *(undefined4 *)(this + 0x20c) = 0xffffffff;
      rglString::~rglString((rglString *)&local_3d8);
      uVar3 = 0;
      goto LAB_00f59754;
    }
    if (iVar9 == 2) {
      iVar9 = *(int *)(this + 0x20c);
      if (iVar9 == -1) {
        iVar9 = 0;
        *(undefined4 *)(this + 0x20c) = 0;
        *(undefined4 *)(this + 0x210) = uVar1;
      }
      process_ini_file((int *)(this + 8),iVar9);
      iVar9 = *(int *)(this + 0x20c);
      *(int *)(this + 0x20c) = iVar9 + 1;
      if (iVar9 + 1 < *(int *)(this + 0x210)) {
LAB_00f597af:
        uVar3 = 0;
        goto LAB_00f59754;
      }
      rglWindow_manager::build_matte_mesh((rglWindow_manager *)&rgl_window_manager);
      rglMesh::clear((rglMesh *)&DAT_020b0e60);
      local_3ec = 0xff000000;
      local_338 = 0x3dcccccd;
      local_334 = 0x3f800000;
      local_3d8 = 0;
      local_3d4 = 0;
      local_3e8 = 0x3dcccccd;
      local_3e4 = 0x3f800000;
      local_298 = (undefined **)0x0;
      local_290[0] = 0;
      rglMesh::add_rectangle
                ((rglMesh *)&DAT_020b0e60,(rglVec3 *)&local_298,(rglVec2 *)&local_3e8,
                 (rglVec2 *)&local_3d8,(rglVec2 *)&local_338,&local_3ec);
      rglMesh::compute_corner_normals((rglMesh *)&DAT_020b0e60);
      rglString::rglString((rglString *)&local_298,"ui_loading_music");
                    /* try { // try from 00f59876 to 00f59889 has its CatchHandler @ 00f59d98 */
      prVar5 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_298);
      rglString::operator=((rglString *)(this + 0x170),prVar5);
    }
    else {
      if (iVar9 == 3) {
        if ((rgl_config._228_4_ == 0) && (rgl_config._232_4_ == 0)) {
          rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Loading Music...\n");
          rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_298);
          local_1f8 = 0;
          local_1ec = 0;
          local_148 = 1;
          local_150 = 0;
          local_298 = &PTR_clear_0141be78;
                    /* try { // try from 00f59bff to 00f59c03 has its CatchHandler @ 00f59d8e */
          rglString::rglString((rglString *)&local_3d8,(rglString *)mod_dir);
                    /* try { // try from 00f59c14 to 00f59c18 has its CatchHandler @ 00f59d50 */
          rglString::rglString((rglString *)&local_338,"music.txt");
                    /* try { // try from 00f59c1f to 00f59c23 has its CatchHandler @ 00f59d4b */
          rglString::append((rglString *)&local_3d8,(rglString *)&local_338);
          rglString::~rglString((rglString *)&local_338);
                    /* try { // try from 00f59c2f to 00f59c71 has its CatchHandler @ 00f59d50 */
          pcVar8 = (char *)rglString::char_p((rglString *)&local_3d8);
          cVar2 = rglIO_Input_text_file_stream::try_open
                            ((rglIO_Input_text_file_stream *)&local_298,pcVar8);
          if (cVar2 == '\0') {
                    /* try { // try from 00f59cff to 00f59d03 has its CatchHandler @ 00f59d50 */
            rgl_error("Unable to find module music file");
          }
          else {
            rglIO_text_stream::operator>>((rglIO_text_stream *)&local_298,(int *)&local_3ec);
            iVar9 = 0;
            if (0 < (int)local_3ec) {
              do {
                rglSound_manager::read_track
                          ((rglSound_manager *)rgl_sound_manager,(rglIO_Stream *)&local_298,
                           (rglString *)mod_dir);
                iVar9 = iVar9 + 1;
              } while (iVar9 < (int)local_3ec);
            }
            local_148 = 1;
          }
          rglString::~rglString((rglString *)&local_3d8);
          local_298 = &PTR_clear_0141bc48;
          rglString::~rglString(local_1e8);
          rglString::~rglString((rglString *)local_290);
        }
        rglString::rglString((rglString *)&local_298,"ui_loading_textures");
                    /* try { // try from 00f598c5 to 00f598d8 has its CatchHandler @ 00f59db9 */
        prVar5 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_298);
        rglString::operator=((rglString *)(this + 0x170),prVar5);
        rglString::~rglString((rglString *)&local_298);
        *(int *)(this + 0x208) = *(int *)(this + 0x208) + 1;
        *(undefined4 *)(this + 0x20c) = 0xffffffff;
        uVar3 = 0;
        goto LAB_00f59754;
      }
      if (iVar9 == 4) {
        if (*(int *)(this + 0x20c) == -1) {
          rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Loading Textures...\n");
          lVar6 = rgl_rm._1152_8_ - rgl_rm._1144_8_;
          *(undefined4 *)(this + 0x20c) = 0;
          *(int *)(this + 0x210) = (int)(lVar6 >> 3);
        }
        rglResource_manager::init_resources
                  ((rglResource_manager *)rgl_rm,module_ini_options._156_4_,(rglString *)mod_dir,
                   (int *)(this + 0x20c));
        iVar9 = *(int *)(this + 0x20c);
        *(int *)(this + 0x20c) = iVar9 + 1;
        if (*(int *)(this + 0x210) <= iVar9 + 1) {
          rglIO_text_stream::operator<<
                    ((rglIO_text_stream *)&rgl_log,"Finished Loading Textures...\n");
          rglString::rglString((rglString *)&local_298,"ui_loading_data");
                    /* try { // try from 00f59a80 to 00f59a93 has its CatchHandler @ 00f59d9f */
          prVar5 = (rglString *)
                   Language_Manager::get_text
                             ((Language_Manager *)&language_manager,(rglString *)&local_298);
          rglString::operator=((rglString *)(this + 0x170),prVar5);
          rglString::~rglString((rglString *)&local_298);
          iVar9 = rgl_HLSL_mode;
          *(int *)(this + 0x208) = *(int *)(this + 0x208) + 1;
          *(undefined4 *)(this + 0x20c) = 0xffffffff;
          *(undefined4 *)(this + 0x210) = 1;
          if (iVar9 == 0) {
            plVar4 = (long *)rglIO_text_stream::operator<<
                                       ((rglIO_text_stream *)&rgl_log,"L8 Format is ");
            pcVar8 = "unsupported\n";
            pcVar7 = *(code **)(*plVar4 + 0x20);
          }
          else {
            plVar4 = (long *)rglIO_text_stream::operator<<
                                       ((rglIO_text_stream *)&rgl_log,"L8 Format is ");
            pcVar8 = "supported\n";
            pcVar7 = *(code **)(*plVar4 + 0x20);
          }
          (*pcVar7)(plVar4,pcVar8);
          uVar3 = 0;
          goto LAB_00f59754;
        }
        goto LAB_00f597af;
      }
      if (iVar9 == 5) {
        restore_common_data();
        rglString::rglString((rglString *)&local_298,"ui_loading_setting_data");
                    /* try { // try from 00f59b2a to 00f59b3d has its CatchHandler @ 00f59d93 */
        prVar5 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_298);
        rglString::operator=((rglString *)(this + 0x170),prVar5);
      }
      else {
        if (iVar9 != 6) {
          if (iVar9 == 7) {
            *(undefined4 *)(this + 0x208) = 8;
            uVar3 = 0;
          }
          else {
            rglString::operator=((rglString *)(this + 0x170),"");
            uVar3 = 1;
          }
          goto LAB_00f59754;
        }
        restore_module_data();
        rglString::rglString((rglString *)&local_298,"ui_finished");
                    /* try { // try from 00f59b8a to 00f59b9d has its CatchHandler @ 00f59dbb */
        prVar5 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_298);
        rglString::operator=((rglString *)(this + 0x170),prVar5);
      }
    }
  }
  rglString::~rglString((rglString *)&local_298);
  *(int *)(this + 0x208) = *(int *)(this + 0x208) + 1;
  uVar3 = 0;
LAB_00f59754:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

