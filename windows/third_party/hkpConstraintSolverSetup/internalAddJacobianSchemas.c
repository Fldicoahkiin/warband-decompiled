// hkpConstraintSolverSetup::internalAddJacobianSchemas(hkpConstraintSolverResources&, hkpConstraintInstance**, int, hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator>&)  Windows 0x6d71f0

void FUN_006d71f0(int param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int *local_18;
  
  piVar1 = param_2 + param_3;
  iVar7 = *(int *)(param_1 + 8);
  local_18 = param_2;
  if (param_2 < piVar1) {
    do {
      iVar8 = *local_18;
      iVar9 = *(int *)(iVar8 + 0x30);
      iVar10 = *(int *)(iVar9 + 8);
      cVar5 = *(char *)(iVar8 + 0x1c);
      iVar11 = *(int *)(param_1 + 0xc);
      piVar18 = (int *)(iVar9 + 4);
      iVar20 = *(int *)(iVar10 + 0xa0) + iVar11;
      iVar12 = *piVar18;
      iVar19 = *(int *)(iVar12 + 0xa0);
      *(int *)(iVar7 + 0x34) = iVar20;
      iVar19 = iVar19 + iVar11;
      *(int *)(iVar7 + 0x30) = iVar19;
      iVar11 = *(int *)(param_1 + 0x18);
      uVar13 = *(uint *)(*(int *)(iVar9 + 8) + 0xa0);
      iVar15 = (*(uint *)(*piVar18 + 0xa0) >> 7) * 0x20;
      iVar16 = iVar15 + iVar11;
      *(undefined4 *)(iVar19 + 0x40) = *(undefined4 *)(iVar15 + iVar11);
      *(undefined4 *)(iVar19 + 0x44) = *(undefined4 *)(iVar16 + 4);
      puVar17 = (undefined4 *)((uVar13 >> 7) * 0x20 + iVar11);
      *(undefined4 *)(iVar19 + 0x48) = *(undefined4 *)(iVar16 + 8);
      *(undefined4 *)(iVar19 + 0x4c) = *(undefined4 *)(iVar16 + 0xc);
      *(undefined4 *)(iVar19 + 0x50) = *(undefined4 *)(iVar16 + 0x10);
      *(undefined4 *)(iVar19 + 0x54) = *(undefined4 *)(iVar16 + 0x14);
      *(undefined4 *)(iVar19 + 0x58) = *(undefined4 *)(iVar16 + 0x18);
      *(undefined4 *)(iVar19 + 0x5c) = *(undefined4 *)(iVar16 + 0x1c);
      *(undefined4 *)(iVar20 + 0x40) = *puVar17;
      *(undefined4 *)(iVar20 + 0x44) = puVar17[1];
      *(undefined4 *)(iVar20 + 0x48) = puVar17[2];
      *(undefined4 *)(iVar20 + 0x4c) = puVar17[3];
      *(undefined4 *)(iVar20 + 0x50) = puVar17[4];
      *(undefined4 *)(iVar20 + 0x54) = puVar17[5];
      *(undefined4 *)(iVar20 + 0x58) = puVar17[6];
      *(undefined4 *)(iVar20 + 0x5c) = puVar17[7];
      *(int *)(iVar7 + 0x38) = iVar12 + 0xf0;
      *(int *)(iVar7 + 0x3c) = iVar10 + 0xf0;
      *(int *)(iVar7 + 0x48) = iVar8;
      *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(*(int *)(iVar8 + 0x30) + 0x1c);
      *(uint *)(iVar7 + 0x50) = *(uint *)(*piVar18 + 0xa0) >> 7 & 0xffff;
      *(uint *)(iVar7 + 0x54) = *(uint *)(*(int *)(iVar9 + 8) + 0xa0) >> 7 & 0xffff;
      *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(*(int *)(iVar8 + 0x30) + 0x1c);
      if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
        FUN_00645410(param_4,0xc);
      }
      piVar2 = (int *)(*param_4 + param_4[1] * 0xc);
      param_4[1] = param_4[1] + 1;
      *piVar2 = iVar8;
      piVar3 = (int *)((uint)(cVar5 == '\x05') * 0x10 + 0x28 + param_1);
      piVar2[1] = *piVar3;
      fVar4 = *(float *)(*(int *)(iVar9 + 8) + 0x5c);
      if (*(float *)(*piVar18 + 0x5c) < fVar4) {
        fVar4 = *(float *)(*piVar18 + 0x5c);
      }
      piVar2[2] = (int)fVar4;
      param_3 = *piVar3;
      if ((*(byte *)(*(int *)(iVar8 + 0x30) + 0x12) & 1) != 0) {
        FUN_006dee00(*(int *)(iVar8 + 0xc),iVar7,*(undefined4 *)(*(int *)(iVar8 + 0xc) + 0x28));
      }
      if ((*(byte *)(*(int *)(iVar8 + 0x30) + 0x12) & 4) != 0) {
        (**(code **)(**(int **)(iVar8 + 0xc) + 0x38))(iVar7);
      }
      psVar14 = *(short **)(*(int *)(iVar8 + 0x30) + 0xc);
      if (*psVar14 == 0x16) {
        FUN_007a7e30(psVar14,iVar7,1);
      }
      else {
        FUN_00788830(psVar14,*(undefined2 *)(*(int *)(iVar8 + 0x30) + 0x10),iVar7,&param_3);
      }
      *piVar3 = param_3;
      uVar6 = *(ushort *)(*(int *)(iVar8 + 0x30) + 0x18);
      *(undefined4 *)(iVar19 + 0x4c) = 0;
      *(undefined4 *)(iVar19 + 0x48) = 0;
      *(undefined4 *)(iVar19 + 0x44) = 0;
      *(undefined4 *)(iVar19 + 0x40) = 0;
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + (uint)uVar6 * 4;
      *(undefined4 *)(iVar19 + 0x5c) = 0;
      *(undefined4 *)(iVar19 + 0x58) = 0;
      *(undefined4 *)(iVar19 + 0x54) = 0;
      *(undefined4 *)(iVar19 + 0x50) = 0;
      local_18 = local_18 + 1;
      *(undefined4 *)(iVar20 + 0x4c) = 0;
      *(undefined4 *)(iVar20 + 0x48) = 0;
      *(undefined4 *)(iVar20 + 0x44) = 0;
      *(undefined4 *)(iVar20 + 0x40) = 0;
      *(undefined4 *)(iVar20 + 0x5c) = 0;
      *(undefined4 *)(iVar20 + 0x58) = 0;
      *(undefined4 *)(iVar20 + 0x54) = 0;
      *(undefined4 *)(iVar20 + 0x50) = 0;
    } while (local_18 < piVar1);
  }
  **(undefined4 **)(param_1 + 0x28) = 0;
  **(undefined4 **)(param_1 + 0x38) = 0;
  return;
}

