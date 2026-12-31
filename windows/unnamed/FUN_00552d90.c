// FUN_00552d90  Windows 0x552d90

/* WARNING: Removing unreachable block (ram,0x00552df5) */

void __thiscall FUN_00552d90(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  FUN_0041c530();
  iVar3 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
  iVar5 = iVar3 >> 0x1f;
  uVar4 = 0;
  if (iVar3 / 0x48 + iVar5 != iVar5) {
    iVar5 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x19c);
      uVar1 = *(uint *)(iVar3 + 0x3c + iVar5);
      local_10 = (float)(uVar1 >> 0x10 & 0xff) / 255.0;
      local_c = (float)(uVar1 >> 8 & 0xff) / 255.0;
      local_8 = (float)(uVar1 & 0xff) / 255.0;
      local_4 = param_2;
      uVar2 = FUN_0041ea90(&local_10);
      *(undefined4 *)(iVar3 + 0x3c + iVar5) = uVar2;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x48;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48));
  }
  return;
}

