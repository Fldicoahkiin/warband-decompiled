// hkArrayUtil::_reserve(hkMemoryAllocator&, void*, int, int)  Linux 0x10f2d60

/* hkArrayUtil::_reserve(hkMemoryAllocator&, void*, int, int) */

undefined8 hkArrayUtil::_reserve(hkMemoryAllocator *param_1,void *param_2,int param_3,int param_4)

{
  long lVar1;
  void *__dest;
  undefined8 uVar2;
  int local_28 [4];
  
  local_28[0] = param_3 * param_4;
  if ((int)*(uint *)((long)param_2 + 0xc) < 0) {
    __dest = (void *)(**(code **)(*(long *)param_1 + 0x20))(param_1,local_28);
    if (__dest == (void *)0x0) {
      *(undefined8 *)param_2 = 0;
      uVar2 = 1;
      local_28[0] = 0;
      goto LAB_010f2db0;
    }
    memcpy(__dest,*(void **)param_2,(long)(*(int *)((long)param_2 + 8) * param_4));
    *(void **)param_2 = __dest;
  }
  else {
    lVar1 = (**(code **)(*(long *)param_1 + 0x30))
                      (param_1,*(undefined8 *)param_2,
                       (*(uint *)((long)param_2 + 0xc) & 0x3fffffff) * param_4);
    *(long *)param_2 = lVar1;
    if (lVar1 == 0) {
      uVar2 = 1;
      local_28[0] = 0;
      goto LAB_010f2db0;
    }
  }
  local_28[0] = local_28[0] / param_4;
  uVar2 = 0;
LAB_010f2db0:
  *(int *)((long)param_2 + 0xc) = local_28[0];
  return uVar2;
}

