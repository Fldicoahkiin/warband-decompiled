// FUN_10062c690  macOS 0x10062c690

void FUN_10062c690(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_1,"vertexParticlePairs");
  FUN_1007f31a0(local_40,param_2,"vertexParticlePairs");
  puVar2 = (undefined8 *)FUN_1007f3340(local_30);
  puVar3 = (undefined8 *)FUN_1007f3340(local_40);
  uVar1 = *puVar2;
  puVar3[1] = puVar2[1];
  *puVar3 = uVar1;
  if (1 < *(int *)(puVar3 + 1)) {
    hkAlgorithm::
    quickSortRecursive<hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair,hkBool(*)(hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair_const&,hkCompat_hk600r1_hk610r1::hclMoveParticlesOperatorPair_const&)>
              ((hclMoveParticlesOperatorPair *)*puVar3,0,*(int *)(puVar3 + 1) + -1,FUN_10062c970);
  }
  return;
}

