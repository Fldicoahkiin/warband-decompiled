// hkArrayUtil::_reduce(hkMemoryAllocator&, void*, int, char*, int)  Linux 0x10f2ec0

/* hkArrayUtil::_reduce(hkMemoryAllocator&, void*, int, char*, int) */

void hkArrayUtil::_reduce
               (hkMemoryAllocator *param_1,void *param_2,int param_3,char *param_4,int param_5)

{
  undefined8 uVar1;
  int local_1c;
  
  if ((param_4 == (char *)0x0) || (param_5 <= *(int *)((long)param_2 + 8))) {
    local_1c = param_5 * param_3;
    uVar1 = (**(code **)(*(long *)param_1 + 0x30))
                      (param_1,*(undefined8 *)param_2,*(int *)((long)param_2 + 0xc) * param_3,
                       &local_1c);
    *(undefined8 *)param_2 = uVar1;
    *(int *)((long)param_2 + 0xc) = local_1c / param_3;
  }
  else {
    memcpy(param_4,*(void **)param_2,(long)(*(int *)((long)param_2 + 8) * param_3));
    (**(code **)(*(long *)param_1 + 0x28))
              (param_1,*(undefined8 *)param_2,
               (*(uint *)((long)param_2 + 0xc) & 0x3fffffff) * param_3);
    *(char **)param_2 = param_4;
    *(uint *)((long)param_2 + 0xc) = param_5 | 0x80000000;
  }
  return;
}

