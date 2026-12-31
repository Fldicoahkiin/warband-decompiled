// FUN_100433330  macOS 0x100433330

void FUN_100433330(long param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  lVar5 = *(long *)(param_1 + 8);
  pcVar6 = "TYPE_INVALID";
  if (lVar5 != 0) {
    do {
      pcVar1 = (char *)FUN_10080e230(lVar5);
      iVar4 = _strcmp(pcVar1,"hkSpringDamperConstraintMotor");
      if (iVar4 == 0) {
        pcVar6 = "TYPE_SPRING_DAMPER";
        goto LAB_100433436;
      }
      lVar5 = FUN_10080e270(lVar5);
    } while (lVar5 != 0);
    lVar5 = *(long *)(param_1 + 8);
    if (lVar5 != 0) {
      do {
        pcVar1 = (char *)FUN_10080e230(lVar5);
        iVar4 = _strcmp(pcVar1,"hkVelocityConstraintMotor");
        if (iVar4 == 0) {
          pcVar6 = "TYPE_VELOCITY";
          goto LAB_100433436;
        }
        lVar5 = FUN_10080e270(lVar5);
      } while (lVar5 != 0);
      for (lVar5 = *(long *)(param_1 + 8); lVar5 != 0; lVar5 = FUN_10080e270(lVar5)) {
        pcVar1 = (char *)FUN_10080e230(lVar5);
        iVar4 = _strcmp(pcVar1,"hkPositionConstraintMotor");
        if (iVar4 == 0) {
          pcVar6 = "TYPE_POSITION";
          break;
        }
      }
    }
  }
LAB_100433436:
  FUN_1007f33f0(local_68,param_2);
  FUN_1007f31a0(&local_40,local_68,"type");
  local_58 = local_40;
  uStack_54 = uStack_3c;
  uStack_50 = uStack_38;
  uStack_4c = uStack_34;
  uVar2 = FUN_1007f3370(&local_58);
  uVar2 = FUN_1007fcdd0(uVar2);
  FUN_10080ce50(uVar2,pcVar6,local_44);
  FUN_1007f31a0(local_78,param_2,"type");
  puVar3 = (undefined1 *)FUN_1007f32e0(local_78,0);
  *puVar3 = local_44[0];
  return;
}

