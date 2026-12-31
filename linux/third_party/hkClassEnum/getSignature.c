// hkClassEnum::getSignature() const  Linux 0x10f4ca0

/* hkClassEnum::getSignature() const */

uint __thiscall hkClassEnum::getSignature(hkClassEnum *this)

{
  undefined **local_18;
  undefined4 local_10;
  uint local_c;
  
  local_10 = 0xffff0001;
  local_c = 0xffffffff;
  local_18 = &PTR__hkCrc32StreamWriter_0196b490;
  writeSignature(this,(hkStreamWriter *)&local_18);
  return ~local_c;
}

