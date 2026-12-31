// FUN_100707760  macOS 0x100707760

void FUN_100707760(undefined8 param_1,undefined8 param_2,long *param_3)

{
  char cVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_1,"mapping");
  FUN_1007f31a0(local_38,param_2,"mappings");
  cVar1 = FUN_1007f3220(local_28);
  if (cVar1 != '\0') {
    cVar1 = FUN_1007f3220(local_38);
    if (cVar1 != '\0') {
      pvVar2 = _pthread_getspecific(DAT_103b88b88);
      puVar3 = (undefined8 *)FUN_1008060a0(*(undefined8 *)((long)pvVar2 + 0x58),0x10);
      (**(code **)(*param_3 + 0x28))(param_3,puVar3);
      puVar4 = (undefined8 *)FUN_1007f3340(local_28,0);
      *puVar3 = *puVar4;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar4 + 1);
      puVar4 = (undefined8 *)FUN_1007f3340(local_38,0);
      *puVar4 = puVar3;
      *(undefined4 *)(puVar4 + 1) = 1;
    }
  }
  return;
}

