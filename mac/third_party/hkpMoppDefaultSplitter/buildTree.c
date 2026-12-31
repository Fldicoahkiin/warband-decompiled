// hkpMoppDefaultSplitter::buildTree(hkpMoppMediator*, hkpMoppCostFunction*, hkpMoppAssembler*, hkpMoppSplitter::hkpMoppSplitParams const&, hkpMoppSplitter::hkpMoppScratchArea&)  macOS 0x10073ef10

undefined8
FUN_10073ef10(long param_1,long *param_2,undefined8 param_3,long *param_4,long param_5,
             undefined8 *param_6)

{
  long *plVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  undefined4 local_58;
  int local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  int local_34;
  
  *(long *)(param_1 + 0x10) = param_5;
  *(long **)(param_1 + 0x50) = param_2;
  *(undefined8 *)(param_1 + 0x40) = param_3;
  *(long **)(param_1 + 0x48) = param_4;
  local_38 = (**(code **)(*param_2 + 0x30))();
  local_34 = *(int *)(param_5 + 4);
  local_40 = *param_6;
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (local_38 != 0) {
    iVar7 = 0;
    iVar8 = local_38;
    do {
      iVar8 = iVar8 >> 1;
      iVar7 = iVar7 + 1;
    } while (iVar8 != 0);
    *(int *)(param_1 + 0x70) = iVar7;
  }
  if (*(char *)(*(long *)(param_1 + 0x10) + 0x14) == '\0') {
    iVar8 = local_34 + local_38;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (iVar8 < 1) {
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      goto LAB_10073f026;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    iVar8 = 0x1000;
  }
  plVar1 = (long *)param_6[1];
  plVar9 = (long *)0;
  iVar7 = iVar8;
  do {
    plVar3 = plVar1;
    *plVar3 = (long)plVar9;
    *(long **)(param_1 + 0x20) = plVar3;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    iVar7 = iVar7 + -1;
    plVar1 = plVar3 + 0x13;
    plVar9 = plVar3;
  } while (iVar7 != 0);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  plVar1 = (long *)param_6[2];
  plVar9 = (long *)0;
  iVar7 = iVar8;
  do {
    plVar3 = plVar1;
    *plVar3 = (long)plVar9;
    *(long **)(param_1 + 0x30) = plVar3;
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    iVar7 = iVar7 + -1;
    plVar1 = plVar3 + 0xe;
    plVar9 = plVar3;
  } while (iVar7 != 0);
LAB_10073f026:
  uVar2 = (**(code **)(*param_4 + 0x28))(param_4);
  *(undefined4 *)(param_1 + 0x60) = uVar2;
  uVar4 = (**(code **)(*param_4 + 0x30))(param_4);
  *(undefined8 *)(param_1 + 0x68) = uVar4;
  iVar7 = *(int *)(*(long *)(param_1 + 0x10) + 8);
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  local_50 = (**(code **)(**(long **)((long)pvVar5 + 0x50) + 0x10))
                       (*(long **)((long)pvVar5 + 0x50),iVar7 * 8 + 0x10);
  local_58 = 0;
  local_48 = 0;
  *(undefined4 **)(param_1 + 0x18) = &local_58;
  local_54 = iVar7 + 2;
  uVar6 = FUN_10073e960(param_1,0,&local_40,0,0);
  (**(code **)(*param_4 + 0x38))(param_4,uVar6,param_1,iVar8 * 2);
  uVar4 = local_50;
  iVar8 = local_54;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  (**(code **)(**(long **)((long)pvVar5 + 0x50) + 0x18))
            (*(long **)((long)pvVar5 + 0x50),uVar4,iVar8 << 3);
  return uVar6;
}

