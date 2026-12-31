// hkpListShape::setCollisionFilterInfo(unsigned int, unsigned int)  Linux 0x120afa0

/* hkpListShape::setCollisionFilterInfo(unsigned int, unsigned int) */

void __thiscall hkpListShape::setCollisionFilterInfo(hkpListShape *this,uint param_1,uint param_2)

{
  *(uint *)((long)(int)param_1 * 0x20 + *(long *)(this + 0x28) + 8) = param_2;
  return;
}

