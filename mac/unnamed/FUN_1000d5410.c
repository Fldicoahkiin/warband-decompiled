// FUN_1000d5410  macOS 0x1000d5410

void FUN_1000d5410(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  FUN_1007f31a0(local_20,param_2,"threadId");
  FUN_1007f31a0(local_30,param_2,"lockBitStack");
  FUN_1007f31a0(local_40,param_2,"lockCount");
  cVar3 = FUN_1007f3220(local_20);
  if (cVar3 != '\0') {
    cVar3 = FUN_1007f3220(local_30);
    if (cVar3 != '\0') {
      cVar3 = FUN_1007f3220(local_40);
      if (cVar3 != '\0') {
        puVar1 = (undefined4 *)FUN_1007f3290(local_20,0);
        *puVar1 = 0xfffffff1;
        puVar1 = (undefined4 *)FUN_1007f3290(local_40,0);
        *puVar1 = 0;
        puVar2 = (undefined2 *)FUN_1007f32c0(local_30,0);
        *puVar2 = 0;
      }
    }
  }
  return;
}

