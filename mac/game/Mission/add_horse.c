// Mission::add_horse(rglMatrix_frame const&, Item const&, int)  macOS 0x100ae8298

ulong FUN_100ae8298(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined1 local_290 [12];
  uint local_284;
  ulong local_280;
  undefined4 local_274;
  undefined8 local_74;
  undefined8 local_6c;
  undefined4 local_64;
  undefined8 local_60;
  undefined1 local_58 [40];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  local_280 = CONCAT44(local_280._4_4_,0xffffffff);
  local_284 = 0;
  uVar1 = FUN_100944fa4(param_1,param_2,0xffffffff,1,0xffffffff,0xffffffff,0xffffffff,&local_280,
                        0xffffffff,&local_284,0,0,0,local_58,0xffffffff,0xffffffff,local_290,param_3
                        ,0xffffffff);
  local_284 = (uint)uVar1;
  if ((-1 < (int)local_284) && ((DAT_101464ca8 | 1) == 3)) {
    local_274 = 0;
    local_60 = 0xbff0000000000000;
    local_64 = 0;
    local_6c = 0;
    local_74 = 0;
    local_280 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    FUN_1008ebd16(&local_280,&local_284);
    lVar2 = 0x10520;
    do {
      FUN_10090a00e((long)&DAT_101846dd0 + lVar2,&local_280);
      lVar2 = lVar2 + 0x103c8;
    } while (lVar2 != 0xfdb2a8);
    uVar1 = (ulong)local_284;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1;
}

