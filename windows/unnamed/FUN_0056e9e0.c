// FUN_0056e9e0  Windows 0x56e9e0

undefined4 __thiscall FUN_0056e9e0(int param_1,char param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  int local_3c;
  int local_34;
  uint local_30;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_10;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_24 = 0;
  local_3c = 0;
  if (DAT_008619d4 < 1) {
    local_10 = *(int *)(param_1 + 0x3b0);
    iVar4 = *(int *)(param_1 + 0x3b4);
    iVar10 = *(int *)(param_1 + 0x3bc);
  }
  else {
    local_10 = DAT_008619d4;
    iVar10 = (DAT_008619dc == 0x10) + 0x16;
    iVar4 = DAT_008619d8;
  }
  iVar13 = *(int *)(param_1 + 0x3b8);
  local_28 = 0;
  if (*(int *)(*(int *)(param_1 + 0x20) + 0xc) != 0) {
    do {
      iVar5 = FUN_0040ed20(local_28);
      local_30 = 0;
      if (*(int *)(*(int *)(iVar5 + 0x454) + 0xc) != 0) {
        do {
          iVar6 = FUN_0040ed20(local_30);
          if ((((param_2 == '\0') || (*(int *)(iVar6 + 4) == 1)) &&
              ((param_3 == '\0' || (*(int *)(iVar6 + 4) == 2)))) &&
             (uVar12 = 0, *(int *)(*(int *)(iVar6 + 0x138) + 0xc) != 0)) {
            do {
              iVar7 = FUN_0040ed20(uVar12);
              iVar1 = *(int *)(iVar7 + 8);
              bVar14 = *(int *)(iVar7 + 0xc) == iVar1;
              bVar15 = iVar1 == iVar10;
              if (*(char *)(iVar7 + 0x10) == '\0') {
                if ((local_3c == 0) || ((*(int *)(local_3c + 4) != 1 && (*(int *)(iVar6 + 4) == 1)))
                   ) {
LAB_0056eb22:
                  local_20 = local_10;
                  local_3c = iVar7;
                  local_34 = iVar5;
                  local_24 = iVar6;
                  local_1c = iVar4;
                  local_18 = iVar13;
                  if (((*(int *)(iVar6 + 4) == 1) && (bVar15)) && (bVar14)) goto LAB_0056ebab;
                }
                else if (*(int *)(iVar7 + 4) == 1) {
                  if ((*(int *)(local_3c + 8) != iVar10) && (bVar15)) goto LAB_0056eb22;
                  if (bVar15) {
                    if (bVar14) goto LAB_0056eb22;
                  }
                }
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < *(uint *)(*(int *)(iVar6 + 0x138) + 0xc));
          }
          local_30 = local_30 + 1;
        } while (local_30 < *(uint *)(*(int *)(iVar5 + 0x454) + 0xc));
      }
      local_28 = local_28 + 1;
    } while (local_28 < *(uint *)(*(int *)(param_1 + 0x20) + 0xc));
LAB_0056ebab:
    iVar4 = 0;
    if (local_3c != 0) {
      iVar5 = 0;
      iVar13 = 0;
      iVar10 = 0;
      _param_2 = 0;
      if (*(int *)(*(int *)(local_34 + 0x450) + 0xc) != 0) {
        do {
          piVar8 = (int *)FUN_0040ed20(_param_2);
          if (piVar8[3] == *(int *)(local_3c + 8)) {
            if (*piVar8 == local_20) {
              iVar10 = piVar8[1];
              if ((iVar10 == local_1c) && (piVar8[2] == local_18)) {
                iVar13 = *piVar8;
                iVar5 = piVar8[2];
                iVar4 = piVar8[3];
                break;
              }
            }
            else {
              if (iVar13 != 0) goto LAB_0056ec1b;
              iVar10 = piVar8[1];
            }
            iVar13 = *piVar8;
            iVar5 = piVar8[2];
            iVar4 = piVar8[3];
          }
LAB_0056ec1b:
          _param_2 = _param_2 + 1;
        } while (_param_2 < *(uint *)(*(int *)(local_34 + 0x450) + 0xc));
      }
      *(int *)(param_1 + 0x90) = iVar13;
      *(int *)(param_1 + 0x84) = local_34;
      *(int *)(param_1 + 0x94) = iVar10;
      *(int *)(param_1 + 0x98) = iVar5;
      *(int *)(param_1 + 0x88) = local_24;
      *(int *)(param_1 + 0x8c) = local_3c;
      *(undefined1 *)(param_1 + 0x48) = 0;
      *(int *)(param_1 + 0x9c) = iVar4;
      if (*(char *)(param_1 + 0x40) != '\0') {
        puVar9 = (undefined4 *)FUN_0040ed20(0);
        uVar11 = *puVar9;
        uVar12 = 1;
        if (1 < *(uint *)(*(int *)(local_3c + 0x14) + 0xc)) {
          do {
            puVar9 = (undefined4 *)FUN_0040ed20(uVar12);
            uVar2 = *puVar9;
            cVar3 = FUN_00404420(uVar2,uVar11);
            if (cVar3 != '\0') {
              uVar11 = uVar2;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(uint *)(*(int *)(local_3c + 0x14) + 0xc));
        }
        *(undefined4 *)(param_1 + 0xa0) = uVar11;
      }
      if (DAT_008619e0 == 2) {
        *(undefined4 *)(param_1 + 0xa4) = 2;
        *(undefined4 *)(param_1 + 0xa8) = DAT_008619e4;
      }
      else if (DAT_008619e0 == 4) {
        *(undefined4 *)(param_1 + 0xa4) = 4;
        *(undefined4 *)(param_1 + 0xa8) = DAT_008619e4;
      }
      else if (DAT_008619e0 == 6) {
        *(undefined4 *)(param_1 + 0xa4) = 6;
        *(undefined4 *)(param_1 + 0xa8) = DAT_008619e4;
      }
      else if (DAT_008619e0 == 8) {
        *(undefined4 *)(param_1 + 0xa4) = 8;
        *(undefined4 *)(param_1 + 0xa8) = DAT_008619e4;
      }
      else {
        puVar9 = (undefined4 *)FUN_0040ed20(0);
        *(undefined4 *)(param_1 + 0xa4) = *puVar9;
        *(undefined4 *)(param_1 + 0xa8) = 0;
      }
      puVar9 = (undefined4 *)FUN_0040ed20(0);
      *(undefined4 *)(param_1 + 0xac) = *puVar9;
      if (0 < DAT_008619fc) {
        *(int *)(param_1 + 0x98) = DAT_008619fc;
      }
      uVar11 = 1;
      if (DAT_008619ec == 0) {
        uVar11 = 0x80000000;
      }
      *(undefined4 *)(param_1 + 0x78) = uVar11;
      *(undefined4 *)(param_1 + 0xb0) = uVar11;
      return 1;
    }
  }
  return 0;
}

