// FUN_0074d970  Windows 0x74d970

void FUN_0074d970(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[2] = hkpPhantomOverlapListener::vftable;
    *param_1 = hkpRejectChassisListener::vftable;
    param_1[2] = hkpRejectChassisListener::vftable;
  }
  return;
}

