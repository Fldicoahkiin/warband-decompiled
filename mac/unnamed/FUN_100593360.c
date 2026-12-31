// FUN_100593360  macOS 0x100593360

void FUN_100593360(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_1,"childShape");
  FUN_1007f31a0(local_48,param_2,"childShape");
  puVar3 = (undefined8 *)FUN_1007f3250(local_38,0);
  uVar1 = *puVar3;
  puVar3 = (undefined8 *)FUN_1007f3250(local_48,1);
  *puVar3 = uVar1;
  pcVar2 = *(code **)(*param_3 + 0x38);
  puVar3 = (undefined8 *)FUN_1007f3250(local_48,1);
  uVar1 = *puVar3;
  lVar4 = FUN_1007f3230(local_48);
  (*pcVar2)(param_3,uVar1,lVar4 + 8);
  return;
}

