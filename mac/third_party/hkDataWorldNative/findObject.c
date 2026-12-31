// hkDataWorldNative::findObject(hkDataObject_Handle const&) const  macOS 0x10085bba0

undefined8 * FUN_10085bba0(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  puVar3 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                     (*(long **)((long)pvVar2 + 0x58),0x30);
  *(undefined4 *)(puVar3 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar3 + 0xc) = 0;
  *puVar3 = PTR_vtable_100c10350 + 0x10;
  uVar1 = *param_3;
  lVar4 = param_3[1];
  if (lVar4 == 0) {
    lVar4 = (**(code **)(**(long **)(param_2 + 0x18) + 0x38))(*(long **)(param_2 + 0x18),uVar1);
  }
  FUN_1007f33e0(puVar3 + 2,uVar1,lVar4);
  puVar3[4] = param_2;
  *(undefined1 *)(puVar3 + 5) = 0;
  *param_1 = puVar3;
  if (puVar3 != (undefined8 *)0x0) {
    *(short *)(puVar3 + 1) = (short)*(undefined4 *)(puVar3 + 1) + 1;
    *(int *)((long)puVar3 + 0xc) = *(int *)((long)puVar3 + 0xc) + 1;
  }
  return param_1;
}

