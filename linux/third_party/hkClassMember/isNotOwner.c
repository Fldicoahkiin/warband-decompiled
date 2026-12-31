// hkClassMember::isNotOwner() const  Linux 0x10f4d40

/* hkClassMember::isNotOwner() const */

bool __thiscall hkClassMember::isNotOwner(hkClassMember *this)

{
  return ((byte)this[0x1d] & 2) != 0;
}

