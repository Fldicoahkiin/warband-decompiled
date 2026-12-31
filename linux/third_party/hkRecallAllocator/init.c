// hkRecallAllocator::init(hkMemoryAllocator*)  Linux 0x111f4c0

/* hkRecallAllocator::init(hkMemoryAllocator*) */

void __thiscall hkRecallAllocator::init(hkRecallAllocator *this,hkMemoryAllocator *param_1)

{
  *(hkMemoryAllocator **)(this + 0x38) = param_1;
  return;
}

