// hkpCollidable::BoundingVolumeData::BoundingVolumeData()  Linux 0x11fb140

/* hkpCollidable::BoundingVolumeData::BoundingVolumeData() */

void __thiscall hkpCollidable::BoundingVolumeData::BoundingVolumeData(BoundingVolumeData *this)

{
  hkString::memSet(this,0,0x38);
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}

