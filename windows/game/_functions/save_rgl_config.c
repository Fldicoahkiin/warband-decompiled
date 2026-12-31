// save_rgl_config()  Windows 0x573290

void FUN_00573290(void)

{
  FILE *_File;
  
  (**(code **)(PTR_vftable_008617a0 + 0x28))("\nSaving options... ");
  _File = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c07e4);
  if (_File != (FILE *)0x0) {
    FUN_00404550(_File);
    _fclose(_File);
  }
  (**(code **)(PTR_vftable_008617a0 + 0x28))(&DAT_007c0918);
  return;
}

