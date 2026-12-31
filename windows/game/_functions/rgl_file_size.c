// rgl_file_size(_IO_FILE*)  Windows 0x455bf0

void FUN_00455bf0(FILE *param_1)

{
  long _Offset;
  
  _Offset = _ftell(param_1);
  _fseek(param_1,0,2);
  _ftell(param_1);
  _fseek(param_1,_Offset,0);
  return;
}

