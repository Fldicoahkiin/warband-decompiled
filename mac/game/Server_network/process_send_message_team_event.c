// Server_network::process_send_message_team_event(int const&, rglString const&)  macOS 0x100a502a0

void FUN_100a502a0(int *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong local_900;
  undefined2 local_8f8;
  undefined4 local_8f4;
  undefined8 local_6f4;
  undefined8 local_6ec;
  undefined4 local_6e4;
  undefined8 local_6e0;
  undefined1 local_6d8 [8];
  undefined1 *local_6d0;
  undefined1 local_6c0 [128];
  undefined8 local_640;
  undefined1 *local_638 [2];
  undefined1 local_628 [1488];
  void *local_58;
  undefined1 **local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(local_6d8,"");
  if ((&DAT_1018562b4)[(long)*param_1 * 0x40f2] == 2) {
    FUN_100ab16ee(&local_640,"*");
    FUN_100ab192e(local_6d8,&local_640);
    if (local_638[0] != local_628) {
      _free(local_638[0]);
    }
    FUN_100ab16ee(&local_640,"ui_capital_spec");
    uVar5 = FUN_100919c3a(&DAT_1014652a0,&local_640);
  }
  else {
    uVar1 = (&DAT_1018562ac)[(long)*param_1 * 0x40f2];
    if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_1018450c8 + 0xc))) {
      lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
      lVar6 = (ulong)(uVar1 & 0xf) * 0x94a0;
      if ((*(int *)(lVar3 + 8 + lVar6) != 0) && (*(int *)(lVar3 + 0x34 + lVar6) == 1))
      goto LAB_100a50455;
    }
    FUN_100ab16ee(&local_640,"*");
    FUN_100ab192e(local_6d8,&local_640);
    if (local_638[0] != local_628) {
      _free(local_638[0]);
    }
    FUN_100ab16ee(&local_640,"ui_capital_dead");
    uVar5 = FUN_100919c3a(&DAT_1014652a0,&local_640);
  }
  FUN_100ab192e(local_6d8,uVar5);
  if (local_638[0] != local_628) {
    _free(local_638[0]);
  }
  FUN_100ab16ee(&local_640,"* ");
  FUN_100ab192e(local_6d8,&local_640);
  if (local_638[0] != local_628) {
    _free(local_638[0]);
  }
LAB_100a50455:
  FUN_100ab16ee(&local_640,"[");
  FUN_100ab192e(local_6d8,&local_640);
  if (local_638[0] != local_628) {
    _free(local_638[0]);
  }
  FUN_100ab192e(local_6d8,&DAT_1018560e0 + (long)*param_1 * 0x40f2);
  FUN_100ab16ee(&local_640,"] ");
  FUN_100ab192e(local_6d8,&local_640);
  if (local_638[0] != local_628) {
    _free(local_638[0]);
  }
  FUN_100ab192e(local_6d8,param_2);
  iVar2 = *param_1;
  cVar4 = FUN_100a50d8e(iVar2,DAT_101846ec0);
  if ((cVar4 != '\0') && ((&DAT_1018562c8)[(long)iVar2 * 0x103c8] == '\0')) {
    local_640 = CONCAT44(local_640._4_4_,0xff8888cc);
    FUN_100a1fcde(local_6d8,&local_640,1);
  }
  if (DAT_101464ca8 != 1) {
    local_8f4 = 0;
    local_6e0 = 0xbff0000000000000;
    local_6e4 = 0;
    local_6f4 = 0;
    local_900 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    local_8f8 = 0x20;
    local_6ec = 0x100000000;
    local_50 = local_638;
    local_640 = 0x2ee000000000;
    local_58 = (void *)0x0;
    local_40 = 0;
    local_48 = 0;
    FUN_1008e7a92(&local_640,param_1,&DAT_10145c120,&DAT_100b4d918);
    FUN_1008e772c(&local_640,param_2,300);
    FUN_10091a282(&local_900,&local_640);
    if (local_58 != (void *)0x0) {
      operator_delete(local_58);
      local_58 = (void *)0x0;
    }
    puVar8 = &DAT_1018572f0;
    uVar7 = 0;
    do {
      cVar4 = FUN_100a50d8e(*param_1,(int)uVar7 + 1);
      if (cVar4 != '\0') {
        FUN_10090a00e(puVar8,&local_900);
      }
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 0x40f2;
    } while (uVar7 < 0xf9);
  }
  if (local_6d0 != local_6c0) {
    _free(local_6d0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

