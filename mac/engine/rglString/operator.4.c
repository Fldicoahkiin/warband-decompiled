// rglString::operator=(char const*)  macOS 0x100ab186c

void FUN_100ab186c(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  
  sVar1 = _strlen(param_2);
  iVar2 = (int)sVar1;
  FUN_100ab1674(param_1,sVar1 & 0xffffffff);
  if (iVar2 != 0) {
    _memcpy(*(void **)(param_1 + 2),param_2,sVar1 & 0xffffffff);
  }
  param_1[5] = iVar2;
  if (*(long *)(param_1 + 2) != 0) {
    *(undefined1 *)(*(long *)(param_1 + 2) + (long)iVar2) = 0;
  }
  *param_1 = 0;
  return;
}

