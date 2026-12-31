// read_config_file()  Windows 0x573370

void FUN_00573370(void)

{
  FILE *_File;
  
  _File = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c154c);
  if (_File == (FILE *)0x0) {
    _File = (FILE *)FUN_004dd220("rgl_config.txt",&DAT_007c154c);
    if (_File == (FILE *)0x0) {
      DAT_008619d4 = 0;
      DAT_008619d8 = 0;
      _File = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c07e4);
      FUN_00404550(_File);
    }
    else {
      FUN_004162f0(_File);
    }
  }
  else {
    FUN_004162f0(_File);
  }
  _fclose(_File);
  if (DAT_00a6f2c0 != 0) {
    if (DAT_00861a08 < 0) {
      DAT_00861a08 = 0;
      return;
    }
    if (1 < DAT_00861a08) {
      DAT_00861a08 = 1;
    }
  }
  return;
}

