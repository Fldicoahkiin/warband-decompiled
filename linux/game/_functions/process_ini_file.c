// process_ini_file(int const&, int)  Linux 0xec10b0

/* process_ini_file(int const&, int) */

void process_ini_file(int *param_1,int param_2)

{
  undefined4 uVar1;
  _IO_FILE *p_Var2;
  undefined4 *puVar3;
  int iVar4;
  long in_FS_OFFSET;
  int local_2c [2];
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_2c[0] = param_2;
  if (param_2 < 1) {
    Module_ini_options::reset_to_default((Module_ini_options *)module_ini_options);
    map_valid_max = 0x42480000;
    DAT_03117e0c = 0x42480000;
    puVar3 = &option_dislay_wp;
    map_valid_min = 0xc2480000;
    DAT_03117e04 = 0xc2480000;
    module_version_no = 0;
    compatible_module_version_no = 0;
    compatible_savegame_module_version_no = 0;
    do {
      *puVar3 = 1;
      puVar3 = puVar3 + 1;
    } while (puVar3 != (undefined4 *)&DAT_03117dfc);
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"\n Processing Ini File {\n");
    iVar4 = module_info_ini._1245184_4_;
    if (local_2c[0] < 0) {
      local_24 = 0;
      if (0 < (int)module_info_ini._1245184_4_) {
        do {
          process_ini_file_step(param_1,&local_24,false);
          local_24 = local_24 + 1;
        } while (local_24 < iVar4);
      }
      goto LAB_00ec10f0;
    }
  }
  iVar4 = module_info_ini._1245184_4_;
  process_ini_file_step(param_1,local_2c,false);
LAB_00ec10f0:
  if ((local_2c[0] < 0) || (local_2c[0] == iVar4 + -1)) {
    if (module_ini_options._152_4_ == 0) {
      rglIO_text_stream::operator<<
                ((rglIO_text_stream *)&rgl_log,
                 "Module is not compatible with Warband, module will load all new compatibility resources.\n"
                );
      p_Var2 = (_IO_FILE *)fcaseopen("warband_compatibility.ini","r");
      if (p_Var2 == (_IO_FILE *)0x0) {
        rglIO_text_stream::operator<<
                  ((rglIO_text_stream *)&rgl_log,"Could not load compatibility resources!\n");
      }
      else {
        rglIO_text_stream::operator<<
                  ((rglIO_text_stream *)&rgl_log,"Loading compatibility resources: \n");
        rglIni_file::read((rglIni_file *)compatibility_ini,p_Var2);
        uVar1 = compatibility_ini._1245184_4_;
        local_24 = 0;
        if (0 < (int)compatibility_ini._1245184_4_) {
          do {
            process_ini_file_step(param_1,&local_24,true);
            local_24 = local_24 + 1;
          } while (local_24 < (int)uVar1);
        }
      }
    }
    rglResource_manager::remove_gamma_from_mesh_vertex_colors((rglResource_manager *)rgl_rm);
    rglResource_manager::update_meshes_ordered((rglResource_manager *)rgl_rm);
    rglIO_text_stream::operator<<
              ((rglIO_text_stream *)&rgl_log,"\n} //Processing Ini File Finished\n");
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

