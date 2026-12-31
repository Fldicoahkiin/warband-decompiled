// hkpConvexPieceMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  macOS 0x10089f790

long FUN_10089f790(long param_1,uint param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  undefined8 *puVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined4 *local_440;
  undefined1 local_438 [512];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1008a50b0(*(undefined4 *)(param_1 + 0x38),param_3);
  *(undefined8 *)(param_3 + 0x38) = *(undefined8 *)(param_1 + 0x30);
  lVar10 = *(long *)(param_1 + 0x28);
  if (param_2 < *(uint *)(lVar10 + 0x28)) {
    lVar11 = *(long *)(lVar10 + 0x10);
    uVar19 = (ulong)*(uint *)(*(long *)(lVar10 + 0x20) + (long)(int)param_2 * 4);
    iVar12 = *(int *)(lVar11 + uVar19 * 4);
    *(int *)(param_3 + 0x48) = iVar12;
    lVar10 = lVar11 + 4 + uVar19 * 4;
    *(long *)(param_3 + 0x40) = lVar10;
    local_440 = (undefined4 *)(param_3 + 0x5fU & 0xfffffffffffffff0);
    *(undefined4 **)(param_3 + 0x28) = local_440;
    *(undefined4 *)(param_3 + 0x30) = 0;
    if (0 < iVar12) {
      lVar1 = uVar19 + 1;
      lVar18 = 0;
      lVar17 = 0;
      while( true ) {
        lVar10 = (**(code **)(*(long *)(*(long *)(param_1 + 0x30) + 0x18) + 0x30))
                           (*(long *)(param_1 + 0x30) + 0x18,*(undefined4 *)(lVar10 + lVar18 * 4),
                            local_238);
        uVar15 = lVar17 >> 0x20;
        uVar16 = (ulong)*(uint *)(lVar11 + uVar19 * 4);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar15;
        iVar14 = (int)((ulong)lVar17 >> 0x20);
        iVar12 = SUB164(auVar3 * ZEXT816(0x842108421084211),8);
        if ((*(uint *)(lVar11 + (uVar16 + lVar1 + uVar15 / 0x1f) * 4) >>
             (iVar14 + (((uint)(iVar14 - iVar12) >> 1) + iVar12 >> 4) * -0x1f & 0x1f) & 1) != 0) {
          uVar6 = *(undefined4 *)(lVar10 + 0x24);
          uVar7 = *(undefined4 *)(lVar10 + 0x28);
          uVar8 = *(undefined4 *)(lVar10 + 0x2c);
          *local_440 = *(undefined4 *)(lVar10 + 0x20);
          local_440[1] = uVar6;
          local_440[2] = uVar7;
          local_440[3] = uVar8;
          local_440 = local_440 + 4;
          *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) + 1;
          uVar16 = (ulong)*(uint *)(lVar11 + uVar19 * 4);
        }
        uVar2 = uVar15 + 1;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar2;
        iVar12 = SUB164(auVar4 * ZEXT816(0x842108421084211),8);
        if ((*(uint *)(lVar11 + (uVar16 + lVar1 + uVar2 / 0x1f) * 4) >>
             ((int)uVar2 + (((uint)((int)uVar2 - iVar12) >> 1) + iVar12 >> 4) * -0x1f & 0x1f) & 1)
            != 0) {
          uVar6 = *(undefined4 *)(lVar10 + 0x34);
          uVar7 = *(undefined4 *)(lVar10 + 0x38);
          uVar8 = *(undefined4 *)(lVar10 + 0x3c);
          *local_440 = *(undefined4 *)(lVar10 + 0x30);
          local_440[1] = uVar6;
          local_440[2] = uVar7;
          local_440[3] = uVar8;
          local_440 = local_440 + 4;
          *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) + 1;
          uVar16 = (ulong)*(uint *)(lVar11 + uVar19 * 4);
        }
        uVar15 = uVar15 + 2;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar15;
        iVar12 = SUB164(auVar5 * ZEXT816(0x842108421084211),8);
        if ((*(uint *)(lVar11 + (uVar16 + lVar1 + uVar15 / 0x1f) * 4) >>
             ((int)uVar15 + (((uint)((int)uVar15 - iVar12) >> 1) + iVar12 >> 4) * -0x1f & 0x1f) & 1)
            != 0) {
          uVar6 = *(undefined4 *)(lVar10 + 0x44);
          uVar7 = *(undefined4 *)(lVar10 + 0x48);
          uVar8 = *(undefined4 *)(lVar10 + 0x4c);
          *local_440 = *(undefined4 *)(lVar10 + 0x40);
          local_440[1] = uVar6;
          local_440[2] = uVar7;
          local_440[3] = uVar8;
          local_440 = local_440 + 4;
          *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) + 1;
        }
        lVar18 = lVar18 + 1;
        if (*(int *)(param_3 + 0x48) <= (int)lVar18) break;
        lVar17 = lVar17 + 0x300000000;
        lVar10 = *(long *)(param_3 + 0x40);
      }
    }
  }
  else {
    *(undefined4 *)(param_3 + 0x48) = 1;
    lVar11 = (long)(int)(param_2 - *(int *)(*(long *)(param_1 + 0x28) + 0x28));
    lVar10 = *(long *)(*(long *)(param_1 + 0x28) + 0x30);
    *(long *)(param_3 + 0x40) = lVar10 + lVar11 * 4;
    puVar13 = (undefined8 *)(param_3 + 0x5fU & 0xfffffffffffffff0);
    *(undefined8 **)(param_3 + 0x28) = puVar13;
    *(undefined4 *)(param_3 + 0x30) = 3;
    lVar10 = (**(code **)(*(long *)(*(long *)(param_1 + 0x30) + 0x18) + 0x30))
                       (*(long *)(param_1 + 0x30) + 0x18,*(undefined4 *)(lVar10 + lVar11 * 4),
                        local_438);
    uVar9 = *(undefined8 *)(lVar10 + 0x28);
    *puVar13 = *(undefined8 *)(lVar10 + 0x20);
    puVar13[1] = uVar9;
    uVar9 = *(undefined8 *)(lVar10 + 0x38);
    puVar13[2] = *(undefined8 *)(lVar10 + 0x30);
    puVar13[3] = uVar9;
    uVar6 = *(undefined4 *)(lVar10 + 0x44);
    uVar7 = *(undefined4 *)(lVar10 + 0x48);
    uVar8 = *(undefined4 *)(lVar10 + 0x4c);
    *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(lVar10 + 0x40);
    *(undefined4 *)((long)puVar13 + 0x24) = uVar6;
    *(undefined4 *)(puVar13 + 5) = uVar7;
    *(undefined4 *)((long)puVar13 + 0x2c) = uVar8;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_3;
}

