// FUN_01192ac0  Linux 0x1192ac0

void FUN_01192ac0(hkVariant *param_1,hkVariant *param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"bufferIdx_A");
  piVar8 = (int *)hkClassMemberAccessor::asUint32(ahStack_38,0);
  iVar5 = *piVar8;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"bufferIdx_B");
  puVar9 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_38,0);
  uVar6 = *puVar9;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"bufferIdx_C");
  piVar8 = (int *)hkClassMemberAccessor::asUint32(ahStack_38,0);
  iVar4 = *piVar8;
  if (iVar5 == iVar4) {
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"bufferIdx_A");
    puVar9 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_38,0);
    *puVar9 = uVar6;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"bufferIdx_B");
    piVar8 = (int *)hkClassMemberAccessor::asUint32(ahStack_38,0);
    *piVar8 = iVar5;
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"vertexTriples");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"blendEntries");
  puVar10 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
  puVar11 = (undefined8 *)hkClassMemberAccessor::asRaw(ahStack_38);
  iVar7 = *(int *)(puVar10 + 1);
  puVar12 = (undefined4 *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar7 * 8);
  puVar9 = (undefined4 *)*puVar10;
  *puVar11 = puVar12;
  *(int *)(puVar11 + 1) = iVar7;
  *(int *)((long)puVar11 + 0xc) = iVar7;
  if (0 < iVar7) {
    puVar3 = puVar9 + (ulong)(iVar7 - 1) * 4 + 4;
    if (iVar5 == iVar4) {
      do {
        *puVar12 = *puVar9;
        pfVar1 = (float *)(puVar9 + 3);
        puVar9 = puVar9 + 4;
        puVar12[1] = 1.0 - *pfVar1;
        puVar12 = puVar12 + 2;
      } while (puVar9 != puVar3);
    }
    else {
      do {
        *puVar12 = *puVar9;
        puVar2 = puVar9 + 3;
        puVar9 = puVar9 + 4;
        puVar12[1] = *puVar2;
        puVar12 = puVar12 + 2;
      } while (puVar9 != puVar3);
    }
  }
  return;
}

