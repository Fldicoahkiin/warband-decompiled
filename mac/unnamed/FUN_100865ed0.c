// FUN_100865ed0  macOS 0x100865ed0

undefined8 * FUN_100865ed0(long param_1,long *param_2,uint param_3)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  long lVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  puVar5 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                     (*(long **)((long)pvVar4 + 0x58),0x30);
  lVar1 = *param_2;
  *(undefined4 *)(puVar5 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar5 + 0xc) = 0;
  puVar8 = PTR_vtable_100c10250 + 0x10;
  *puVar5 = puVar8;
  iVar9 = 1;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + 1;
    puVar8 = (undefined *)*puVar5;
    iVar9 = *(int *)((long)puVar5 + 0xc) + 1;
  }
  puVar5[2] = lVar1;
  puVar5[3] = 0;
  *(undefined4 *)(puVar5 + 4) = 0;
  *(undefined4 *)((long)puVar5 + 0x24) = 0x80000000;
  *(uint *)(puVar5 + 5) = param_3 & 0xff;
  *(int *)((long)puVar5 + 0xc) = iVar9;
  lVar1 = *(long *)(param_1 + 0x10);
  uVar6 = (**(code **)(puVar8 + 0x18))(puVar5);
  uVar2 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault((ulonglong)(lVar1 + 0x60),uVar6);
  uVar10 = *(uint *)(lVar1 + 0x70);
  if ((long)(int)uVar10 == -1) {
    uVar10 = *(uint *)(lVar1 + 0x58);
    uVar3 = uVar10;
    if (uVar10 == (*(uint *)(lVar1 + 0x5c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,lVar1 + 0x50,0x10);
      uVar3 = *(uint *)(lVar1 + 0x58);
    }
    *(uint *)(lVar1 + 0x58) = uVar3 + 1;
    lVar7 = *(long *)(lVar1 + 0x50);
  }
  else {
    lVar7 = *(long *)(lVar1 + 0x50);
    *(undefined4 *)(lVar1 + 0x70) = *(undefined4 *)(lVar7 + 8 + (long)(int)uVar10 * 0x10);
  }
  *(undefined8 **)(lVar7 + (long)(int)uVar10 * 0x10) = puVar5;
  *(undefined4 *)(lVar7 + 8 + (long)(int)uVar10 * 0x10) = uVar2;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            ((hkMemoryAllocator *)(lVar1 + 0x60),0x103b87f60,uVar6);
  if (*(long *)(lVar1 + 0x48) == 0) {
    *(undefined8 **)(lVar1 + 0x48) = puVar5;
  }
  return puVar5;
}

