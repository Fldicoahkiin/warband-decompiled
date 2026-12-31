// hkDataWorldCloner::copyObject(hkDataObject const&)  macOS 0x10084a020

undefined8 * FUN_10084a020(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  hkMemoryAllocator *phVar1;
  int *piVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  long *local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if ((long *)*param_3 == (long *)0x0) {
    *param_1 = 0;
  }
  else {
    phVar1 = (hkMemoryAllocator *)(param_2 + 2);
    auVar14 = (**(code **)(*(long *)*param_3 + 0x10))();
    uVar10 = *(uint *)((long)param_2 + 0x1c);
    if (0 < (int)uVar10) {
      uVar11 = (int)(auVar14._0_8_ >> 4) * -0x61c8864f;
      while( true ) {
        uVar11 = uVar11 & uVar10;
        uVar12 = *(ulong *)(*(long *)phVar1 + (ulong)uVar11 * 0x20);
        if (uVar12 == 0xffffffffffffffff) break;
        if ((uVar12 == auVar14._0_8_) &&
           (*(long *)(*(long *)phVar1 + 8 + (ulong)uVar11 * 0x20) == auVar14._8_8_))
        goto LAB_10084a0a0;
        uVar11 = uVar11 + 1;
      }
    }
    uVar11 = uVar10 + 1;
LAB_10084a0a0:
    if ((int)uVar10 < (int)uVar11) {
      plVar6 = (long *)(**(code **)(*(long *)*param_3 + 0x18))();
      uVar7 = (**(code **)(*plVar6 + 0x18))(plVar6);
      local_50 = FUN_10084a4a0(param_2,uVar7);
      plVar6 = (long *)(**(code **)(*(long *)*param_2 + 0x30))((long *)*param_2,&local_50,0);
      if (plVar6 != (long *)0x0) {
        *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
        *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
      }
      auVar14 = ZEXT816(0);
      local_58 = plVar6;
      if ((long *)*param_3 != (long *)0x0) {
        auVar14 = (**(code **)(*(long *)*param_3 + 0x10))();
      }
      uVar12 = auVar14._0_8_;
      auVar15 = ZEXT816(0);
      if (plVar6 != (long *)0x0) {
        auVar15 = (**(code **)(*plVar6 + 0x10))(plVar6);
      }
      uVar10 = *(uint *)((long)param_2 + 0x1c);
      if ((int)uVar10 < *(int *)(param_2 + 3) * 2) {
        hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::
        resizeTable(phVar1,0x3b87f60);
        uVar10 = *(uint *)((long)param_2 + 0x1c);
      }
      uVar11 = (int)(uVar12 >> 4) * -0x61c8864f;
      lVar4 = *(long *)phVar1;
      while( true ) {
        uVar8 = (ulong)(uVar11 & uVar10);
        uVar5 = *(ulong *)(lVar4 + uVar8 * 0x20);
        if (uVar5 == 0xffffffffffffffff) break;
        if ((uVar5 == uVar12) && (iVar13 = 0, *(long *)(lVar4 + 8 + uVar8 * 0x20) == auVar14._8_8_))
        goto LAB_10084a1e1;
        uVar11 = (uVar11 & uVar10) + 1;
      }
      iVar13 = 1;
LAB_10084a1e1:
      *(int *)(param_2 + 3) = *(int *)(param_2 + 3) + iVar13;
      lVar9 = uVar8 * 0x20;
      *(ulong *)(lVar4 + lVar9) = uVar12;
      *(long *)(lVar4 + 8 + lVar9) = auVar14._8_8_;
      lVar4 = param_2[2];
      *(long *)(lVar4 + 0x10 + lVar9) = auVar15._0_8_;
      *(long *)(lVar4 + 0x18 + lVar9) = auVar15._8_8_;
      FUN_10084aa50(param_2,&local_58,param_3);
      *param_1 = plVar6;
      if (plVar6 != (long *)0x0) {
        *(short *)(plVar6 + 1) = (short)plVar6[1] + 1;
        *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + 1;
        *(short *)(plVar6 + 1) = (short)plVar6[1] + -1;
        piVar2 = (int *)((long)plVar6 + 0xc);
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
    }
    else {
      puVar3 = (undefined4 *)(param_2[2] + 0x10 + (long)(int)uVar11 * 0x20);
      local_48 = *puVar3;
      uStack_44 = puVar3[1];
      uStack_40 = puVar3[2];
      uStack_3c = puVar3[3];
      (**(code **)(*(long *)*param_2 + 0x60))(param_1,(long *)*param_2,&local_48);
    }
  }
  return param_1;
}

