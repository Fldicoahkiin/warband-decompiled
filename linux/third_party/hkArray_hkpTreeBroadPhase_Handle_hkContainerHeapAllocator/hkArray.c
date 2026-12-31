// hkArray<hkpTreeBroadPhase::Handle, hkContainerHeapAllocator>::hkArray(int, hkpTreeBroadPhase::Handle const&)  Linux 0x12f7840

/* hkArray<hkpTreeBroadPhase::Handle, hkContainerHeapAllocator>::hkArray(int,
   hkpTreeBroadPhase::Handle const&) */

void __thiscall
hkArray<hkpTreeBroadPhase::Handle,hkContainerHeapAllocator>::hkArray
          (hkArray<hkpTreeBroadPhase::Handle,hkContainerHeapAllocator> *this,int param_1,
          Handle *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int local_1c [3];
  
  puVar2 = (undefined8 *)0x0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  if (param_1 != 0) {
    local_1c[0] = param_1 << 4;
    puVar2 = (undefined8 *)
             (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                       (&hkContainerHeapAllocator::s_alloc,local_1c);
    if (local_1c[0] < 0) {
      local_1c[0] = local_1c[0] + 0xf;
    }
    local_1c[0] = local_1c[0] >> 4;
    if (local_1c[0] != 0) goto LAB_012f786b;
  }
  local_1c[0] = -0x80000000;
LAB_012f786b:
  *(undefined8 **)this = puVar2;
  *(int *)(this + 8) = param_1;
  *(int *)(this + 0xc) = local_1c[0];
  if (0 < param_1) {
    puVar1 = puVar2 + (ulong)(param_1 - 1) * 2 + 2;
    do {
      *puVar2 = *(undefined8 *)param_2;
      puVar2[1] = *(undefined8 *)(param_2 + 8);
      puVar2 = puVar2 + 2;
    } while (puVar2 != puVar1);
  }
  return;
}

