// Agent::fade_out_entity()  macOS 0x100aa7988

void FUN_100aa7988(long param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong local_858;
  undefined2 local_850;
  undefined4 local_84c;
  undefined8 local_64c;
  undefined8 local_644;
  undefined4 local_63c;
  undefined8 local_638;
  undefined8 local_630;
  undefined1 local_628 [1504];
  void *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  lVar3 = DAT_1018450c8;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(long *)(param_1 + 0xa38) != 0) {
    uVar2 = FUN_100a3a5a4((int *)(DAT_1018450c8 + 0xd950));
    lVar3 = *(long *)(*(long *)(lVar3 + 0xd970) + (ulong)(uVar2 >> 4) * 8);
    lVar4 = (ulong)(uVar2 & 0xf) * 0x38;
    (**(code **)(*(long *)(lVar3 + lVar4) + 0x10))(lVar3 + lVar4);
    plVar1 = *(long **)(param_1 + 0xa38);
    *(long **)(*(long *)(*(long *)(DAT_1018450c8 + 0xd970) + (ulong)(uVar2 >> 4) * 8) + 0x18 + lVar4
              ) = plVar1;
    *(undefined4 *)(plVar1 + 3) = 0;
    (**(code **)(*plVar1 + 0xa8))(plVar1,0);
    FUN_100aa87e0(param_1);
    *(undefined4 *)(param_1 + 0x9364) = 4;
    *(undefined8 *)(param_1 + 0x92d8) = (&DAT_101843d90)[*(int *)(param_1 + 0x92d0)];
  }
  if ((DAT_101464ca8 | 1) == 3) {
    local_84c = 0;
    local_638 = 0xbff0000000000000;
    local_63c = 0;
    local_644 = 0;
    local_64c = 0;
    local_858 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    local_850 = 0x13;
    local_40 = local_628;
    local_630 = 0x2ee000000000;
    local_48 = (void *)0x0;
    local_30 = 0;
    local_38 = 0;
    FUN_1008e7a92(&local_630,param_1 + 0xc,&DAT_100b4d964,&DAT_100b4d968);
    FUN_10091a282(&local_858,&local_630);
    if (local_48 != (void *)0x0) {
      operator_delete(local_48);
      local_48 = (void *)0x0;
    }
    lVar3 = 0x10520;
    do {
      FUN_10090a00e((long)&DAT_101846dd0 + lVar3,&local_858);
      lVar3 = lVar3 + 0x103c8;
    } while (lVar3 != 0xfdb2a8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

