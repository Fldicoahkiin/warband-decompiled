// Menu_window::check(float)  Windows 0x60ed30

void __thiscall FUN_0060ed30(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  FUN_0059bed0(&param_2);
  iVar2 = *(int *)(DAT_008b82a0 + 0x1436c) * 0x260 + DAT_008b8528;
  param_2 = -1;
  if (DAT_00870bf0 != 0) {
    if (0.3 <= DAT_0086c2c0) {
      FUN_0057be20((float)DAT_00870bf0);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x200) + 0x754) + 0x5c))(0x10000);
    }
    else {
      FUN_0057be20((float)DAT_00870bf0);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x204) + 0x754) + 0x5c))(0x10000);
    }
  }
  iVar7 = DAT_008b82a0;
  uVar8 = *(uint *)(iVar2 + 0x120);
  uVar4 = uVar8 & 0x200;
  if (((uVar4 == 0) && ((uVar8 & 0x100) != 0)) && (cVar1 = FUN_004fe560(0x2c), cVar1 != '\0')) {
    *(undefined4 *)(DAT_00dd9b0c + 0x18) = 0x12;
    *(undefined4 *)(DAT_00dd9b0c + 4) = 0;
    param_2 = 7;
    FUN_00551890();
    return;
  }
  if (((uVar4 == 0) && ((uVar8 & 0x100) != 0)) && (cVar1 = FUN_004fe560(0x2d), cVar1 != '\0')) {
    *(undefined4 *)(DAT_00dd9b10 + 0x18) = 0x12;
    *(undefined4 *)(DAT_00dd9b10 + 4) = 0;
    param_2 = 8;
    FUN_00551890();
    return;
  }
  if (((uVar4 == 0) && ((uVar8 & 0x100) != 0)) && (cVar1 = FUN_004fe560(0x2b), cVar1 != '\0')) {
    DAT_00dd10c0 = 0;
    DAT_00dd10c4 = 0;
    FUN_00488650(0x36,*(undefined4 *)(iVar7 + 0x6e0),0);
    if (DAT_00dd10c0 == 0 && DAT_00dd10c4 == 0) {
      *(undefined4 *)(DAT_00dd9b1c + 0x18) = 0x12;
      *(undefined4 *)(DAT_00dd9b1c + 4) = 0;
      *(undefined4 *)(DAT_00dd9b1c + 0x14) = *(undefined4 *)(DAT_008b82a0 + 0x6e0);
      param_2 = 0xb;
      FUN_00551890();
      return;
    }
    return;
  }
  if (((uVar4 == 0) && ((uVar8 & 0x300) != 0)) && (cVar1 = FUN_004fe560(0x2e), cVar1 != '\0')) {
    if (DAT_00a6f260 == 0) {
      *(undefined4 *)(DAT_00dd9b14 + 0x18) = 0x12;
      *(undefined4 *)(DAT_00dd9b14 + 4) = 0;
      param_2 = 9;
      FUN_00551890();
      return;
    }
    *(undefined4 *)(DAT_00dd9b44 + 0x18) = 0x12;
    *(undefined4 *)(DAT_008b82a0 + 0x14384) = 4;
    *(undefined4 *)(DAT_008b82a0 + 0x14388) = 0;
    param_2 = 0x15;
    FUN_00551890();
    return;
  }
  if ((uVar4 == 0) && (cVar1 = FUN_004fe560(0x2f), cVar1 != '\0')) {
    *(undefined4 *)(DAT_00dd9b40 + 0x18) = 0x12;
    *(undefined4 *)(DAT_00dd9b40 + 4) = 0;
    param_2 = 0x14;
    FUN_00551890();
    return;
  }
  if ((uVar8 & 0x10) == 0) {
    if (((iVar7 != 0) &&
        ((*(int *)(iVar7 + 0x7ac) - *(int *)(iVar7 + 0x7a8) >> 3 == 0 ||
         (*(int *)(*(int *)(iVar7 + 0x7ac) + -8) == 0)))) &&
       (iVar2 = 0, 0 < *(int *)(param_1 + 0x1b8))) {
      puVar6 = (undefined4 *)(param_1 + 0x178);
      iVar5 = param_2;
      do {
        cVar1 = (**(code **)(*(int *)*puVar6 + 0x58))(0x10000);
        if (cVar1 != '\0') {
          iVar5 = iVar2;
        }
        iVar2 = iVar2 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x1b8));
      iVar7 = DAT_008b82a0;
      if (-1 < iVar5) goto LAB_0060f05c;
    }
LAB_0060f166:
    if (*(int *)(iVar7 + 0x7ac) - *(int *)(iVar7 + 0x7a8) >> 3 == 0) {
      return;
    }
    if (*(int *)(*(int *)(iVar7 + 0x7ac) + -8) == 0) {
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1b8) < 1) goto LAB_0060f166;
    param_2 = 0;
LAB_0060f05c:
    *(undefined4 *)(iVar7 + 0x14378) = 0;
    FUN_0051a7d0(8);
    iVar7 = DAT_008b82a0;
  }
  if (iVar7 != 0) {
    if ((*(int *)(iVar7 + 0x7ac) - *(int *)(iVar7 + 0x7a8) >> 3 == 0) ||
       (iVar2 = *(int *)(iVar7 + 0x7ac), *(int *)(iVar2 + -8) == 0)) {
      if (*(int *)(param_1 + 0x18) != 100) {
        return;
      }
    }
    else if ((iVar2 - *(int *)(iVar7 + 0x7a8) >> 3 == 0) || (*(int *)(iVar2 + -8) != 1)) {
      iVar2 = FUN_004e0610();
      if (iVar2 == 0x11) {
        FUN_005a8d40();
        DAT_00dd8484 = DAT_00dd8484 | 0x4000;
        FUN_00592a40();
        param_2 = 6;
        FUN_00551890();
        return;
      }
      iVar2 = FUN_004e0610();
      if (iVar2 == 0xd) {
        FUN_005a8d40();
        DAT_00dd8484 = DAT_00dd8484 | 8;
        FUN_00608bf0(&param_2);
        return;
      }
      iVar2 = FUN_004e0610();
      if (iVar2 == 2) {
        FUN_005a8d40();
        DAT_00dd8484 = DAT_00dd8484 | 0x80;
      }
      else {
        iVar2 = FUN_004e0610();
        if (iVar2 == 3) {
          *(undefined4 *)(DAT_00dd9b0c + 0x18) = 0x12;
          *(undefined4 *)(DAT_00dd9b0c + 0x14) = *(undefined4 *)(DAT_008b82a0 + 0x14370);
          *(undefined4 *)(DAT_00dd9b0c + 4) = 4;
          param_2 = 7;
          FUN_00551890();
          return;
        }
        iVar2 = FUN_004e0610();
        if (iVar2 == 0xe) {
          FUN_005a8d40();
          DAT_00dd8484 = DAT_00dd8484 | 0x800;
        }
        else {
          iVar2 = FUN_004e0610();
          if (iVar2 == 0xf) {
            if (*(int *)(param_1 + 0x18) == 100) {
              DAT_00dd8484 = DAT_00dd8484 | 0x1000;
              uVar3 = FUN_00593db0();
              *(undefined4 *)(DAT_00dd9b48 + 4) = uVar3;
              FUN_00608bf0(&param_2);
              FUN_005a8d40();
              return;
            }
            *(undefined4 *)(DAT_00dd9b48 + 0x18) = 0x12;
            uVar3 = FUN_00593db0();
            *(undefined4 *)(DAT_00dd9b48 + 4) = uVar3;
            uVar3 = 0x16;
LAB_0060f4d3:
            FUN_00551890(uVar3);
            FUN_005a8d40();
            return;
          }
          iVar2 = FUN_004e0610();
          if (iVar2 == 0x10) {
            FUN_005a8d40();
            if (*(int *)(param_1 + 0x18) != 100) {
              *(undefined4 *)(DAT_00dd9b44 + 0x18) = 0x12;
              param_2 = 0x15;
              FUN_00551890();
              return;
            }
            DAT_00dd8484 = DAT_00dd8484 | 0x2000;
          }
          else {
            iVar2 = FUN_004e0610();
            if (iVar2 == 0x12) {
              FUN_005a8d40();
              *(undefined4 *)(DAT_008b82a0 + 0x14378) = 0;
              if (*(int *)(param_1 + 0x18) != 100) {
                FUN_00551890(0x12);
                return;
              }
            }
            else {
              iVar2 = FUN_004e0610();
              if (iVar2 == 4) {
                *(undefined4 *)(DAT_00dd9b0c + 0x18) = 0x12;
                *(undefined4 *)(DAT_00dd9b0c + 0x14) = *(undefined4 *)(DAT_008b82a0 + 0x14370);
                *(undefined4 *)(DAT_00dd9b0c + 4) = 2;
                param_2 = 7;
                FUN_00551890();
                return;
              }
              iVar2 = FUN_004e0610();
              if (iVar2 != 8) {
                iVar2 = FUN_004e0610();
                if (((iVar2 != 5) && (iVar2 = FUN_004e0610(), iVar2 != 7)) &&
                   (iVar2 = FUN_004e0610(), iVar2 != 6)) {
                  return;
                }
                *(undefined4 *)(DAT_00dd9b10 + 0x18) = 0x12;
                *(undefined4 *)(DAT_00dd9b10 + 0x10) = *(undefined4 *)(DAT_008b82a0 + 0x14380);
                iVar2 = FUN_004e0610();
                uVar8 = (uint)(iVar2 == 5);
                iVar2 = FUN_004e0610();
                if (iVar2 == 7) {
                  uVar8 = 7;
                }
                else {
                  iVar2 = FUN_004e0610();
                  if (iVar2 == 6) {
                    uVar8 = 6;
                  }
                  else {
                    iVar2 = FUN_004e0610();
                    if (iVar2 == 9) {
                      uVar8 = 2;
                    }
                    else {
                      iVar2 = FUN_004e0610();
                      if (iVar2 == 10) {
                        uVar8 = 3;
                      }
                    }
                  }
                }
                *(uint *)(DAT_00dd9b10 + 4) = uVar8;
                uVar3 = 8;
                goto LAB_0060f4d3;
              }
              FUN_005a8d40();
              DAT_00dd8484 = DAT_00dd8484 | 0x100;
            }
          }
        }
      }
    }
    else {
      FUN_005a8d40();
      if (*(int *)(param_1 + 0x18) != 100) {
        FUN_00592a40();
        param_2 = *(undefined4 *)(param_1 + 0x18);
        FUN_00551890();
        return;
      }
      *(uint *)(DAT_008b82a0 + 0x700) = *(uint *)(DAT_008b82a0 + 0x700) | 1;
    }
    FUN_00608bf0(&param_2);
  }
  return;
}

