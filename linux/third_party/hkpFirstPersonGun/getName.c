// hkpFirstPersonGun::getName() const  Linux 0x1320580

/* hkpFirstPersonGun::getName() const */

ulong __thiscall hkpFirstPersonGun::getName(hkpFirstPersonGun *this)

{
  return *(ulong *)(this + 0x10) & 0xfffffffffffffffe;
}

