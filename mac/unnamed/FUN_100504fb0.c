// FUN_100504fb0  macOS 0x100504fb0

void FUN_100504fb0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"attributes");
  FUN_1007f31a0(local_50,param_1,"attributeIndices");
  FUN_1007f31a0(local_60,param_2,"assignments");
  plVar2 = (long *)FUN_1007f3230(local_40);
  plVar3 = (long *)FUN_1007f3230(local_50);
  plVar4 = (long *)FUN_1007f3230(local_60);
  iVar1 = (int)plVar2[1];
  *(int *)((long)plVar4 + 0xc) = iVar1;
  *(int *)(plVar4 + 1) = iVar1;
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  lVar6 = (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                    (*(long **)((long)pvVar5 + 0x58),iVar1 << 3);
  *plVar4 = lVar6;
  if (0 < (int)plVar2[1]) {
    lVar7 = 0;
    do {
      *(undefined4 *)(lVar6 + lVar7 * 8) = *(undefined4 *)(*plVar3 + lVar7 * 4);
      *(undefined4 *)(lVar6 + 4 + lVar7 * 8) = *(undefined4 *)(*plVar2 + lVar7 * 4);
      lVar7 = lVar7 + 1;
      lVar6 = *plVar4;
    } while ((int)lVar7 < (int)plVar2[1]);
  }
  (**(code **)(*param_3 + 0x30))(param_3,lVar6,*(int *)((long)plVar4 + 0xc) << 3,0x1b);
  *(byte *)((long)plVar4 + 0xf) = *(byte *)((long)plVar4 + 0xf) | 0x80;
  return;
}

