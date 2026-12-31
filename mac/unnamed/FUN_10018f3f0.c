// FUN_10018f3f0  macOS 0x10018f3f0

void FUN_10018f3f0(undefined8 param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_2,"leftHand");
  FUN_1007f31a0(local_50,param_2,"rightHand");
  FUN_1007f31a0(local_60,param_1,"handIndex");
  FUN_1007f31a0(local_70,param_1,"isHandEnabled");
  uVar2 = FUN_1007f3370(local_40);
  local_78 = FUN_1007fcdc0(uVar2);
  local_80 = FUN_1007f3240(local_40);
  FUN_1007f31a0(local_90,&local_80,"handIndex");
  puVar3 = (undefined2 *)FUN_1007f32c0(local_60,0);
  uVar1 = *puVar3;
  puVar3 = (undefined2 *)FUN_1007f32c0(local_90,0);
  *puVar3 = uVar1;
  FUN_1007f31a0(local_a0,&local_80,"isHandEnabled");
  puVar4 = (undefined1 *)FUN_1007f3270(local_a0,0);
  puVar5 = (undefined1 *)FUN_1007f3270(local_70,0);
  *puVar4 = *puVar5;
  uVar2 = FUN_1007f3370(local_50);
  local_a8 = FUN_1007fcdc0(uVar2);
  local_b0 = FUN_1007f3240(local_50);
  FUN_1007f31a0(local_c0,&local_b0,"handIndex");
  puVar3 = (undefined2 *)FUN_1007f32c0(local_60,1);
  uVar1 = *puVar3;
  puVar3 = (undefined2 *)FUN_1007f32c0(local_c0,0);
  *puVar3 = uVar1;
  FUN_1007f31a0(local_d0,&local_b0,"isHandEnabled");
  puVar4 = (undefined1 *)FUN_1007f3270(local_d0,0);
  puVar5 = (undefined1 *)FUN_1007f3270(local_70,1);
  *puVar4 = *puVar5;
  return;
}

