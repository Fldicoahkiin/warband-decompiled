// rglString::rglString(char const*)  macOS 0x100ab16ee

void FUN_100ab16ee(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  sVar1 = _strlen(param_2);
  iVar2 = (int)sVar1;
  if (iVar2 != 0) {
    FUN_100ab1674(param_1,sVar1 & 0xffffffff);
    _memcpy(*(void **)(param_1 + 2),param_2,(ulong)(iVar2 + 1));
    param_1[5] = iVar2;
  }
  return;
}

