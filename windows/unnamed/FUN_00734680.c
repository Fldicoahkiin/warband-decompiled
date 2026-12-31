// FUN_00734680  Windows 0x734680

int __fastcall FUN_00734680(int param_1)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_8;
  
  local_8 = *(float *)(param_1 + 0xfb0);
  iVar4 = param_1 + 0xf70;
  iVar3 = *(int *)(param_1 + 0x10) + -2;
  uVar2 = *(int *)(param_1 + 0x10) - 1;
  iVar5 = iVar4;
  if (3 < (int)uVar2) {
    uVar2 = uVar2 >> 2;
    iVar3 = iVar3 + uVar2 * -4;
    do {
      if (*(float *)(iVar4 + 0x90) < local_8) {
        iVar5 = iVar4 + 0x50;
        local_8 = *(float *)(iVar4 + 0x90);
      }
      if (*(float *)(iVar4 + 0xe0) < local_8) {
        iVar5 = iVar4 + 0xa0;
        local_8 = *(float *)(iVar4 + 0xe0);
      }
      if (*(float *)(iVar4 + 0x130) < local_8) {
        iVar5 = iVar4 + 0xf0;
        local_8 = *(float *)(iVar4 + 0x130);
      }
      if (*(float *)(iVar4 + 0x180) < local_8) {
        iVar5 = iVar4 + 0x140;
        local_8 = *(float *)(iVar4 + 0x180);
      }
      iVar4 = iVar4 + 0x140;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    pfVar1 = (float *)(iVar4 + 0x90);
    iVar4 = iVar4 + 0x50;
    if (*pfVar1 < local_8) {
      iVar5 = iVar4;
      local_8 = *pfVar1;
    }
  }
  return iVar5;
}

