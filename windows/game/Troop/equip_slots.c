// Troop::equip_slots(int, int, bool, bool)  Windows 0x502c50

void __thiscall
FUN_00502c50(int param_1,undefined4 param_2,undefined4 param_3,char param_4,char param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  
  if ((*(uint *)(param_1 + 0x248) & 0x20) == 0) {
    bVar7 = false;
    bVar8 = false;
    bVar1 = false;
    bVar2 = false;
    bVar5 = false;
    bVar6 = false;
    bVar3 = false;
    bVar4 = false;
    bVar10 = false;
    bVar9 = false;
    uVar16 = 0;
    FUN_00502c10();
    uVar13 = *(uint *)(param_1 + 0x248) & 0x10;
    uVar15 = 0;
    if ((uVar13 != 0) && (param_4 != '\0')) {
      uVar15 = 0x20000000;
    }
    if ((uVar13 != 0) && (param_5 != '\0')) {
      uVar16 = 0x80000000;
    }
    uVar13 = *(uint *)(param_1 + 0x248) & 0x400000;
    if (uVar13 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = CONCAT31((int3)(uVar13 >> 8),1);
    }
    FUN_004fd890(param_2,4,uVar15,0,uVar16,0,0xffffffff,0xffffffff,0xffffffff,uVar14);
    uVar13 = *(uint *)(param_1 + 0x248) & 0x200000;
    if (uVar13 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = CONCAT31((int3)(uVar13 >> 8),1);
    }
    FUN_004fd890(param_2,5,uVar15,0,uVar16,0,0xffffffff,0xffffffff,0xffffffff,uVar14);
    uVar13 = *(uint *)(param_1 + 0x248) & 0x100000;
    if (uVar13 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = CONCAT31((int3)(uVar13 >> 8),1);
    }
    FUN_004fd890(param_2,6,uVar15,0,uVar16,0,0xffffffff,0xffffffff,0xffffffff,uVar14);
    uVar13 = *(uint *)(param_1 + 0x248) & 0x800000;
    if (uVar13 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = CONCAT31((int3)(uVar13 >> 8),1);
    }
    FUN_004fd890(param_2,7,uVar15,0,uVar16,0,0xffffffff,0xffffffff,0xffffffff,uVar14);
    uVar13 = *(uint *)(param_1 + 0x248) & 0x1000000;
    if (uVar13 == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = CONCAT31((int3)(uVar13 >> 8),1);
    }
    FUN_004fd890(param_2,8,0,0,uVar16,0,0xffffffff,0xffffffff,0xffffffff,uVar15);
    iVar17 = 0;
    do {
      cVar11 = '\0';
      if (iVar17 == 0) {
        uVar13 = *(uint *)(param_1 + 0x248) & 0x4000000;
        if (uVar13 == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = CONCAT31((int3)(uVar13 >> 8),1);
        }
        cVar11 = FUN_004fd890(param_2,0,0,0,uVar16,0,0x10,0x11,0xffffffff,uVar15);
        if (cVar11 == '\0') {
          uVar13 = *(uint *)(param_1 + 0x248) & 0x4000000;
          if (uVar13 == 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = CONCAT31((int3)(uVar13 >> 8),1);
          }
          cVar11 = FUN_004fd890(param_2,0,0,0,uVar16,0,8,9,10,uVar15);
          if (cVar11 == '\0') goto LAB_00502ea7;
        }
        uVar13 = *(uint *)(*(int *)(param_1 + 0xf68) * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
        if (uVar13 == 8) {
          bVar1 = true;
        }
        else if (uVar13 == 9) {
          bVar3 = true;
        }
        else if (uVar13 == 10) {
          bVar7 = true;
        }
        else if ((uVar13 == 0x11) || (uVar13 == 0x10)) {
          bVar5 = true;
        }
        if (cVar11 == '\0') goto LAB_00502ea7;
      }
      else {
LAB_00502ea7:
        if ((!bVar1) || (bVar2)) {
LAB_00502edb:
          if (cVar11 != '\0') goto LAB_005031d1;
        }
        else {
          cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,5,0xffffffff,0xffffffff,1);
          if (cVar11 != '\0') {
            bVar2 = true;
            goto LAB_00502edb;
          }
        }
        if ((!bVar3) || (bVar4)) {
LAB_00502f17:
          if (cVar11 != '\0') goto LAB_005031d1;
        }
        else {
          cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,6,0xffffffff,0xffffffff,1);
          if (cVar11 != '\0') {
            bVar4 = true;
            goto LAB_00502f17;
          }
        }
        if ((!bVar5) || (bVar6)) {
LAB_00502f53:
          if (cVar11 != '\0') goto LAB_005031d1;
        }
        else {
          cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,0x12,0xffffffff,0xffffffff,1);
          if (cVar11 != '\0') {
            bVar6 = true;
            goto LAB_00502f53;
          }
        }
        if ((!bVar7) || (bVar8)) {
LAB_00502fa5:
          if (cVar11 != '\0') goto LAB_005031d1;
        }
        else {
          uVar13 = *(uint *)(param_1 + 0x248) & 0x2000000;
          if (uVar13 == 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = CONCAT31((int3)(uVar13 >> 8),1);
          }
          cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,7,0xffffffff,0xffffffff,uVar15);
          if (cVar11 != '\0') {
            bVar8 = true;
            goto LAB_00502fa5;
          }
        }
        if (bVar9) {
LAB_0050301a:
          if (cVar11 != '\0') goto LAB_005031d1;
        }
        else {
          uVar13 = *(uint *)(param_1 + 0x248) & 0x8000000;
          if (uVar13 == 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = CONCAT31((int3)(uVar13 >> 8),1);
          }
          cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,4,0xffffffff,0xffffffff,uVar15);
          if (cVar11 != '\0') {
            bVar9 = true;
            if ((*(uint *)(*(int *)(param_1 + 0xf68 + iVar17 * 8) * 0xc38 + 0xbd0 + DAT_008b8554) &
                0x200000) == 0) {
              bVar7 = true;
            }
            goto LAB_0050301a;
          }
        }
        if (bVar10) {
LAB_00503079:
          if (cVar11 == '\0') {
            if (!bVar10) goto LAB_00503087;
            goto LAB_005030e6;
          }
        }
        else {
          cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,2,3,0xffffffff,1);
          if (cVar11 != '\0') {
            bVar10 = true;
            if ((*(uint *)(*(int *)(param_1 + 0xf68 + iVar17 * 8) * 0xc38 + 0xbd0 + DAT_008b8554) &
                0x200000) == 0) {
              bVar7 = true;
            }
            goto LAB_00503079;
          }
LAB_00503087:
          if (!bVar9) {
            cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,4,0xffffffff,0xffffffff,1);
            if (cVar11 == '\0') goto LAB_005030e6;
            bVar9 = true;
            if ((*(uint *)(*(int *)(param_1 + 0xf68 + iVar17 * 8) * 0xc38 + 0xbd0 + DAT_008b8554) &
                0x200000) == 0) {
              bVar7 = true;
            }
          }
          if (cVar11 == '\0') {
LAB_005030e6:
            cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,10,0xffffffff,0xffffffff,0);
            if (cVar11 == '\0') {
              cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,2,3,0xffffffff,0);
              if (cVar11 == '\0') {
                if (bVar1) {
                  cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,5,0xffffffff,0xffffffff,0);
                }
                if ((cVar11 == '\0') &&
                   (((!bVar3 ||
                     (cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,6,0xffffffff,0xffffffff,0),
                     cVar11 == '\0')) && (bVar5)))) {
                  cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,0x12,0xffffffff,0xffffffff,0);
                }
              }
              else if ((*(uint *)(*(int *)(param_1 + 0xf68 + iVar17 * 8) * 0xc38 + 0xbd0 +
                                 DAT_008b8554) & 0x200000) == 0) {
                bVar7 = true;
              }
            }
            else {
              bVar7 = true;
            }
          }
        }
      }
LAB_005031d1:
      cVar12 = FUN_0048b440();
      if (((cVar12 != '\0') && (cVar11 == '\0')) &&
         ((cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,10,0xffffffff,0xffffffff,1),
          cVar11 == '\0' &&
          ((cVar11 = FUN_004fd890(param_2,iVar17,0,0,uVar16,0,2,3,4,1), cVar11 != '\0' &&
           ((*(uint *)(*(int *)(param_1 + 0xf68 + iVar17 * 8) * 0xc38 + 0xbd0 + DAT_008b8554) &
            0x200000) == 0)))))) {
        bVar7 = true;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < 4);
  }
  return;
}

