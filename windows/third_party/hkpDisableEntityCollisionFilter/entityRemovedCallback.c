// hkpDisableEntityCollisionFilter::entityRemovedCallback(hkpEntity*)  Windows 0x747c40

void __thiscall FUN_00747c40(uint param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00747be0(&param_2,param_2);
    FUN_006a40b0(-(uint)(param_1 != 0x30) & param_1);
  }
  return;
}

