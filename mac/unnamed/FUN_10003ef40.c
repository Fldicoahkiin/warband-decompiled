// FUN_10003ef40  macOS 0x10003ef40

void FUN_10003ef40(undefined8 param_1)

{
  ulonglong *puVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_1007f33f0(local_30);
  FUN_1007f33f0(local_40,param_1);
  FUN_1007f31a0(&local_20,local_40,"deactivator");
  local_50 = local_20;
  uStack_4c = uStack_1c;
  uStack_48 = uStack_18;
  uStack_44 = uStack_14;
  puVar1 = (ulonglong *)FUN_1007f3250(&local_50,0);
  if (DAT_1012c7070 != 0) {
    for (lVar2 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                 ::getWithDefault(DAT_1012c7070,*puVar1); lVar2 != 0; lVar2 = FUN_10080e270(lVar2))
    {
      pcVar3 = (char *)FUN_10080e230(lVar2);
      iVar7 = _strcmp(pcVar3,"hkSpatialRigidBodyDeactivator");
      if (iVar7 == 0) {
        return;
      }
    }
    FUN_1007f31a0(&local_20,local_30,"motion");
    local_60 = local_20;
    uStack_5c = uStack_1c;
    uStack_58 = uStack_18;
    uStack_54 = uStack_14;
    uVar4 = FUN_1007f3240(&local_60);
    uVar5 = FUN_1007f3370(&local_60);
    uVar5 = FUN_1007fcca0(uVar5);
    FUN_1007f33e0(local_70,uVar4,uVar5);
    FUN_1007f31a0(&local_20,local_70,"deactivationIntegrateCounter");
    local_80 = local_20;
    uStack_7c = uStack_1c;
    uStack_78 = uStack_18;
    uStack_74 = uStack_14;
    puVar6 = (undefined1 *)FUN_1007f32f0(&local_80,0);
    *puVar6 = 0xff;
  }
  return;
}

