// hkArrayUtil::_reduce(hkMemoryAllocator&, void*, int, char*, int)  macOS 0x1007fb390

void FUN_1007fb390(long *param_1,undefined8 *param_2,int param_3,void *param_4,uint param_5)

{
  undefined8 uVar1;
  int local_2c;
  
  if ((param_4 == (void *)0x0) || ((int)param_5 <= *(int *)(param_2 + 1))) {
    local_2c = param_5 * param_3;
    uVar1 = (**(code **)(*param_1 + 0x30))
                      (param_1,*param_2,*(int *)((long)param_2 + 0xc) * param_3,&local_2c);
    *param_2 = uVar1;
    *(int *)((long)param_2 + 0xc) = local_2c / param_3;
  }
  else {
    _memcpy(param_4,(void *)*param_2,(long)(*(int *)(param_2 + 1) * param_3));
    (**(code **)(*param_1 + 0x28))
              (param_1,*param_2,(*(uint *)((long)param_2 + 0xc) & 0x3fffffff) * param_3);
    *param_2 = param_4;
    *(uint *)((long)param_2 + 0xc) = param_5 | 0x80000000;
  }
  return;
}

