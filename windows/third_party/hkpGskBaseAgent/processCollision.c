// hkpGskBaseAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x69fa80

void __fastcall FUN_0069fa80(undefined4 *param_1)

{
  undefined4 uStack00000004;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  uStack00000004 = 1;
                    /* WARNING: Could not recover jumptable at 0x0069fa90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)();
  return;
}

