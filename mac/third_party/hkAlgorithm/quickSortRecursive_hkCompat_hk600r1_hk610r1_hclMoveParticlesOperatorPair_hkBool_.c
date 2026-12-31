// hkAlgorithm::quickSortRecursive<hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair,hkBool(*)(hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair_const&,hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair_const&)>  macOS 0x10062c980

/* void hkAlgorithm::quickSortRecursive<hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair,
   hkBool (*)(hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair const&,
   hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair
   const&)>(hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair*, int, int, hkBool
   (*)(hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair const&,
   hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair const&)) */

void hkAlgorithm::
     quickSortRecursive<hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair,hkBool(*)(hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair_const&,hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair_const&)>
               (hclMoveParticlesOperatorPair *param_1,int param_2,int param_3,
               _func_hkBool_hclMoveParticlesOperatorPair_ptr_hclMoveParticlesOperatorPair_ptr
               *param_4)

{
  hclMoveParticlesOperatorPair *phVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  undefined8 local_38;
  
  uVar9 = (ulong)(uint)param_2;
  do {
    iVar3 = (int)uVar9;
    local_38 = *(undefined8 *)(param_1 + (long)(iVar3 + param_3 >> 1) * 8);
    iVar8 = param_3;
    do {
      uVar4 = (long)(int)uVar9;
      iVar7 = ((int)uVar9 + -1) - iVar8;
      do {
        iVar10 = iVar7;
        uVar9 = uVar4;
        phVar1 = param_1 + uVar9 * 8;
        cVar6 = (*param_4)(phVar1,(hclMoveParticlesOperatorPair *)&local_38);
        uVar4 = uVar9 + 1;
        iVar7 = iVar10 + 1;
      } while (cVar6 != '\0');
      iVar7 = -iVar8;
      lVar5 = (long)iVar8 << 3;
      do {
        lVar11 = lVar5;
        cVar6 = (*param_4)((hclMoveParticlesOperatorPair *)&local_38,param_1 + lVar11);
        iVar10 = iVar10 + 1;
        iVar7 = iVar7 + 1;
        lVar5 = lVar11 + -8;
      } while (cVar6 != '\0');
      iVar8 = 1 - iVar7;
      if ((int)uVar9 <= iVar8) {
        if (iVar10 != 0) {
          uVar2 = *(undefined8 *)(param_1 + lVar11);
          *(undefined8 *)(param_1 + lVar11) = *(undefined8 *)phVar1;
          *(undefined8 *)phVar1 = uVar2;
        }
        uVar9 = (ulong)((int)uVar9 + 1);
        iVar8 = -iVar7;
      }
    } while ((int)uVar9 <= iVar8);
    if (iVar3 < iVar8) {
      quickSortRecursive<hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair,hkBool(*)(hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair_const&,hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair_const&)>
                (param_1,iVar3,iVar8,param_4);
    }
  } while ((int)uVar9 < param_3);
  return;
}

