// FUN_0071fa20  Windows 0x71fa20

int __thiscall FUN_0071fa20(uint param_1,ushort param_2)

{
  uint in_EAX;
  
  return -((int)((uint)param_2 - (param_1 & 0xffff)) >> 0x1f) -
         ((int)((in_EAX & 0xffff) - (param_1 & 0xffff)) >> 0x1f);
}

