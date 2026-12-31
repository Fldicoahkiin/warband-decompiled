// hkQsTransformf::setFromTransform(hkTransformf const&)  macOS 0x1007feb80

void FUN_1007feb80(undefined8 *param_1)

{
  undefined *puVar1;
  hkMatrix4f local_158 [64];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100811fb0(local_158);
  hkMatrixDecompositionImpl<float>::decomposeMatrix(local_158,(Decomposition *)&local_118);
  *param_1 = local_118;
  param_1[1] = uStack_110;
  param_1[2] = local_108;
  param_1[3] = uStack_100;
  *(undefined4 *)(param_1 + 4) = local_f8;
  *(undefined4 *)((long)param_1 + 0x24) = uStack_f4;
  *(undefined4 *)(param_1 + 5) = uStack_f0;
  *(undefined4 *)((long)param_1 + 0x2c) = uStack_ec;
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

