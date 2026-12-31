// hkpVehicleInstance::hkpVehicleInstance(hkpRigidBody*)  macOS 0x100029670

undefined8 * FUN_100029670(long param_1,undefined8 *param_2,undefined8 param_3)

{
  uint uVar1;
  char cVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  uint *puVar7;
  
  uVar6 = *(undefined8 *)*param_2;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                     (*(long **)((long)pvVar3 + 0x58),0xf0);
  FUN_1007c53a0(puVar4,uVar6,0);
  *puVar4 = &PTR_thunk_FUN_1000278f0_100c165f0;
  puVar4[0x13] = 0;
  *(undefined4 *)(puVar4 + 0x14) = 0;
  *(undefined4 *)((long)puVar4 + 0xa4) = 0x80000000;
  puVar4[0x16] = 0;
  *(undefined4 *)(puVar4 + 0x17) = 0;
  *(undefined4 *)((long)puVar4 + 0xbc) = 0x80000000;
  puVar4[0x1b] = 0;
  *(undefined4 *)(puVar4 + 0x1c) = 0;
  *(undefined4 *)((long)puVar4 + 0xe4) = 0x80000000;
  puVar4[0x15] = 0;
  puVar4[0x12] = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[7] = 0;
  FUN_100029a90(puVar4,param_1);
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[6] = uVar6;
  lVar5 = (**(code **)(**(long **)(param_1 + 0x78) + 0x48))
                    (*(long **)(param_1 + 0x78),uVar6,param_3);
  puVar4[0xf] = lVar5;
  *(undefined1 *)(lVar5 + 0xc) = 1;
  uVar6 = (**(code **)(**(long **)(param_1 + 0x90) + 0x30))(*(long **)(param_1 + 0x90),puVar4);
  puVar4[0x12] = uVar6;
  uVar6 = (**(code **)(**(long **)(param_1 + 0xa8) + 0x28))();
  puVar4[0x15] = uVar6;
  if (0xffff < *(uint *)(puVar4[7] + 8)) {
    puVar7 = (uint *)(puVar4[7] + 8);
    do {
      uVar1 = *puVar7;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar7);
    } while (cVar2 == '\0');
  }
  if (0xffff < *(uint *)(puVar4[8] + 8)) {
    puVar7 = (uint *)(puVar4[8] + 8);
    do {
      uVar1 = *puVar7;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar7);
    } while (cVar2 == '\0');
  }
  if (0xffff < *(uint *)(puVar4[9] + 8)) {
    puVar7 = (uint *)(puVar4[9] + 8);
    do {
      uVar1 = *puVar7;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar7);
    } while (cVar2 == '\0');
  }
  if (0xffff < *(uint *)(puVar4[10] + 8)) {
    puVar7 = (uint *)(puVar4[10] + 8);
    do {
      uVar1 = *puVar7;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar7);
    } while (cVar2 == '\0');
  }
  if (0xffff < *(uint *)(puVar4[0xb] + 8)) {
    puVar7 = (uint *)(puVar4[0xb] + 8);
    do {
      uVar1 = *puVar7;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar7);
    } while (cVar2 == '\0');
  }
  if (0xffff < *(uint *)(puVar4[0xc] + 8)) {
    puVar7 = (uint *)(puVar4[0xc] + 8);
    do {
      uVar1 = *puVar7;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar7);
    } while (cVar2 == '\0');
  }
  if (0xffff < *(uint *)(puVar4[0xd] + 8)) {
    puVar7 = (uint *)(puVar4[0xd] + 8);
    do {
      uVar1 = *puVar7;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar7);
    } while (cVar2 == '\0');
  }
  if (0xffff < *(uint *)(puVar4[0xe] + 8)) {
    puVar7 = (uint *)(puVar4[0xe] + 8);
    do {
      uVar1 = *puVar7;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar7);
    } while (cVar2 == '\0');
  }
  if (0xffff < *(uint *)(puVar4[0x11] + 8)) {
    puVar7 = (uint *)(puVar4[0x11] + 8);
    do {
      uVar1 = *puVar7;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar7);
    } while (cVar2 == '\0');
  }
  if ((*(long *)(param_1 + 0x80) != 0) && (0xffff < *(uint *)(puVar4[0x10] + 8))) {
    puVar7 = (uint *)(puVar4[0x10] + 8);
    do {
      uVar1 = *puVar7;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar7);
    } while (cVar2 == '\0');
  }
  return puVar4;
}

