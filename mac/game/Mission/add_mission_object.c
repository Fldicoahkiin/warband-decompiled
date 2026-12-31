// Mission::add_mission_object(int const&, int const&, int const&, rglMatrix_frame const&, int const&, float const&)  macOS 0x100a18d44

ulong FUN_100a18d44(long param_1)

{
  float fVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 in_R9;
  float *in_stack_00000008;
  undefined4 local_258;
  uint local_254;
  ulong local_250;
  undefined4 local_244;
  undefined8 local_44;
  undefined8 local_3c;
  undefined4 local_34;
  undefined8 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  local_250 = CONCAT44(local_250._4_4_,0xffffffff);
  uVar2 = FUN_100a19588();
  local_254 = (uint)uVar2;
  fVar1 = *in_stack_00000008;
  if (0.0 <= fVar1) {
    lVar4 = *(long *)(*(long *)(param_1 + 0xd9b0) + (uVar2 >> 4 & 0xfffffff) * 8);
    lVar3 = (ulong)(local_254 & 0xf) * 0x2b8;
    *(undefined1 *)(lVar4 + 0x280 + lVar3) = 1;
    *(long *)(lVar4 + 0x290 + lVar3) =
         (&DAT_101843d90)[*(int *)(lVar4 + 0x288 + lVar3)] - (long)(int)(fVar1 * -100000.0);
  }
  if (DAT_101464ca8 != 0) {
    local_258 = 0xffffffff;
    lVar4 = *(long *)(param_1 + 0xd9b0);
    lVar3 = *(long *)(*(long *)(lVar4 + (uVar2 >> 4 & 0xfffffff) * 8) + 0x268 +
                     (ulong)(local_254 & 0xf) * 0x2b8);
    if ((lVar3 != 0) && (*(long *)(lVar3 + 0x1a8) != 0)) {
      local_258 = FUN_100a19780(param_1);
      uVar2 = (ulong)local_254;
      lVar4 = *(long *)(param_1 + 0xd9b0);
    }
    local_244 = 0;
    local_30 = 0xbff0000000000000;
    local_34 = 0;
    local_3c = 0;
    local_44 = 0;
    local_250 = (ulong)DAT_10145c420;
    DAT_10145c420 = DAT_10145c420 + 1;
    FUN_1008ecfb2(&local_250,&local_254,&local_258,in_R9,
                  *(long *)(lVar4 + (uVar2 >> 4 & 0xfffffff) * 8) + 0x280 +
                  (ulong)((uint)uVar2 & 0xf) * 0x2b8);
    lVar4 = 0x10520;
    do {
      FUN_10090a00e((long)&DAT_101846dd0 + lVar4,&local_250);
      lVar4 = lVar4 + 0x103c8;
    } while (lVar4 != 0xfdb2a8);
    uVar2 = (ulong)local_254;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar2;
}

