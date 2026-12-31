// rglString::read_file(_IO_FILE*, unsigned int)  macOS 0x100ab17ce

void FUN_100ab17ce(long param_1,FILE *param_2,uint param_3)

{
  size_t sVar1;
  
  FUN_100ab1674(param_1,param_3 + 1);
  sVar1 = _fread(*(void **)(param_1 + 8),1,(ulong)param_3,param_2);
  *(undefined1 *)(*(long *)(param_1 + 8) + (sVar1 & 0xffffffff)) = 0;
  *(int *)(param_1 + 0x14) = (int)sVar1;
  return;
}

