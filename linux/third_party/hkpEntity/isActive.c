// hkpEntity::isActive() const  Linux 0x1253d80

/* hkpEntity::isActive() const */

byte __thiscall hkpEntity::isActive(hkpEntity *this)

{
  if (*(long *)(this + 0x128) == 0) {
    return 0;
  }
  return *(byte *)(*(long *)(this + 0x128) + 0x32) >> 2 & 1;
}

