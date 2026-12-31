// FUN_100594790  macOS 0x100594790

void FUN_100594790(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  void *pvVar7;
  long *plVar8;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"boneInfluenceStartPerVertex");
  FUN_1007f31a0(local_50,param_2,"boneInfluenceStartPerVertex");
  lVar4 = FUN_1007f3340(local_40,0);
  uVar2 = *(uint *)(lVar4 + 8);
  lVar4 = FUN_1007f3340(local_50,0);
  *(uint *)(lVar4 + 8) = uVar2;
  puVar5 = (undefined8 *)FUN_1007f3240(local_50);
  *(uint *)(puVar5 + 1) = uVar2;
  *(uint *)((long)puVar5 + 0xc) = uVar2 | 0x80000000;
  if (0 < (int)uVar2) {
    uVar6 = FUN_1007f3370(local_50);
    iVar3 = FUN_1007fcd80(uVar6);
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    uVar6 = (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                      (*(long **)((long)pvVar7 + 0x58),iVar3 * uVar2);
    *puVar5 = uVar6;
    (**(code **)(*param_3 + 0x30))(param_3,uVar6,iVar3 * uVar2,7);
    lVar4 = 0;
    do {
      plVar8 = (long *)FUN_1007f3340(local_40,0);
      uVar1 = *(undefined2 *)(*plVar8 + lVar4 * 4);
      plVar8 = (long *)FUN_1007f3340(local_50);
      *(undefined2 *)(*plVar8 + lVar4 * 2) = uVar1;
      lVar4 = lVar4 + 1;
    } while (uVar2 != (uint)lVar4);
  }
  return;
}

