// hkpConstraintProjectorInternal::compareDeterministic(hkpConstraintProjectorInternal::ConstraintData const&, hkpConstraintProjectorInternal::ConstraintData const&)  macOS 0x10079fa00

undefined8 FUN_10079fa00(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined1 uVar6;
  float fVar7;
  float local_78 [8];
  undefined1 local_58 [16];
  float local_48 [4];
  undefined1 local_38 [24];
  long local_20;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar1 = *(uint *)(*(long *)(param_1[2] + 0x78) + 0x134);
  uVar2 = *(uint *)(*(long *)(param_2[2] + 0x78) + 0x134);
  uVar6 = 1;
  if (uVar2 <= uVar1) {
    if (uVar1 <= uVar2) {
      uVar1 = *(uint *)(*(long *)(param_1[3] + 0x78) + 0x134);
      uVar2 = *(uint *)(*(long *)(param_2[3] + 0x78) + 0x134);
      if (uVar1 < uVar2) goto LAB_10079fae1;
      if (uVar1 <= uVar2) {
        FUN_1007ba060(*param_1,local_48,local_38);
        FUN_1007ba060(*param_2,local_78 + 4,local_58);
        lVar4 = 0;
        do {
          local_78[0] = local_48[lVar4 * 4] - local_78[lVar4 * 4 + 4];
          local_78[1] = local_48[lVar4 * 4 + 1] - local_78[lVar4 * 4 + 5];
          local_78[2] = local_48[lVar4 * 4 + 2] - local_78[lVar4 * 4 + 6];
          local_78[3] = local_48[lVar4 * 4 + 3] - local_78[lVar4 * 4 + 7];
          lVar5 = 1;
          fVar7 = local_78[0];
          while( true ) {
            if (fVar7 < 0.0) goto LAB_10079fae1;
            if (0.0 < fVar7) goto LAB_10079fadf;
            if (2 < (int)lVar5) break;
            fVar7 = local_78[lVar5];
            lVar5 = lVar5 + 1;
          }
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < 2);
      }
    }
LAB_10079fadf:
    uVar6 = 0;
  }
LAB_10079fae1:
  if (*(long *)puVar3 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return CONCAT71((int7)((ulong)*(long *)puVar3 >> 8),uVar6);
}

