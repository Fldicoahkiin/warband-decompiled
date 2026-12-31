// FUN_00658cf0  Windows 0x658cf0

void __thiscall FUN_00658cf0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(uint *)(param_1 + 0x1c) == (*(uint *)(param_1 + 0x20) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x18),0xc);
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = iVar2 + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar2 * 0xc);
  uVar3 = FUN_00650420(param_2);
  *puVar1 = uVar3;
  uVar3 = FUN_00650420(param_3);
  puVar1[1] = uVar3;
  *(undefined1 *)(puVar1 + 2) = 1;
  *(undefined1 *)((int)puVar1 + 9) = 1;
  return;
}

