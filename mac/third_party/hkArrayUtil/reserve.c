// hkArrayUtil::_reserve(hkMemoryAllocator&, void*, int, int)  macOS 0x1007fb270

undefined8 FUN_1007fb270(long *param_1,long *param_2,int param_3,int param_4)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  int local_1c;
  
  local_1c = param_3 * param_4;
  if ((int)*(uint *)((long)param_2 + 0xc) < 0) {
    pvVar2 = (void *)(**(code **)(*param_1 + 0x20))(param_1,&local_1c);
    if (pvVar2 == (void *)0x0) {
      *param_2 = 0;
      local_1c = 0;
      uVar3 = 1;
      goto LAB_1007fb2f6;
    }
    _memcpy(pvVar2,(void *)*param_2,(long)((int)param_2[1] * param_4));
    *param_2 = (long)pvVar2;
  }
  else {
    lVar1 = (**(code **)(*param_1 + 0x30))
                      (param_1,*param_2,(*(uint *)((long)param_2 + 0xc) & 0x3fffffff) * param_4,
                       &local_1c);
    *param_2 = lVar1;
    if (lVar1 == 0) {
      uVar3 = 1;
      local_1c = 0;
      goto LAB_1007fb2f6;
    }
  }
  local_1c = local_1c / param_4;
  uVar3 = 0;
LAB_1007fb2f6:
  *(int *)((long)param_2 + 0xc) = local_1c;
  return uVar3;
}

