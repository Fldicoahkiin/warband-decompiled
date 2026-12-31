// rgl_file_size(_IO_FILE*)  Windows 0x455bf0

long FUN_00455bf0(FILE *param_1)

{
  long _Offset;
  long lVar1;
  
  _Offset = _ftell(param_1);
  _fseek(param_1,0,2);
  lVar1 = _ftell(param_1);
  _fseek(param_1,_Offset,0);
  return lVar1;
}

