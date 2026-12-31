// Mission::add_agent(rglMatrix_frame const&, int, int, int, int, int, int const&, int, int const&, int, int, int, int*, int, int)  macOS 0x100944cec

uint FUN_100944cec(long param_1,undefined8 param_2,undefined4 param_3,int param_4,undefined4 param_5
                  ,undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  undefined8 in_stack_00000040;
  undefined4 local_28c;
  int local_288 [2];
  long local_280;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  uint local_268;
  int local_264;
  ulong local_260;
  undefined4 local_254;
  undefined8 local_54;
  undefined8 local_4c;
  undefined4 local_44;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_260 = 0xffffffff;
  local_280 = param_1;
  local_270 = param_6;
  local_26c = param_5;
  uVar1 = FUN_100944fa4();
  lVar2 = local_280;
  local_268 = (uint)uVar1;
  local_264 = -1;
  if (-1 < local_288[0]) {
    local_274 = 0xffffffff;
    local_28c = 0;
    local_264 = FUN_100944fa4(local_280,param_2,param_3,param_4,local_26c,local_270,0xffffffff,
                              &local_274,0xffffffff,&local_28c,0,0,0,in_stack_00000040,0xffffffff,
                              0xffffffff,&local_260,local_288,uVar1);
    uVar1 = (ulong)local_268;
    *(int *)(*(long *)(*(long *)(lVar2 + 0x28) + (ulong)(local_268 >> 4) * 8) + 0x120 +
            (ulong)(local_268 & 0xf) * 0x94a0) = local_264;
    if (*(int *)(DAT_1018450c0 + 0x74c) == param_4) {
      *(int *)(local_280 + 0xd4) = local_264;
    }
  }
  if ((DAT_101464ca8 | 1) == 3) {
    if (-1 < (int)uVar1) {
      local_254 = 0;
      local_40 = 0xbff0000000000000;
      local_44 = 0;
      local_4c = 0;
      local_54 = 0;
      local_260 = (ulong)DAT_10145c420;
      DAT_10145c420 = DAT_10145c420 + 1;
      FUN_1008ebd16(&local_260,&local_268);
      lVar2 = 0x10520;
      do {
        FUN_10090a00e((long)&DAT_101846dd0 + lVar2,&local_260);
        lVar2 = lVar2 + 0x103c8;
      } while (lVar2 != 0xfdb2a8);
    }
    if (-1 < local_264) {
      local_254 = 0;
      local_40 = 0xbff0000000000000;
      local_44 = 0;
      local_4c = 0;
      local_54 = 0;
      local_260 = (ulong)DAT_10145c420;
      DAT_10145c420 = DAT_10145c420 + 1;
      FUN_1008ebd16(&local_260,&local_264);
      lVar2 = 0x10520;
      do {
        FUN_10090a00e((long)&DAT_101846dd0 + lVar2,&local_260);
        lVar2 = lVar2 + 0x103c8;
      } while (lVar2 != 0xfdb2a8);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_268;
}

