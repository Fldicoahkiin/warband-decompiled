// Agent::get_attack_dir(int) const  macOS 0x100a824a0

ulong FUN_100a824a0(long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  float fVar12;
  undefined8 local_60;
  int local_54;
  int local_50;
  int local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar9 = 0;
  local_60 = FUN_100a6fa64(param_1,0);
  iVar3 = (int)local_60;
  if (iVar3 != -1) {
    uVar9 = *(ulong *)(DAT_1028261e8 + 0xcb8 + (long)iVar3 * 0xd28) & 0xff000;
  }
  if (*(int *)(param_1 + 0x120) < 0) {
    if (DAT_1014b37e4 == 0) {
      uVar7 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      uVar11 = (ulong)(uVar7 >> 0x10 & 3);
      DAT_1012c4b10 = uVar7 * 0x343fd + 0x269ec3;
      uVar5 = (ulong)(DAT_1012c4b10 >> 0x10 & 3);
    }
    else {
      local_54 = 0;
      iVar2 = FUN_1008db6c4(&local_60,0);
      iVar8 = iVar2;
      if (0 < iVar2) {
        iVar8 = 1;
        if (0 < (int)((float)iVar2 * 0.75)) {
          iVar8 = (int)((float)iVar2 * 0.75);
        }
      }
      iVar2 = FUN_1008db6c4(&local_60,1);
      local_48 = 0;
      uStack_40 = 0;
      cVar1 = FUN_100a82838(param_1,0);
      if (cVar1 != '\0') {
        local_48 = CONCAT44(local_48._4_4_,iVar2);
        local_54 = iVar2;
      }
      local_4c = iVar2;
      cVar1 = FUN_100a82838(param_1,1);
      local_50 = 0;
      iVar2 = 0;
      if (cVar1 != '\0') {
        local_48 = CONCAT44(iVar8,(undefined4)local_48);
        iVar2 = iVar8;
      }
      cVar1 = FUN_100a82838(param_1,2);
      if (cVar1 != '\0') {
        uStack_40 = CONCAT44(uStack_40._4_4_,iVar8);
        local_50 = iVar8;
      }
      cVar1 = FUN_100a82838(param_1,3);
      iVar6 = 0;
      iVar10 = 0;
      if (cVar1 != '\0') {
        if ((iVar3 < 0) || ((*(byte *)(DAT_1028261e8 + 0xcb6 + (long)iVar3 * 0xd28) & 0x20) == 0)) {
          local_4c = iVar8;
        }
        uStack_40 = CONCAT44(local_4c,(undefined4)uStack_40);
        iVar10 = local_4c;
      }
      iVar10 = iVar2 + local_54 + local_50 + iVar10;
      iVar3 = 0;
      if (1 < iVar10) {
        uVar7 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        iVar6 = (int)((long)(ulong)(uVar7 >> 0x10 & 0x7fff) % (long)iVar10);
        DAT_1012c4b10 = uVar7 * 0x343fd + 0x269ec3;
        iVar3 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)iVar10);
      }
      uVar7 = iVar6 - local_54;
      uVar11 = 0;
      if (-1 < (int)uVar7) {
        uVar11 = 0;
        do {
          if (2 < uVar11) {
            uVar11 = (ulong)uVar7;
            break;
          }
          uVar7 = uVar7 - *(int *)((long)&local_48 + uVar11 * 4 + 4);
          uVar11 = uVar11 + 1;
        } while (-1 < (int)uVar7);
      }
      uVar7 = iVar3 - local_54;
      uVar5 = 0;
      if (-1 < (int)uVar7) {
        uVar5 = 0;
        do {
          if (2 < uVar5) {
            uVar5 = (ulong)uVar7;
            break;
          }
          uVar7 = uVar7 - *(int *)((long)&local_48 + uVar5 * 4 + 4);
          uVar5 = uVar5 + 1;
        } while (-1 < (int)uVar7);
      }
    }
    uVar7 = 3 - (uint)uVar11;
    if ((uint)uVar11 != (uint)uVar5) {
      uVar7 = (uint)uVar5;
    }
  }
  else {
    local_48 = *(undefined8 *)(param_1 + 0x9458);
    fVar12 = (float)FUN_100a73383(param_1 + 0x14);
    uVar11 = (ulong)(2 - (fVar12 < 0.0));
    uVar7 = 0;
  }
  if ((*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) &&
     ((iVar3 = FUN_100a829b2(param_1), iVar3 != -1 || (DAT_1014651b8 != 0)))) {
    uVar4 = FUN_100a82bb0(param_1,iVar3);
    uVar11 = (ulong)uVar4;
  }
  uVar5 = 0;
  if (uVar9 == 0) {
    cVar1 = FUN_100a82838(param_1,uVar11 & 0xffffffff);
    if (cVar1 == '\0') {
      uVar4 = 0xffffffff;
      do {
        uVar5 = (ulong)uVar7;
        cVar1 = FUN_100a82838(param_1,uVar5);
        if (cVar1 != '\0') goto LAB_100a827ae;
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        uVar7 = DAT_1012c4b10 >> 0x10 & 3;
        uVar4 = uVar4 + 1;
      } while (uVar4 < 9);
      uVar5 = 0;
      do {
        uVar7 = (uint)uVar5;
        cVar1 = FUN_100a82838(param_1,uVar5);
        if (cVar1 != '\0') goto LAB_100a827ae;
        uVar5 = (ulong)(uVar7 + 1);
      } while (uVar7 < 3);
    }
    uVar5 = uVar11 & 0xffffffff;
  }
LAB_100a827ae:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar5;
}

