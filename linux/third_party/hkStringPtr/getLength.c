// hkStringPtr::getLength() const  Linux 0x1102dd0

/* hkStringPtr::getLength() const */

undefined8 __thiscall hkStringPtr::getLength(hkStringPtr *this)

{
  undefined8 uVar1;
  
  if ((char *)(*(ulong *)this & 0xfffffffffffffffe) == (char *)0x0) {
    return 0;
  }
  uVar1 = hkString::strLen((char *)(*(ulong *)this & 0xfffffffffffffffe));
  return uVar1;
}

