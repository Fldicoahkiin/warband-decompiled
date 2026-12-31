// hkBinaryPackfileReader::hkBinaryPackfileReader()  macOS 0x1000908e0

void FUN_1000908e0(undefined8 *param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  FUN_10059f970();
  *param_1 = &PTR_thunk_FUN_1000909e0_100c312b0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = param_1 + 0xb;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0x80000010;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)((long)param_1 + 0x104) = 0x80000000;
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  puVar3 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                     (*(long **)((long)pvVar2 + 0x58),0xa8);
  FUN_10085d8a0(puVar3,0);
  *puVar3 = PTR_vtable_100c105f0 + 0x10;
  param_1[5] = puVar3;
  uVar4 = FUN_100190050();
  uVar1 = param_1[5];
  uVar4 = thunk_FUN_10024a810(DAT_103968640,uVar4);
  FUN_10085e340(uVar1,uVar4);
  return;
}

