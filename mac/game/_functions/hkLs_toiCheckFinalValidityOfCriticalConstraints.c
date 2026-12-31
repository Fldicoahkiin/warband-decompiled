// hkLs_toiCheckFinalValidityOfCriticalConstraints(hkpConstraintSolverResources&, hkArray<hkpConstraintSchemaInfo, hkContainerHeapAllocator> const&, hkpProcessCollisionInput&, hkArray<hkpToiResourceMgr::ConstraintViolationInfo, hkContainerHeapAllocator>*)  macOS 0x1007df630

undefined4 FUN_1007df630(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined7 uVar7;
  long lVar6;
  long lVar8;
  int iVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  undefined4 local_444;
  float local_438 [256];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar7 = (undefined7)((ulong)local_38 >> 8);
  local_444 = (undefined4)CONCAT71(uVar7,1);
  if (0 < (int)param_2[1]) {
    local_444 = (undefined4)CONCAT71(uVar7,1);
    lVar10 = 0;
    do {
      lVar8 = *param_2;
      if ((*(char *)(*(long *)(lVar8 + lVar10 * 0x18) + 0x38) == '\x05') &&
         (iVar4 = FUN_100757370(param_1[1],*(char **)(lVar8 + 8 + lVar10 * 0x18),param_1[3],0x100,
                                local_438), 0 < iVar4)) {
        plVar1 = (long *)(lVar8 + lVar10 * 0x18);
        fVar11 = *(float *)(*param_3 + 0x2754 + (long)*(char *)(*plVar1 + 0x38) * 0x40) *
                 *(float *)(lVar8 + 0x10 + lVar10 * 0x18);
        iVar9 = -1;
        lVar8 = 0;
        do {
          fVar12 = ABS(local_438[lVar8]) * *(float *)(*param_1 + 8);
          iVar3 = (int)lVar8;
          if (fVar12 <= fVar11) {
            fVar12 = fVar11;
            iVar3 = iVar9;
          }
          iVar9 = iVar3;
          fVar11 = fVar12;
          lVar8 = lVar8 + 1;
        } while (iVar4 != (int)lVar8);
        if (-1 < iVar9) {
          if (param_4 == (long *)0x0) {
            local_444 = 0;
            break;
          }
          uVar5 = *(uint *)(param_4 + 1);
          if (uVar5 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_4,0x18);
            uVar5 = *(uint *)(param_4 + 1);
          }
          lVar6 = (long)(int)uVar5;
          *(uint *)(param_4 + 1) = uVar5 + 1;
          lVar8 = *param_4;
          *(long *)(lVar8 + lVar6 * 0x18) = *plVar1;
          iVar4 = (**(code **)(**(long **)(*plVar1 + 0x18) + 0x28))();
          if (iVar4 == 0xb) {
            lVar2 = *(long *)(*plVar1 + 0x18);
            *(long *)(lVar8 + 8 + lVar6 * 0x18) =
                 *(long *)(lVar2 + 0x40) + 0x30 + (long)iVar9 * 0x20;
            lVar2 = *(long *)(lVar2 + 0x40);
            *(ulong *)(lVar8 + 0x10 + lVar6 * 0x18) =
                 (long)(int)((uint)*(byte *)(lVar2 + 10) * (int)(short)iVar9) + 0x30 +
                 (ulong)*(ushort *)(lVar2 + 6) * 0x20 + lVar2;
          }
          else {
            *(undefined8 *)(lVar8 + 0x10 + lVar6 * 0x18) = 0;
            *(undefined8 *)(lVar8 + 8 + lVar6 * 0x18) = 0;
          }
          local_444 = 0;
        }
      }
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < (int)param_2[1]);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_444;
}

