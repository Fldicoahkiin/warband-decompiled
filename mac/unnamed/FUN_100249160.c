// FUN_100249160  macOS 0x100249160

void FUN_100249160(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_2,"minForce");
  FUN_1007f31a0(local_40,param_2,"maxForce");
  FUN_1007f31a0(local_50,param_1,"maxForce");
  cVar5 = FUN_1007f3220(local_30);
  if (cVar5 != '\0') {
    cVar5 = FUN_1007f3220(local_40);
    if (cVar5 != '\0') {
      cVar5 = FUN_1007f3220(local_50);
      if (cVar5 != '\0') {
        puVar3 = (uint *)FUN_1007f3280(local_50,0);
        uVar1 = *puVar3;
        puVar3 = (uint *)FUN_1007f3280(local_30,0);
        *puVar3 = uVar1 ^ 0x80000000;
        puVar4 = (undefined4 *)FUN_1007f3280(local_50,0);
        uVar2 = *puVar4;
        puVar4 = (undefined4 *)FUN_1007f3280(local_40,0);
        *puVar4 = uVar2;
      }
    }
  }
  return;
}

