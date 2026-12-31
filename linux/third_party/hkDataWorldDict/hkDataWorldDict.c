// hkDataWorldDict::hkDataWorldDict(hkMemoryAllocator*)  Linux 0x134ec80

/* hkDataWorldDict::hkDataWorldDict(hkMemoryAllocator*) */

void __thiscall hkDataWorldDict::hkDataWorldDict(hkDataWorldDict *this,hkMemoryAllocator *param_1)

{
  ObjectTracker *this_00;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkDataWorldDict_019d5ef0;
  hkTypeManager::hkTypeManager((hkTypeManager *)(this + 0x20));
  *(hkMemoryAllocator **)(this + 0x18) = param_1;
  this_00 = (ObjectTracker *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xb8);
  ObjectTracker::ObjectTracker(this_00,*(hkMemoryAllocator **)(this + 0x18));
  *(ObjectTracker **)(this + 0x10) = this_00;
  return;
}

