// hkpContinuousSimulation::handleAllToisTill(float)  macOS 0x1007d9e00

undefined4 FUN_1007d9e00(float param_1,long *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  char cVar10;
  long lVar11;
  long *plVar12;
  undefined4 unaff_EBP;
  long lVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  do {
    lVar6 = param_2[2];
    *(int *)(lVar6 + 0xe8) = *(int *)(lVar6 + 0xe8) + 1;
    while( true ) {
      local_bc = *(undefined4 *)(param_2[2] + 0x14c);
      bVar16 = true;
      uVar9 = 0;
      if ((int)param_2[9] < 1) break;
      lVar7 = param_2[8];
      plVar12 = (long *)(lVar7 + 0x18);
      iVar15 = -1;
      iVar14 = 0;
      fVar17 = param_1;
      do {
        fVar18 = *(float *)(plVar12 + -3);
        if (fVar18 < fVar17) {
LAB_1007d9f70:
          fVar17 = fVar18;
          iVar15 = iVar14;
        }
        else if (((fVar18 == fVar17) && (!NAN(fVar18) && !NAN(fVar17))) && (iVar15 != -1)) {
          uVar5 = *(uint *)(*(long *)(lVar7 + 0x10 + (long)iVar15 * 0x80) + 0x134);
          if ((*(uint *)(plVar12[-1] + 0x134) < uVar5) ||
             ((*(uint *)(plVar12[-1] + 0x134) == uVar5 &&
              (*(uint *)(*plVar12 + 0x134) <
               *(uint *)(*(long *)(lVar7 + 0x18 + (long)iVar15 * 0x80) + 0x134)))))
          goto LAB_1007d9f70;
        }
        iVar14 = iVar14 + 1;
        plVar12 = plVar12 + 0x10;
      } while (iVar14 < (int)param_2[9]);
      uVar9 = 0;
      if (iVar15 < 0) break;
      lVar7 = param_2[8];
      lVar13 = (long)iVar15 * 0x80;
      pbVar4 = (byte *)(lVar7 + 0x3b + lVar13);
      *pbVar4 = *pbVar4 | 1;
      plVar12 = *(long **)(lVar7 + 0x20 + lVar13);
      cVar10 = (**(code **)(*plVar12 + 0x98))(plVar12,lVar7 + lVar13,&local_bc);
      if (cVar10 != '\0') {
        lVar7 = param_2[8];
        puVar2 = (undefined8 *)(lVar7 + 0x70 + lVar13);
        local_48 = *puVar2;
        uStack_40 = puVar2[1];
        puVar2 = (undefined8 *)(lVar7 + 0x60 + lVar13);
        local_58 = *puVar2;
        uStack_50 = puVar2[1];
        puVar2 = (undefined8 *)(lVar7 + 0x50 + lVar13);
        local_68 = *puVar2;
        uStack_60 = puVar2[1];
        puVar2 = (undefined8 *)(lVar7 + 0x40 + lVar13);
        local_78 = *puVar2;
        uStack_70 = puVar2[1];
        local_b8 = *(undefined8 *)(lVar7 + lVar13);
        uStack_b0 = ((undefined8 *)(lVar7 + lVar13))[1];
        puVar2 = (undefined8 *)(lVar7 + 0x10 + lVar13);
        local_a8 = *puVar2;
        uStack_a0 = puVar2[1];
        puVar2 = (undefined8 *)(lVar7 + 0x20 + lVar13);
        local_98 = *puVar2;
        uStack_90 = puVar2[1];
        puVar2 = (undefined8 *)(lVar7 + 0x30 + lVar13);
        local_88 = *puVar2;
        uStack_80 = puVar2[1];
        iVar14 = (int)param_2[9] + -1;
        *(int *)(param_2 + 9) = iVar14;
        if (iVar14 != iVar15) {
          lVar11 = (long)iVar14 * 0x80;
          uVar8 = ((undefined8 *)(lVar7 + lVar11))[1];
          *(undefined8 *)(lVar7 + lVar13) = *(undefined8 *)(lVar7 + lVar11);
          ((undefined8 *)(lVar7 + lVar13))[1] = uVar8;
          puVar2 = (undefined8 *)(lVar7 + 0x10 + lVar11);
          uVar8 = puVar2[1];
          puVar3 = (undefined8 *)(lVar7 + 0x10 + lVar13);
          *puVar3 = *puVar2;
          puVar3[1] = uVar8;
          *(undefined8 *)(lVar7 + 0x20 + lVar13) = *(undefined8 *)(lVar7 + 0x20 + lVar11);
          puVar2 = (undefined8 *)(lVar7 + 0x28 + lVar11);
          uVar8 = puVar2[1];
          puVar3 = (undefined8 *)(lVar7 + 0x28 + lVar13);
          *puVar3 = *puVar2;
          puVar3[1] = uVar8;
          puVar2 = (undefined8 *)(lVar7 + 0x38 + lVar11);
          uVar8 = puVar2[1];
          puVar3 = (undefined8 *)(lVar7 + 0x38 + lVar13);
          *puVar3 = *puVar2;
          puVar3[1] = uVar8;
          puVar2 = (undefined8 *)(lVar7 + 0x48 + lVar11);
          uVar8 = puVar2[1];
          puVar3 = (undefined8 *)(lVar7 + 0x48 + lVar13);
          *puVar3 = *puVar2;
          puVar3[1] = uVar8;
          puVar2 = (undefined8 *)(lVar7 + 0x58 + lVar11);
          uVar8 = puVar2[1];
          puVar3 = (undefined8 *)(lVar7 + 0x58 + lVar13);
          *puVar3 = *puVar2;
          puVar3[1] = uVar8;
          puVar2 = (undefined8 *)(lVar7 + 0x68 + lVar11);
          uVar8 = puVar2[1];
          puVar3 = (undefined8 *)(lVar7 + 0x68 + lVar13);
          *puVar3 = *puVar2;
          puVar3[1] = uVar8;
          *(undefined8 *)(lVar7 + 0x78 + lVar13) = *(undefined8 *)(lVar7 + 0x78 + lVar11);
        }
        *(float *)((long)param_2 + 0x1c) = (float)local_b8;
        fVar17 = *(float *)(param_2 + 4);
        fVar18 = fVar17 - (float)local_b8;
        fVar19 = 0.0;
        if ((fVar18 != 0.0) || (NAN(fVar18))) {
          fVar19 = 1.0 / fVar18;
        }
        lVar7 = param_2[2];
        *(float *)(lVar7 + 0x2a0) = (float)local_b8;
        *(float *)(lVar7 + 0x2a4) = fVar17;
        *(float *)(lVar7 + 0x2a8) = fVar18;
        *(float *)(lVar7 + 0x2ac) = fVar19;
        lVar7 = *(long *)(param_2[2] + 0xb8);
        *(float *)(lVar7 + 0x60) = (float)local_b8;
        *(float *)(lVar7 + 100) = fVar17;
        *(float *)(lVar7 + 0x68) = fVar18;
        *(float *)(lVar7 + 0x6c) = fVar19;
        if ((char)uStack_b0 == '\0') {
          (**(code **)(*param_2 + 0xb8))
                    (*(undefined4 *)((long)param_2 + 0x24),local_bc,param_2,param_2[2],&local_b8);
        }
        else {
          FUN_1007da200((float)local_b8,local_bc,param_2,param_2[2],&local_b8);
        }
        *(int *)(param_2 + 0xd) = (int)param_2[0xd] + 1;
        bVar16 = DAT_103b8a920 == 1;
        if (bVar16) {
          unaff_EBP = 3;
        }
        uVar9 = unaff_EBP;
        break;
      }
      iVar14 = (int)param_2[9] + -1;
      *(int *)(param_2 + 9) = iVar14;
      if (iVar14 != iVar15) {
        lVar7 = param_2[8];
        lVar11 = (long)iVar14 * 0x80;
        uVar8 = ((undefined8 *)(lVar7 + lVar11))[1];
        *(undefined8 *)(lVar7 + lVar13) = *(undefined8 *)(lVar7 + lVar11);
        ((undefined8 *)(lVar7 + lVar13))[1] = uVar8;
        puVar2 = (undefined8 *)(lVar7 + 0x10 + lVar11);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(lVar7 + 0x10 + lVar13);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        *(undefined8 *)(lVar7 + 0x20 + lVar13) = *(undefined8 *)(lVar7 + 0x20 + lVar11);
        puVar2 = (undefined8 *)(lVar7 + 0x28 + lVar11);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(lVar7 + 0x28 + lVar13);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        puVar2 = (undefined8 *)(lVar7 + 0x38 + lVar11);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(lVar7 + 0x38 + lVar13);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        puVar2 = (undefined8 *)(lVar7 + 0x48 + lVar11);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(lVar7 + 0x48 + lVar13);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        puVar2 = (undefined8 *)(lVar7 + 0x58 + lVar11);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(lVar7 + 0x58 + lVar13);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        puVar2 = (undefined8 *)(lVar7 + 0x68 + lVar11);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(lVar7 + 0x68 + lVar13);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        *(undefined8 *)(lVar7 + 0x78 + lVar13) = *(undefined8 *)(lVar7 + 0x78 + lVar11);
      }
    }
    unaff_EBP = uVar9;
    piVar1 = (int *)(lVar6 + 0xe8);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(lVar6 + 0xf0) == '\0')) {
      if (*(int *)(lVar6 + 0xe0) != 0) {
        FUN_1007c1bc0(lVar6);
      }
      if ((*(int *)(lVar6 + 0x100) == 1) && (*(int *)(lVar6 + 0xe4) != 0)) {
        FUN_1007c1be0(lVar6);
      }
    }
    if (bVar16) {
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return unaff_EBP;
    }
  } while( true );
}

