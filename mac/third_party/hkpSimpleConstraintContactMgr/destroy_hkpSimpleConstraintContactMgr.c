// hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr()  macOS 0x1007d3790

void FUN_1007d3790(undefined8 *param_1)

{
  long lVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  *param_1 = &PTR_thunk_FUN_1007d3790_100db86a0;
  if (*(short *)(param_1[0xc] + 4) != 0) {
    FUN_1007ad3c0(param_1[2],param_1 + 0xe,1);
  }
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  thunk_FUN_1007b9da0(param_1 + 0xe);
  param_1[4] = &PTR_FUN_100db6b40;
  lVar1 = param_1[0xc];
  if (lVar1 != 0) {
    uVar2 = FUN_1007ce020(*(undefined2 *)(lVar1 + 2));
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
              (*(long **)((long)pvVar3 + 0x58),lVar1,uVar2);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x44)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[7],*(uint *)((long)param_1 + 0x44) & 0x3fffffff);
  }
  param_1[7] = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0x80000000;
  return;
}

