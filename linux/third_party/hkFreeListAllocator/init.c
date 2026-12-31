// hkFreeListAllocator::init(hkMemoryAllocator*, hkMemoryAllocator::ExtendedInterface*, hkFreeListAllocator::Cinfo const*)  Linux 0x110b5a0

/* hkFreeListAllocator::init(hkMemoryAllocator*, hkMemoryAllocator::ExtendedInterface*,
   hkFreeListAllocator::Cinfo const*) */

void __thiscall
hkFreeListAllocator::init
          (hkFreeListAllocator *this,hkMemoryAllocator *param_1,ExtendedInterface *param_2,
          Cinfo *param_3)

{
  *(hkMemoryAllocator **)(this + 0x50) = param_1;
  *(ExtendedInterface **)(this + 0x58) = param_2;
  _construct(this,param_3);
  return;
}

