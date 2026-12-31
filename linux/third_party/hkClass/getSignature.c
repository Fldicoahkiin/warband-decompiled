// hkClass::getSignature(int) const  Linux 0x10f4790

/* hkClass::getSignature(int) const */

uint __thiscall hkClass::getSignature(hkClass *this,int param_1)

{
  undefined **local_18;
  undefined4 local_10;
  uint local_c;
  
  local_10 = 0xffff0001;
  local_c = 0xffffffff;
  local_18 = &PTR__hkCrc32StreamWriter_0196b490;
  if ((param_1 & 1U) == 0) {
    for (; this != (hkClass *)0x0; this = (hkClass *)getParent(this)) {
      writeSignature(this,(hkStreamWriter *)&local_18);
    }
    return ~local_c;
  }
  if (this != (hkClass *)0x0) {
    writeSignature(this,(hkStreamWriter *)&local_18);
  }
  return ~local_c;
}

