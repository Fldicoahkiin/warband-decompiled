// FUN_005101f0  Windows 0x5101f0

void __thiscall FUN_005101f0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 unaff_ESI;
  int unaff_EDI;
  int *piVar8;
  uint uStack_1c;
  int local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int local_4;
  
  local_4 = param_1;
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0040f510(*(int *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0040f510(*(int *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0040f550(*(int *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  piVar8 = &local_18;
  (**(code **)(*param_2 + 0x4c))();
  iVar3 = FUN_00623e32(-(uint)((int)((ulonglong)uStack_1c * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uStack_1c * 4));
  iVar6 = 0;
  if (0 < (int)uStack_1c) {
    do {
      iVar4 = FUN_00410750();
      *(int *)(iVar3 + iVar6 * 4) = iVar4;
      piVar5 = (int *)(**(code **)(*param_2 + 0x38))(iVar4 + 4);
      piVar5 = (int *)(**(code **)(*piVar5 + 0x38))(iVar4 + 8);
      (**(code **)(*piVar5 + 0x38))(iVar4 + 0xc);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uStack_1c);
  }
  (**(code **)(*param_2 + 0x4c))(&local_18);
  local_18 = FUN_00623e32(-(uint)((int)((ulonglong)uStack_1c * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)uStack_1c * 4));
  iVar6 = 0;
  if (0 < (int)uStack_1c) {
    do {
      iVar4 = FUN_004107d0();
      *(int *)(local_18 + iVar6 * 4) = iVar4;
      (**(code **)(*param_2 + 0x4c))(&local_4);
      (**(code **)(*param_2 + 0x4c))(auStack_8);
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(unaff_EDI + iStack_c * 4);
      (**(code **)(*param_2 + 0x4c))(&iStack_c);
      *(int *)(iVar4 + 8) = piVar8[iStack_10];
      (**(code **)(*param_2 + 0x4c))(&iStack_10);
      (**(code **)(*param_2 + 0x4c))(&iStack_14);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uStack_1c);
  }
  (**(code **)(*param_2 + 0x4c))(&iStack_10);
  local_18 = 0;
  if (iStack_14 < 1) {
LAB_005104ae:
    FUN_00625b52(unaff_ESI);
    FUN_00625b52(uStack_1c);
    return;
  }
  do {
    iVar6 = *(int *)(param_1 + 0x54);
    if (*(int *)(iVar6 + 0x10) == 0) {
      FUN_00410690();
    }
    iVar4 = *(int *)(iVar6 + 0x10);
    *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
    FUN_0040f460();
    if (*(int *)(param_1 + 0x4c) == 0) {
      *(int *)(param_1 + 0x4c) = iVar4;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x50) + 0x10) = iVar4;
    }
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    *(int *)(param_1 + 0x50) = iVar4;
    (**(code **)(*param_2 + 0x4c))((int *)(iVar4 + 0x44));
    iVar6 = 0;
    if (0 < *(int *)(iVar4 + 0x44)) {
      puVar7 = (undefined4 *)(iVar4 + 0x34);
      do {
        (**(code **)(*param_2 + 0x4c))(&iStack_c);
        *puVar7 = *(undefined4 *)(unaff_EDI + iStack_c * 4);
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar6 < *(int *)(iVar4 + 0x44));
    }
    iVar6 = 0;
    if (0 < *(int *)(iVar4 + 0x44)) {
      do {
        (**(code **)(*param_2 + 0x4c))(&iStack_c);
        iVar1 = *(int *)(iVar3 + iStack_c * 4);
        iVar2 = *(int *)(iVar4 + iVar6 * 4);
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0xc) == iVar4) {
            *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar2 + 0x10);
LAB_00510454:
            *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
            *(undefined4 *)(iVar2 + 0x10) = 0;
          }
          else if (*(int *)(iVar2 + 0x10) == iVar4) goto LAB_00510454;
          *(undefined4 *)(iVar4 + iVar6 * 4) = 0;
        }
        if (iVar1 != 0) {
          *(int *)(iVar4 + iVar6 * 4) = iVar1;
          *(int *)(iVar1 + 0xc + *(int *)(iVar1 + 0x14) * 4) = iVar4;
          *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(iVar4 + 0x44));
    }
    piVar8 = (int *)(iVar4 + 0x58);
    (**(code **)(*param_2 + 0x4c))(piVar8);
    if (*piVar8 < 1) {
      *piVar8 = 0;
    }
    else {
      (**(code **)(*param_2 + 0x4c))(iVar4 + 0x60);
    }
    local_18 = local_18 + 1;
    if (iStack_14 <= local_18) goto LAB_005104ae;
    param_1 = iStack_10;
  } while( true );
}

