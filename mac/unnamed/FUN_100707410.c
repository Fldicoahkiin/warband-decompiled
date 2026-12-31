// FUN_100707410  macOS 0x100707410

void FUN_100707410(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"initialTransform");
  cVar3 = FUN_1007f3220(local_30);
  if (cVar3 != '\0') {
    puVar4 = (undefined8 *)FUN_1007f3230(local_30);
    puVar4[5] = 0;
    puVar4[4] = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    puVar4[1] = 0;
    *puVar4 = 0;
  }
  FUN_1007f31a0(local_40,param_1,"lockTranslation");
  FUN_1007f31a0(local_50,param_2,"lockTranslation");
  cVar3 = FUN_1007f3220(local_40);
  if (cVar3 != '\0') {
    cVar3 = FUN_1007f3220(local_50);
    if (cVar3 != '\0') {
      puVar1 = (undefined1 *)FUN_1007f3270(local_50,0);
      puVar2 = (undefined1 *)FUN_1007f3270(local_40,0);
      *puVar1 = *puVar2;
    }
  }
  return;
}

