// hkpPhantomAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x699df0

void __fastcall FUN_00699df0(undefined4 *param_1)

{
  if (param_1[7] == 0x1d) {
    (**(code **)(*(int *)param_1[5] + 0x30))(param_1[3],param_1[4]);
  }
  if (param_1[8] == 0x1d) {
    (**(code **)(*(int *)param_1[6] + 0x30))(param_1[4],param_1[3]);
  }
  (**(code **)*param_1)(1);
  return;
}

