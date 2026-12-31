// FUN_10075b970  macOS 0x10075b970

void FUN_10075b970(long *param_1,long *param_2,long param_3,int param_4,undefined8 param_5,
                  byte param_6,float *param_7)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  undefined **local_118;
  undefined4 local_110;
  long *local_108;
  int local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined ***local_e8;
  long **local_e0;
  long *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  long *local_c0;
  long local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined8 local_a0;
  undefined **local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  int local_68 [2];
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  long local_40;
  long local_38;
  
  puVar4 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((*(long *)(param_3 + 0x28) == 0) && ((param_6 & 0x60) == 0)) {
    cVar5 = (**(code **)(*param_2 + 0x38))(param_2,param_3,param_1[10]);
    if (cVar5 == '\0') goto LAB_10075bc3b;
    lVar2 = param_1[10];
    lVar8 = (long)*(int *)(lVar2 + 0x40);
    uVar9 = 0xffffffff;
    if (((*(byte *)((long)param_2 + 0xc) & 0xfe) == 10 & param_6) == 0) {
      uVar9 = *(uint *)(lVar2 + 0x20 + lVar8 * 4);
    }
    uVar10 = param_4 << (*(byte *)(*param_1 + 0x28) & 0x1f);
    if (uVar9 == 0xffffffff) {
      *(uint *)(lVar2 + 0x20 + lVar8 * 4) = uVar10;
      *(int *)(param_1[10] + 0x40) = *(int *)(param_1[10] + 0x40) + 1;
      *(undefined4 *)(param_1[10] + 0x20 + (long)*(int *)(param_1[10] + 0x40) * 4) = 0xffffffff;
      *(int *)(param_1[10] + 0x40) = *(int *)(param_1[10] + 0x40) + -1;
    }
    else {
      *(uint *)(lVar2 + 0x20 + lVar8 * 4) = uVar10 | uVar9;
    }
  }
  else {
    local_c8 = PTR_DAT_100c107a8 + 0x1d0;
    local_f0 = (param_6 & 0x60) != 0;
    local_98 = &PTR_FUN_100dca320;
    local_40 = 0;
    local_78 = 0x3f800000;
    uStack_74 = 0xffffffff;
    local_48 = 0;
    local_68[0] = -1;
    local_90 = 0x3f800000;
    local_b8 = *param_1;
    local_a0 = 0;
    local_b0 = 0xffffffff;
    local_c0 = &local_b8;
    local_d0 = 0;
    local_110 = 0x3f800000;
    local_118 = &PTR_FUN_100db32a0;
    local_ef = 0;
    local_e8 = &local_98;
    local_e0 = &local_d8;
    local_108 = param_1;
    local_100 = param_4;
    local_f8 = param_5;
    local_d8 = param_2;
    local_a8 = local_c8;
    (**(code **)(*param_2 + 0x40))(param_2,param_3,local_e0,&local_118);
    if (local_40 == 0) goto LAB_10075bc3b;
    piVar6 = local_68;
    puVar3 = (undefined8 *)param_1[10];
    *puVar3 = local_88;
    puVar3[1] = uStack_80;
    puVar3[3] = local_70;
    puVar3[2] = CONCAT44(uStack_74,local_78);
    if (*(int *)(puVar3 + 8) == 0) {
      *(undefined4 *)(puVar3 + 8) = local_48;
      puVar3[6] = local_58;
      puVar3[7] = uStack_50;
      puVar3[4] = CONCAT44(local_68[1],local_68[0]);
      puVar3[5] = uStack_60;
    }
    else {
      iVar7 = 0;
      do {
        iVar1 = *piVar6;
        *(int *)(param_1[10] + 0x20 + (long)*(int *)(param_1[10] + 0x40) * 4) = iVar1;
        *(int *)(param_1[10] + 0x40) = *(int *)(param_1[10] + 0x40) + 1;
        iVar7 = iVar7 + -1;
        piVar6 = piVar6 + 1;
      } while (iVar1 != -1);
      *(int *)(param_1[10] + 0x40) = *(int *)(param_1[10] + 0x40) + iVar7;
    }
  }
  fVar11 = *(float *)(param_1[10] + 0x10) * param_7[7];
  *(float *)(param_1 + 0xb) = fVar11;
  param_7[7] = fVar11;
  *(float *)(param_1 + 4) = param_7[4] * fVar11 + *param_7;
  *(float *)((long)param_1 + 0x24) = param_7[5] * fVar11 + param_7[1];
  *(float *)(param_1 + 5) = param_7[6] * fVar11 + param_7[2];
  *(float *)((long)param_1 + 0x2c) = fVar11 * param_7[7] + param_7[3];
  *(undefined4 *)(param_1[10] + 0x10) = 0x3f800000;
  *(int *)(param_1 + 0xe) = param_4;
LAB_10075bc3b:
  if (*(long *)puVar4 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

