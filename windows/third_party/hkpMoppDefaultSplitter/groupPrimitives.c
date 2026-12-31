// hkpMoppDefaultSplitter::groupPrimitives(hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&, hkpMoppBasicNode*, int, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray&, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray&)  Windows 0x72ebf0

int __thiscall FUN_0072ebf0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  float fVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint *unaff_retaddr;
  uint *in_stack_00000014;
  int *in_stack_00000018;
  int in_stack_0000001c;
  int local_30;
  undefined1 local_2c [24];
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  uint uStack_4;
  
  puVar13 = in_stack_00000014;
  uVar15 = *in_stack_00000014;
  iVar16 = *in_stack_00000018 - uVar15;
  iVar14 = iVar16 * 0x66666667;
  iVar16 = iVar16 / 0x14;
  if (iVar16 != 0) {
    in_stack_00000014 = (uint *)0x0;
    iVar14 = *(int *)(*(int *)(in_stack_0000001c + 0x60) + 0x14);
    iVar17 = 0;
    if ((iVar14 != 0) &&
       (fVar12 = *(float *)(in_stack_0000001c + 0x10) - *(float *)(in_stack_0000001c + 0xc),
       0.0 < fVar12)) {
      in_stack_00000014 = (uint *)fVar12;
    }
    if ((iVar14 != 1) &&
       (fVar12 = *(float *)(in_stack_0000001c + 0x18) - *(float *)(in_stack_0000001c + 0x14),
       (float)in_stack_00000014 < fVar12)) {
      iVar17 = 1;
      in_stack_00000014 = (uint *)fVar12;
    }
    if ((iVar14 != 2) &&
       ((float)in_stack_00000014 <
        *(float *)(in_stack_0000001c + 0x20) - *(float *)(in_stack_0000001c + 0x1c))) {
      iVar17 = 2;
    }
    local_30 = param_1;
    (**(code **)(**(int **)(param_1 + 0x28) + 0x18))
              (iVar17 * 0x20 + *(int *)(param_1 + 0x34),iVar17,uVar15,iVar16,&local_30,local_2c);
    uStack_4 = uStack_4 & 0xffffff00;
    if (1 < iVar16) {
      FUN_0072eaa0(*puVar13,0,iVar16 + -1,uStack_4);
    }
    iVar14 = (*piStack_10 - *piStack_14) / 0x14;
    uVar15 = *unaff_retaddr;
    bVar11 = iVar14 < (*piStack_8 - *piStack_c) / 0x14;
    if (*puVar13 < uVar15) {
      do {
        iVar16 = (*piStack_10 - *piStack_14) / 0x14;
        iVar17 = (*piStack_8 - *piStack_c) / 0x14;
        if (bVar11) {
          iVar17 = iVar17 * 4;
        }
        else {
          iVar16 = iVar16 * 4;
        }
        if (iVar17 <= iVar16) {
          iVar14 = *piStack_8 + 0x14;
          *piStack_8 = iVar14;
          *puVar13 = *puVar13 + 0x14;
        }
        else {
          uVar1 = *(undefined4 *)(uVar15 - 0x14);
          uVar2 = *(undefined4 *)(uVar15 - 0x10);
          uVar3 = *(undefined4 *)(uVar15 - 0xc);
          uVar4 = *(undefined4 *)(uVar15 - 4);
          puVar5 = (undefined4 *)*puVar13;
          uVar6 = *(undefined4 *)(uVar15 - 8);
          *(undefined4 *)(uVar15 - 0x14) = *puVar5;
          *(undefined4 *)(uVar15 - 0x10) = puVar5[1];
          *(undefined4 *)(uVar15 - 0xc) = puVar5[2];
          *(undefined4 *)(uVar15 - 8) = puVar5[3];
          *(undefined4 *)(uVar15 - 4) = puVar5[4];
          puVar5 = (undefined4 *)*piStack_c;
          uVar7 = puVar5[1];
          uVar8 = *puVar5;
          uVar9 = puVar5[2];
          uVar10 = puVar5[3];
          iVar14 = puVar5[4];
          puVar5 = (undefined4 *)*piStack_10;
          *puVar5 = uVar1;
          puVar5[1] = uVar2;
          puVar5[2] = uVar3;
          puVar5[3] = uVar6;
          puVar5[4] = uVar4;
          puVar5 = (undefined4 *)*puVar13;
          *puVar5 = uVar8;
          puVar5[1] = uVar7;
          puVar5[2] = uVar9;
          puVar5[3] = uVar10;
          puVar5[4] = iVar14;
          *piStack_10 = *piStack_10 + 0x14;
          *piStack_c = *piStack_c + 0x14;
          *puVar13 = *puVar13 + 0x14;
          *piStack_8 = *piStack_8 + 0x14;
        }
        bVar11 = iVar17 > iVar16;
        uVar15 = *unaff_retaddr;
      } while (*puVar13 < uVar15);
    }
  }
  return iVar14;
}

