// FUN_1008d31f0  macOS 0x1008d31f0

void FUN_1008d31f0(long *param_1,float *param_2,float *param_3,int param_4,int param_5,uint *param_6
                  ,undefined8 param_7,undefined8 *param_8)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_e8 [2];
  float local_e0 [2];
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  undefined8 uStack_a0;
  float local_98;
  float fStack_94;
  undefined8 uStack_90;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  int local_74;
  undefined4 local_68;
  undefined4 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar4 = (float)(**(code **)(*param_1 + 0xb0))(param_1,param_4,param_5);
  fVar5 = (float)(**(code **)(*param_1 + 0xb0))(param_1,param_4 + 1,param_5);
  fVar6 = (float)(**(code **)(*param_1 + 0xb0))(param_1,param_4 + 1,param_5 + 1);
  fVar7 = (float)(**(code **)(*param_1 + 0xb0))(param_1,param_4,param_5 + 1);
  fVar8 = *(float *)(param_8 + 1);
  fVar11 = fVar4;
  if (fVar5 <= fVar4) {
    fVar11 = fVar5;
  }
  fVar10 = fVar6;
  if (fVar7 <= fVar6) {
    fVar10 = fVar7;
  }
  fVar12 = fVar4;
  if (fVar4 <= fVar5) {
    fVar12 = fVar5;
  }
  fVar9 = fVar6;
  if (fVar6 <= fVar7) {
    fVar9 = fVar7;
  }
  if (fVar10 <= fVar11) {
    fVar11 = fVar10;
  }
  if (fVar12 <= fVar9) {
    fVar12 = fVar9;
  }
  param_3[1] = fVar11;
  param_3[5] = fVar12;
  fVar13 = (*param_3 - *param_2) * param_2[8];
  fVar14 = (param_3[4] - *param_2) * param_2[8];
  fVar10 = 0.0;
  fVar9 = fVar8;
  if (fVar13 <= fVar14) {
    if (0.0 <= fVar13) {
      fVar10 = fVar13;
    }
    if (fVar14 <= fVar8) {
      fVar9 = fVar14;
    }
  }
  else {
    if (0.0 <= fVar14) {
      fVar10 = fVar14;
    }
    if (fVar13 <= fVar8) {
      fVar9 = fVar13;
    }
  }
  fVar11 = (fVar11 - param_2[1]) * param_2[9];
  fVar12 = (fVar12 - param_2[1]) * param_2[9];
  if (fVar11 <= fVar12) {
    if (fVar10 <= fVar11) {
      fVar10 = fVar11;
    }
    if (fVar12 <= fVar9) {
      fVar9 = fVar12;
    }
  }
  else {
    if (fVar10 <= fVar12) {
      fVar10 = fVar12;
    }
    if (fVar11 <= fVar9) {
      fVar9 = fVar11;
    }
  }
  fVar11 = (param_3[2] - param_2[2]) * param_2[10];
  fVar12 = (param_3[6] - param_2[2]) * param_2[10];
  if (fVar11 <= fVar12) {
    if (fVar10 <= fVar11) {
      fVar10 = fVar11;
    }
    if (fVar12 <= fVar9) {
      fVar9 = fVar12;
    }
  }
  else {
    if (fVar10 <= fVar12) {
      fVar10 = fVar12;
    }
    if (fVar11 <= fVar9) {
      fVar9 = fVar11;
    }
  }
  if (fVar10 <= fVar9) {
    uStack_90 = *(undefined8 *)(param_3 + 2);
    _local_98 = CONCAT44(fVar4,(float)*(undefined8 *)param_3);
    uStack_a0 = *(undefined8 *)(param_3 + 2);
    _local_a8 = CONCAT44(fVar5,param_3[4]);
    uStack_b0 = *(undefined8 *)(param_3 + 6);
    _local_b8 = CONCAT44(fVar6,(float)*(undefined8 *)(param_3 + 4));
    _local_c8 = CONCAT44(fVar7,(float)*(undefined8 *)param_3);
    _fStack_c0 = CONCAT44((int)((ulong)*(undefined8 *)(param_3 + 2) >> 0x20),param_3[6]);
    local_78 = 1.0;
    local_74 = -1;
    local_48 = 0;
    local_68 = 0xffffffff;
    uVar1 = *param_6;
    pfVar3 = &local_b8;
    if ((uVar1 & 1) == 0) {
      pfVar3 = &local_a8;
    }
    local_d8 = *pfVar3;
    pfVar3 = &local_b8;
    if ((uVar1 & 2) == 0) {
      pfVar3 = &local_a8;
    }
    local_d4 = *(undefined4 *)((ulong)pfVar3 | 4);
    pfVar3 = &local_b8;
    if ((uVar1 & 4) == 0) {
      pfVar3 = &local_a8;
    }
    local_d0 = *(undefined4 *)((ulong)pfVar3 | 8);
    pfVar3 = &local_b8;
    if ((uVar1 & 8) == 0) {
      pfVar3 = &local_a8;
    }
    local_cc = *(undefined4 *)((ulong)pfVar3 | 0xc);
    local_e0[0] = fVar8;
    iVar2 = thunk_FUN_1000185e0(param_2,&local_c8,&local_98,&local_d8,0,local_e0,&local_88);
    if (iVar2 != 0) {
      local_88 = local_88 * *(float *)(param_1 + 0xc);
      fStack_84 = fStack_84 * *(float *)((long)param_1 + 100);
      fStack_80 = fStack_80 * *(float *)(param_1 + 0xd);
      fVar11 = fStack_80 * fStack_80 + fStack_84 * fStack_84 + local_88 * local_88;
      fVar4 = fVar11 * 0.5;
      fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
      fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar4 * fVar11;
      fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar4 * fVar11;
      fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar4 * fVar11;
      local_88 = fVar11 * local_88;
      fStack_84 = fVar11 * fStack_84;
      fStack_80 = fVar11 * fStack_80;
      fStack_7c = fVar11 * fStack_7c * *(float *)((long)param_1 + 0x6c);
      local_74 = param_5 * 0x10000 + param_4 * 2;
      local_78 = local_e0[0];
      (**(code **)*param_8)(param_8,param_7,&local_88);
    }
    uVar1 = *param_6;
    pfVar3 = &local_98;
    if ((uVar1 & 1) == 0) {
      pfVar3 = &local_c8;
    }
    local_d8 = *pfVar3;
    pfVar3 = &local_98;
    if ((uVar1 & 2) == 0) {
      pfVar3 = &local_c8;
    }
    local_d4 = *(undefined4 *)((ulong)pfVar3 | 4);
    pfVar3 = &local_98;
    if ((uVar1 & 4) == 0) {
      pfVar3 = &local_c8;
    }
    local_d0 = *(undefined4 *)((ulong)pfVar3 | 8);
    pfVar3 = &local_98;
    if ((uVar1 & 8) == 0) {
      pfVar3 = &local_c8;
    }
    local_cc = *(undefined4 *)((ulong)pfVar3 | 0xc);
    local_e8[0] = fVar8;
    iVar2 = thunk_FUN_1000185e0(param_2,&local_a8,&local_b8,&local_d8,0,local_e8,&local_88);
    if (iVar2 != 0) {
      local_88 = local_88 * *(float *)(param_1 + 0xc);
      fStack_84 = fStack_84 * *(float *)((long)param_1 + 100);
      fStack_80 = fStack_80 * *(float *)(param_1 + 0xd);
      fVar8 = fStack_80 * fStack_80 + fStack_84 * fStack_84 + local_88 * local_88;
      fVar11 = fVar8 * 0.5;
      fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar11 * fVar8;
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar11 * fVar8;
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar11 * fVar8;
      local_88 = fVar8 * local_88;
      fStack_84 = fVar8 * fStack_84;
      fStack_80 = fVar8 * fStack_80;
      fStack_7c = fVar8 * fStack_7c * *(float *)((long)param_1 + 0x6c);
      local_74 = param_5 * 0x10000 + 1 + param_4 * 2;
      local_78 = local_e8[0];
      (**(code **)*param_8)(param_8,param_7,&local_88);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

