// FUN_007189a0  Windows 0x7189a0

void FUN_007189a0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = 0;
  if (0 < param_1[2]) {
    puVar4 = (uint *)param_1[1];
    do {
      uVar1 = *puVar4;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
      if (iVar3 == param_1[2]) {
        uVar2 = *param_1 + uVar1;
      }
      else {
        uVar2 = uVar1 + 0x200;
      }
      for (; uVar1 < uVar2; uVar1 = uVar1 + *(byte *)(uVar1 + 3)) {
      }
    } while (iVar3 < param_1[2]);
  }
  return;
}

