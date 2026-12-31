// FUN_100593f70  macOS 0x100593f70

void FUN_100593f70(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"factorA");
  FUN_1007f31a0(local_50,param_2,"factorA");
  FUN_1007f31a0(local_60,param_1,"factorB");
  FUN_1007f31a0(local_70,param_2,"factorB");
  puVar3 = (undefined4 *)FUN_1007f3280(local_40,0);
  uVar1 = *puVar3;
  puVar3 = (undefined4 *)FUN_1007f3280(local_60,0);
  uVar2 = *puVar3;
  puVar3 = (undefined4 *)FUN_1007f3300(local_50,0);
  *puVar3 = uVar1;
  puVar3 = (undefined4 *)FUN_1007f3300(local_70,0);
  *puVar3 = uVar2;
  lVar4 = FUN_1007f3300(local_50,0);
  *(undefined4 *)(lVar4 + 4) = uVar1;
  lVar4 = FUN_1007f3300(local_70,0);
  *(undefined4 *)(lVar4 + 4) = uVar2;
  lVar4 = FUN_1007f3300(local_50,0);
  *(undefined4 *)(lVar4 + 8) = uVar1;
  lVar4 = FUN_1007f3300(local_70,0);
  *(undefined4 *)(lVar4 + 8) = uVar2;
  lVar4 = FUN_1007f3300(local_50,0);
  *(undefined4 *)(lVar4 + 0xc) = uVar1;
  lVar4 = FUN_1007f3300(local_70,0);
  *(undefined4 *)(lVar4 + 0xc) = uVar2;
  return;
}

