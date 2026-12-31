// hkArray<hkStringPtr, hkContainerHeapAllocator>::hkArray(int)  Linux 0x12a66c0

/* hkArray<hkStringPtr, hkContainerHeapAllocator>::hkArray(int) */

void __thiscall
hkArray<hkStringPtr,hkContainerHeapAllocator>::hkArray
          (hkArray<hkStringPtr,hkContainerHeapAllocator> *this,int param_1)

{
  int iVar1;
  hkStringPtr *phVar2;
  hkStringPtr *this_00;
  hkStringPtr *phVar3;
  int local_1c;
  
  phVar2 = (hkStringPtr *)0x0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  if (param_1 != 0) {
    local_1c = param_1 * 8;
    phVar2 = (hkStringPtr *)
             (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                       (&hkContainerHeapAllocator::s_alloc,&local_1c);
    iVar1 = local_1c;
    if (local_1c < 0) {
      iVar1 = local_1c + 7;
    }
    iVar1 = iVar1 >> 3;
    if (iVar1 != 0) goto LAB_012a66ee;
  }
  iVar1 = -0x80000000;
LAB_012a66ee:
  *(hkStringPtr **)this = phVar2;
  *(int *)(this + 8) = param_1;
  *(int *)(this + 0xc) = iVar1;
  if (0 < param_1) {
    this_00 = phVar2;
    do {
      phVar3 = this_00 + 8;
      hkStringPtr::hkStringPtr(this_00);
      this_00 = phVar3;
    } while (phVar3 != phVar2 + (ulong)(param_1 - 1) * 8 + 8);
  }
  return;
}

