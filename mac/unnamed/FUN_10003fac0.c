// FUN_10003fac0  macOS 0x10003fac0

void FUN_10003fac0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  uint *puVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  long local_d0;
  int local_c8;
  uint uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 local_90 [16];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  FUN_1007f33f0(local_50);
  FUN_1007f33f0(local_60,param_1);
  FUN_100040450(param_1,param_2,param_3);
  FUN_1007f31a0(&local_40,local_60,"qFormat");
  local_80 = local_40;
  uStack_7c = uStack_3c;
  uStack_78 = uStack_38;
  uStack_74 = uStack_34;
  local_70 = FUN_1007f33c0(&local_80);
  FUN_1007f31a0(&local_40,local_50,"qFormat");
  local_a0 = local_40;
  uStack_9c = uStack_3c;
  uStack_98 = uStack_38;
  uStack_94 = uStack_34;
  local_90 = FUN_1007f33c0(&local_a0);
  FUN_1007f31a0(&local_40,local_70,"offset");
  local_b0 = local_40;
  uStack_ac = uStack_3c;
  uStack_a8 = uStack_38;
  uStack_a4 = uStack_34;
  lVar5 = FUN_1007f3230(&local_b0);
  iVar2 = *(int *)(lVar5 + 8);
  FUN_1007f31a0(&local_40,local_90,"numD");
  local_c0 = local_40;
  uStack_bc = uStack_3c;
  uStack_b8 = uStack_38;
  uStack_b4 = uStack_34;
  piVar6 = (int *)FUN_1007f3290(&local_c0,0);
  *piVar6 = iVar2;
  local_d0 = 0;
  local_c8 = 0;
  uStack_c4 = 0x80000000;
  FUN_1007f31a0(&local_40,local_70,"offset");
  local_e0 = local_40;
  uStack_dc = uStack_3c;
  uStack_d8 = uStack_38;
  uStack_d4 = uStack_34;
  iVar15 = iVar2 * 4;
  FUN_1007f31a0(&local_40,local_90,"offsetIdx");
  local_f0 = local_40;
  uStack_ec = uStack_3c;
  uStack_e8 = uStack_38;
  uStack_e4 = uStack_34;
  puVar7 = (undefined8 *)FUN_1007f3230(&local_e0);
  iVar14 = local_c8 + iVar2 * 4;
  if ((int)(uStack_c4 & 0x3fffffff) < iVar14) {
    iVar17 = (uStack_c4 & 0x3fffffff) * 2;
    if (iVar17 < iVar14) {
      iVar17 = iVar14;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_d0,iVar17,1);
  }
  local_c8 = local_c8 + iVar15;
  FUN_10080c4b0(local_d0,*puVar7,iVar15);
  puVar8 = (undefined4 *)FUN_1007f3290(&local_f0,0);
  *puVar8 = 0;
  FUN_1007f31a0(&local_40,local_70,"scale");
  local_100 = local_40;
  uStack_fc = uStack_3c;
  uStack_f8 = uStack_38;
  uStack_f4 = uStack_34;
  FUN_1007f31a0(&local_40,local_90,"scaleIdx");
  local_110 = local_40;
  uStack_10c = uStack_3c;
  uStack_108 = uStack_38;
  uStack_104 = uStack_34;
  puVar7 = (undefined8 *)FUN_1007f3230(&local_100);
  iVar14 = local_c8 + iVar15;
  if ((int)(uStack_c4 & 0x3fffffff) < iVar14) {
    iVar17 = (uStack_c4 & 0x3fffffff) * 2;
    if (iVar17 < iVar14) {
      iVar17 = iVar14;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_d0,iVar17,1);
  }
  local_c8 = local_c8 + iVar15;
  FUN_10080c4b0(iVar15 + local_d0,*puVar7,iVar15);
  piVar6 = (int *)FUN_1007f3290(&local_110,0);
  *piVar6 = iVar15;
  iVar17 = iVar2 * 8;
  FUN_1007f31a0(&local_40,local_60,"staticDOFs");
  local_120 = local_40;
  uStack_11c = uStack_3c;
  uStack_118 = uStack_38;
  uStack_114 = uStack_34;
  FUN_1007f31a0(&local_40,local_50,"staticDOFsIdx");
  local_130 = local_40;
  uStack_12c = uStack_3c;
  uStack_128 = uStack_38;
  uStack_124 = uStack_34;
  puVar7 = (undefined8 *)FUN_1007f3230(&local_120);
  iVar15 = *(int *)(puVar7 + 1) * 4;
  iVar14 = local_c8 + *(int *)(puVar7 + 1) * 4;
  if ((int)(uStack_c4 & 0x3fffffff) < iVar14) {
    iVar4 = (uStack_c4 & 0x3fffffff) * 2;
    if (iVar4 < iVar14) {
      iVar4 = iVar14;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_d0,iVar4,1);
  }
  local_c8 = local_c8 + iVar15;
  FUN_10080c4b0(local_d0 + iVar17,*puVar7,iVar15);
  piVar6 = (int *)FUN_1007f3290(&local_130,0);
  *piVar6 = iVar17;
  iVar17 = iVar17 + iVar15;
  FUN_1007f31a0(&local_40,local_60,"blockIndex");
  local_140 = local_40;
  uStack_13c = uStack_3c;
  uStack_138 = uStack_38;
  uStack_134 = uStack_34;
  FUN_1007f31a0(&local_40,local_50,"blockIndexIdx");
  local_150 = local_40;
  uStack_14c = uStack_3c;
  uStack_148 = uStack_38;
  uStack_144 = uStack_34;
  puVar7 = (undefined8 *)FUN_1007f3230(&local_140);
  iVar15 = *(int *)(puVar7 + 1) * 4;
  iVar14 = local_c8 + *(int *)(puVar7 + 1) * 4;
  if ((int)(uStack_c4 & 0x3fffffff) < iVar14) {
    iVar4 = (uStack_c4 & 0x3fffffff) * 2;
    if (iVar4 < iVar14) {
      iVar4 = iVar14;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_d0,iVar4,1);
  }
  local_c8 = local_c8 + iVar15;
  FUN_10080c4b0(local_d0 + iVar17,*puVar7,iVar15);
  piVar6 = (int *)FUN_1007f3290(&local_150,0);
  *piVar6 = iVar17;
  FUN_1007f31a0(&local_40,local_50,"blockIndexSize");
  local_160 = local_40;
  uStack_15c = uStack_3c;
  uStack_158 = uStack_38;
  uStack_154 = uStack_34;
  puVar8 = (undefined4 *)FUN_1007f3290(&local_160,0);
  *puVar8 = (int)((ulong)(long)iVar15 >> 2);
  iVar15 = iVar15 + iVar17;
  FUN_1007f31a0(&local_40,local_60,"staticMask");
  local_170 = local_40;
  uStack_16c = uStack_3c;
  uStack_168 = uStack_38;
  uStack_164 = uStack_34;
  FUN_1007f31a0(&local_40,local_50,"staticMaskIdx");
  local_180 = local_40;
  uStack_17c = uStack_3c;
  uStack_178 = uStack_38;
  uStack_174 = uStack_34;
  puVar7 = (undefined8 *)FUN_1007f3230(&local_170);
  iVar14 = *(int *)(puVar7 + 1);
  uVar16 = iVar14 * 2 + 3U & 0xfffffffc;
  iVar17 = uVar16 + local_c8;
  if ((int)(uStack_c4 & 0x3fffffff) < iVar17) {
    iVar4 = (uStack_c4 & 0x3fffffff) * 2;
    if (iVar4 < iVar17) {
      iVar4 = iVar17;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_d0,iVar4,1);
  }
  local_c8 = local_c8 + uVar16;
  FUN_10080c4b0(local_d0 + iVar15,*puVar7,iVar14 * 2);
  piVar6 = (int *)FUN_1007f3290(&local_180,0);
  *piVar6 = iVar15;
  iVar15 = iVar15 + uVar16;
  FUN_1007f31a0(&local_40,local_70,"bitWidth");
  local_190 = local_40;
  uStack_18c = uStack_3c;
  uStack_188 = uStack_38;
  uStack_184 = uStack_34;
  FUN_1007f31a0(&local_40,local_90,"maxBitWidth");
  local_1a0 = local_40;
  uStack_19c = uStack_3c;
  uStack_198 = uStack_38;
  uStack_194 = uStack_34;
  puVar9 = (undefined1 *)FUN_1007f32f0(&local_1a0,0);
  uVar1 = *puVar9;
  FUN_1007f31a0(&local_40,local_90,"bitWidthIdx");
  local_1b0 = local_40;
  uStack_1ac = uStack_3c;
  uStack_1a8 = uStack_38;
  uStack_1a4 = uStack_34;
  puVar7 = (undefined8 *)FUN_1007f3230(&local_190);
  uVar16 = iVar2 + 3U & 0xfffffffc;
  iVar14 = local_c8 + uVar16;
  if ((int)(uStack_c4 & 0x3fffffff) < iVar14) {
    iVar17 = (uStack_c4 & 0x3fffffff) * 2;
    if (iVar17 < iVar14) {
      iVar17 = iVar14;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_d0,iVar17,1);
  }
  local_c8 = local_c8 + uVar16;
  if (*(int *)(puVar7 + 1) == iVar2) {
    FUN_10080c4b0(iVar15 + local_d0,*puVar7,iVar2);
  }
  else {
    FUN_10080c4d0(iVar15 + local_d0,uVar1,iVar2);
  }
  piVar6 = (int *)FUN_1007f3290(&local_1b0,0);
  *piVar6 = iVar15;
  FUN_1007f31a0(&local_40,local_60,"quantizedData");
  local_1c0 = local_40;
  uStack_1bc = uStack_3c;
  uStack_1b8 = uStack_38;
  uStack_1b4 = uStack_34;
  FUN_1007f31a0(&local_40,local_50,"quantizedDataIdx");
  local_1d0 = local_40;
  uStack_1cc = uStack_3c;
  uStack_1c8 = uStack_38;
  uStack_1c4 = uStack_34;
  puVar7 = (undefined8 *)FUN_1007f3230(&local_1c0);
  iVar2 = *(int *)(puVar7 + 1);
  uVar18 = iVar2 + 3U & 0xfffffffc;
  iVar14 = uVar18 + local_c8;
  if ((int)(uStack_c4 & 0x3fffffff) < iVar14) {
    iVar17 = (uStack_c4 & 0x3fffffff) * 2;
    if (iVar17 < iVar14) {
      iVar17 = iVar14;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_d0,iVar17,1);
  }
  local_c8 = local_c8 + uVar18;
  FUN_10080c4b0(local_d0 + (int)(uVar16 + iVar15),*puVar7,iVar2);
  piVar6 = (int *)FUN_1007f3290(&local_1d0,0);
  *piVar6 = uVar16 + iVar15;
  FUN_1007f31a0(&local_40,local_50,"quantizedDataSize");
  local_1e0 = local_40;
  uStack_1dc = uStack_3c;
  uStack_1d8 = uStack_38;
  uStack_1d4 = uStack_34;
  puVar10 = (uint *)FUN_1007f3290(&local_1e0,0);
  *puVar10 = uVar18;
  FUN_1007f31a0(&local_40,local_50,"dataBuffer");
  local_1f0 = local_40;
  uStack_1ec = uStack_3c;
  uStack_1e8 = uStack_38;
  uStack_1e4 = uStack_34;
  puVar7 = (undefined8 *)FUN_1007f3340(&local_1f0,0);
  iVar2 = local_c8;
  *(int *)(puVar7 + 1) = local_c8;
  pvVar11 = _pthread_getspecific(DAT_103b88b88);
  uVar12 = (**(code **)(**(long **)((long)pvVar11 + 0x58) + 0x10))
                     (*(long **)((long)pvVar11 + 0x58),iVar2);
  *puVar7 = uVar12;
  FUN_10080c4b0(uVar12,local_d0,*(undefined4 *)(puVar7 + 1));
  pcVar3 = *(code **)(*param_3 + 0x38);
  uVar12 = *puVar7;
  FUN_1007f31a0(&local_40,local_50,"dataBuffer");
  local_200 = local_40;
  uStack_1fc = uStack_3c;
  uStack_1f8 = uStack_38;
  uStack_1f4 = uStack_34;
  uVar13 = FUN_1007f3240(&local_200);
  (*pcVar3)(param_3,uVar12,uVar13);
  (**(code **)(*param_3 + 0x30))(param_3,*puVar7,*(undefined4 *)(puVar7 + 1),0x3b);
  local_c8 = 0;
  if (-1 < (int)uStack_c4) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_d0,uStack_c4 & 0x3fffffff);
  }
  return;
}

