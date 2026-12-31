// FUN_004e27c0  Windows 0x4e27c0

int __fastcall FUN_004e27c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_0041c530();
  uVar4 = 0;
  iVar2 = 0;
  if ((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48 != 0) {
    iVar5 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x19c) + iVar5;
      local_8 = (*(float *)(*(int *)(param_1 + 0x19c) + 0x2c + iVar5) + 0.25) / 1.25;
      local_4 = (float)*(byte *)(iVar2 + 0x3f) / 255.0;
      local_10 = local_8 * ((float)*(byte *)(iVar2 + 0x3e) / 255.0);
      local_c = ((float)*(byte *)(iVar2 + 0x3d) / 255.0) * local_8;
      local_8 = local_8 * ((float)*(byte *)(iVar2 + 0x3c) / 255.0);
      uVar1 = FUN_0041ea90(&local_10);
      *(undefined4 *)(iVar2 + 0x3c) = uVar1;
      iVar3 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
      iVar2 = iVar3 * 0x38e38e39;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x48;
    } while (uVar4 < (uint)(iVar3 / 0x48));
  }
  *(undefined1 *)(param_1 + 0x26c) = 1;
  return iVar2;
}

