// FUN_00742550  Windows 0x742550

void __thiscall FUN_00742550(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_00655a30();
  piVar3 = (int *)((int)param_2 + 0x34);
  local_14 = 2;
  param_2 = (int *)((int)param_2 + 0x28);
  while( true ) {
    local_18 = 0;
    if (0 < param_2[1]) {
      do {
        iVar1 = *(int *)(*param_2 + local_18 * 4);
        local_1c = 0;
        if (0 < *(int *)(iVar1 + 0x4c)) {
          do {
            iVar4 = FUN_006a3b50();
            iVar6 = 0;
            if (0 < iVar4) {
              do {
                iVar2 = *(int *)(param_1 + 0x40);
                uVar5 = FUN_006a3b60(iVar6);
                (**(code **)(iVar2 + 4))(uVar5);
                iVar6 = iVar6 + 1;
              } while (iVar6 < iVar4);
            }
            local_1c = local_1c + 1;
          } while (local_1c < *(int *)(iVar1 + 0x4c));
        }
        local_18 = local_18 + 1;
      } while (local_18 < param_2[1]);
    }
    local_14 = local_14 + -1;
    if (local_14 == 0) break;
    param_2 = piVar3;
  }
  return;
}

