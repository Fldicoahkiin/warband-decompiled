// hkpCharacterProxy::getPosition() const  Linux 0x131a440

/* hkpCharacterProxy::getPosition() const */

long __thiscall hkpCharacterProxy::getPosition(hkpCharacterProxy *this)

{
  return *(long *)(*(long *)(this + 0x80) + 0x30) + 0x30;
}

