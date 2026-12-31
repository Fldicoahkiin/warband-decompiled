// Inventory_window::check_inventory_menu(int)  Windows 0x5e04c0

void __fastcall FUN_005e04c0(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iStack_28;
  int local_24;
  int *local_20;
  int local_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0xa74)) {
    local_20 = (int *)(param_1 + 0x174);
    do {
      local_1c = *(int *)(DAT_008b82a0 + 0x6e0);
      if (iVar8 != 0) {
        local_1c = *(int *)(param_1 + 0x14);
      }
      if ((local_1c == *(int *)(DAT_008b82a0 + 0x6e4)) && (*(int *)(param_1 + 4) == 0)) {
        local_24 = 9;
LAB_005e053b:
        iVar7 = local_24;
        piVar6 = local_20;
        do {
          cVar2 = (**(code **)(*(int *)*piVar6 + 0x58))(4);
          if (cVar2 != '\0') {
            FUN_00456dc0(0,1);
          }
          piVar6 = piVar6 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      else {
        local_24 = FUN_0048b4c0();
        if (0 < local_24) goto LAB_005e053b;
      }
      iVar7 = 0;
      if (0 < local_24) {
        piVar6 = local_20;
        do {
          cVar2 = (**(code **)(*(int *)*piVar6 + 0x58))(2);
          if (((cVar2 != '\0') && (*(int *)(param_1 + 0xbb0) == 0)) &&
             (iVar5 = local_1c * 0x1f9 + iVar7,
             -1 < *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2d0 + iVar5 * 8))) {
            fStack_18 = *(float *)(*piVar6 + 0x19c) + 0.044;
            fStack_14 = *(float *)(*piVar6 + 0x1a0) + 0.044;
            FUN_00549c10(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2d0 + iVar5 * 8,&fStack_18,iVar8,iVar7
                         ,100);
          }
          iVar7 = iVar7 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar7 < local_24);
      }
      local_20 = local_20 + 0x60;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0xa74));
  }
  local_20 = (int *)0x0;
  if (0 < *(int *)(param_1 + 0xa78)) {
    piVar6 = (int *)(param_1 + 0xa80);
    do {
      local_1c = *(int *)(DAT_008b82a0 + 0x6e0);
      if (local_20 != (int *)0x0) {
        local_1c = *(int *)(param_1 + 0x14);
      }
      iVar8 = 10;
      piVar9 = piVar6;
      do {
        if (*piVar9 != 0) {
          cVar2 = (**(code **)(*(int *)*piVar9 + 0x58))(4);
          if ((cVar2 != '\0') && (*(int *)(param_1 + 0xbb0) == 0)) {
            FUN_00456dc0(0,1);
          }
        }
        piVar9 = piVar9 + 1;
        iVar8 = iVar8 + -1;
        iVar7 = 0;
      } while (iVar8 != 0);
      do {
        if (*piVar6 != 0) {
          cVar2 = (**(code **)(*(int *)*piVar6 + 0x58))(2);
          if (((cVar2 != '\0') && (*(int *)(param_1 + 0xbb0) == 0)) &&
             (iVar8 = local_1c * 0x1f9 + iVar7,
             -1 < *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0xf68 + iVar8 * 8))) {
            fStack_18 = *(float *)(*piVar6 + 0x19c) + 0.044;
            fStack_14 = *(float *)(*piVar6 + 0x1a0) + 0.044;
            FUN_00549c10(*(int *)(DAT_008b82a0 + 0x140f0) + 0xf68 + iVar8 * 8,&fStack_18,2,iVar7,100
                        );
          }
        }
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar7 < 10);
      local_20 = (int *)((int)local_20 + 1);
      piVar6 = piVar9;
    } while ((int)local_20 < *(int *)(param_1 + 0xa78));
  }
  if (*(int *)(param_1 + 0xbb0) != 0) {
    FUN_00456dc0(0,1);
  }
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0xa74)) {
    do {
      cVar2 = (**(code **)(**(int **)(param_1 + 0x13c + iVar8 * 4) + 0x58))(0x10000);
      if (cVar2 != '\0') {
        local_1c = *(int *)(DAT_008b82a0 + 0x6e0);
        if (iVar8 != 0) {
          local_1c = *(int *)(param_1 + 0x14);
        }
        if ((local_1c == *(int *)(DAT_008b82a0 + 0x6e4)) && (*(int *)(param_1 + 4) == 0)) {
          iVar7 = 9;
        }
        else {
          iVar7 = FUN_0048b4c0();
        }
        iStack_28 = 0;
        if (0 < iVar7) {
          local_20 = (int *)(iVar8 * 0x180 + 0x174 + param_1);
          do {
            cVar2 = (**(code **)(*(int *)*local_20 + 0x58))(0x10000);
            if (cVar2 != '\0') {
              iVar5 = iStack_28;
              if ((*(int *)(param_1 + 0xbb0) != 0) && (iVar8 != 0)) {
                iVar3 = FUN_0057bd60(local_1c);
                if (-1 < iVar3) {
                  iVar5 = iVar3;
                }
              }
              iVar3 = local_1c * 0x1f9 + 0x5a;
              FUN_005c7630(*(int *)(DAT_008b82a0 + 0x140f0) + (iVar3 + iVar5) * 8,iVar8,iVar5);
              iVar3 = iVar3 + iStack_28;
              if (-1 < *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + iVar3 * 8)) {
                fStack_18 = *(float *)(*local_20 + 0x19c) + 0.044;
                fStack_14 = *(float *)(*local_20 + 0x1a0) + 0.044;
                FUN_00549c10(*(int *)(DAT_008b82a0 + 0x140f0) + iVar3 * 8,&fStack_18,iVar8,iStack_28
                             ,100);
              }
              iVar5 = DAT_008b82a0;
              if (((((DAT_008e2508 != 0) || (DAT_008e2708 != 0)) || (DAT_008e2574 != 0)) ||
                  (DAT_008e2774 != 0)) &&
                 ((*(int *)(param_1 + 0xbb0) != 0 && (*(int *)(param_1 + 0xa74) == 2)))) {
                iVar3 = *(int *)(DAT_008b82a0 + 0x6e0);
                if (iVar8 == 0) {
                  iVar3 = *(int *)(param_1 + 0x14);
                }
                iVar4 = FUN_0057bd60(iVar3);
                if (-1 < iVar4) {
                  FUN_005c7630(*(int *)(iVar5 + 0x140f0) + 0x2d0 + (iVar3 * 0x1f9 + iVar4) * 8,
                               1 - iVar8,iVar4);
                }
              }
            }
            local_20 = local_20 + 1;
            iStack_28 = iStack_28 + 1;
          } while (iStack_28 < iVar7);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0xa74));
  }
  local_24 = 0;
  if (0 < *(int *)(param_1 + 0xa78)) {
    do {
      cVar2 = (**(code **)(**(int **)(param_1 + 0x14c + local_24 * 4) + 0x58))(0x10000);
      if (cVar2 != '\0') {
        local_20 = (int *)(param_1 + 0xa80 + local_24 * 0x28);
        iStack_28 = 0;
        do {
          if (*local_20 != 0) {
            cVar2 = (**(code **)(*(int *)*local_20 + 0x58))(0x10000);
            if (cVar2 != '\0') {
              iVar8 = FUN_0057bb10(local_24);
              iVar8 = (iVar8 * 0x1f9 + iStack_28) * 8 + 0xf68;
              FUN_005c7630(*(int *)(DAT_008b82a0 + 0x140f0) + iVar8,local_24 + 2,iStack_28);
              piVar6 = (int *)(*(int *)(DAT_008b82a0 + 0x140f0) + iVar8);
              if (-1 < *piVar6) {
                fStack_10 = *(float *)(*local_20 + 0x19c) + 0.044;
                fStack_c = *(float *)(*local_20 + 0x1a0) + 0.044;
                FUN_00549c10(piVar6,&fStack_10,2,iStack_28,100);
              }
              if ((((DAT_008e2508 != 0) || (DAT_008e2708 != 0)) ||
                  ((DAT_008e2574 != 0 || (DAT_008e2774 != 0)))) &&
                 (((*(int *)(param_1 + 0xbb0) != 0 && (*(int *)(param_1 + 0xa78) == 2)) &&
                  (local_24 == 1)))) {
                iVar8 = *(int *)(DAT_008b82a0 + 0x6e0);
                fStack_18 = *(float *)(DAT_008b82a0 + 0x140f0);
                iVar3 = iVar8 * 0xfc8 + (int)fStack_18;
                local_1c = -1;
                bVar1 = false;
                iVar7 = FUN_0048b4c0();
                iVar5 = 0;
                piVar6 = (int *)(iVar3 + 0x2d0);
                do {
                  if (iVar7 <= iVar5) break;
                  if (*piVar6 == -1) {
                    bVar1 = true;
                    local_1c = iVar5;
                  }
                  iVar5 = iVar5 + 1;
                  piVar6 = piVar6 + 2;
                } while (!bVar1);
                if (-1 < local_1c) {
                  FUN_005c7630((int)fStack_18 + 0x2d0 + (iVar8 * 0x1f9 + local_1c) * 8,0,local_1c);
                }
              }
            }
          }
          local_20 = local_20 + 1;
          iStack_28 = iStack_28 + 1;
        } while (iStack_28 < 10);
      }
      local_24 = local_24 + 1;
    } while (local_24 < *(int *)(param_1 + 0xa78));
  }
  FUN_005d59b0();
  return;
}

