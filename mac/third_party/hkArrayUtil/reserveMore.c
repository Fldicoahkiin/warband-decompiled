// hkArrayUtil::_reserveMore(hkMemoryAllocator&, void*, int)  macOS 0x1007fb310

void FUN_1007fb310(long *param_1,undefined8 *param_2,int param_3)

{
  undefined8 uVar1;
  void *pvVar2;
  int local_1c;
  
  local_1c = 1;
  if (*(int *)(param_2 + 1) != 0) {
    local_1c = *(int *)(param_2 + 1) * 2;
  }
  local_1c = local_1c * param_3;
  if ((int)*(uint *)((long)param_2 + 0xc) < 0) {
    pvVar2 = (void *)(**(code **)(*param_1 + 0x20))(param_1,&local_1c);
    _memcpy(pvVar2,(void *)*param_2,(long)(*(int *)(param_2 + 1) * param_3));
    *param_2 = pvVar2;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x30))
                      (param_1,*param_2,(*(uint *)((long)param_2 + 0xc) & 0x3fffffff) * param_3,
                       &local_1c);
    *param_2 = uVar1;
  }
  *(int *)((long)param_2 + 0xc) = local_1c / param_3;
  return;
}

