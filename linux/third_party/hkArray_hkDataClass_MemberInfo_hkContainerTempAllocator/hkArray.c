// hkArray<hkDataClass_MemberInfo, hkContainerTempAllocator>::hkArray(int)  Linux 0x1355de0

/* hkArray<hkDataClass_MemberInfo, hkContainerTempAllocator>::hkArray(int) */

void __thiscall
hkArray<hkDataClass_MemberInfo,hkContainerTempAllocator>::hkArray
          (hkArray<hkDataClass_MemberInfo,hkContainerTempAllocator> *this,int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int local_1c [3];
  
  puVar2 = (undefined8 *)0x0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  if (param_1 != 0) {
    local_1c[0] = param_1 << 5;
    puVar2 = (undefined8 *)
             (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                       (&hkContainerTempAllocator::s_alloc,local_1c);
    if (local_1c[0] < 0) {
      local_1c[0] = local_1c[0] + 0x1f;
    }
    local_1c[0] = local_1c[0] >> 5;
    if (local_1c[0] != 0) goto LAB_01355e0b;
  }
  local_1c[0] = -0x80000000;
LAB_01355e0b:
  *(undefined8 **)this = puVar2;
  *(int *)(this + 8) = param_1;
  *(int *)(this + 0xc) = local_1c[0];
  if (0 < param_1) {
    puVar1 = puVar2 + (ulong)(param_1 - 1) * 4 + 4;
    do {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
  }
  return;
}

