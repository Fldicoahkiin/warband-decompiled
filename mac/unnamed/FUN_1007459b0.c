// FUN_1007459b0  macOS 0x1007459b0

void FUN_1007459b0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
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
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_98 = -*param_2;
  fStack_94 = -param_2[1];
  fStack_90 = -param_2[2];
  fStack_8c = -param_2[3];
  (**(code **)(**(long **)(param_1 + 0x16) + 0x50))(*(long **)(param_1 + 0x16),param_2,&local_68);
  fVar10 = param_2[1];
  fVar5 = -*param_2;
  fVar8 = param_2[2];
  local_88 = (*param_1 * fVar5 - param_1[1] * fVar10) - param_1[2] * fVar8;
  local_84 = (param_1[4] * fVar5 - param_1[5] * fVar10) - param_1[6] * fVar8;
  local_80 = (fVar5 * param_1[8] - fVar10 * param_1[9]) - fVar8 * param_1[10];
  local_7c = local_80;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x50))(*(long **)(param_1 + 0x18),&local_88,&local_58);
  local_78 = local_68 -
             (fStack_50 * param_1[8] + fStack_54 * param_1[4] + *param_1 * local_58 + param_1[0xc]);
  fStack_74 = fStack_64 -
              (fStack_50 * param_1[9] + fStack_54 * param_1[5] + param_1[1] * local_58 +
              param_1[0xd]);
  fStack_70 = fStack_60 -
              (fStack_50 * param_1[10] + fStack_54 * param_1[6] + param_1[2] * local_58 +
              param_1[0xe]);
  fStack_6c = fStack_5c -
              (fStack_50 * param_1[0xb] + fStack_54 * param_1[7] + param_1[3] * local_58 +
              param_1[0xf]);
  (**(code **)(**(long **)(param_1 + 0x16) + 0x50))
            (*(long **)(param_1 + 0x16),&local_98,param_4 + 4);
  fVar10 = -local_98;
  local_88 = (*param_1 * fVar10 - param_1[1] * fStack_94) - param_1[2] * fStack_90;
  local_84 = (param_1[4] * fVar10 - param_1[5] * fStack_94) - param_1[6] * fStack_90;
  local_80 = (fVar10 * param_1[8] - fStack_94 * param_1[9]) - fStack_90 * param_1[10];
  local_7c = local_80;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x50))
            (*(long **)(param_1 + 0x18),&local_88,param_4 + 8);
  fVar10 = param_4[8];
  fVar1 = param_1[3];
  fVar2 = param_1[7];
  fVar3 = param_1[0xb];
  fVar4 = param_1[0xf];
  fVar8 = param_4[9];
  fVar5 = param_4[10];
  fVar6 = param_4[4] - (fVar5 * param_1[8] + fVar8 * param_1[4] + *param_1 * fVar10 + param_1[0xc]);
  fVar7 = param_4[5] -
          (fVar5 * param_1[9] + fVar8 * param_1[5] + param_1[1] * fVar10 + param_1[0xd]);
  fVar9 = param_4[6] -
          (fVar5 * param_1[10] + fVar8 * param_1[6] + param_1[2] * fVar10 + param_1[0xe]);
  *param_4 = fVar6;
  param_4[1] = fVar7;
  param_4[2] = fVar9;
  param_4[3] = param_4[7] - (fVar5 * fVar3 + fVar8 * fVar2 + fVar1 * fVar10 + fVar4);
  fVar10 = param_2[2] * (fStack_70 - param_3[2]) +
           param_2[1] * (fStack_74 - param_3[1]) + *param_2 * (local_78 - *param_3);
  fVar8 = fStack_90 * (fVar9 - param_3[2]) +
          fStack_94 * (fVar7 - param_3[1]) + local_98 * (fVar6 - *param_3);
  if (fVar8 <= fVar10) {
    *(ulong *)param_4 = CONCAT44(fStack_74,local_78);
    *(ulong *)(param_4 + 2) = CONCAT44(fStack_6c,fStack_70);
    *(ulong *)(param_4 + 4) = CONCAT44(fStack_64,local_68);
    *(ulong *)(param_4 + 6) = CONCAT44(fStack_5c,fStack_60);
    *(ulong *)(param_4 + 8) = CONCAT44(fStack_54,local_58);
    *(ulong *)(param_4 + 10) = CONCAT44(uStack_4c,fStack_50);
    *(undefined8 *)(param_4 + 0xc) = local_48;
    *param_5 = fVar10;
  }
  else {
    *param_5 = fVar8;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

