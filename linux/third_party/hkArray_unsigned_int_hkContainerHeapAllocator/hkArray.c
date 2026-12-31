// hkArray<unsigned int, hkContainerHeapAllocator>::hkArray(int)  Linux 0x1163340

/* hkArray<unsigned int, hkContainerHeapAllocator>::hkArray(int) */

void __thiscall
hkArray<unsigned_int,hkContainerHeapAllocator>::hkArray
          (hkArray<unsigned_int,hkContainerHeapAllocator> *this,int param_1)

{
  undefined8 uVar1;
  int local_1c [3];
  
  uVar1 = 0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  if (param_1 != 0) {
    local_1c[0] = param_1 * 4;
    uVar1 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_1c);
    if (local_1c[0] < 0) {
      local_1c[0] = local_1c[0] + 3;
    }
    local_1c[0] = local_1c[0] >> 2;
    if (local_1c[0] != 0) goto LAB_01163373;
  }
  local_1c[0] = -0x80000000;
LAB_01163373:
  *(int *)(this + 8) = param_1;
  *(undefined8 *)this = uVar1;
  *(int *)(this + 0xc) = local_1c[0];
  return;
}

