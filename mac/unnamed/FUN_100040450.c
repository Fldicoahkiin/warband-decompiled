// FUN_100040450  macOS 0x100040450

void FUN_100040450(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_1007f33f0(local_50);
  FUN_1007f31a0(&local_28,local_50,"type");
  local_60 = local_28;
  uStack_5c = uStack_24;
  uStack_58 = uStack_20;
  uStack_54 = uStack_1c;
  puVar2 = (undefined4 *)FUN_1007f3290(&local_60,0);
  pcVar3 = (char *)FUN_10080e230(*(undefined8 *)(param_2 + 8));
  iVar1 = _strcmp(pcVar3,"hkInterleavedSkeletalAnimation");
  if (iVar1 == 0) {
    FUN_1007f33f0(local_70,param_2);
    FUN_1007f31a0(&local_28,local_70,"type");
    local_40 = local_28;
    uStack_3c = uStack_24;
    uStack_38 = uStack_20;
    uStack_34 = uStack_1c;
    uVar4 = FUN_1007f3370(&local_40);
    uVar4 = FUN_1007fcdd0(uVar4);
    pcVar3 = "HK_INTERLEAVED_ANIMATION";
  }
  else {
    pcVar3 = (char *)FUN_10080e230(*(undefined8 *)(param_2 + 8));
    iVar1 = _strcmp(pcVar3,"hkDeltaCompressedSkeletalAnimation");
    if (iVar1 == 0) {
      FUN_1007f33f0(local_80,param_2);
      FUN_1007f31a0(&local_28,local_80,"type");
      local_40 = local_28;
      uStack_3c = uStack_24;
      uStack_38 = uStack_20;
      uStack_34 = uStack_1c;
      uVar4 = FUN_1007f3370(&local_40);
      uVar4 = FUN_1007fcdd0(uVar4);
      pcVar3 = "HK_DELTA_COMPRESSED_ANIMATION";
    }
    else {
      pcVar3 = (char *)FUN_10080e230(*(undefined8 *)(param_2 + 8));
      iVar1 = _strcmp(pcVar3,"hkWaveletSkeletalAnimation");
      if (iVar1 == 0) {
        FUN_1007f33f0(local_90,param_2);
        FUN_1007f31a0(&local_28,local_90,"type");
        local_40 = local_28;
        uStack_3c = uStack_24;
        uStack_38 = uStack_20;
        uStack_34 = uStack_1c;
        uVar4 = FUN_1007f3370(&local_40);
        uVar4 = FUN_1007fcdd0(uVar4);
        pcVar3 = "HK_WAVELET_COMPRESSED_ANIMATION";
      }
      else {
        FUN_1007f33f0(local_a0,param_2);
        FUN_1007f31a0(&local_28,local_a0,"type");
        local_40 = local_28;
        uStack_3c = uStack_24;
        uStack_38 = uStack_20;
        uStack_34 = uStack_1c;
        uVar4 = FUN_1007f3370(&local_40);
        uVar4 = FUN_1007fcdd0(uVar4);
        pcVar3 = "HK_UNKNOWN_ANIMATION";
      }
    }
  }
  FUN_10080ce50(uVar4,pcVar3,&local_2c);
  *puVar2 = local_2c;
  return;
}

