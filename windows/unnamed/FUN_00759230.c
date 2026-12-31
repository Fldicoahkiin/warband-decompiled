// FUN_00759230  Windows 0x759230

void __thiscall FUN_00759230(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(uint *)(param_1 + 0x180) == (*(uint *)(param_1 + 0x184) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x17c),0xc);
  }
  iVar2 = *(int *)(param_1 + 0x180);
  *(int *)(param_1 + 0x180) = iVar2 + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x17c) + iVar2 * 0xc);
  *puVar1 = param_2;
  *(undefined1 *)(puVar1 + 1) = param_3;
  puVar1[2] = param_4;
  FUN_00758f10();
  return;
}

