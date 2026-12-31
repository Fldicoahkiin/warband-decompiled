// Map_window::set_context_menu(int)  macOS 0x1009fc5f0

void FUN_1009fc5f0(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 local_180;
  undefined8 local_178;
  int local_16c;
  undefined4 local_168;
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined4 local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  iVar1 = DAT_1012c4670;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0 = 0;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168 = 0;
  iVar2 = *(int *)(param_1 + 0x484);
  local_160 = local_150;
  if ((((iVar2 != 0) || (DAT_1012c4670 != param_2)) ||
      (*(int *)(DAT_1018450c0 + 0x145c0) != DAT_1012c4674)) ||
     (1.0 < *(float *)(param_1 + 0x47c) || *(float *)(param_1 + 0x47c) == 1.0)) {
    DAT_1012c4670 = param_2;
    DAT_1012c4674 = *(int *)(DAT_1018450c0 + 0x145c0);
    *(undefined4 *)(param_1 + 0x47c) = 0;
    if (DAT_10383add8 != (long *)0x0) {
      (**(code **)(*DAT_10383add8 + 8))();
      iVar2 = *(int *)(param_1 + 0x484);
    }
    DAT_10383add8 = (long *)0x0;
    DAT_10383eff4 = 0;
    if (-1 < iVar2) {
      lVar4 = FUN_100909698(DAT_1018450c0 + 0x870,param_2);
      local_16c = iVar1;
      local_180 = *(undefined8 *)(lVar4 + 0x148);
      local_178 = *(undefined8 *)(lVar4 + 0x150);
      if (*(int *)(param_1 + 0x484) == 1) {
        if (0 < *(int *)(DAT_1018450c0 + 0x145bc)) {
          uVar6 = 0;
          lVar4 = 0x145c8;
          do {
            uVar7 = 0xffff0000;
            if (uVar6 != *(uint *)(DAT_1018450c0 + 0x145c0)) {
              uVar7 = 0xffffffff;
            }
            FUN_100a2073e(0x3c75c28f,DAT_1018450c0 + lVar4,uVar7);
            uVar6 = uVar6 + 1;
            lVar4 = lVar4 + 0x98;
          } while ((long)uVar6 < (long)*(int *)(DAT_1018450c0 + 0x145bc));
        }
      }
      else if (*(int *)(param_1 + 0x484) == 0) {
        if (DAT_1014b36cc == 0) {
          FUN_100910b1c(DAT_1018450c0,param_2,*(undefined4 *)(DAT_1018450c0 + 0x738));
          uVar3 = FUN_100913186(DAT_1018450c0,1);
        }
        else {
          lVar4 = *(long *)(DAT_1018450c0 + 0x141f8);
          lVar5 = FUN_100909698(DAT_1018450c0 + 0x870,param_2);
          uVar3 = *(undefined4 *)(lVar4 + 0x13c + (long)*(int *)(lVar5 + 0x214) * 0xd48);
        }
        lVar4 = FUN_100909698(DAT_1018450c0 + 0x870,param_2);
        if (DAT_1014b3744 == '\0') {
          if (*(char *)(lVar4 + 0xa8) == '\0') {
            lVar5 = FUN_1009094bc(&DAT_1014652a0,lVar4 + 0xb0);
            lVar4 = lVar4 + 0x10;
            if (lVar5 != 0) {
              lVar4 = lVar5;
            }
          }
          else {
            lVar4 = lVar4 + 0x10;
          }
        }
        else {
          lVar4 = lVar4 + 0xb0;
        }
        FUN_100a2073e(0x3cac0831,lVar4,uVar3);
        if (0 < *(int *)(DAT_1018450c0 + 0x145bc)) {
          uVar6 = 0;
          lVar4 = 0x145c8;
          do {
            uVar7 = 0xffff0000;
            if (uVar6 != *(uint *)(DAT_1018450c0 + 0x145c0)) {
              uVar7 = 0xffffffff;
            }
            FUN_100a2073e(0x3c75c28f,DAT_1018450c0 + lVar4,uVar7);
            uVar6 = uVar6 + 1;
            lVar4 = lVar4 + 0x98;
          } while ((long)uVar6 < (long)*(int *)(DAT_1018450c0 + 0x145bc));
        }
      }
      if (local_16c != param_2) {
        FUN_1009feb7c(*(undefined8 *)(param_1 + 0x158),&local_180);
        FUN_1009fec3c(&DAT_10383a160);
      }
    }
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

