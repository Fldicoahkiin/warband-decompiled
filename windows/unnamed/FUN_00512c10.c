// FUN_00512c10  Windows 0x512c10

int __thiscall FUN_00512c10(int param_1,float *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_0041c530();
  iVar5 = 0;
  local_14 = 0;
  iVar3 = 0;
  if ((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48 != 0) {
    do {
      puVar1 = (uint *)(*(int *)(param_1 + 0x19c) + 0x3c + iVar5);
      local_4 = (float)*(byte *)(*(int *)(param_1 + 0x19c) + 0x3f + iVar5) / 255.0;
      uVar2 = *puVar1;
      local_10 = *param_2 * ((float)*(byte *)((int)puVar1 + 2) / 255.0);
      local_c = param_2[1] * ((float)*(byte *)((int)puVar1 + 1) / 255.0);
      local_8 = param_2[2];
      *puVar1 = *puVar1 & 0xff000000;
      local_8 = local_8 * ((float)(byte)uVar2 / 255.0);
      puVar1 = (uint *)(*(int *)(param_1 + 0x19c) + 0x3c + iVar5);
      uVar2 = FUN_0041ea90(&local_10);
      *puVar1 = *puVar1 | uVar2 & 0xffffff;
      iVar4 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
      iVar3 = iVar4 * 0x38e38e39;
      local_14 = local_14 + 1;
      iVar5 = iVar5 + 0x48;
    } while (local_14 < (uint)(iVar4 / 0x48));
  }
  *(undefined1 *)(param_1 + 0x26c) = 1;
  return iVar3;
}

