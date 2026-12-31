// hkThreadMemory::setMemory(hkMemoryAllocator*, int)  Linux 0x1120cd0

/* hkThreadMemory::setMemory(hkMemoryAllocator*, int) */

void __thiscall
hkThreadMemory::setMemory(hkThreadMemory *this,hkMemoryAllocator *param_1,int param_2)

{
  if (param_1 != (hkMemoryAllocator *)0x0) {
    *(int *)(this + 0x10) = param_2;
  }
  *(hkMemoryAllocator **)(this + 8) = param_1;
  return;
}

