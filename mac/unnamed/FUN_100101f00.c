// FUN_100101f00  macOS 0x100101f00

void FUN_100101f00(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  byte bVar2;
  uint *puVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  byte bVar6;
  undefined1 auVar7 [16];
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
  
  FUN_1007f31a0(local_50,param_1,"accessFlags");
  FUN_1007f31a0(local_60,param_2,"bufferUsage");
  puVar3 = (uint *)FUN_1007f32a0(local_50,0);
  uVar1 = *puVar3;
  bVar2 = (byte)uVar1 & 3;
  if ((uVar1 & 3) != 0) {
    bVar2 = bVar2 | 8;
  }
  local_70 = FUN_1007f33c0(local_60);
  FUN_1007f31a0(&local_40,local_70,"perComponentFlags");
  local_80 = local_40;
  uStack_7c = uStack_3c;
  uStack_78 = uStack_38;
  uStack_74 = uStack_34;
  pbVar4 = (byte *)FUN_1007f32f0(&local_80,0);
  *pbVar4 = (byte)uVar1 & 4 | bVar2;
  bVar6 = (byte)(uVar1 >> 3);
  bVar2 = bVar6 & 3;
  if ((uVar1 >> 3 & 3) != 0) {
    bVar2 = bVar2 | 8;
  }
  auVar7 = FUN_1007f33c0(local_60);
  local_70 = auVar7;
  FUN_1007f31a0(&local_40,local_70,"perComponentFlags");
  local_80 = local_40;
  uStack_7c = uStack_3c;
  uStack_78 = uStack_38;
  uStack_74 = uStack_34;
  pbVar4 = (byte *)FUN_1007f32f0(&local_80,1);
  *pbVar4 = bVar6 & 4 | bVar2;
  bVar6 = (byte)(uVar1 >> 6);
  bVar2 = bVar6 & 3;
  if ((uVar1 >> 6 & 3) != 0) {
    bVar2 = bVar2 | 8;
  }
  auVar7 = FUN_1007f33c0(local_60);
  local_70 = auVar7;
  FUN_1007f31a0(&local_40,local_70,"perComponentFlags");
  local_80 = local_40;
  uStack_7c = uStack_3c;
  uStack_78 = uStack_38;
  uStack_74 = uStack_34;
  pbVar4 = (byte *)FUN_1007f32f0(&local_80,2);
  *pbVar4 = bVar6 & 4 | bVar2;
  bVar6 = (byte)(uVar1 >> 10);
  bVar2 = bVar6 & 3;
  if ((uVar1 >> 10 & 3) != 0) {
    bVar2 = bVar2 | 8;
  }
  auVar7 = FUN_1007f33c0(local_60);
  local_70 = auVar7;
  FUN_1007f31a0(&local_40,local_70,"perComponentFlags");
  local_80 = local_40;
  uStack_7c = uStack_3c;
  uStack_78 = uStack_38;
  uStack_74 = uStack_34;
  pbVar4 = (byte *)FUN_1007f32f0(&local_80,3);
  *pbVar4 = bVar6 & 4 | bVar2;
  local_90 = FUN_1007f33c0(local_60);
  FUN_1007f31a0(&local_40,local_90,"trianglesRead");
  local_a0 = local_40;
  uStack_9c = uStack_3c;
  uStack_98 = uStack_38;
  uStack_94 = uStack_34;
  puVar5 = (undefined1 *)FUN_1007f3270(&local_a0,0);
  *puVar5 = 0;
  return;
}

