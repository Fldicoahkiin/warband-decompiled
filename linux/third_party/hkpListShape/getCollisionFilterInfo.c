// hkpListShape::getCollisionFilterInfo(unsigned int) const  Linux 0x120a360

/* hkpListShape::getCollisionFilterInfo(unsigned int) const */

undefined4 __thiscall hkpListShape::getCollisionFilterInfo(hkpListShape *this,uint param_1)

{
  return *(undefined4 *)((long)(int)param_1 * 0x20 + *(long *)(this + 0x28) + 8);
}

