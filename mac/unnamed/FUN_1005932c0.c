// FUN_1005932c0  macOS 0x1005932c0

void FUN_1005932c0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_2,"className");
  FUN_1007f31a0(local_38,param_1,"variant");
  cVar1 = FUN_1007f3220(local_28);
  if (cVar1 != '\0') {
    cVar1 = FUN_1007f3220(local_38);
    if (cVar1 != '\0') {
      lVar2 = FUN_1007f3360(local_38,0);
      uVar3 = FUN_10080e230(*(undefined8 *)(lVar2 + 8));
      uVar3 = FUN_10080c460(uVar3);
      (**(code **)(*param_3 + 0x28))(param_3,uVar3);
      puVar4 = (undefined8 *)FUN_1007f3260(local_28,0);
      *puVar4 = uVar3;
    }
  }
  return;
}

