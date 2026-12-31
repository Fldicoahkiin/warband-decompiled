// rglScene::get_first_quad_part_for_ground()  Windows 0x4b5750

int * __fastcall FUN_004b5750(int param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  
  piVar6 = (int *)0x0;
  local_10 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      local_c = 0;
      if (0 < *(int *)(param_1 + 0xc)) {
        local_8 = 0;
        do {
          piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x28) + local_10 * 4) + 0x14 + local_8);
          piVar5 = (int *)*piVar2;
          if (piVar5 != piVar2) {
            do {
              iVar3 = (**(code **)(*(int *)piVar5[2] + 4))();
              piVar2 = (int *)piVar5[2];
              if (iVar3 == 2) {
                fVar1 = (float)piVar2[0x33];
                if (!NAN(fVar1) && 0.35 < fVar1 != (fVar1 == 0.35)) {
                  return piVar2;
                }
                if ((piVar6 == (int *)0x0) || ((float)piVar6[0x33] < (float)piVar2[0x33])) {
                  piVar6 = piVar2;
                }
              }
              else {
                iVar3 = (**(code **)(*piVar2 + 4))();
                if (iVar3 == 3) {
                  iVar3 = piVar5[2];
                  iVar7 = 0;
                  if (0 < *(int *)(iVar3 + 0x48)) {
                    do {
                      iVar4 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x44) + iVar7 * 4) + 4))();
                      if (iVar4 == 2) {
                        piVar2 = *(int **)(*(int *)(iVar3 + 0x44) + iVar7 * 4);
                        fVar1 = (float)piVar2[0x33];
                        if (!NAN(fVar1) && 0.35 < fVar1 != (fVar1 == 0.35)) {
                          return piVar2;
                        }
                        if ((piVar6 == (int *)0x0) || ((float)piVar6[0x33] < (float)piVar2[0x33])) {
                          piVar6 = piVar2;
                        }
                      }
                      iVar7 = iVar7 + 1;
                    } while (iVar7 < *(int *)(iVar3 + 0x48));
                  }
                }
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)*(int *)(*(int *)(*(int *)(param_1 + 0x28) + local_10 * 4) +
                                               0x14 + local_8));
          }
          local_c = local_c + 1;
          local_8 = local_8 + 0x30;
        } while (local_c < *(int *)(param_1 + 0xc));
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_1 + 8));
  }
  return piVar6;
}

