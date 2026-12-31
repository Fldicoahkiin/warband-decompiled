// FUN_100747c60  macOS 0x100747c60

void FUN_100747c60(float *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  undefined *puVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  long local_38;
  
  puVar5 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pfVar3 = *(float **)(param_1 + 0x20);
  (**(code **)(**(long **)(param_1 + 0x16) + 0x50))(*(long **)(param_1 + 0x16),pfVar3,&local_68);
  fVar1 = pfVar3[1];
  fVar7 = -*pfVar3;
  fVar2 = pfVar3[2];
  local_b8 = (*param_1 * fVar7 - param_1[1] * fVar1) - param_1[2] * fVar2;
  fStack_b4 = (param_1[4] * fVar7 - param_1[5] * fVar1) - param_1[6] * fVar2;
  fStack_b0 = (fVar7 * param_1[8] - fVar1 * param_1[9]) - fVar2 * param_1[10];
  fStack_ac = fStack_b0;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x50))(*(long **)(param_1 + 0x18),&local_b8,&local_58);
  fVar8 = local_68 -
          (fStack_50 * param_1[8] + fStack_54 * param_1[4] + *param_1 * local_58 + param_1[0xc]);
  fVar9 = fStack_64 -
          (fStack_50 * param_1[9] + fStack_54 * param_1[5] + param_1[1] * local_58 + param_1[0xd]);
  fVar10 = fStack_60 -
           (fStack_50 * param_1[10] + fStack_54 * param_1[6] + param_1[2] * local_58 + param_1[0xe])
  ;
  fStack_6c = fStack_5c -
              (fStack_50 * param_1[0xb] + fStack_54 * param_1[7] + param_1[3] * local_58 +
              param_1[0xf]);
  pfVar4 = *(float **)(param_1 + 0x20);
  local_d8 = -*pfVar3;
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar7 = pfVar4[2];
  fStack_d4 = -pfVar3[1];
  fStack_d0 = -pfVar3[2];
  fStack_cc = -pfVar3[3];
  local_78 = fVar8;
  fStack_74 = fVar9;
  fStack_70 = fVar10;
  (**(code **)(**(long **)(param_1 + 0x16) + 0x50))(*(long **)(param_1 + 0x16),&local_d8,&local_a8);
  fVar11 = -local_d8;
  local_c8 = (*param_1 * fVar11 - param_1[1] * fStack_d4) - param_1[2] * fStack_d0;
  local_c4 = (param_1[4] * fVar11 - param_1[5] * fStack_d4) - param_1[6] * fStack_d0;
  local_c0 = (fVar11 * param_1[8] - fStack_d4 * param_1[9]) - fStack_d0 * param_1[10];
  local_bc = local_c0;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x50))(*(long **)(param_1 + 0x18),&local_c8,&local_98);
  local_b8 = local_a8 -
             (fStack_90 * param_1[8] + fStack_94 * param_1[4] + *param_1 * local_98 + param_1[0xc]);
  fStack_b4 = fStack_a4 -
              (fStack_90 * param_1[9] + fStack_94 * param_1[5] + param_1[1] * local_98 +
              param_1[0xd]);
  fStack_b0 = fStack_a0 -
              (fStack_90 * param_1[10] + fStack_94 * param_1[6] + param_1[2] * local_98 +
              param_1[0xe]);
  fStack_ac = fStack_9c -
              (fStack_90 * param_1[0xb] + fStack_94 * param_1[7] + param_1[3] * local_98 +
              param_1[0xf]);
  pfVar3 = *(float **)(param_1 + 0x20);
  fVar8 = fVar8 - fVar1;
  fVar9 = fVar9 - fVar2;
  fVar10 = fVar10 - fVar7;
  if ((fStack_b0 - pfVar3[2]) * (fStack_b0 - pfVar3[2]) +
      (fStack_b4 - pfVar3[1]) * (fStack_b4 - pfVar3[1]) +
      (local_b8 - *pfVar3) * (local_b8 - *pfVar3) <= fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8
     ) {
    *(ulong *)(pfVar3 + 4) = CONCAT44(fStack_74,local_78);
    *(ulong *)(pfVar3 + 6) = CONCAT44(fStack_6c,fStack_70);
    lVar6 = *(long *)(param_1 + 0x1c);
    *(ulong *)(lVar6 + 0x10) = CONCAT44(fStack_64,local_68);
    *(ulong *)(lVar6 + 0x18) = CONCAT44(fStack_5c,fStack_60);
    lVar6 = *(long *)(param_1 + 0x1e);
    local_98 = local_58;
    fStack_94 = fStack_54;
    fStack_90 = fStack_50;
    uStack_8c = uStack_4c;
  }
  else {
    *(ulong *)(pfVar3 + 4) = CONCAT44(fStack_b4,local_b8);
    *(ulong *)(pfVar3 + 6) = CONCAT44(fStack_ac,fStack_b0);
    lVar6 = *(long *)(param_1 + 0x1c);
    *(ulong *)(lVar6 + 0x10) = CONCAT44(fStack_a4,local_a8);
    *(ulong *)(lVar6 + 0x18) = CONCAT44(fStack_9c,fStack_a0);
    lVar6 = *(long *)(param_1 + 0x1e);
  }
  *(float *)(lVar6 + 0x10) = local_98;
  *(float *)(lVar6 + 0x14) = fStack_94;
  *(float *)(lVar6 + 0x18) = fStack_90;
  *(undefined4 *)(lVar6 + 0x1c) = uStack_8c;
  param_1[0x22] = 2.8026e-45;
  if (*(long *)puVar5 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

