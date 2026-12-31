// hkLs_toiCheckFinalValidityOfCriticalConstraints(hkpConstraintSolverResources&, hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator> const&, hkpProcessCollisionInput&, hkArray<hkpToiResourceMgr::ConstraintViolationInfo, hkContainerHeapAllocator>*)  macOS 0x1007df630

undefined4 FUN_1007df630(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  undefined7 uVar8;
  long lVar7;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  undefined4 local_444;
  float local_438 [256];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar8 = (undefined7)((ulong)local_38 >> 8);
  local_444 = (undefined4)CONCAT71(uVar8,1);
  if (0 < (int)param_2[1]) {
    local_444 = (undefined4)CONCAT71(uVar8,1);
    lVar11 = 0;
    do {
      lVar2 = *param_2;
      if ((*(char *)(*(long *)(lVar2 + lVar11 * 0x18) + 0x38) == '\x05') &&
         (iVar5 = FUN_100757370(param_1[1],*(undefined8 *)(lVar2 + 8 + lVar11 * 0x18),param_1[3],
                                0x100,local_438), 0 < iVar5)) {
        plVar1 = (long *)(lVar2 + lVar11 * 0x18);
        fVar12 = *(float *)(*param_3 + 0x2754 + (long)*(char *)(*plVar1 + 0x38) * 0x40) *
                 *(float *)(lVar2 + 0x10 + lVar11 * 0x18);
        uVar10 = 0xffffffff;
        uVar9 = 0;
        do {
          fVar13 = ABS(local_438[uVar9]) * *(float *)(*param_1 + 8);
          uVar4 = uVar9 & 0xffffffff;
          if (fVar13 <= fVar12) {
            fVar13 = fVar12;
            uVar4 = uVar10;
          }
          uVar10 = uVar4;
          fVar12 = fVar13;
          uVar9 = uVar9 + 1;
        } while (iVar5 != (int)uVar9);
        if (-1 < (int)uVar10) {
          if (param_4 == (long *)0x0) {
            local_444 = 0;
            break;
          }
          uVar6 = *(uint *)(param_4 + 1);
          if (uVar6 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_4,0x18);
            uVar6 = *(uint *)(param_4 + 1);
          }
          lVar7 = (long)(int)uVar6;
          *(uint *)(param_4 + 1) = uVar6 + 1;
          lVar2 = *param_4;
          *(long *)(lVar2 + lVar7 * 0x18) = *plVar1;
          iVar5 = (**(code **)(**(long **)(*plVar1 + 0x18) + 0x28))();
          if (iVar5 == 0xb) {
            lVar3 = *(long *)(*plVar1 + 0x18);
            *(long *)(lVar2 + 8 + lVar7 * 0x18) =
                 *(long *)(lVar3 + 0x40) + 0x30 + (long)(int)uVar10 * 0x20;
            lVar3 = *(long *)(lVar3 + 0x40);
            *(ulong *)(lVar2 + 0x10 + lVar7 * 0x18) =
                 (long)(int)((uint)*(byte *)(lVar3 + 10) * (int)(short)uVar10) + 0x30 +
                 (ulong)*(ushort *)(lVar3 + 6) * 0x20 + lVar3;
          }
          else {
            *(undefined8 *)(lVar2 + 0x10 + lVar7 * 0x18) = 0;
            *(undefined8 *)(lVar2 + 8 + lVar7 * 0x18) = 0;
          }
          local_444 = 0;
        }
      }
      lVar11 = lVar11 + 1;
    } while ((int)lVar11 < (int)param_2[1]);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_444;
}

