// hkMemUtil::memMove(void*, void const*, int)  macOS 0x10080f170

undefined8 FUN_10080f170(void *param_1,void *param_2,int param_3)

{
  undefined8 in_RAX;
  undefined8 uVar1;
  
  if (param_2 < param_1) {
    uVar1 = FUN_10080eff0();
    return uVar1;
  }
  if (param_1 < param_2) {
    _memmove(param_1,param_2,(long)param_3);
  }
  return in_RAX;
}

