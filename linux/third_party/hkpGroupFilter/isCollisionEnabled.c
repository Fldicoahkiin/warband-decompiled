// hkpGroupFilter::isCollisionEnabled(unsigned int, unsigned int) const  Linux 0x1204840

/* hkpGroupFilter::isCollisionEnabled(unsigned int, unsigned int) const */

uint __thiscall hkpGroupFilter::isCollisionEnabled(hkpGroupFilter *this,uint param_1,uint param_2)

{
  uint uVar1;
  
  if ((((param_2 ^ param_1) & 0xffff0000) != 0) || ((param_1 & 0xffff0000) == 0)) {
    uVar1 = 1 << ((byte)param_2 & 0x1f);
    return CONCAT31((int3)(uVar1 >> 8),
                    (*(uint *)(this + (ulong)(param_1 & 0x1f) * 4 + 0x4c) & uVar1) != 0);
  }
  if ((param_1 >> 5 & 0x1f) == (param_2 >> 10 & 0x1f)) {
    return 0;
  }
  return (uint)((param_2 >> 5 & 0x1f) != (param_1 >> 10 & 0x1f));
}

