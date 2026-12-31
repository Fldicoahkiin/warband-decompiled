// rgl_file_size(_IO_FILE*)  Linux 0xe685f0

/* rgl_file_size(_IO_FILE*) */

long rgl_file_size(_IO_FILE *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = ftell(param_1);
  fseek(param_1,0,2);
  lVar2 = ftell(param_1);
  fseek(param_1,(long)(int)lVar1,0);
  return (long)(int)lVar2;
}

