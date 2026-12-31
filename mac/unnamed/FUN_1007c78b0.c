// FUN_1007c78b0  macOS 0x1007c78b0

void FUN_1007c78b0(long param_1,long param_2,long param_3)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  ushort uVar7;
  
  cVar1 = *(char *)(param_2 + 0x20);
  cVar2 = *(char *)(param_3 + 0x20);
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  puVar6 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                     (*(long **)((long)pvVar5 + 0x58),0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  *(undefined4 *)(puVar6 + 1) = 0xffff0001;
  *(undefined4 *)((long)puVar6 + 0xc) = 1;
  *puVar6 = &PTR_FUN_100db7fc0;
  uVar3 = *(ushort *)(param_2 + 0xf6 + (long)cVar1);
  uVar7 = *(ushort *)(param_3 + 0xf6 + (long)cVar2);
  if (uVar3 < uVar7) {
    uVar7 = uVar3;
  }
  *(ushort *)(puVar6 + 5) = uVar7;
  puVar6[2] = uVar4;
  puVar6[3] = param_2 + cVar1;
  puVar6[4] = param_3 + cVar2;
  return;
}

