// FUN_1005930d0  macOS 0x1005930d0

undefined8 FUN_1005930d0(long *param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar4 = FUN_10080e760(param_2);
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                    (*(long **)((long)pvVar6 + 0x58),uVar4);
  FUN_10080c4d0(uVar7,0,uVar4);
  uVar5 = *(uint *)(param_1 + 1);
  if (uVar5 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1,0x10);
    uVar5 = *(uint *)(param_1 + 1);
  }
  lVar1 = *param_1;
  *(undefined8 *)(lVar1 + (long)(int)uVar5 * 0x10) = uVar7;
  *(undefined8 *)(lVar1 + 8 + (long)(int)uVar5 * 0x10) = param_2;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  (**(code **)(*(long *)param_1[3] + 0x30))((long *)param_1[3],uVar7,uVar4,7);
  plVar2 = (long *)param_1[3];
  pcVar3 = *(code **)(*plVar2 + 0x48);
  uVar8 = FUN_10080e230(param_2);
  (*pcVar3)(plVar2,uVar7,uVar8);
  return uVar7;
}

