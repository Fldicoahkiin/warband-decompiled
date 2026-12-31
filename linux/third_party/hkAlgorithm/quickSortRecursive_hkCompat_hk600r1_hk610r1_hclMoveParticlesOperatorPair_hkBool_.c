// void hkAlgorithm::quickSortRecursive<hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair, hkBool (*)(hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair const&, hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair const&)>(hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair*, int, int, hkBool (*)(hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair const&, hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair const&))  Linux 0x1193060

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
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  hclMoveParticlesOperatorPair *phVar5;
  int iVar6;
  hclMoveParticlesOperatorPair *phVar7;
  int local_5c;
  int local_50;
  undefined8 local_48 [3];
  
  local_50 = param_2;
LAB_01193086:
  local_48[0] = *(undefined8 *)(param_1 + (long)(local_50 + param_3 >> 1) * 8);
  phVar5 = param_1 + (long)local_50 * 8;
  iVar4 = param_3;
  local_5c = local_50;
  do {
    iVar6 = local_5c + 1;
    cVar3 = (*param_4)(phVar5,(hclMoveParticlesOperatorPair *)local_48);
    if (cVar3 == '\0') {
      phVar7 = param_1 + (long)iVar4 * 8;
      while( true ) {
        cVar3 = (*param_4)((hclMoveParticlesOperatorPair *)local_48,phVar7);
        if (cVar3 == '\0') break;
        iVar4 = iVar4 + -1;
        phVar7 = phVar7 + -8;
      }
      if (iVar4 < local_5c) break;
      if (iVar4 != local_5c) {
        uVar1 = *(undefined4 *)phVar7;
        uVar2 = *(undefined4 *)(phVar7 + 4);
        *(undefined8 *)phVar7 = *(undefined8 *)phVar5;
        *(undefined4 *)phVar5 = uVar1;
        *(undefined4 *)(phVar5 + 4) = uVar2;
      }
      iVar4 = iVar4 + -1;
      local_5c = iVar6;
      if (iVar4 < iVar6) break;
    }
    phVar5 = phVar5 + 8;
    local_5c = iVar6;
  } while( true );
  if (local_50 < iVar4) {
    quickSortRecursive<hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair,hkBool(*)(hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair_const&,hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair_const&)>
              (param_1,local_50,iVar4,param_4);
  }
  if (param_3 <= local_5c) {
    return;
  }
  local_50 = local_5c;
  goto LAB_01193086;
}

