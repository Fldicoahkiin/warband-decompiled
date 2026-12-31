// hkDataWorldDict::hkDataWorldDict()  Linux 0x134ecf0

/* hkDataWorldDict::hkDataWorldDict() */

void __thiscall hkDataWorldDict::hkDataWorldDict(hkDataWorldDict *this)

{
  long lVar1;
  long *plVar2;
  ObjectTracker *this_00;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkDataWorldDict_019d5ef0;
  hkTypeManager::hkTypeManager((hkTypeManager *)(this + 0x20));
  lVar1 = *(long *)*in_FS_OFFSET;
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(lVar1 + 0x58);
  plVar2 = *(long **)(lVar1 + 0x58);
  this_00 = (ObjectTracker *)(**(code **)(*plVar2 + 0x10))(plVar2,0xb8);
  ObjectTracker::ObjectTracker(this_00,*(hkMemoryAllocator **)(this + 0x18));
  *(ObjectTracker **)(this + 0x10) = this_00;
  return;
}

