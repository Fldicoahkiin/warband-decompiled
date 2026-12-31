// FUN_01192f30  Linux 0x1192f30

void FUN_01192f30(hkVariant *param_1,hkVariant *param_2)

{
  uint uVar1;
  uint uVar2;
  hclMoveParticlesOperatorPair *phVar3;
  int iVar4;
  hclMoveParticlesOperatorPair *phVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  hclMoveParticlesOperatorPair *phVar12;
  hclMoveParticlesOperatorPair *phVar13;
  int iVar14;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"vertexParticlePairs");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"vertexParticlePairs");
  puVar6 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
  puVar7 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_28,0);
  phVar3 = (hclMoveParticlesOperatorPair *)*puVar6;
  *puVar7 = phVar3;
  iVar14 = (int)puVar6[1];
  puVar7[1] = puVar6[1];
  if (iVar14 < 2) {
    return;
  }
  iVar14 = iVar14 + -1;
  iVar11 = 0;
LAB_01192f98:
  uVar1 = *(uint *)(phVar3 + (long)(iVar14 + iVar11 >> 1) * 8);
  phVar13 = phVar3 + (long)iVar11 * 8;
  iVar9 = iVar14;
  iVar10 = iVar11;
  do {
    iVar4 = iVar10 + 1;
    if (uVar1 <= *(uint *)phVar13) {
      phVar12 = phVar3 + (long)iVar9 * 8;
      uVar8 = *(uint *)phVar12;
      if (uVar1 < uVar8) {
        phVar5 = phVar3 + (long)iVar9 * 8 + -8;
        do {
          phVar12 = phVar5;
          iVar9 = iVar9 + -1;
          uVar8 = *(uint *)phVar12;
          phVar5 = phVar12 + -8;
        } while (uVar1 < uVar8);
      }
      if (iVar9 < iVar10) break;
      if (iVar9 != iVar10) {
        uVar2 = *(uint *)(phVar12 + 4);
        *(undefined8 *)phVar12 = *(undefined8 *)phVar13;
        *(uint *)phVar13 = uVar8;
        *(uint *)(phVar13 + 4) = uVar2;
      }
      iVar9 = iVar9 + -1;
      iVar10 = iVar4;
      if (iVar9 < iVar4) break;
    }
    phVar13 = phVar13 + 8;
    iVar10 = iVar4;
  } while( true );
  if (iVar11 < iVar9) {
    hkAlgorithm::
    quickSortRecursive<hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair,hkBool(*)(hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair_const&,hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair_const&)>
              (phVar3,iVar11,iVar9,FUN_01192810);
  }
  if (iVar14 <= iVar10) {
    return;
  }
  iVar11 = iVar10;
  goto LAB_01192f98;
}

