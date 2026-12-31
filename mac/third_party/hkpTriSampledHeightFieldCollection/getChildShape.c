// hkpTriSampledHeightFieldCollection::getChildShape(unsigned int, hkpShapeBufferStorage&) const  macOS 0x1008a5e90

void FUN_1008a5e90(long param_1,ulong param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined2 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  float *pfVar19;
  uint uVar20;
  float fVar21;
  float local_78 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar5 = *(long **)(param_1 + 0x28);
  uVar20 = (uint)(param_2 >> 0x10) & 0xffff;
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_3 + 1) = 0xffff0001;
  *(undefined1 *)((long)param_3 + 0xc) = 2;
  *(undefined1 *)((long)param_3 + 0xd) = 4;
  *(undefined1 *)((long)param_3 + 0xe) = 0;
  *(undefined1 *)((long)param_3 + 0xf) = 0;
  param_3[2] = 0;
  *(undefined4 *)(param_3 + 3) = uVar1;
  *param_3 = &PTR_FUN_100dcb530;
  *(undefined2 *)((long)param_3 + 0x1c) = 0;
  *(undefined1 *)((long)param_3 + 0x1e) = 6;
  param_3[0xb] = 0;
  param_3[10] = 0;
  *(undefined1 *)((long)param_3 + 0x1f) = 0;
  pfVar19 = local_78;
  lVar18 = 0;
  do {
    iVar15 = ((int)(uint)lVar18 >> 1) + ((uint)(param_2 >> 1) & 0x7fff);
    iVar13 = ((uint)lVar18 & 1) + uVar20;
    fVar21 = (float)(**(code **)(*plVar5 + 0xb0))(plVar5,iVar15,iVar13);
    fVar2 = *(float *)((long)plVar5 + 0x54);
    fVar3 = *(float *)(plVar5 + 0xb);
    fVar4 = *(float *)((long)plVar5 + 0x5c);
    *pfVar19 = (float)iVar15 * *(float *)(plVar5 + 10);
    pfVar19[1] = fVar21 * fVar2;
    pfVar19[2] = (float)iVar13 * fVar3;
    pfVar19[3] = fVar4 * 0.0;
    lVar18 = lVar18 + 1;
    pfVar19 = pfVar19 + 4;
  } while (lVar18 != 4);
  cVar9 = (**(code **)(*plVar5 + 0xb8))(plVar5);
  uVar14 = (uint)param_2 & 1;
  uVar11 = (uint)(cVar9 != '\0');
  uVar16 = (ulong)(-(~uVar11 & uVar14) & 3);
  uVar17 = (ulong)(((cVar9 != '\0') + 1 & -uVar14) + 1);
  uVar8 = *(undefined8 *)(local_78 + uVar16 * 4 + 2);
  param_3[4] = *(undefined8 *)(local_78 + uVar16 * 4);
  param_3[5] = uVar8;
  uVar8 = *(undefined8 *)(local_78 + uVar17 * 4 + 2);
  param_3[6] = *(undefined8 *)(local_78 + uVar17 * 4);
  param_3[7] = uVar8;
  lVar18 = (long)(int)((2 - uVar14) + uVar11);
  uVar8 = *(undefined8 *)(local_78 + lVar18 * 4 + 2);
  param_3[8] = *(undefined8 *)(local_78 + lVar18 * 4);
  param_3[9] = uVar8;
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(undefined2 *)
              (*(long *)(param_1 + 0x38) +
              (long)(int)(((uint)param_2 & 0xfffe) +
                          uVar20 * (*(int *)(*(long *)(param_1 + 0x28) + 0x34) + -1) * 2 | uVar14) *
              2);
  }
  uVar10 = 6;
  if (*(int *)(param_1 + 0x40) != 0) {
    uVar10 = 0;
  }
  *(undefined1 *)((long)param_3 + 0x1e) = uVar10;
  *(undefined2 *)((long)param_3 + 0x1c) = uVar12;
  *(bool *)((long)param_3 + 0x1f) =
       0.0 < *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
             *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) +
             *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50);
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  uVar6 = *(undefined4 *)(param_1 + 0x58);
  uVar7 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((long)param_3 + 0x54) = uVar1;
  *(undefined4 *)(param_3 + 0xb) = uVar6;
  *(undefined4 *)((long)param_3 + 0x5c) = uVar7;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

