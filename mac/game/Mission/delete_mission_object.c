// Mission::delete_mission_object(int, bool const&)  macOS 0x10094283e

void FUN_10094283e(undefined8 *param_1,uint param_2,char *param_3)

{
  long lVar1;
  long lVar2;
  uint local_86c;
  ulong local_868;
  undefined2 local_860;
  undefined4 local_85c;
  undefined8 local_65c;
  undefined8 local_654;
  undefined4 local_64c;
  undefined8 local_648;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar2 = (ulong)(param_2 & 0xf) * 0x2b8;
  lVar1 = *(long *)(*(long *)(param_1[0x1b36] + (ulong)(param_2 >> 4) * 8) + 0x268 + lVar2);
  local_86c = param_2;
  if (lVar1 != 0) {
    FUN_100a479f6(*param_1,*(undefined4 *)(lVar1 + 0x10));
    *(undefined8 *)(*(long *)(param_1[0x1b36] + (ulong)(param_2 >> 4) * 8) + 0x268 + lVar2) = 0;
  }
  if (((DAT_101464ca8 | 1) == 3) && (*param_3 != '\0')) {
    local_85c = 0;
    local_648 = 0xbff0000000000000;
    local_64c = 0;
    local_654 = 0;
    local_65c = 0;
    local_868 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    local_860 = 0x11;
    local_50 = local_638;
    local_640 = 0x2ee000000000;
    local_58 = (void *)0x0;
    local_40 = 0;
    local_48 = 0;
    FUN_1008e7a92(&local_640,&local_86c,&DAT_100b4d994,&DAT_100b4d998);
    FUN_10091a282(&local_868,&local_640);
    if (local_58 != (void *)0x0) {
      operator_delete(local_58);
      local_58 = (void *)0x0;
    }
    lVar1 = 0x10520;
    do {
      FUN_10090a00e((long)&DAT_101846dd0 + lVar1,&local_868);
      lVar1 = lVar1 + 0x103c8;
    } while (lVar1 != 0xfdb2a8);
    param_2 = local_86c;
  }
  FUN_100943f4c(param_1 + 0x1b32,param_2);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

