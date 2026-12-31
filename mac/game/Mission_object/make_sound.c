// Mission_object::make_sound(bool, int, int)  macOS 0x100a21970

void FUN_100a21970(long param_1,char param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  long local_898;
  undefined4 local_890;
  undefined4 local_88c;
  undefined8 local_888;
  undefined8 local_880;
  undefined8 local_878;
  undefined4 local_86c;
  undefined4 local_868;
  undefined4 local_864;
  int local_860;
  undefined4 local_85c;
  ulong local_858;
  undefined2 local_850;
  undefined4 local_84c;
  undefined8 local_64c;
  undefined8 local_644;
  undefined4 local_63c;
  undefined8 local_638;
  ulong local_630;
  undefined1 local_628 [1504];
  void *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_3 < 0) {
    lVar1 = *(long *)(param_1 + 0x268);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x268);
    if (lVar1 != 0) {
      *(undefined4 *)(param_1 + 0x2b0) = 0xffffffff;
    }
  }
  local_890 = 0xffffffff;
  local_878 = 0x3f800000;
  local_888 = *(undefined8 *)(lVar1 + 0x98);
  local_880 = *(undefined8 *)(lVar1 + 0xa0);
  local_898 = param_1 + 0x2b0;
  local_630 = local_630 & 0xffffffff00000000;
  local_88c = param_4;
  local_860 = param_3;
  local_85c = param_4;
  FUN_100a451c0(param_3,&local_898,&local_630);
  if (((DAT_1014b3710 != 0) && (param_2 != '\0')) && ((DAT_101464ca8 | 1) == 3)) {
    local_84c = 0;
    local_638 = 0xbff0000000000000;
    local_63c = 0;
    local_644 = 0;
    local_64c = 0;
    local_858 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    local_850 = 0x14;
    local_40 = local_628;
    local_630 = 0x2ee000000000;
    local_48 = (void *)0x0;
    local_30 = 0;
    local_38 = 0;
    local_86c = 1;
    local_868 = 1;
    local_864 = 0;
    FUN_1008e7a92(&local_630);
    FUN_1008e7a92(&local_630,param_1 + 0xc,&DAT_100b4d994,&DAT_100b4d998);
    FUN_1008e7a92(&local_630,&local_860,&DAT_10145c138,&DAT_100b4d99c);
    FUN_1008e7a92(&local_630,&local_85c,&DAT_100b4d9a0,&DAT_100b4d9a4);
    FUN_10091a282(&local_858,&local_630);
    if (local_48 != (void *)0x0) {
      operator_delete(local_48);
      local_48 = (void *)0x0;
    }
    lVar1 = 0x10520;
    do {
      FUN_10090a00e((long)&DAT_101846dd0 + lVar1,&local_858);
      lVar1 = lVar1 + 0x103c8;
    } while (lVar1 != 0xfdb2a8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

