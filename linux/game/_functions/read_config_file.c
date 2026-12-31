// read_config_file()  Linux 0xebd020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* read_config_file() */

void read_config_file(void)

{
  int iVar1;
  _IO_FILE *p_Var2;
  
  p_Var2 = (_IO_FILE *)
           Basic_game::open_personal_common_file((Basic_game *)basic_game,"rgl_config.txt","r");
  if ((p_Var2 == (_IO_FILE *)0x0) &&
     (p_Var2 = (_IO_FILE *)
               Basic_game::_open_local_application_file
                         ((Basic_game *)basic_game,"rgl_config.txt","r"), p_Var2 == (_IO_FILE *)0x0)
     ) {
    rgl_config._244_4_ = 0;
    rgl_config._248_4_ = 0;
    p_Var2 = (_IO_FILE *)
             Basic_game::open_personal_common_file((Basic_game *)basic_game,"rgl_config.txt","w");
    rglConfig::write((rglConfig *)rgl_config,p_Var2);
    fclose(p_Var2);
  }
  else {
    rglConfig::read((rglConfig *)rgl_config,p_Var2);
    fclose(p_Var2);
  }
  if (module_ini_options._472_4_ != 0) {
    iVar1 = 1;
    if ((int)rgl_config._296_4_ < 1) {
      iVar1 = rgl_config._296_4_;
    }
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    rgl_config._296_4_ = iVar1;
  }
  return;
}

