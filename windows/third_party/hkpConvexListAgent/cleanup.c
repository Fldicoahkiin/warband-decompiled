// hkpConvexListAgent::cleanup(hkpConstraintOwner&)  Windows 0x68c5d0

void __thiscall FUN_0068c5d0(undefined4 *param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_006fc9c0(param_1 + 0xc,param_1[0x20],param_1[2],param_2);
    (**(code **)*param_1)(1);
    return;
  }
  FUN_00701220(param_1 + 0xc);
  (**(code **)*param_1)(1);
  return;
}

