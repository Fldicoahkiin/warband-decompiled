// Mission::delete_agent(int, bool const&)  macOS 0x100a11e32

void FUN_100a11e32(long param_1,uint param_2,char *param_3)

{
  int *piVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  char cVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  uint local_86c;
  ulong local_868;
  undefined2 local_860;
  undefined4 local_85c;
  undefined8 local_65c;
  undefined8 local_654;
  undefined4 local_64c;
  undefined8 local_648;
  ulong local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar10 = (ulong)(param_2 >> 4);
  lVar8 = *(long *)(*(long *)(param_1 + 0x28) + uVar10 * 8);
  lVar9 = (ulong)(param_2 & 0xf) * 0x94a0;
  local_86c = param_2;
  if (*(long *)(lVar8 + 0xa38 + lVar9) != 0) {
    FUN_100a3a272(param_1,lVar8 + lVar9,0,0);
    lVar8 = *(long *)(*(long *)(param_1 + 0x28) + uVar10 * 8);
  }
  if ((*(long *)(lVar8 + 0x7f0 + lVar9) != 0) && (DAT_1014b3828 != 0)) {
    uVar6 = FUN_1008213d0();
    FUN_100a6af7e(uVar6);
    plVar3 = *(long **)(*(long *)(*(long *)(param_1 + 0x28) + uVar10 * 8) + 0x7f0 + lVar9);
    if (0xffff < *(uint *)(plVar3 + 1)) {
      do {
        uVar2 = *(uint *)(plVar3 + 1);
        uVar11 = uVar2 + 0xffff & 0xffff;
        cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar11,plVar3 + 1);
      } while (cVar5 == '\0');
      if (uVar11 == 0) {
        (**(code **)(*plVar3 + 0x20))();
      }
    }
    lVar8 = *(long *)(param_1 + 0x28);
    *(undefined8 *)(*(long *)(lVar8 + uVar10 * 8) + 0x7f0 + lVar9) = 0;
    lVar8 = *(long *)(lVar8 + uVar10 * 8);
  }
  lVar4 = *(long *)(lVar8 + 0x9448 + lVar9);
  if (lVar4 != 0) {
    piVar1 = (int *)(lVar8 + 0x9440 + lVar9);
    FUN_100a12d8a(*(long *)(*(long *)(param_1 + 0x59d28) + (long)*piVar1 * 8) + (long)piVar1[1] * 8,
                  lVar4,param_1 + 0x59d38);
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[0] = 0;
    piVar1[1] = 0;
  }
  if (((DAT_101464ca8 | 1) == 3) && (*param_3 != '\0')) {
    local_85c = 0;
    local_648 = 0xbff0000000000000;
    local_64c = 0;
    local_654 = 0;
    local_65c = 0;
    local_868 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    local_860 = 0x12;
    local_50 = local_638;
    local_640 = 0x2ee000000000;
    local_58 = (void *)0x0;
    local_40 = 0;
    local_48 = 0;
    FUN_1008e7a92(&local_640,&local_86c,&DAT_100b4d964,&DAT_100b4d968);
    FUN_10091a282(&local_868,&local_640);
    if (local_58 != (void *)0x0) {
      operator_delete(local_58);
      local_58 = (void *)0x0;
    }
    lVar8 = 0x10520;
    do {
      FUN_10090a00e((long)&DAT_101846dd0 + lVar8,&local_868);
      lVar8 = lVar8 + 0x103c8;
    } while (lVar8 != 0xfdb2a8);
  }
  if ((DAT_101464ca8 | 1) == 3) {
    if (0 < DAT_101465114) {
      iVar7 = 0;
      do {
        local_640 = local_640 & 0xffffffff00000000;
        local_868 = CONCAT44(local_868._4_4_,DAT_101465114 * local_86c + iVar7);
        FUN_100a60224(&local_640,&local_868);
        iVar7 = iVar7 + 1;
      } while (iVar7 < DAT_101465114);
    }
  }
  else if (DAT_101464ca8 == 1) {
    local_640 = local_640 & 0xffffffff00000000;
    local_868 = CONCAT44(local_868._4_4_,DAT_101465114 * *(int *)(param_1 + 8));
    FUN_1008ef422();
    if (0 < DAT_101465114) {
      iVar7 = 0;
      do {
        local_640 = local_640 & 0xffffffff00000000;
        local_868 = CONCAT44(local_868._4_4_,DAT_101465114 * local_86c + iVar7);
        FUN_100a5fff0(&local_640,&local_868);
        iVar7 = iVar7 + 1;
      } while (iVar7 < DAT_101465114);
    }
  }
  lVar8 = (long)*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(local_86c >> 4) * 8) + 0x3c +
                        (ulong)(local_86c & 0xf) * 0x94a0);
  if ((-1 < lVar8) && ((&DAT_1018562ac)[lVar8 * 0x40f2] == local_86c)) {
    (&DAT_1018562ac)[lVar8 * 0x40f2] = 0xffffffff;
    (&DAT_1018562b0)[lVar8 * 0x103c8] = 0;
  }
  FUN_100a12e02((int *)(param_1 + 8));
  if (*(uint *)(param_1 + 0xd0) == local_86c) {
    *(undefined4 *)(param_1 + 0xd0) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x53bd0) = 0;
    *(undefined8 *)(param_1 + 0x59bd8) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

