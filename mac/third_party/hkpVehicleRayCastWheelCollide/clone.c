// hkpVehicleRayCastWheelCollide::clone(hkpRigidBody const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  macOS 0x10002d990

undefined8 * FUN_10002d990(long param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  char cVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                     (*(long **)((long)pvVar3 + 0x58),0x40);
  *(undefined4 *)(puVar4 + 1) = 0xffff0001;
  *puVar4 = &PTR_FUN_100c16ec0;
  *(undefined4 *)(puVar4 + 2) = 0;
  puVar4[3] = 0;
  *(undefined4 *)(puVar4 + 5) = 0xffff0001;
  puVar4[4] = &PTR_FUN_100c17330;
  puVar4[6] = &PTR_FUN_100c17378;
  *(undefined2 *)((long)puVar4 + 0xc) = 0x100;
  lVar5 = *(long *)*param_3;
  puVar4[3] = lVar5;
  if (0xffff < *(uint *)(lVar5 + 8)) {
    do {
      uVar1 = *(uint *)(lVar5 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar5 + 8));
    } while (cVar2 == '\0');
    lVar5 = puVar4[3];
  }
  FUN_1007e0c00(lVar5,param_1 + 0x30);
  FUN_1007e0ba0(puVar4[3],puVar4 + 6);
  puVar4[7] = param_2 + 0x20;
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_1 + 0x10);
  return puVar4;
}

