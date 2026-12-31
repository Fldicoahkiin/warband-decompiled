// FUN_0050d260  Windows 0x50d260

void __thiscall FUN_0050d260(int *param_1,uint param_2,undefined4 param_3)

{
  uint *puVar1;
  rsize_t _DstSize;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  
  iVar3 = param_1[1];
  while (iVar3 <= (int)param_2) {
    FUN_004c3960();
    iVar3 = param_1[1];
  }
  uVar2 = 0;
  if (param_1[4] - param_1[3] >> 2 != 0) {
    puVar1 = (uint *)param_1[3];
    puVar4 = puVar1;
    do {
      if (*puVar4 == param_2) {
        puVar1 = puVar1 + uVar2;
        iVar3 = param_1[4] - (int)(puVar1 + 1) >> 2;
        if (0 < iVar3) {
          _DstSize = iVar3 * 4;
          _memmove_s(puVar1,_DstSize,puVar1 + 1,_DstSize);
        }
        param_1[4] = param_1[4] + -4;
        break;
      }
      uVar2 = uVar2 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar2 < (uint)(param_1[4] - (int)puVar1 >> 2));
  }
  piVar5 = (int *)((param_2 & 0xf) * 0x298 + *(int *)(param_1[7] + (param_2 >> 4) * 4));
  FUN_0050cf20(param_3);
  piVar5[1] = 1;
  piVar5[3] = param_1[0xb];
  param_1[0xb] = param_1[0xb] + 1;
  if (*param_1 <= (int)param_2) {
    *param_1 = param_2 + 1;
  }
  (**(code **)(*piVar5 + 4))();
  return;
}

