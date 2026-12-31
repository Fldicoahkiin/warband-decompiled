// hkDataWorldDict::~hkDataWorldDict()  Linux 0x134fca0

/* hkDataWorldDict::~hkDataWorldDict() */

void __thiscall hkDataWorldDict::~hkDataWorldDict(hkDataWorldDict *this)

{
  ObjectTracker *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = *(ObjectTracker **)(this + 0x10);
  *(undefined ***)this = &PTR__hkDataWorldDict_019d5ef0;
  if (this_00 != (ObjectTracker *)0x0) {
    ObjectTracker::~ObjectTracker(this_00);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0xb8);
  }
  hkTypeManager::~hkTypeManager((hkTypeManager *)(this + 0x20));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

