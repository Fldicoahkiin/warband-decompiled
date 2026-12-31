// hkpEntity::getNumConstraints() const  Linux 0x12540c0

/* hkpEntity::getNumConstraints() const */

int __thiscall hkpEntity::getNumConstraints(hkpEntity *this)

{
  return (uint)*(ushort *)(this + 0x100) + *(int *)(this + 0x110);
}

