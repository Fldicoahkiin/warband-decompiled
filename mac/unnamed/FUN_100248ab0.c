// FUN_100248ab0  macOS 0x100248ab0

void FUN_100248ab0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_2,"rootGenerator");
  FUN_1007f31a0(local_40,param_1,"generator");
  puVar3 = (undefined8 *)FUN_1007f3250(local_40,0);
  uVar1 = *puVar3;
  puVar3 = (undefined8 *)FUN_1007f3250(local_30,0);
  *puVar3 = uVar1;
  pcVar2 = *(code **)(*param_3 + 0x38);
  uVar4 = FUN_1007f3240(local_30);
  (*pcVar2)(param_3,uVar1,uVar4);
  return;
}

