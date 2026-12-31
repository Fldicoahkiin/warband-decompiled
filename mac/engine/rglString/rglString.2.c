// rglString::rglString(rglString const&)  macOS 0x100ab1754

undefined4 FUN_100ab1754(undefined4 *param_1,long param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 6;
  *(undefined4 **)(param_1 + 2) = puVar2;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  iVar1 = *(int *)(param_2 + 0x14);
  if (iVar1 != 0) {
    FUN_100ab1674(param_1,iVar1);
    puVar2 = _memcpy(*(void **)(param_1 + 2),*(void **)(param_2 + 8),(ulong)(iVar1 + 1));
    param_1[5] = iVar1;
  }
  return (int)puVar2;
}

