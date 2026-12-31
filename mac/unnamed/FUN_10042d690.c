// FUN_10042d690  macOS 0x10042d690

void FUN_10042d690(undefined8 param_1,undefined8 param_2,long *param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  int iVar3;
  ulonglong *puVar4;
  long lVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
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
  
  FUN_1007f33f0(local_50);
  FUN_1007f33f0(local_60,param_1);
  FUN_1007f31a0(&local_40,local_60,"data");
  local_70 = local_40;
  uStack_6c = uStack_3c;
  uStack_68 = uStack_38;
  uStack_64 = uStack_34;
  puVar4 = (ulonglong *)FUN_1007f3250(&local_70,0);
  lVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault(DAT_1013a6f00,*puVar4);
  while( true ) {
    if (lVar5 == 0) {
      return;
    }
    pcVar6 = (char *)FUN_10080e230(lVar5);
    iVar3 = _strcmp(pcVar6,"hkPointToPlaneConstraintData");
    if (iVar3 == 0) break;
    lVar5 = FUN_10080e270(lVar5);
  }
  pcVar1 = *(code **)(*param_3 + 0x38);
  FUN_1007f31a0(&local_40,local_60,"entities");
  local_80 = local_40;
  uStack_7c = uStack_3c;
  uStack_78 = uStack_38;
  uStack_74 = uStack_34;
  puVar7 = (undefined8 *)FUN_1007f3250(&local_80,1);
  uVar2 = *puVar7;
  FUN_1007f31a0(&local_40,local_50,"entities");
  local_90 = local_40;
  uStack_8c = uStack_3c;
  uStack_88 = uStack_38;
  uStack_84 = uStack_34;
  uVar8 = FUN_1007f3240(&local_90);
  (*pcVar1)(param_3,uVar2,uVar8);
  pcVar1 = *(code **)(*param_3 + 0x38);
  FUN_1007f31a0(&local_40,local_60,"entities");
  local_a0 = local_40;
  uStack_9c = uStack_3c;
  uStack_98 = uStack_38;
  uStack_94 = uStack_34;
  puVar7 = (undefined8 *)FUN_1007f3250(&local_a0,0);
  uVar2 = *puVar7;
  FUN_1007f31a0(&local_40,local_50,"entities");
  local_b0 = local_40;
  uStack_ac = uStack_3c;
  uStack_a8 = uStack_38;
  uStack_a4 = uStack_34;
  lVar5 = FUN_1007f3240(&local_b0);
  (*pcVar1)(param_3,uVar2,lVar5 + 8);
  return;
}

