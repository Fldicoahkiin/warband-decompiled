// FUN_005af670  Windows 0x5af670

void FUN_005af670(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_a4 [4];
  undefined1 local_a0 [4];
  int local_9c;
  undefined4 local_90 [3];
  int local_84;
  
  if (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2 != 0) {
    FUN_0041b100(local_a4,*(int *)(param_2 + 4),*(int *)(param_2 + 8));
  }
  FUN_00452e40(local_90);
  if (*(int *)(param_1 + 0x1ac) == 2) {
    FUN_004fd1a0(param_1 + 0x1b4,param_1 + 0x1b0);
    uVar6 = 0;
LAB_005af836:
    iVar4 = FUN_004e1020(uVar6);
LAB_005af849:
    *param_3 = iVar4;
    goto LAB_005af917;
  }
  cVar1 = FUN_004dcb40((int *)(param_1 + 0x1ac));
  if (cVar1 == '\0') {
    iVar4 = *(int *)(param_1 + 0x1ac);
    if (iVar4 == 4) {
      iVar4 = FUN_004fd9b0(param_1 + 0x1b4,0xffffffff);
      iVar2 = *(int *)(param_1 + 0x244) % *(int *)(iVar4 * 0xa8 + 0x98 + DAT_008b8574);
      *(int *)(param_1 + 0x244) = iVar2;
      *param_3 = *(int *)(*(int *)(iVar4 * 0xa8 + 0xa4 + DAT_008b8574) + 0x90 + iVar2 * 0xbc);
      FUN_00453000(&DAT_007c0dd8);
      goto LAB_005af917;
    }
    if (iVar4 == 9) {
      FUN_004fd1a0(param_1 + 0x1b4,param_1 + 0x1b0);
      uVar6 = *(undefined4 *)(param_1 + 0x244);
      goto LAB_005af836;
    }
    if ((iVar4 != 0) && (iVar4 != 10)) {
      if (iVar4 == 1) {
        if (DAT_008619a4 != 0) {
          FUN_00453000("entry_arrow");
          goto LAB_005af917;
        }
      }
      else {
        if (iVar4 != 5) goto LAB_005af917;
        if (DAT_008619a4 != 0) {
          FUN_00453000("_mesh_passage");
          goto LAB_005af917;
        }
      }
      FUN_00453000(&DAT_007c0dd8);
      goto LAB_005af917;
    }
    iVar4 = FUN_004fda20(param_1 + 0x1b4);
    if ((((iVar4 < 0) && (iVar4 = *(int *)(param_1 + 0x1b0), iVar4 < 0)) || (DAT_008b8564 <= iVar4))
       || (((iVar4 = iVar4 * 0xf0 + DAT_008b8560, DAT_008619a4 == 0 &&
            ((*(uint *)(iVar4 + 0x90) & 0x4000) != 0)) ||
           ((iVar4 = *(int *)(iVar4 + 0xc4), iVar4 == 0 || (*(int *)(iVar4 + 0x98) == 0))))))
    goto LAB_005af917;
  }
  else {
    iVar2 = FUN_004fd1a0(param_1 + 0x1b4,param_1 + 0x1b0);
    uVar3 = *(uint *)(iVar2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
    iVar5 = *(int *)(param_1 + 0x244) >> 0x18;
    if (((uVar3 == 2) || (uVar3 == 3)) ||
       ((uVar3 == 4 || (((uVar3 == 6 || (uVar3 == 5)) || (uVar3 == 0x12)))))) {
      if (-1 < iVar2) {
        if (iVar2 < DAT_008b8558) {
          iVar4 = iVar5;
          if (iVar2 < 0) {
            iVar4 = 0;
          }
          iVar4 = FUN_004e2140(&DAT_00814f00,iVar4);
          if (iVar4 != 0) goto LAB_005af849;
        }
        goto LAB_005af774;
      }
    }
    else {
LAB_005af774:
      if (-1 < iVar2) {
        iVar4 = FUN_004e1020(iVar5);
        goto LAB_005af90e;
      }
    }
    iVar4 = FUN_004e1020(0);
  }
LAB_005af90e:
  *param_3 = iVar4;
LAB_005af917:
  if (0 < local_84) {
    uVar6 = FUN_00440e70(local_a0,local_90);
    FUN_00438bf0(uVar6);
    if (local_9c != 0) {
      FUN_00624159(local_9c);
    }
  }
  FUN_00452ed0();
  return;
}

