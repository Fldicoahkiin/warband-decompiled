// hkpProjectileGun::fireGun(hkpWorld*, hkTransformf const&)  Windows 0x7444f0

void __thiscall
FUN_007444f0(int *param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  if (0.0 < (float)param_1[10]) {
    param_1[10] = (int)((float)param_1[10] - param_2);
  }
  (**(code **)(*param_1 + 0x28))(param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}

