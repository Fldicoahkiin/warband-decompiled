// FUN_1004323e0  macOS 0x1004323e0

void FUN_1004323e0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  short *psVar10;
  undefined8 extraout_RDX;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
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
  
  FUN_1007f31a0(local_78,param_2,"atoms");
  FUN_1007f33f0(local_88,param_1);
  if (DAT_1010a3e1e == -1) {
    FUN_1007f33c0(local_78);
    iVar4 = FUN_10080e440(extraout_RDX);
    puVar5 = (undefined8 *)FUN_10080e460(extraout_RDX,iVar4 + -1);
    local_30 = FUN_1007f3380(local_78,*puVar5);
    lVar6 = FUN_1007f3370(local_30);
    sVar2 = *(short *)(lVar6 + 0x1e);
    uVar7 = FUN_1007fcca0(puVar5);
    sVar3 = FUN_10080e760(uVar7);
    DAT_1010a3e1e = sVar3 + sVar2;
  }
  local_a8 = FUN_1007f3380(local_78,"pivots");
  local_98 = FUN_1007f33c0(local_a8);
  FUN_1007f31a0(local_30,local_88,"pivotInA");
  local_b8 = local_30._0_4_;
  uStack_b4 = local_30._4_4_;
  uStack_b0 = local_30._8_4_;
  uStack_ac = local_30._12_4_;
  uVar7 = FUN_1007f3300(&local_b8,0);
  FUN_1007f31a0(local_30,local_88,"pivotInB");
  local_c8 = local_30._0_4_;
  uStack_c4 = local_30._4_4_;
  uStack_c0 = local_30._8_4_;
  uStack_bc = local_30._12_4_;
  uVar8 = FUN_1007f3300(&local_c8,0);
  FUN_100434480(local_98,uVar7,uVar8);
  local_e8 = FUN_1007f3380(local_78,"spring");
  local_d8 = FUN_1007f33c0(local_e8);
  FUN_1007f31a0(local_30,local_88,"springLength");
  local_f8 = local_30._0_4_;
  uStack_f4 = local_30._4_4_;
  uStack_f0 = local_30._8_4_;
  uStack_ec = local_30._12_4_;
  puVar9 = (undefined4 *)FUN_1007f3280(&local_f8,0);
  uVar1 = *puVar9;
  if (DAT_1010a3e20 == -1) {
    FUN_1007f31a0(local_30,local_d8,"type");
    local_48 = local_30._0_4_;
    uStack_44 = local_30._4_4_;
    uStack_40 = local_30._8_4_;
    uStack_3c = local_30._12_4_;
    uVar7 = FUN_1007f3370(&local_48);
    uVar7 = FUN_1007fcdd0(uVar7);
    FUN_10080ce50(uVar7,"TYPE_STIFF_SPRING",local_34);
    DAT_1010a3e20 = local_34[0];
  }
  sVar2 = DAT_1010a3e20;
  FUN_1007f31a0(local_30,local_d8,"type");
  local_58 = local_30._0_4_;
  uStack_54 = local_30._4_4_;
  uStack_50 = local_30._8_4_;
  uStack_4c = local_30._12_4_;
  psVar10 = (short *)FUN_1007f32c0(&local_58,0);
  *psVar10 = sVar2;
  FUN_1007f31a0(local_30,local_d8,"length");
  local_68 = local_30._0_4_;
  uStack_64 = local_30._4_4_;
  uStack_60 = local_30._8_4_;
  uStack_5c = local_30._12_4_;
  puVar9 = (undefined4 *)FUN_1007f3280(&local_68,0);
  *puVar9 = uVar1;
  return;
}

