// FUN_00543690  Windows 0x543690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00543690(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = 0;
  fVar1 = (float)((float10)_DAT_008b84d8 / (float10)100000.0);
  piVar4 = (int *)0x0;
  if (*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2 != 0) {
    iVar3 = *param_2;
    do {
      if (*(int *)(*(int *)(param_1 + 0x148) + uVar5 * 4) == iVar3) {
        fVar2 = *(float *)(*(int *)(param_1 + 0x158) + uVar5 * 4);
        param_2 = (int *)CONCAT22((short)((uint)*(int *)(param_1 + 0x158) >> 0x10),
                                  (ushort)(fVar2 < fVar1) << 8 |
                                  (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                                  (ushort)(fVar2 == fVar1) << 0xe);
        if (fVar2 >= fVar1) {
          return CONCAT31((int3)((uint)param_2 >> 8),1);
        }
      }
      uVar5 = uVar5 + 1;
      piVar4 = param_2;
    } while (uVar5 < (uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2));
  }
  return (uint)piVar4 & 0xffffff00;
}

