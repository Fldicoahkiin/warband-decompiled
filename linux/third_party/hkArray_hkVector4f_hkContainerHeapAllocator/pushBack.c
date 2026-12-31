// hkArray<hkVector4f, hkContainerHeapAllocator>::pushBack(hkVector4f const&)  Linux 0x12a6380

/* hkArray<hkVector4f, hkContainerHeapAllocator>::pushBack(hkVector4f const&) */

void __thiscall
hkArray<hkVector4f,hkContainerHeapAllocator>::pushBack
          (hkArray<hkVector4f,hkContainerHeapAllocator> *this,hkVector4f *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x10);
    uVar1 = *(uint *)(this + 8);
  }
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar3 = (undefined8 *)((long)(int)uVar1 * 0x10 + *(long *)this);
  *puVar3 = *(undefined8 *)param_1;
  puVar3[1] = uVar2;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

