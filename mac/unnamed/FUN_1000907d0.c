// FUN_1000907d0  macOS 0x1000907d0

void FUN_1000907d0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  void *pvVar6;
  long *plVar7;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  FUN_1007f33f0(local_50,param_1);
  FUN_1007f31a0(local_60,param_2,"childKeys");
  FUN_1007f31a0(&local_40,local_50,"origChildTransforms");
  local_70 = local_40;
  uStack_6c = uStack_3c;
  uStack_68 = uStack_38;
  uStack_64 = uStack_34;
  lVar3 = FUN_1007f3340(&local_70,0);
  uVar1 = *(uint *)(lVar3 + 8);
  puVar4 = (undefined8 *)FUN_1007f3240(local_60);
  *(uint *)(puVar4 + 1) = uVar1;
  *(uint *)((long)puVar4 + 0xc) = uVar1 | 0x80000000;
  if (0 < (int)uVar1) {
    uVar5 = FUN_1007f3370(local_60);
    iVar2 = FUN_1007fcd80(uVar5);
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    uVar5 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),iVar2 * uVar1);
    *puVar4 = uVar5;
    (**(code **)(*param_3 + 0x30))(param_3,uVar5,iVar2 * uVar1,7);
    lVar3 = 0;
    do {
      plVar7 = (long *)FUN_1007f3340(local_60,0);
      *(int *)(*plVar7 + lVar3 * 4) = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (uVar1 != (uint)lVar3);
  }
  return;
}

