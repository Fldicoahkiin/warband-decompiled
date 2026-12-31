// Agent::weapon_mode_available(int) const  Windows 0x4a62e0

char __thiscall FUN_004a62e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  char local_3a;
  int local_34;
  uint local_30;
  int local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  iVar5 = *(int *)(param_1 + 0x7bc);
  iVar4 = 0;
  local_3a = '\0';
  if (iVar5 < 0) {
    if (-1 < *(int *)(param_1 + 0x298)) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2cc + *(int *)(DAT_008b82a0 + 0x140f0))
      ;
    }
  }
  else {
    iVar4 = iVar5;
  }
  iVar3 = *(int *)(param_1 + 0x7b8);
  iVar2 = iVar3;
  if (DAT_00dd8048 == 0) {
    if ((iVar3 < 0) || (7 < iVar3)) {
      iVar2 = 7;
    }
  }
  else if ((iVar3 < 0) || (0xfa < iVar3)) {
    iVar2 = 0xfa;
  }
  bVar8 = false;
  local_30 = (uint)(*(int *)(*(int *)(DAT_008b829c + 0xa2b0 + iVar2 * 0x14) + 0xc + iVar4 * 0x10b8)
                   == 2);
  iVar4 = 0;
  local_34 = 0;
  bVar9 = false;
  if (DAT_00a6f26c == 0) {
    if (iVar5 < 0) {
      if (-1 < *(int *)(param_1 + 0x298)) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2cc +
                        *(int *)(DAT_008b82a0 + 0x140f0));
      }
    }
    else {
      iVar4 = iVar5;
    }
    if (DAT_00dd8048 == 0) {
      if ((iVar3 < 0) || (7 < iVar3)) {
        iVar3 = 7;
      }
    }
    else if ((iVar3 < 0) || (0xfa < iVar3)) {
      iVar3 = 0xfa;
    }
    iVar5 = *(int *)(*(int *)(DAT_008b829c + 0xa2b0 + iVar3 * 0x14) + 0x58 + iVar4 * 0x10b8);
  }
  else {
    if (iVar5 < 0) {
      if (-1 < *(int *)(param_1 + 0x298)) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2cc +
                        *(int *)(DAT_008b82a0 + 0x140f0));
      }
    }
    else {
      iVar4 = iVar5;
    }
    iVar2 = iVar3;
    if (DAT_00dd8048 == 0) {
      if ((iVar3 < 0) || (7 < iVar3)) {
        iVar2 = 7;
      }
    }
    else if ((iVar3 < 0) || (0xfa < iVar3)) {
      iVar2 = 0xfa;
    }
    bVar8 = *(int *)(*(int *)(DAT_008b829c + 0xa2b0 + iVar2 * 0x14) + 0xc + iVar4 * 0x10b8) == 0;
    iVar4 = 0;
    if (iVar5 < 0) {
      if (-1 < *(int *)(param_1 + 0x298)) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2cc +
                        *(int *)(DAT_008b82a0 + 0x140f0));
      }
    }
    else {
      iVar4 = iVar5;
    }
    if (DAT_00dd8048 == 0) {
      if ((iVar3 < 0) || (7 < iVar3)) {
        iVar3 = 7;
      }
    }
    else if ((iVar3 < 0) || (0xfa < iVar3)) {
      iVar3 = 0xfa;
    }
    bVar9 = *(int *)(*(int *)(DAT_008b829c + 0xa2b0 + iVar3 * 0x14) + 0xc + iVar4 * 0x10b8) == 1;
    iVar5 = 0;
  }
  if (param_2 == 2) {
    if ((bVar8) || (iVar5 != 0)) {
      return '\0';
    }
  }
  else if ((param_2 == 1) && (bVar9)) {
    return '\0';
  }
  iVar5 = 0;
  piVar6 = (int *)(param_1 + 0x7d4);
  do {
    if (local_3a != '\0') {
      return local_3a;
    }
    if (-1 < *piVar6) {
      iVar4 = *piVar6 * 0xc38 + DAT_008b8554;
      uVar7 = *(uint *)(iVar4 + 0xbd0) & 0xff;
      if ((((*(uint *)(iVar4 + 0xc1c) & 0x300) == 0x200) || (iVar3 = FUN_004e1270(0), iVar3 < 2)) &&
         (((*(uint *)(iVar4 + 0xc18) & 0x300) == 0x200 || (iVar3 = FUN_004e1270(1), iVar3 < 2)))) {
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
      if ((local_30 == 0) || (bVar9)) {
        if (param_2 == 1) {
          uVar7 = *(uint *)(iVar4 + 0xbd0) & 0xff;
          if ((((uVar7 != 2) && (uVar7 != 3)) && (uVar7 != 4)) ||
             ((*(uint *)(iVar4 + 0xbd0) & 0x400000) == 0)) {
            local_14 = *(undefined4 *)(iVar4 + 0xbd4);
            if ((((*(uint *)(iVar4 + 0xbd0) & 0x20000000) == 0) ||
                ((*(uint *)(iVar4 + 0xbd0) & 0x400000) == 0)) ||
               ((uVar7 == 10 &&
                (FUN_004a39d0(local_10,iVar5,&local_34,local_24,local_28), local_34 < 1))))
            goto LAB_004a66ad;
          }
LAB_004a66a8:
          local_3a = '\x01';
        }
        else if (param_2 == 2) {
          cVar1 = FUN_00490d70();
          if ((cVar1 != '\0') &&
             (FUN_004a39d0(local_8,iVar5,&local_2c,local_1c,local_20), 0 < local_2c)) {
            if ((uVar7 != 9) || ((*(uint *)(iVar4 + 0xbd0) & 0x100000) == 0)) goto LAB_004a66a8;
            bVar9 = *(int *)(param_1 + 0x114) == -1;
LAB_004a66a6:
            if (bVar9) goto LAB_004a66a8;
          }
        }
        else if (param_2 == 3) {
          bVar9 = uVar7 == 4;
          goto LAB_004a66a6;
        }
      }
    }
LAB_004a66ad:
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 2;
    if (3 < iVar5) {
      return local_3a;
    }
  } while( true );
}

