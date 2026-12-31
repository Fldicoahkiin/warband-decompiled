// FUN_00759290  Windows 0x759290

void __thiscall FUN_00759290(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 local_160 [348];
  
  iVar1 = FUN_00758be0(local_160);
  FUN_00759ed0((void *)(iVar1 + 0x38 + (*(int *)(param_1 + 0x3c) + param_2) * 0x14),param_3);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    pbVar2 = (byte *)(param_1 + 0x49);
    do {
      FUN_00759ed0((void *)(iVar1 + 0x38 + (uint)*pbVar2 * 0x14),param_3);
      iVar3 = iVar3 + 1;
      pbVar2 = pbVar2 + 8;
    } while (iVar3 < *(int *)(param_1 + 0x54));
  }
  FUN_00758c00(iVar1);
  return;
}

