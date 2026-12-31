// FUN_100593400  macOS 0x100593400

void FUN_100593400(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"shapeCollection");
  FUN_1007f31a0(local_40,param_2,"child");
  puVar3 = (undefined8 *)FUN_1007f3250(local_30,0);
  uVar1 = *puVar3;
  puVar3 = (undefined8 *)FUN_1007f3250(local_40,1);
  *puVar3 = uVar1;
  pcVar2 = *(code **)(*param_3 + 0x38);
  puVar3 = (undefined8 *)FUN_1007f3250(local_40,1);
  uVar1 = *puVar3;
  lVar4 = FUN_1007f3230(local_40);
  (*pcVar2)(param_3,uVar1,lVar4 + 8);
  return;
}

