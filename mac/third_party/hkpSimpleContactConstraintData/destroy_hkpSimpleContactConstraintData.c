// hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData()  macOS 0x1007b7a40

void FUN_1007b7a40(undefined8 *param_1)

{
  long lVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  *param_1 = &PTR_FUN_100db6b40;
  lVar1 = param_1[8];
  if (lVar1 != 0) {
    uVar2 = FUN_1007ce020(*(undefined2 *)(lVar1 + 2));
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
              (*(long **)((long)pvVar3 + 0x58),lVar1,uVar2);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x24)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[3],*(uint *)((long)param_1 + 0x24) & 0x3fffffff);
  }
  param_1[3] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  return;
}

