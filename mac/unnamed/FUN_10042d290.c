// FUN_10042d290  macOS 0x10042d290

void FUN_10042d290(undefined8 param_1,undefined8 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  short *psVar8;
  undefined8 extraout_RDX;
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  short local_34 [2];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_68,param_2,"atoms");
  FUN_1007f33f0(local_78,param_1);
  if (DAT_1010a3e5a == -1) {
    FUN_1007f33c0(local_68);
    iVar3 = FUN_10080e440(extraout_RDX);
    puVar4 = (undefined8 *)FUN_10080e460(extraout_RDX,iVar3 + -1);
    local_30 = FUN_1007f3380(local_68,*puVar4);
    lVar5 = FUN_1007f3370(local_30);
    sVar1 = *(short *)(lVar5 + 0x1e);
    uVar6 = FUN_1007fcca0(puVar4);
    sVar2 = FUN_10080e760(uVar6);
    DAT_1010a3e5a = sVar2 + sVar1;
  }
  local_98 = FUN_1007f3380(local_68,"pivots");
  local_88 = FUN_1007f33c0(local_98);
  FUN_1007f31a0(local_30,local_78,"pivotInA");
  local_a8 = local_30._0_4_;
  uStack_a4 = local_30._4_4_;
  uStack_a0 = local_30._8_4_;
  uStack_9c = local_30._12_4_;
  uVar6 = FUN_1007f3300(&local_a8,0);
  FUN_1007f31a0(local_30,local_78,"pivotInB");
  local_b8 = local_30._0_4_;
  uStack_b4 = local_30._4_4_;
  uStack_b0 = local_30._8_4_;
  uStack_ac = local_30._12_4_;
  uVar7 = FUN_1007f3300(&local_b8,0);
  FUN_100434480(local_88,uVar6,uVar7);
  local_d8 = FUN_1007f3380(local_68,"ballSocket");
  local_c8 = FUN_1007f33c0(local_d8);
  if (DAT_1010a3e30 == -1) {
    FUN_1007f31a0(local_30,local_c8,"type");
    local_48 = local_30._0_4_;
    uStack_44 = local_30._4_4_;
    uStack_40 = local_30._8_4_;
    uStack_3c = local_30._12_4_;
    uVar6 = FUN_1007f3370(&local_48);
    uVar6 = FUN_1007fcdd0(uVar6);
    FUN_10080ce50(uVar6,"TYPE_BALL_SOCKET",local_34);
    DAT_1010a3e30 = local_34[0];
  }
  sVar1 = DAT_1010a3e30;
  FUN_1007f31a0(local_30,local_c8,"type");
  local_58 = local_30._0_4_;
  uStack_54 = local_30._4_4_;
  uStack_50 = local_30._8_4_;
  uStack_4c = local_30._12_4_;
  psVar8 = (short *)FUN_1007f32c0(&local_58,0);
  *psVar8 = sVar1;
  return;
}

