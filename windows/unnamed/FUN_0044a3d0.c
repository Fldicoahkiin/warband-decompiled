// FUN_0044a3d0  Windows 0x44a3d0

void __thiscall FUN_0044a3d0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iStack_28;
  int iStack_24;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_c;
  int iStack_4;
  
  piVar8 = &local_20;
  uVar1 = (**(code **)(*param_2 + 0x28))(piVar8);
  FUN_00429f40(uVar1,piVar8);
  piVar8 = &iStack_28;
  uVar1 = (**(code **)(*param_2 + 0x2c))(piVar8);
  FUN_00429f40(uVar1,piVar8);
  if ((((local_20 != param_2[4]) || (iStack_1c != param_2[5])) || (iStack_28 != param_2[6])) ||
     (iStack_24 != param_2[7])) {
    iVar7 = local_20;
    if (param_2[4] <= local_20) {
      iVar7 = param_2[4];
    }
    iStack_4 = iStack_1c;
    if (param_2[5] <= iStack_1c) {
      iStack_4 = param_2[5];
    }
    iStack_18 = iStack_28;
    if (iStack_28 <= param_2[6]) {
      iStack_18 = param_2[6];
    }
    iStack_14 = iStack_24;
    if (iStack_24 <= param_2[7]) {
      iStack_14 = param_2[7];
    }
    iVar3 = local_20;
    iVar4 = iStack_28;
    if (iVar7 <= iStack_18) {
      iVar6 = iStack_14;
      iStack_c = iStack_4;
      do {
        if (iStack_c <= iVar6) {
          iVar6 = iStack_c * 0x30;
          do {
            iVar5 = iStack_c;
            if (((iVar7 < param_2[4]) || (param_2[6] < iVar7)) ||
               ((iStack_c < param_2[5] || (param_2[7] < iStack_c)))) {
              if (((iVar3 <= iVar7) && (iVar7 <= iVar4)) &&
                 ((iStack_1c <= iStack_c && (iStack_c <= iStack_24)))) {
                FUN_00448090(param_2);
              }
            }
            else if ((((iVar7 < iVar3) || (iVar4 < iVar7)) || (iStack_c < iStack_1c)) ||
                    (iStack_24 < iStack_c)) {
              FUN_0044a300(param_2);
              iVar3 = *(int *)(*(int *)(param_1 + 0x28) + iVar7 * 4);
              piVar8 = *(int **)(iVar3 + 0x14 + iVar6);
              piVar2 = (int *)*piVar8;
              if (piVar2 != piVar8) {
                do {
                  if ((int *)piVar2[2] == param_2) break;
                  piVar2 = (int *)*piVar2;
                } while (piVar2 != piVar8);
                if (piVar2 != piVar8) {
                  *(int *)piVar2[1] = *piVar2;
                  *(int *)(*piVar2 + 4) = piVar2[1];
                  FUN_00624159(piVar2);
                  piVar8 = (int *)(iVar3 + iVar6 + 0x18);
                  *piVar8 = *piVar8 + -1;
                }
              }
              iVar5 = iStack_c;
            }
            iStack_c = iVar5 + 1;
            iVar6 = iVar6 + 0x30;
            iVar3 = local_20;
            iVar4 = iStack_28;
          } while (iStack_c <= iStack_14);
          iVar6 = iStack_14;
          iStack_c = iStack_4;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 <= iStack_18);
    }
    param_2[5] = iStack_1c;
    param_2[7] = iStack_24;
    param_2[4] = iVar3;
    param_2[6] = iVar4;
  }
  return;
}

