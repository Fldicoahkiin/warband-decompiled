// FUN_100102370  macOS 0x100102370

void FUN_100102370(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  void *pvVar6;
  long *plVar7;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"vertices");
  lVar3 = FUN_1007f3340(local_40,0);
  uVar1 = *(uint *)(lVar3 + 8);
  FUN_1007f31a0(local_50,param_2,"normalIDs");
  puVar4 = (undefined8 *)FUN_1007f3240(local_50);
  *(uint *)(puVar4 + 1) = uVar1;
  *(uint *)((long)puVar4 + 0xc) = uVar1 | 0x80000000;
  if (0 < (int)uVar1) {
    uVar5 = FUN_1007f3370(local_50);
    iVar2 = FUN_1007fcd80(uVar5);
    iVar2 = iVar2 * uVar1;
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    uVar5 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),iVar2);
    *puVar4 = uVar5;
    (**(code **)(*param_3 + 0x30))(param_3,uVar5,iVar2,7);
    lVar3 = 0;
    FUN_10080c4d0(*puVar4,0,iVar2);
    do {
      plVar7 = (long *)FUN_1007f3340(local_50,0);
      *(short *)(*plVar7 + lVar3 * 2) = (short)lVar3;
      lVar3 = lVar3 + 1;
    } while (uVar1 != (uint)lVar3);
  }
  return;
}

