// rglString::read_file(_IO_FILE*, unsigned int)  Windows 0x452ef0

void __thiscall FUN_00452ef0(int param_1,FILE *param_2,size_t param_3)

{
  size_t sVar1;
  
  FUN_00452d90(param_3 + 1);
  sVar1 = _fread(*(void **)(param_1 + 4),1,param_3,param_2);
  *(undefined1 *)(sVar1 + *(int *)(param_1 + 4)) = 0;
  *(size_t *)(param_1 + 0xc) = sVar1;
  return;
}

