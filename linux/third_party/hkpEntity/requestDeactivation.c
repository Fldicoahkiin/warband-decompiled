// hkpEntity::requestDeactivation()  Linux 0x1253e80

/* hkpEntity::requestDeactivation() */

void __thiscall hkpEntity::requestDeactivation(hkpEntity *this)

{
  if (((*(long *)(this + 0x128) == 0) || ((*(byte *)(*(long *)(this + 0x128) + 0x32) & 4) == 0)) ||
     (this[0x15d] == (hkpEntity)0xff)) {
    return;
  }
  hkpMotion::requestDeactivation((hkpMotion *)(this + 0x150));
  return;
}

