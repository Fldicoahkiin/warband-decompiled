// hkSmallArrayUtil::_reserve(void*, int, int)  macOS 0x100812050

void FUN_100812050(undefined8 *param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  pvVar3 = (void *)(**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                             (*(long **)((long)pvVar3 + 0x58),param_3 * param_2);
  _memcpy(pvVar3,(void *)*param_1,(long)(int)((uint)*(ushort *)(param_1 + 1) * param_3));
  uVar1 = *(ushort *)((long)param_1 + 10);
  if (-1 < (short)uVar1) {
    uVar2 = *param_1;
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x18))
              (*(long **)((long)pvVar4 + 0x58),uVar2,(uVar1 & 0x3fff) * param_3);
    uVar1 = *(ushort *)((long)param_1 + 10);
  }
  *param_1 = pvVar3;
  *(ushort *)((long)param_1 + 10) = uVar1 & 0x4000 | (ushort)param_2;
  return;
}

