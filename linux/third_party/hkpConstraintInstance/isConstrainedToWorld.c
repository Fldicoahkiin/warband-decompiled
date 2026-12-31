// hkpConstraintInstance::isConstrainedToWorld() const  Linux 0x124bb60

/* hkpConstraintInstance::isConstrainedToWorld() const */

undefined8 __thiscall hkpConstraintInstance::isConstrainedToWorld(hkpConstraintInstance *this)

{
  if ((*(long *)(this + 0x30) == 0) ||
     ((*(long *)(*(long *)(this + 0x28) + 0x10) != 0 &&
      (*(long *)(this + 0x30) == *(long *)(*(long *)(*(long *)(this + 0x28) + 0x10) + 0x38))))) {
    return 1;
  }
  return 0;
}

