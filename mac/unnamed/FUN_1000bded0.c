// FUN_1000bded0  macOS 0x1000bded0

void FUN_1000bded0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"transform");
  FUN_1007f31a0(local_40,param_2,"translation");
  FUN_1007f31a0(local_50,param_2,"rotation");
  puVar2 = (undefined8 *)FUN_1007f3300(local_40,0);
  lVar3 = FUN_1007f3320(local_30,0);
  uVar1 = *(undefined8 *)(lVar3 + 0x30);
  puVar2[1] = *(undefined8 *)(lVar3 + 0x38);
  *puVar2 = uVar1;
  puVar4 = (undefined4 *)FUN_1007f3320(local_30,0);
  local_84 = puVar4[4];
  local_80 = puVar4[8];
  local_88 = *puVar4;
  local_78 = puVar4[1];
  local_74 = puVar4[5];
  local_70 = puVar4[9];
  local_68 = puVar4[2];
  local_64 = puVar4[6];
  local_60 = puVar4[10];
  local_7c = 0;
  local_6c = 0;
  local_5c = 0;
  FUN_1008171d0(&local_98,&local_88);
  puVar2 = (undefined8 *)FUN_1007f3300(local_50,0);
  puVar2[1] = local_90;
  *puVar2 = local_98;
  return;
}

