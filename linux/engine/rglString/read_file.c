// rglString::read_file(_IO_FILE*, unsigned int)  Linux 0xdebab0

/* rglString::read_file(_IO_FILE*, unsigned int) */

void __thiscall rglString::read_file(rglString *this,_IO_FILE *param_1,uint param_2)

{
  size_t sVar1;
  
  if (param_2 != 0xffffffff) {
    FUN_00deb7a0();
  }
  sVar1 = fread(*(void **)(this + 8),1,(ulong)param_2,param_1);
  *(undefined1 *)(*(long *)(this + 8) + (sVar1 & 0xffffffff)) = 0;
  *(int *)(this + 0x14) = (int)sVar1;
  return;
}

