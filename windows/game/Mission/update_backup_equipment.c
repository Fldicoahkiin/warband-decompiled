// Mission::update_backup_equipment(Item const&, Item const&)  Windows 0x4a1d90

void __thiscall FUN_004a1d90(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if ((*(uint *)(param_1 + 0xc5c0) & 0x10000) == 0) {
    return;
  }
  iVar3 = *param_2;
  iVar4 = 0;
  piVar5 = (int *)(param_1 + 0x39c);
  do {
    if (*piVar5 == iVar3) {
      if (*piVar5 < 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (int)*(char *)((int)piVar5 + 7);
      }
      iVar1 = FUN_0048b3d0();
      if ((iVar6 == iVar1) &&
         (((((uVar2 = *(uint *)(iVar3 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff, uVar2 != 5 &&
             (uVar2 != 6)) && (uVar2 != 0x12)) && (uVar2 != 10)) ||
          ((char)piVar5[1] == (char)param_2[1])))) {
        piVar5 = (int *)(param_1 + 0x39c + iVar4 * 8);
        goto LAB_004a1ea8;
      }
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 2;
  } while (iVar4 < 10);
  iVar4 = 0;
  piVar5 = (int *)(param_1 + 0x9c);
  do {
    if (*piVar5 == iVar3) {
      if (*piVar5 < 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (int)*(char *)((int)piVar5 + 7);
      }
      iVar1 = FUN_0048b3d0();
      if ((iVar6 == iVar1) &&
         ((((uVar2 = *(uint *)(iVar3 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff, uVar2 != 5 &&
            (uVar2 != 6)) && ((uVar2 != 0x12 && (uVar2 != 10)))) ||
          ((char)piVar5[1] == (char)param_2[1])))) {
        piVar5 = (int *)(param_1 + 0x9c + iVar4 * 8);
LAB_004a1ea8:
        *piVar5 = *param_3;
        if (*param_3 < 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (int)*(char *)((int)param_3 + 7);
        }
        FUN_004e1760(iVar3);
        uVar2 = *(uint *)(*param_2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
        if (((uVar2 == 5) || (uVar2 == 6)) || ((uVar2 == 0x12 || (uVar2 == 10)))) {
          uVar2 = param_3[1];
          *(undefined1 *)(piVar5 + 1) = 0;
          piVar5[1] = piVar5[1] | uVar2 & 0xff;
          return;
        }
        return;
      }
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 2;
    if (0x5f < iVar4) {
      return;
    }
  } while( true );
}

