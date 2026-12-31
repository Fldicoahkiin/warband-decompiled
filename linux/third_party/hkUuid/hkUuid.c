// hkUuid::hkUuid(unsigned int, unsigned int, unsigned int, unsigned int)  Linux 0x1121b10

/* hkUuid::hkUuid(unsigned int, unsigned int, unsigned int, unsigned int) */

void __thiscall hkUuid::hkUuid(hkUuid *this,uint param_1,uint param_2,uint param_3,uint param_4)

{
  *(ulong *)this = CONCAT44(param_2,param_1);
  *(ulong *)(this + 8) = CONCAT44(param_4,param_3);
  return;
}

