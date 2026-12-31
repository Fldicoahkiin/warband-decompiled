// Mission::set_hold_fire(int const&, int const&, int const&)  Windows 0x4e9450

void __thiscall FUN_004e9450(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  if (DAT_00a6f26c == 0) {
    *(int *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x58 + *param_3 * 0x10b8) = *param_4;
    if (DAT_00dd8048 != 1) {
      piVar1 = (int *)(param_1 + 4);
      param_4 = (int *)FUN_0040f7b0(piVar1);
      if ((int)param_4 < *piVar1) {
        do {
          iVar3 = ((uint)param_4 & 0xf) * 0x6200 +
                  *(int *)(*(int *)(param_1 + 0x20) + ((uint)param_4 >> 4) * 4);
          if (*(int *)(iVar3 + 0x30) == 1) {
            iVar4 = *(int *)(iVar3 + 0x7b8);
            if (DAT_00dd8048 == 0) {
              if ((iVar4 < 0) || (7 < iVar4)) {
                iVar4 = 7;
              }
            }
            else if ((iVar4 < 0) || (0xfa < iVar4)) {
              iVar4 = 0xfa;
            }
            if ((((iVar4 == *param_2) && (iVar4 = FUN_0049f120(), iVar4 == *param_3)) &&
                (*(int *)(iVar3 + 8) != *(int *)(DAT_008b829c + 0x94))) &&
               (*(int *)(iVar3 + 0x270) == 1)) {
              *(undefined4 *)(iVar3 + 0x5fa4) = 0;
              *(undefined4 *)(iVar3 + 0x8e0) = 0;
              *(undefined1 *)(iVar3 + 0x5dcc) = 1;
            }
          }
          FUN_0040f770(&param_4);
        } while ((int)param_4 < *piVar1);
      }
    }
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x10 + *param_3 * 0x10b8)
    ;
    iVar3 = *param_4;
    if (iVar3 == 0) {
      *puVar2 = 1;
      return;
    }
    if (iVar3 == 1) {
      *puVar2 = 0;
      if (DAT_00dd8048 != 1) {
        piVar1 = (int *)(param_1 + 4);
        param_4 = (int *)FUN_0040f7b0(piVar1);
        if ((int)param_4 < *piVar1) {
          do {
            iVar5 = ((uint)param_4 & 0xf) * 0x6200;
            iVar4 = ((uint)param_4 >> 4) * 4;
            iVar3 = *(int *)(*(int *)(iVar4 + *(int *)(param_1 + 0x20)) + 0x7b8 + iVar5);
            if (DAT_00dd8048 == 0) {
              if ((iVar3 < 0) || (7 < iVar3)) {
                iVar3 = 7;
              }
            }
            else if ((iVar3 < 0) || (0xfa < iVar3)) {
              iVar3 = 0xfa;
            }
            if ((((iVar3 == *param_2) && (iVar3 = FUN_0049f120(), iVar3 == *param_3)) &&
                (iVar3 = *(int *)(iVar4 + *(int *)(param_1 + 0x20)),
                *(int *)(iVar3 + 0x28 + iVar5) == 0)) && (*(int *)(iVar3 + iVar5 + 0x30) == 1)) {
              fVar6 = (float10)FUN_004043b0();
              FUN_00448e50((float)((float10)0.30000001192092896 - fVar6));
            }
            FUN_0040f770(&param_4);
          } while ((int)param_4 < *piVar1);
          return;
        }
      }
    }
    else if (iVar3 == 2) {
      *puVar2 = 0;
      return;
    }
  }
  return;
}

