// Mission::set_hold_fire(int const&, int const&, int const&)  Windows 0x4e9450

void __thiscall FUN_004e9450(int param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  if (DAT_00a6f26c == 0) {
    *(int *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x58 + *param_3 * 0x10b8) = *param_4;
    if (DAT_00dd8048 != 1) {
      param_4 = (int *)FUN_0040f7b0();
      if ((int)param_4 < *(int *)(param_1 + 4)) {
        do {
          iVar2 = ((uint)param_4 & 0xf) * 0x6200 +
                  *(int *)(*(int *)(param_1 + 0x20) + ((uint)param_4 >> 4) * 4);
          if (*(int *)(iVar2 + 0x30) == 1) {
            iVar3 = *(int *)(iVar2 + 0x7b8);
            if (DAT_00dd8048 == 0) {
              if ((iVar3 < 0) || (7 < iVar3)) {
                iVar3 = 7;
              }
            }
            else if ((iVar3 < 0) || (0xfa < iVar3)) {
              iVar3 = 0xfa;
            }
            if ((((iVar3 == *param_2) && (iVar3 = FUN_0049f120(), iVar3 == *param_3)) &&
                (*(int *)(iVar2 + 8) != *(int *)(DAT_008b829c + 0x94))) &&
               (*(int *)(iVar2 + 0x270) == 1)) {
              *(undefined4 *)(iVar2 + 0x5fa4) = 0;
              *(undefined4 *)(iVar2 + 0x8e0) = 0;
              *(undefined1 *)(iVar2 + 0x5dcc) = 1;
            }
          }
          FUN_0040f770(&param_4);
        } while ((int)param_4 < *(int *)(param_1 + 4));
      }
    }
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x10 + *param_3 * 0x10b8)
    ;
    iVar2 = *param_4;
    if (iVar2 == 0) {
      *puVar1 = 1;
      return;
    }
    if (iVar2 == 1) {
      *puVar1 = 0;
      if (DAT_00dd8048 != 1) {
        param_4 = (int *)FUN_0040f7b0();
        if ((int)param_4 < *(int *)(param_1 + 4)) {
          do {
            iVar4 = ((uint)param_4 & 0xf) * 0x6200;
            iVar3 = ((uint)param_4 >> 4) * 4;
            iVar2 = *(int *)(*(int *)(iVar3 + *(int *)(param_1 + 0x20)) + 0x7b8 + iVar4);
            if (DAT_00dd8048 == 0) {
              if ((iVar2 < 0) || (7 < iVar2)) {
                iVar2 = 7;
              }
            }
            else if ((iVar2 < 0) || (0xfa < iVar2)) {
              iVar2 = 0xfa;
            }
            if ((((iVar2 == *param_2) && (iVar2 = FUN_0049f120(), iVar2 == *param_3)) &&
                (iVar2 = *(int *)(iVar3 + *(int *)(param_1 + 0x20)),
                *(int *)(iVar2 + 0x28 + iVar4) == 0)) && (*(int *)(iVar2 + iVar4 + 0x30) == 1)) {
              fVar5 = (float10)FUN_004043b0();
              FUN_00448e50((float)((float10)0.30000001192092896 - fVar5));
            }
            FUN_0040f770(&param_4);
          } while ((int)param_4 < *(int *)(param_1 + 4));
          return;
        }
      }
    }
    else if (iVar2 == 2) {
      *puVar1 = 0;
      return;
    }
  }
  return;
}

