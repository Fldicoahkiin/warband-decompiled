// FUN_0071fa40  Windows 0x71fa40

uint __thiscall FUN_0071fa40(uint param_1,uint param_2)

{
  uint in_EAX;
  
  return (in_EAX & 0xffff) - (param_1 & 0xffff) >> 0x1f & param_2;
}

