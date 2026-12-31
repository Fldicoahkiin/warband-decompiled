// FUN_100591230  macOS 0x100591230

void FUN_100591230(undefined8 param_1,long param_2,long *param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined1 local_80 [16];
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_50,param_1,"globalTransitions");
  lVar4 = FUN_1007f3240(local_50);
  if (0 < *(int *)(lVar4 + 8)) {
    FUN_1007f31a0(local_60,param_2,"wildcardTransitions");
    uVar6 = DAT_103ac9c80;
    uVar5 = FUN_10080e550(*(undefined8 *)(param_2 + 8),"wildcardTransitions");
    uVar5 = FUN_1007fcdc0(uVar5);
    uVar6 = FUN_1005930d0(uVar6,uVar5);
    FUN_1007f31a0(local_40,param_2,"wildcardTransitions");
    puVar7 = (undefined8 *)FUN_1007f3250(local_40,0);
    *puVar7 = uVar6;
    pcVar2 = *(code **)(*param_3 + 0x38);
    uVar8 = FUN_1007f3240(local_40);
    (*pcVar2)(param_3,uVar6,uVar8);
    local_70 = uVar6;
    local_68 = uVar5;
    FUN_1007f31a0(local_80,&local_70,"transitions");
    uVar1 = *(uint *)(lVar4 + 8);
    puVar7 = (undefined8 *)FUN_1007f3240(local_80);
    *(uint *)(puVar7 + 1) = uVar1;
    *(uint *)((long)puVar7 + 0xc) = uVar1 | 0x80000000;
    if (0 < (int)uVar1) {
      uVar6 = FUN_1007f3370(local_80);
      iVar3 = FUN_1007fcd80(uVar6);
      iVar3 = iVar3 * uVar1;
      pvVar9 = _pthread_getspecific(DAT_103b88b88);
      uVar6 = (**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                        (*(long **)((long)pvVar9 + 0x58),iVar3);
      *puVar7 = uVar6;
      (**(code **)(*param_3 + 0x30))(param_3,uVar6,iVar3,7);
      FUN_10080c4d0(*puVar7,0,iVar3);
    }
    FUN_100592710(local_50,local_80,param_3);
  }
  return;
}

