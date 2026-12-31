// FUN_005ba990  Windows 0x5ba990

void __fastcall FUN_005ba990(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int local_50;
  int local_4c;
  int local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x3c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    puVar1[0xd] = 0;
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x3c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (*(char *)(puVar1 + 6) != '\0') {
      puVar1[0xd] = 1;
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    *(undefined1 *)(puVar1 + 6) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x3c);
  do {
    if (piVar2 == (int *)0x0) {
      return;
    }
    if ((piVar2[0xd] == 1) && (piVar2[5] == 1)) {
      local_40[2] = 0;
      local_40[3] = 0;
      local_40[0] = 0;
      local_40[1] = 0;
      local_50 = 0;
      piVar10 = piVar2;
      do {
        piVar10 = piVar10 + 1;
        local_4c = 1;
        pfVar7 = (float *)FUN_00578870(local_18,piVar2);
        iVar8 = *piVar10;
        piVar3 = *(int **)(param_1 + 0x3c);
        local_30 = *pfVar7 + *(float *)(iVar8 + 4);
        local_2c = pfVar7[1] + *(float *)(iVar8 + 8);
        local_28 = pfVar7[2] + *(float *)(iVar8 + 0xc);
        for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          iVar9 = piVar3[1];
          if ((((iVar9 == iVar8) || (piVar3[2] == iVar8)) && (piVar2 != piVar3)) && (piVar3[5] < 2))
          {
            if (piVar3[0xd] == 2) {
              *(int **)((int)piVar10 + (int)local_40 + -(int)piVar2 + 4) = piVar3;
              if (iVar9 == iVar8) {
                iVar9 = piVar3[2];
              }
              *(int *)((int)piVar10 + (int)local_40 + -(int)piVar2 + -4) = iVar9;
            }
            else if (piVar3[0xd] == 1) {
              pfVar7 = (float *)FUN_00578870(local_c,piVar3);
              local_24 = *(float *)(iVar8 + 4) + *pfVar7;
              local_4c = local_4c + 1;
              local_20 = *(float *)(iVar8 + 8) + pfVar7[1];
              local_1c = *(float *)(iVar8 + 0xc) + pfVar7[2];
              local_30 = local_24 + local_30;
              local_2c = local_20 + local_2c;
              local_28 = local_1c + local_28;
            }
          }
        }
        if (*(int *)((int)local_40 + local_50 + 8) == 0) {
          iVar8 = FUN_004107d0((int *)(param_1 + 0x3c));
          *(int *)((int)local_40 + local_50 + 8) = iVar8;
          *(undefined4 *)(iVar8 + 0x34) = 2;
          iVar9 = FUN_00410750((int *)(param_1 + 0x2c));
          fVar6 = (float)local_4c;
          *(int *)((int)local_40 + local_50) = iVar9;
          *(float *)(iVar9 + 4) = local_30 / fVar6;
          *(float *)(iVar9 + 8) = local_2c / fVar6;
          *(float *)(iVar9 + 0xc) = local_28 / fVar6;
          *(int *)(iVar8 + 4) = *piVar10;
          *(int *)(iVar8 + 8) = iVar9;
        }
        local_50 = local_50 + 4;
      } while (local_50 < 8);
      iVar8 = FUN_004107d0((int *)(param_1 + 0x3c));
      *(undefined4 *)(iVar8 + 0x34) = 2;
      *(int *)(iVar8 + 4) = local_40[0];
      *(int *)(iVar8 + 8) = local_40[1];
      *(undefined1 *)(iVar8 + 0x18) = 1;
      iVar8 = *(int *)(param_1 + 0x54);
      if (*(int *)(iVar8 + 0x10) == 0) {
        FUN_00410690();
      }
      piVar10 = *(int **)(iVar8 + 0x10);
      *(int *)(iVar8 + 0x10) = piVar10[4];
      FUN_0040f460();
      if (*(int *)(param_1 + 0x4c) == 0) {
        *(int **)(param_1 + 0x4c) = piVar10;
      }
      else {
        *(int **)(*(int *)(param_1 + 0x50) + 0x10) = piVar10;
      }
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
      *(int **)(param_1 + 0x50) = piVar10;
      piVar10[0x11] = 4;
      piVar3 = (int *)piVar2[3];
      iVar9 = 0;
      iVar8 = -1;
      if (0 < piVar3[0x11]) {
        piVar11 = piVar3;
        do {
          iVar8 = iVar9;
          if (piVar2 == (int *)*piVar11) break;
          iVar9 = iVar9 + 1;
          piVar11 = piVar11 + 1;
          iVar8 = -1;
        } while (iVar9 < *(int *)(piVar2[3] + 0x44));
      }
      iVar9 = piVar3[iVar8 + 0xd];
      iVar4 = *piVar10;
      iVar8 = piVar3[(iVar8 + 1) % piVar3[0x11] + 0xd];
      if (iVar4 != 0) {
        if (*(int **)(iVar4 + 0xc) == piVar10) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 0x10);
LAB_005bac59:
          *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
          *(undefined4 *)(iVar4 + 0x10) = 0;
        }
        else if (*(int **)(iVar4 + 0x10) == piVar10) goto LAB_005bac59;
        *piVar10 = 0;
      }
      *piVar10 = (int)piVar2;
      piVar2[piVar2[5] + 3] = (int)piVar10;
      piVar2[5] = piVar2[5] + 1;
      iVar4 = piVar10[2];
      iVar5 = *(int *)(param_1 + 0x40);
      if (iVar4 != 0) {
        if (*(int **)(iVar4 + 0xc) == piVar10) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 0x10);
LAB_005bac8f:
          *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
          *(undefined4 *)(iVar4 + 0x10) = 0;
        }
        else if (*(int **)(iVar4 + 0x10) == piVar10) goto LAB_005bac8f;
        piVar10[2] = 0;
      }
      if (iVar5 != 0) {
        piVar10[2] = iVar5;
        *(int **)(iVar5 + 0xc + *(int *)(iVar5 + 0x14) * 4) = piVar10;
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
      }
      piVar10[0xd] = iVar8;
      piVar10[0xe] = iVar9;
      iVar8 = piVar10[1];
      if (iVar9 == piVar2[1]) {
        if (iVar8 != 0) {
          if (*(int **)(iVar8 + 0xc) == piVar10) {
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar8 + 0x10);
LAB_005bacd3:
            *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
            *(undefined4 *)(iVar8 + 0x10) = 0;
          }
          else if (*(int **)(iVar8 + 0x10) == piVar10) goto LAB_005bacd3;
          piVar10[1] = 0;
        }
        if (local_40[2] != 0) {
          piVar10[1] = local_40[2];
          *(int **)(local_40[2] + 0xc + *(int *)(local_40[2] + 0x14) * 4) = piVar10;
          *(int *)(local_40[2] + 0x14) = *(int *)(local_40[2] + 0x14) + 1;
        }
        iVar8 = piVar10[3];
        if (iVar8 != 0) {
          if (*(int **)(iVar8 + 0xc) == piVar10) {
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar8 + 0x10);
LAB_005bad0a:
            *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
            *(undefined4 *)(iVar8 + 0x10) = 0;
          }
          else if (*(int **)(iVar8 + 0x10) == piVar10) goto LAB_005bad0a;
          piVar10[3] = 0;
        }
        if (local_40[3] != 0) {
          piVar10[3] = local_40[3];
          *(int **)(local_40[3] + 0xc + *(int *)(local_40[3] + 0x14) * 4) = piVar10;
          *(int *)(local_40[3] + 0x14) = *(int *)(local_40[3] + 0x14) + 1;
        }
        iVar8 = local_40[0];
      }
      else {
        if (iVar8 != 0) {
          if (*(int **)(iVar8 + 0xc) == piVar10) {
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar8 + 0x10);
LAB_005bad48:
            *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
            *(undefined4 *)(iVar8 + 0x10) = 0;
          }
          else if (*(int **)(iVar8 + 0x10) == piVar10) goto LAB_005bad48;
          piVar10[1] = 0;
        }
        if (local_40[3] != 0) {
          piVar10[1] = local_40[3];
          *(int **)(local_40[3] + 0xc + *(int *)(local_40[3] + 0x14) * 4) = piVar10;
          *(int *)(local_40[3] + 0x14) = *(int *)(local_40[3] + 0x14) + 1;
        }
        iVar8 = piVar10[3];
        if (iVar8 != 0) {
          if (*(int **)(iVar8 + 0xc) == piVar10) {
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar8 + 0x10);
LAB_005bad7f:
            *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
            *(undefined4 *)(iVar8 + 0x10) = 0;
          }
          else if (*(int **)(iVar8 + 0x10) == piVar10) goto LAB_005bad7f;
          piVar10[3] = 0;
        }
        if (local_40[2] != 0) {
          piVar10[3] = local_40[2];
          *(int **)(local_40[2] + 0xc + *(int *)(local_40[2] + 0x14) * 4) = piVar10;
          *(int *)(local_40[2] + 0x14) = *(int *)(local_40[2] + 0x14) + 1;
        }
        iVar8 = local_40[1];
        local_40[1] = local_40[0];
      }
      piVar10[0x10] = local_40[1];
      piVar10[0xf] = iVar8;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}

