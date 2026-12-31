// Troop::raise_attribute_level(int, int)  macOS 0x10099c6f0

void FUN_10099c6f0(long param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  iVar2 = -param_3;
  if (0 < param_3) {
    iVar2 = param_3;
  }
  if ((param_2 < 4) && (0 < iVar2)) {
    uVar3 = param_3 >> 0x1f | 1;
    do {
      iVar1 = *(int *)(param_1 + 0x290 + (long)(int)param_2 * 4);
      if (iVar1 + uVar3 < 0x40) {
        if (param_2 == 0) {
          if (param_3 < 0) {
            fVar4 = *(float *)(param_1 + 0x2d8) + -1.0;
          }
          else {
            fVar4 = *(float *)(param_1 + 0x2d8) + 1.0;
          }
          *(float *)(param_1 + 0x2d8) = fVar4;
        }
        else if (param_2 == 2) {
          *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2dc) + uVar3;
          iVar1 = *(int *)(param_1 + 0x298);
        }
        FUN_10099cf7a(param_1,param_2,iVar1 + uVar3);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

