// FUN_00477330  Windows 0x477330

void __thiscall FUN_00477330(int *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_2;
  uVar4 = 0;
  *(undefined4 *)(*(int *)(param_1[7] + (param_2 >> 4) * 4) + 4 + (param_2 & 0xf) * 0x6200) = 0;
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    uVar4 = param_1[5] - iVar1 >> 2;
  }
  puVar2 = (uint *)param_1[4];
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar4) {
    *puVar2 = param_2;
    param_1[4] = (int)(puVar2 + 1);
  }
  else {
    FUN_00438900(puVar2,1,&param_2);
  }
  if (*param_1 - 1U == uVar3) {
    uVar3 = param_1[1] - 1;
    *param_1 = 0;
    if (-1 < (int)uVar3) {
      while (*(int *)(*(int *)(param_1[7] + (uVar3 >> 4) * 4) + 4 + (uVar3 & 0xf) * 0x6200) == 0) {
        uVar3 = uVar3 - 1;
        if ((int)uVar3 < 0) {
          return;
        }
      }
      *param_1 = uVar3 + 1;
    }
  }
  return;
}

