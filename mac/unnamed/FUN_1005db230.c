// FUN_1005db230  macOS 0x1005db230

void FUN_1005db230(undefined8 param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  void *pvVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"bones");
  FUN_1007f31a0(local_50,param_2,"bones");
  plVar4 = (long *)FUN_1007f3340(local_40,0);
  uVar3 = *(uint *)(plVar4 + 1);
  puVar5 = (undefined8 *)FUN_1007f3240(local_50);
  *(uint *)(puVar5 + 1) = uVar3;
  *(uint *)((long)puVar5 + 0xc) = uVar3 | 0x80000000;
  if (0 < (int)uVar3) {
    uVar6 = FUN_1007f3370(local_50);
    iVar2 = FUN_1007fcd80(uVar6);
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    uVar6 = (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                      (*(long **)((long)pvVar7 + 0x58),iVar2 * uVar3);
    *puVar5 = uVar6;
    (**(code **)(*param_3 + 0x30))(param_3,uVar6,iVar2 * uVar3,7);
  }
  iVar9 = 0;
  plVar8 = (long *)FUN_1007f3340(local_50,0);
  uVar6 = FUN_1007f3370(local_50);
  uVar6 = FUN_1007fcca0(uVar6);
  iVar2 = FUN_10080e760(uVar6);
  if (0 < (int)plVar4[1]) {
    lVar10 = 0;
    do {
      lVar1 = DAT_103ae79c0;
      uVar6 = *(undefined8 *)(*plVar4 + lVar10 * 8);
      uVar3 = *(uint *)(DAT_103ae79c0 + 0x18);
      if (uVar3 == (*(uint *)(DAT_103ae79c0 + 0x1c) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,DAT_103ae79c0 + 0x10,8);
        uVar3 = *(uint *)(lVar1 + 0x18);
      }
      *(undefined8 *)(*(long *)(lVar1 + 0x10) + (long)(int)uVar3 * 8) = uVar6;
      *(int *)(lVar1 + 0x18) = *(int *)(lVar1 + 0x18) + 1;
      FUN_10080efd0(*plVar8 + (long)iVar9,uVar6,iVar2);
      lVar10 = lVar10 + 1;
      iVar9 = iVar9 + iVar2;
    } while ((int)lVar10 < (int)plVar4[1]);
  }
  return;
}

