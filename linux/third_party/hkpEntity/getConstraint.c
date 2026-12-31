// hkpEntity::getConstraint(int)  Linux 0x12540d0

/* hkpEntity::getConstraint(int) */

undefined8 __thiscall hkpEntity::getConstraint(hkpEntity *this,int param_1)

{
  if (param_1 < (int)(uint)*(ushort *)(this + 0x100)) {
    return *(undefined8 *)((long)param_1 * 0x50 + *(long *)(this + 0xf8));
  }
  return *(undefined8 *)
          (*(long *)(this + 0x108) + (long)(int)(param_1 - (uint)*(ushort *)(this + 0x100)) * 8);
}

