// hkpVehicleLinearCastWheelCollide::clone(hkpRigidBody const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  macOS 0x100026080

undefined8 * FUN_100026080(long param_1,long param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  void *pvVar6;
  undefined8 *puVar7;
  byte bVar8;
  ulong uVar9;
  
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  puVar7 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                     (*(long **)((long)pvVar6 + 0x58),0x58);
  *(undefined4 *)(puVar7 + 1) = 0xffff0001;
  *puVar7 = &PTR_thunk_FUN_100025c20_100c15cf0;
  *(undefined4 *)(puVar7 + 2) = 0;
  puVar7[3] = 0;
  *(undefined4 *)(puVar7 + 4) = 0;
  *(undefined4 *)((long)puVar7 + 0x24) = 0x80000000;
  *(undefined4 *)(puVar7 + 6) = 0xffff0001;
  puVar7[5] = &PTR_FUN_100c17330;
  puVar7[7] = &PTR_FUN_100c17378;
  *(undefined4 *)(puVar7 + 9) = 0x34000000;
  *(undefined4 *)((long)puVar7 + 0x4c) = 0x34000000;
  *(undefined1 *)(puVar7 + 10) = 0;
  *(undefined2 *)((long)puVar7 + 0xc) = 0x200;
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 < 1) {
    *(int *)(puVar7 + 4) = iVar1;
  }
  else {
    FUN_1007fb270(&DAT_103b87f60,puVar7 + 3,iVar1,0x60);
    *(int *)(puVar7 + 4) = iVar1;
    bVar8 = 0;
    do {
      uVar9 = (ulong)bVar8;
      lVar3 = puVar7[3];
      lVar4 = *(long *)(*(long *)(param_1 + 0x18) + 8 + uVar9 * 0x60);
      *(long *)(lVar3 + 8 + uVar9 * 0x60) = lVar4;
      if (0xffff < *(uint *)(lVar4 + 8)) {
        do {
          uVar2 = *(uint *)(lVar4 + 8);
          cVar5 = _OSAtomicCompareAndSwap32
                            (uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,(uint *)(lVar4 + 8));
        } while (cVar5 == '\0');
      }
      lVar4 = *(long *)(*param_3 + uVar9 * 8);
      *(long *)(lVar3 + uVar9 * 0x60) = lVar4;
      if (0xffff < *(uint *)(lVar4 + 8)) {
        do {
          uVar2 = *(uint *)(lVar4 + 8);
          cVar5 = _OSAtomicCompareAndSwap32
                            (uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,(uint *)(lVar4 + 8));
        } while (cVar5 == '\0');
      }
      FUN_1007e0c00(lVar4,param_1 + 0x38);
      FUN_1007e0ba0(lVar4,puVar7 + 7);
      puVar7[8] = param_2 + 0x20;
      bVar8 = bVar8 + 1;
    } while ((int)(uint)bVar8 < iVar1);
  }
  *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(puVar7 + 9) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((long)puVar7 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined1 *)(puVar7 + 10) = *(undefined1 *)(param_1 + 0x50);
  return puVar7;
}

