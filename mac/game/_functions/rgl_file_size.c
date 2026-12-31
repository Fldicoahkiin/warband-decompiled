// rgl_file_size(_IO_FILE*)  macOS 0x100a67256

long FUN_100a67256(FILE *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = _ftell(param_1);
  _fseek(param_1,0,2);
  lVar2 = _ftell(param_1);
  _fseek(param_1,(long)(int)lVar1,0);
  return (long)(int)lVar2;
}

