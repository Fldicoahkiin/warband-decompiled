// _hkAgent1nMachine_Create  macOS 0x1008be540

void FUN_1008be540(undefined8 *param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 1) = 0;
  uVar4 = *(uint *)((long)param_1 + 0xc);
  uVar1 = 0;
  if ((uVar4 & 0x3fffffff) < 4) {
    uVar4 = (uVar4 & 0x3fffffff) * 2;
    uVar1 = 4;
    if (4 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1,uVar1,8);
    uVar1 = *(uint *)(param_1 + 1);
    uVar4 = *(uint *)((long)param_1 + 0xc);
  }
  if (uVar1 == (uVar4 & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1,8);
    uVar1 = *(uint *)(param_1 + 1);
  }
  *(uint *)(param_1 + 1) = uVar1 + 1;
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  puVar3 = (undefined4 *)
           (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                     (*(long **)((long)pvVar2 + 0x58),0x200);
  *puVar3 = 0;
  *(undefined4 **)*param_1 = puVar3;
  *(undefined1 *)((long)puVar3 + 0x13) = 0x10;
  *(undefined1 *)(puVar3 + 4) = 1;
  puVar3[6] = 0xffffffff;
  puVar3[5] = 0xffffffff;
  *puVar3 = 0x10;
  return;
}

