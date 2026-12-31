// hkArray<hkVector4f, hkContainerHeapAllocator>::reserve(int)  Linux 0x13ecf20

/* hkArray<hkVector4f, hkContainerHeapAllocator>::reserve(int) */

undefined8 __thiscall
hkArray<hkVector4f,hkContainerHeapAllocator>::reserve
          (hkArray<hkVector4f,hkContainerHeapAllocator> *this,int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_1) {
    iVar1 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (param_1 <= iVar1) {
      param_1 = iVar1;
    }
    uVar2 = hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,param_1,0x10);
  }
  return uVar2;
}

