// FUN_100592b90  macOS 0x100592b90

void FUN_100592b90(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  
  plVar4 = (long *)FUN_1007f3340(param_1,0);
  plVar5 = (long *)FUN_1007f3240(param_2);
  uVar1 = *(uint *)(plVar4 + 1);
  puVar6 = (undefined8 *)FUN_1007f3240(param_2);
  *(uint *)(puVar6 + 1) = uVar1;
  *(uint *)((long)puVar6 + 0xc) = uVar1 | 0x80000000;
  if (0 < (int)uVar1) {
    uVar7 = FUN_1007f3370(param_2);
    iVar3 = FUN_1007fcd80(uVar7);
    iVar3 = iVar3 * uVar1;
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    uVar7 = (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x10))
                      (*(long **)((long)pvVar8 + 0x58),iVar3);
    *puVar6 = uVar7;
    (**(code **)(*param_3 + 0x30))(param_3,uVar7,iVar3,7);
    FUN_10080c4d0(*puVar6,0,iVar3);
  }
  if (0 < (int)plVar4[1]) {
    lVar9 = 0;
    lVar10 = 8;
    do {
      lVar2 = *plVar5;
      *(undefined4 *)(lVar2 + -8 + lVar10) = *(undefined4 *)(*plVar4 + lVar9 * 4);
      *(undefined2 *)(lVar2 + -4 + lVar10) = 0;
      *(undefined2 *)(lVar2 + -2 + lVar10) = 0x3f80;
      *(undefined8 *)(lVar2 + lVar10) = 0;
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 0x10;
    } while ((int)lVar9 < (int)plVar4[1]);
  }
  return;
}

