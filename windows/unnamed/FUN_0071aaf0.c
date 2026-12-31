// FUN_0071aaf0  Windows 0x71aaf0

void FUN_0071aaf0(undefined1 *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_2 + 0x30);
  uVar2 = *(uint *)(param_3 + 0x30);
  if (*(uint *)(*(int *)(uVar1 + 4 + (uint)*(byte *)(uVar1 + 0x1a) * 4) + 0xd0) <
      *(uint *)(*(int *)(uVar2 + 4 + (uint)*(byte *)(uVar2 + 0x1a) * 4) + 0xd0)) {
    *param_1 = 1;
    return;
  }
  if (*(int *)(*(int *)(uVar1 + 4 + (uint)*(byte *)(uVar1 + 0x1a) * 4) + 0xd0) ==
      *(int *)(*(int *)(uVar2 + 4 + (uint)*(byte *)(uVar2 + 0x1a) * 4) + 0xd0)) {
    *param_1 = uVar1 < uVar2;
    return;
  }
  *param_1 = 0;
  return;
}

