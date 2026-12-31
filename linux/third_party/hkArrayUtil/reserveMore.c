// hkArrayUtil::_reserveMore(hkMemoryAllocator&, void*, int)  Linux 0x10f2e20

/* hkArrayUtil::_reserveMore(hkMemoryAllocator&, void*, int) */

void hkArrayUtil::_reserveMore(hkMemoryAllocator *param_1,void *param_2,int param_3)

{
  undefined8 uVar1;
  void *__dest;
  int local_28 [4];
  
  local_28[0] = 1;
  if (*(int *)((long)param_2 + 8) != 0) {
    local_28[0] = *(int *)((long)param_2 + 8) * 2;
  }
  local_28[0] = local_28[0] * param_3;
  if ((int)*(uint *)((long)param_2 + 0xc) < 0) {
    __dest = (void *)(**(code **)(*(long *)param_1 + 0x20))(param_1,local_28);
    memcpy(__dest,*(void **)param_2,(long)(*(int *)((long)param_2 + 8) * param_3));
    *(void **)param_2 = __dest;
  }
  else {
    uVar1 = (**(code **)(*(long *)param_1 + 0x30))
                      (param_1,*(undefined8 *)param_2,
                       (*(uint *)((long)param_2 + 0xc) & 0x3fffffff) * param_3,local_28);
    *(undefined8 *)param_2 = uVar1;
  }
  *(int *)((long)param_2 + 0xc) = local_28[0] / param_3;
  return;
}

