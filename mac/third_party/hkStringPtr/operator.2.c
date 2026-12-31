// hkStringPtr::operator=(hkStringPtr const&)  macOS 0x100816c80

undefined8 FUN_100816c80(undefined8 param_1,ulong *param_2)

{
  FUN_100816ad0(param_1,*param_2 & 0xfffffffffffffffe,0xffffffff);
  return param_1;
}

