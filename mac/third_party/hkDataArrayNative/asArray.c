// hkDataArrayNative::asArray(int) const  macOS 0x10085c2f0

undefined8 * FUN_10085c2f0(long param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined8 *puVar11;
  
  puVar11 = (undefined8 *)((long)(param_2 * *(int *)(param_1 + 0x24)) + *(long *)(param_1 + 0x18));
  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x28) != 0x16) {
      return (undefined8 *)0x0;
    }
    uVar3 = FUN_1007f5b10(*(undefined4 *)(param_1 + 0x2c),0,*(undefined8 *)(param_1 + 0x30),0);
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    puVar6 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                       (*(long **)((long)pvVar5 + 0x58),0x50);
    plVar10 = *(long **)(param_1 + 0x10);
    uVar7 = *puVar11;
    uVar9 = *(undefined4 *)(puVar11 + 1);
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    uVar8 = *(undefined8 *)(param_1 + 0x30);
    *(undefined4 *)(puVar6 + 1) = 0xffff0000;
    *(undefined4 *)((long)puVar6 + 0xc) = 0;
    *puVar6 = &PTR_FUN_100dc8660;
    puVar6[2] = plVar10;
    puVar6[3] = uVar7;
    *(undefined4 *)(puVar6 + 4) = uVar9;
    *(undefined4 *)((long)puVar6 + 0x24) = uVar3;
    *(undefined4 *)(puVar6 + 5) = uVar1;
    *(undefined4 *)((long)puVar6 + 0x2c) = 0;
    puVar6[6] = uVar8;
    *(undefined4 *)(puVar6 + 8) = 0;
    puVar6[9] = 0;
    lVar4 = *plVar10;
    uVar9 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x28) == 0x19) {
      iVar2 = FUN_10080e760(*(undefined8 *)(param_1 + 0x30));
    }
    else {
      lVar4 = FUN_1007fcbd0();
      iVar2 = (int)*(short *)(lVar4 + 0x10);
    }
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    puVar6 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                       (*(long **)((long)pvVar5 + 0x58),0x50);
    plVar10 = *(long **)(param_1 + 0x10);
    uVar3 = *(undefined4 *)(param_1 + 0x40);
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    uVar9 = *(undefined4 *)(param_1 + 0x2c);
    uVar8 = *(undefined8 *)(param_1 + 0x30);
    *(undefined4 *)(puVar6 + 1) = 0xffff0000;
    *(undefined4 *)((long)puVar6 + 0xc) = 0;
    *puVar6 = &PTR_FUN_100dc8660;
    puVar6[2] = plVar10;
    puVar6[3] = puVar11;
    *(undefined4 *)(puVar6 + 4) = uVar3;
    *(int *)((long)puVar6 + 0x24) = iVar2;
    *(undefined4 *)(puVar6 + 5) = uVar1;
    *(undefined4 *)((long)puVar6 + 0x2c) = uVar9;
    puVar6[6] = uVar8;
    *(undefined4 *)(puVar6 + 8) = 0;
    puVar6[9] = 0;
    lVar4 = *plVar10;
  }
  uVar7 = (**(code **)(lVar4 + 0xd0))(plVar10,uVar1,uVar9,uVar8,0);
  puVar6[7] = uVar7;
  return puVar6;
}

