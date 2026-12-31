// hkDataArrayNative::swizzleObjectMember(char const*) const  macOS 0x10085c040

undefined8 * FUN_10085c040(long param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  undefined4 uVar8;
  long lVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  
  lVar9 = FUN_10080e550(*(undefined8 *)(param_1 + 0x30));
  uVar3 = *(ushort *)(lVar9 + 0x1e);
  lVar6 = *(long *)(param_1 + 0x18);
  bVar1 = *(byte *)(lVar9 + 0x18);
  pvVar10 = _pthread_getspecific(DAT_103b88b88);
  puVar11 = (undefined8 *)
            (**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                      (*(long **)((long)pvVar10 + 0x58),0x50);
  plVar7 = *(long **)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  uVar5 = *(undefined4 *)(param_1 + 0x24);
  bVar2 = *(byte *)(lVar9 + 0x19);
  uVar12 = FUN_1007fcdc0(lVar9);
  uVar8 = FUN_1007fcc90(lVar9);
  *(undefined4 *)(puVar11 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar11 + 0xc) = 0;
  *puVar11 = &PTR_FUN_100dc8660;
  puVar11[2] = plVar7;
  puVar11[3] = (ulong)uVar3 + lVar6;
  *(undefined4 *)(puVar11 + 4) = uVar4;
  *(undefined4 *)((long)puVar11 + 0x24) = uVar5;
  *(uint *)(puVar11 + 5) = (uint)bVar1;
  *(uint *)((long)puVar11 + 0x2c) = (uint)bVar2;
  puVar11[6] = uVar12;
  *(undefined4 *)(puVar11 + 8) = uVar8;
  puVar11[9] = 0;
  uVar12 = (**(code **)(*plVar7 + 0xd0))(plVar7,(uint)bVar1,bVar2,uVar12,uVar8);
  puVar11[7] = uVar12;
  return puVar11;
}

