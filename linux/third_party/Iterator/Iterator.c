// hkFileSystem::Iterator::Iterator(hkFileSystem*, char const*, char const*)  Linux 0x10f71c0

/* hkFileSystem::Iterator::Iterator(hkFileSystem*, char const*, char const*) */

void __thiscall
hkFileSystem::Iterator::Iterator(Iterator *this,hkFileSystem *param_1,char *param_2,char *param_3)

{
  uint uVar1;
  hkStringPtr ahStack_38 [24];
  
  if ((param_1 != (hkFileSystem *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    FUN_010f7070(param_1);
  }
  *(hkFileSystem **)this = param_1;
  *(char **)(this + 8) = param_3;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x20));
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  hkStringPtr::hkStringPtr(ahStack_38,param_2);
  uVar1 = *(uint *)(this + 0x48);
  if (uVar1 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,8)
    ;
    uVar1 = *(uint *)(this + 0x48);
  }
  hkStringPtr::hkStringPtr
            ((hkStringPtr *)(*(long *)(this + 0x40) + (long)(int)uVar1 * 8),ahStack_38);
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  hkStringPtr::~hkStringPtr(ahStack_38);
  return;
}

