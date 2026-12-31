// Inventory_window::check_inventory_menu(int)  macOS 0x1009cbffc

void FUN_1009cbffc(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  long lVar11;
  int iVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  undefined8 local_50;
  int *local_48;
  long local_40;
  long local_38;
  
  local_38 = param_1;
  if (0 < *(int *)(param_1 + 0xdc0)) {
    local_48 = (int *)(param_1 + 0x18);
    puVar15 = (undefined8 *)(param_1 + 0x1c0);
    lVar17 = 0;
    do {
      piVar8 = (int *)(DAT_1018450c0 + 0x74c);
      if (lVar17 != 0) {
        piVar8 = local_48;
      }
      iVar6 = *piVar8;
      if ((*(int *)(DAT_1018450c0 + 0x750) == iVar6) && (*(int *)(param_1 + 8) == 0)) {
        uVar5 = 9;
      }
      else {
        lVar11 = (long)iVar6 * 0x1070;
        uVar5 = 0x5a;
        if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar11) & 0x10) != 0) {
          uVar9 = *(ushort *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2a6 + lVar11) & 0xf;
          if ((int)DAT_103835dec < (int)uVar9) {
            uVar9 = DAT_103835dec;
          }
          uVar5 = 0x60;
          if (uVar9 < 0xb) {
            uVar5 = *(uint *)(&DAT_100b4ebc0 + (long)(int)uVar9 * 4);
          }
        }
      }
      puVar13 = puVar15;
      uVar16 = (ulong)uVar5;
      local_40 = lVar17;
      do {
        cVar4 = (**(code **)(*(long *)*puVar13 + 0xb8))((long *)*puVar13,4);
        if (cVar4 != '\0') {
          FUN_100924a7c(&DAT_10383a160,0,1);
        }
        param_1 = local_38;
        puVar13 = puVar13 + 1;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
      lVar17 = (long)iVar6 * 0x1070 + 0x2f0;
      uVar16 = 0;
      do {
        cVar4 = (**(code **)(*(long *)puVar15[uVar16] + 0xb8))((long *)puVar15[uVar16],2);
        if (((cVar4 != '\0') && (*(int *)(param_1 + 0xf8c) == 0)) &&
           (-1 < *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + lVar17))) {
          local_50 = CONCAT44((float)((ulong)*(undefined8 *)(puVar15[uVar16] + 0x1a4) >> 0x20) +
                              (float)0x3d343958,
                              (float)*(undefined8 *)(puVar15[uVar16] + 0x1a4) + (float)0x3d343958);
          FUN_1009ce890(param_1,*(long *)(DAT_1018450c0 + 0x141a8) + lVar17,&local_50,local_40,
                        uVar16 & 0xffffffff,100);
        }
        uVar16 = uVar16 + 1;
        lVar17 = lVar17 + 8;
      } while (uVar5 != uVar16);
      lVar17 = local_40 + 1;
      puVar15 = puVar15 + 0x60;
    } while (lVar17 < *(int *)(param_1 + 0xdc0));
  }
  if (*(int *)(param_1 + 0xdc4) < 1) {
    lVar17 = param_1;
  }
  else {
    local_48 = (int *)(param_1 + 0x18);
    lVar17 = param_1 + 0xdd0;
    lVar11 = 0;
    do {
      piVar8 = (int *)(DAT_1018450c0 + 0x74c);
      if (lVar11 != 0) {
        piVar8 = local_48;
      }
      iVar6 = *piVar8;
      lVar14 = 0;
      local_40 = lVar11;
      do {
        plVar2 = *(long **)(lVar17 + lVar14 * 8);
        if (((plVar2 != (long *)0x0) &&
            (cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,4), cVar4 != '\0')) &&
           (*(int *)(param_1 + 0xf8c) == 0)) {
          FUN_100924a7c(&DAT_10383a160,0,1);
        }
        lVar14 = lVar14 + 1;
      } while (lVar14 != 10);
      iVar12 = 0;
      lVar11 = 0;
      do {
        plVar2 = *(long **)(lVar17 + lVar11);
        if (((plVar2 != (long *)0x0) &&
            (cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,2), cVar4 != '\0')) &&
           ((*(int *)(param_1 + 0xf8c) == 0 &&
            (lVar14 = *(long *)(DAT_1018450c0 + 0x141a8) + (long)iVar6 * 0x1070 + 0x1008,
            -1 < *(int *)(lVar11 + lVar14))))) {
          uVar1 = *(undefined8 *)(*(long *)(lVar17 + lVar11) + 0x1a4);
          local_50 = CONCAT44((float)((ulong)uVar1 >> 0x20) + (float)0x3d343958,
                              (float)uVar1 + (float)0x3d343958);
          FUN_1009ce890(local_38,lVar14 + lVar11,&local_50,2,iVar12,100);
        }
        lVar11 = lVar11 + 8;
        iVar12 = iVar12 + 1;
      } while (lVar11 != 0x50);
      lVar11 = local_40 + 1;
      lVar17 = lVar17 + 0x50;
    } while (lVar11 < *(int *)(local_38 + 0xdc4));
    lVar17 = local_38;
  }
  local_48 = (int *)(param_1 + 0xf8c);
  if (*local_48 != 0) {
    FUN_100924a7c(&DAT_10383a160,0,1);
  }
  lVar11 = lVar17;
  if (0 < *(int *)(lVar17 + 0xdc0)) {
    local_40 = lVar17 + 0x1c0;
    uVar16 = 0;
    do {
      plVar2 = *(long **)(lVar11 + 0x150 + uVar16 * 8);
      cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
      if (cVar4 != '\0') {
        piVar8 = (int *)(DAT_1018450c0 + 0x74c);
        if (uVar16 != 0) {
          piVar8 = (int *)(lVar17 + 0x18);
        }
        lVar11 = (long)*piVar8;
        if ((*(int *)(DAT_1018450c0 + 0x750) == *piVar8) && (*(int *)(local_38 + 8) == 0)) {
          uVar5 = 9;
        }
        else {
          uVar5 = 0x5a;
          if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar11 * 0x1070) & 0x10) != 0)
          {
            uVar9 = *(ushort *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2a6 + lVar11 * 0x1070) & 0xf;
            if ((int)DAT_103835dec < (int)uVar9) {
              uVar9 = DAT_103835dec;
            }
            uVar5 = 0x60;
            if (uVar9 < 0xb) {
              uVar5 = *(uint *)(&DAT_100b4ebc0 + (long)(int)uVar9 * 4);
            }
          }
        }
        lVar14 = lVar11 * 0x1070 + 0x2f0;
        uVar18 = 0;
        do {
          plVar2 = *(long **)(local_40 + uVar18 * 8);
          cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
          lVar3 = local_38;
          if (cVar4 != '\0') {
            if ((uVar16 == 0) || (*local_48 == 0)) {
              iVar6 = (int)uVar18;
            }
            else {
              iVar6 = FUN_1009cd4ee(local_38,lVar11);
              if (iVar6 < 0) {
                iVar6 = (int)uVar18;
              }
            }
            FUN_1009cd540(lVar3,*(long *)(DAT_1018450c0 + 0x141a8) + lVar11 * 0x1070 + 0x2f0 +
                                (long)iVar6 * 8,uVar16 & 0xffffffff);
            if (-1 < *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + lVar14)) {
              uVar1 = *(undefined8 *)(*(long *)(local_40 + uVar18 * 8) + 0x1a4);
              local_50 = CONCAT44((float)((ulong)uVar1 >> 0x20) + (float)0x3d343958,
                                  (float)uVar1 + (float)0x3d343958);
              FUN_1009ce890(lVar3,*(long *)(DAT_1018450c0 + 0x141a8) + lVar14,&local_50,
                            uVar16 & 0xffffffff,uVar18 & 0xffffffff,100);
            }
            if (((((DAT_1014a454c != 0 || DAT_1014a434c != 0) || DAT_1014a43b8 != 0) ||
                  DAT_1014a45b8 != 0) && (*local_48 != 0)) && (*(int *)(local_38 + 0xdc0) == 2)) {
              piVar8 = (int *)(DAT_1018450c0 + 0x74c);
              if (uVar16 == 0) {
                piVar8 = (int *)(lVar17 + 0x18);
              }
              iVar6 = *piVar8;
              iVar12 = FUN_1009cd4ee(local_38,iVar6);
              if (-1 < iVar12) {
                FUN_1009cd540(local_38,(long)iVar6 * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8) +
                                       0x2f0 + (long)iVar12 * 8,1 - (int)uVar16,iVar12);
              }
            }
          }
          uVar18 = uVar18 + 1;
          lVar14 = lVar14 + 8;
        } while (uVar5 != uVar18);
      }
      uVar16 = uVar16 + 1;
      local_40 = local_40 + 0x300;
      lVar11 = local_38;
    } while ((long)uVar16 < (long)*(int *)(local_38 + 0xdc0));
  }
  if (0 < *(int *)(lVar11 + 0xdc4)) {
    piVar8 = (int *)(lVar11 + 0x18);
    lVar17 = 0;
    lVar14 = lVar11;
    do {
      plVar2 = *(long **)(lVar14 + 0x170 + lVar17 * 8);
      cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
      if (cVar4 != '\0') {
        iVar6 = (int)lVar17;
        iVar12 = 0;
        lVar14 = 0x1008;
        local_40 = lVar17;
        do {
          plVar2 = *(long **)(lVar11 + -0x238 + lVar14);
          if ((plVar2 != (long *)0x0) &&
             (cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000), lVar3 = local_38, cVar4 != '\0'
             )) {
            piVar10 = (int *)(DAT_1018450c0 + 0x74c);
            if (lVar17 != 0) {
              piVar10 = piVar8;
            }
            iVar7 = *piVar10;
            FUN_1009cd540(local_38,*(long *)(DAT_1018450c0 + 0x141a8) + (long)iVar7 * 0x1070 +
                                   lVar14,iVar6 + 2,iVar12);
            lVar17 = (long)iVar7 * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8);
            if (-1 < *(int *)(lVar14 + lVar17)) {
              uVar1 = *(undefined8 *)(*(long *)(lVar11 + -0x238 + lVar14) + 0x1a4);
              local_50 = CONCAT44((float)((ulong)uVar1 >> 0x20) + (float)0x3d343958,
                                  (float)uVar1 + (float)0x3d343958);
              FUN_1009ce890(lVar3,lVar17 + lVar14,&local_50,2,iVar12,100);
            }
            lVar17 = local_40;
            if (((((DAT_1014a454c != 0 || DAT_1014a434c != 0) || DAT_1014a43b8 != 0) ||
                  DAT_1014a45b8 != 0) && (*local_48 != 0)) &&
               ((local_40 == 1 &&
                ((*(int *)(local_38 + 0xdc4) == 2 &&
                 (iVar7 = FUN_100947d74((long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070 +
                                        *(long *)(DAT_1018450c0 + 0x141a8)), -1 < iVar7)))))) {
              FUN_1009cd540(local_38,(long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070 +
                                     *(long *)(DAT_1018450c0 + 0x141a8) + 0x2f0 + (long)iVar7 * 8,0,
                            iVar7);
            }
          }
          lVar14 = lVar14 + 8;
          iVar12 = iVar12 + 1;
        } while (lVar14 != 0x1058);
      }
      lVar17 = lVar17 + 1;
      lVar11 = lVar11 + 0x50;
      lVar14 = local_38;
    } while (lVar17 < *(int *)(local_38 + 0xdc4));
  }
  FUN_1009cc954();
  return;
}

