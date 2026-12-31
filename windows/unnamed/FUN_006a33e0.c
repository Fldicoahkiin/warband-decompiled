// FUN_006a33e0  Windows 0x6a33e0

void __thiscall FUN_006a33e0(undefined4 *param_1,int param_2)

{
  *param_1 = hkpMotion::vftable;
  if (param_2 != 0) {
    *(undefined2 *)((int)param_1 + 0x11e) = 0x3f80;
  }
  *param_1 = hkpCharacterMotion::vftable;
  return;
}

