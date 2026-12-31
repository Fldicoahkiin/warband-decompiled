// hkpEntity::getConstraint(int) const  Linux 0x1254110

/* hkpEntity::getConstraint(int) const */

undefined8 __thiscall hkpEntity::getConstraint(hkpEntity *this,int param_1)

{
  if (param_1 < (int)(uint)*(ushort *)(this + 0x100)) {
    return *(undefined8 *)((long)param_1 * 0x50 + *(long *)(this + 0xf8));
  }
  return *(undefined8 *)
          (*(long *)(this + 0x108) + (long)(int)(param_1 - (uint)*(ushort *)(this + 0x100)) * 8);
}

