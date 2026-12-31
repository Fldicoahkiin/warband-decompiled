// Mission::create_agent(Agent&)  macOS 0x10094635c

void FUN_10094635c(undefined8 *param_1,long param_2)

{
  long lVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uStack_104;
  int local_ec;
  long local_e8;
  undefined8 *local_e0;
  undefined4 local_d8;
  undefined1 local_d1;
  int local_d0 [2];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_2 + 0x2c) == 1) {
    *(undefined8 **)(param_2 + 0x858) = &DAT_102826208;
  }
  else if (*(int *)(param_2 + 0x2c) == 0) {
    *(undefined8 **)(param_2 + 0x858) = &DAT_102826208;
    *(undefined4 *)(param_2 + 0x838) = 7;
    if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                  (long)*(int *)(param_2 + 0x2d0) * 0x1070) & 0x10) != 0) {
      iVar7 = 1;
      do {
        lVar1 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
        lVar6 = 0;
        if (0 < (long)*(int *)(lVar1 + 0x278)) {
          pbVar2 = (byte *)(*(long *)(lVar1 + 0x260) + 8);
          lVar6 = 0;
          do {
            if ((*pbVar2 & 1) != 0) break;
            lVar6 = lVar6 + 1;
            pbVar2 = pbVar2 + 0x20;
          } while (lVar6 < *(int *)(lVar1 + 0x278));
        }
        if ((int)lVar6 <= iVar7) break;
        FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
        iVar7 = iVar7 + 1;
      } while( true );
    }
    if ((*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0x1a)) && (*(int *)(param_2 + 0x2a8) == 1)) {
      lVar1 = (long)*(int *)(param_2 + 0x2d0) * 0x1070;
      if ((*(ulong *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar1) & 0x1010) != 0x1010) {
        FUN_100946dd8(*(long *)(DAT_1018450c0 + 0x141a8) + lVar1,*(undefined4 *)(param_2 + 0x2e0),
                      0x100e,(*(uint *)(param_2 + 0x9248) & 0x10000000) >> 0x1c,
                      (*(uint *)(param_2 + 0x9248) & 0x200) >> 9);
      }
    }
  }
  local_d0[0] = 0;
  local_d8 = 0xdfffff9c;
  FUN_100a764e6(param_2,local_d0,&local_d8);
  local_d0[0] = 1;
  local_d8 = 0xdfffff9c;
  FUN_100a764e6(param_2,local_d0,&local_d8);
  local_e0 = param_1;
  if ((DAT_101464ca8 | 1) == 3) {
    local_e8 = param_2 + 0xc;
    lVar1 = 0;
    do {
      local_d0[0] = *(int *)(param_2 + 0x7fc + lVar1);
      if (local_d0[0] < 0) {
        local_d0[0] = -(local_d0[0] * -2 & 0x1ffeU);
      }
      local_d8 = 0;
      local_ec = 5 - (uint)(lVar1 == 0);
      local_d1 = 0;
      FUN_100a228e2(&local_d8,local_e8,&local_ec,local_d0,&local_d1);
      lVar1 = lVar1 + 0x30;
    } while (lVar1 != 0x60);
  }
  else {
    local_e8 = param_2 + 0xc;
  }
  lVar6 = FUN_100a45afc(*local_e0,9);
  *(undefined4 *)(lVar6 + 0x14) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(lVar6 + 0x18) = 0xb;
  *(long *)(param_2 + 0xa38) = lVar6;
  puVar3 = operator_new(0xc0);
  *(undefined8 *)(puVar3 + 0x1a) = 0;
  *(undefined8 *)(puVar3 + 0x18) = 0;
  *(undefined8 *)(puVar3 + 0x16) = 0;
  *(undefined8 *)(puVar3 + 0x14) = 0;
  *(undefined8 *)(puVar3 + 0x12) = 0;
  *(undefined8 *)(puVar3 + 0x10) = 0;
  *(undefined8 *)(puVar3 + 0x27) = 0x200000001;
  puVar3[0x1e] = 0;
  *(undefined8 *)(puVar3 + 0x1c) = 0;
  *puVar3 = 0;
  *(undefined8 *)(puVar3 + 6) = 0;
  puVar3[8] = 0;
  *(undefined8 *)(puVar3 + 10) = 0;
  *(undefined8 *)(puVar3 + 0xc) = *(undefined8 *)(puVar3 + 8);
  puVar3[0x22] = 0;
  *(undefined8 *)(puVar3 + 2) = 0;
  puVar3[0xe] = 0;
  puVar3[0x24] = 0x42c80000;
  puVar3[0x25] = 0;
  *(undefined1 *)(puVar3 + 0x23) = 0;
  *(undefined1 *)(puVar3 + 0x26) = 0;
  puVar3[0x29] = 0;
  *(undefined1 *)(puVar3 + 0x2a) = 0;
  puVar3[0x2b] = 0;
  puVar3[0x2c] = 0;
  puVar3[0x2d] = 0;
  *(undefined4 **)(lVar6 + 0x338) = puVar3;
  local_d0[0] = 2;
  FUN_10094758c(puVar3);
  lVar1 = *(long *)(lVar6 + 0x338);
  *(undefined4 *)(lVar1 + 0x9c) = 0;
  if (*(int *)(param_2 + 0x2c) == 1) {
    FUN_100ab16ee(local_d0,"skel_horse");
    uVar4 = FUN_100a5e672(local_d0);
    FUN_1008e2b90(lVar1,uVar4);
    uStack_104 = extraout_XMM0_Db;
    if (local_c8 != local_b8) {
      _free(local_c8);
      uStack_104 = extraout_XMM0_Db_00;
    }
    iVar7 = *(int *)(DAT_1028261e8 + 0xcf0 + (long)*(int *)(param_2 + 0x2d4) * 0xd28);
    if (iVar7 == 0) {
      fVar9 = 1.0;
      uStack_104 = 0;
    }
    else {
      fVar9 = (float)iVar7 * 0.01;
    }
    *(float *)(param_2 + 0x2c0) = fVar9;
    puVar5 = operator_new(0x98);
    fVar12 = fVar9 * 0.4;
    fVar10 = fVar9 * 0.0;
    fVar13 = fVar9 * -0.3;
    fVar14 = fVar9 * 0.7;
    fVar9 = fVar9 * 0.8;
    fVar8 = fVar9;
  }
  else {
    if (*(int *)(param_2 + 0x2c) != 0) goto LAB_1009468ef;
    if (*(uint *)(param_2 + 0x30) < DAT_1037df850) {
      uVar4 = *(undefined8 *)(DAT_1037df838 + 0x460 + (ulong)*(uint *)(param_2 + 0x30) * 0x478);
    }
    else {
      uVar4 = 0;
    }
    FUN_1008e2b90(lVar1,uVar4);
    if (*(uint *)(param_2 + 0x30) < DAT_1037df850) {
      fVar8 = *(float *)(DAT_1037df838 + 0x468 + (ulong)*(uint *)(param_2 + 0x30) * 0x478);
    }
    else {
      fVar8 = 1.0;
    }
    *(float *)(param_2 + 0x2c0) = fVar8;
    puVar5 = operator_new(0x98);
    uStack_104 = 0;
    fVar12 = fVar8 * 0.3;
    fVar9 = fVar8 * 0.0;
    fVar13 = fVar8 * 0.01;
    fVar14 = fVar8 * 2.3;
    fVar10 = fVar9;
    fVar8 = fVar8 * 1.3;
  }
  puVar5[1] = 0x8ffffffff;
  puVar5[2] = 0x5f5e100ffffffff;
  puVar5[3] = 0xfa0a1f0005f5e100;
  *(undefined4 *)(puVar5 + 4) = 0xfa0a1f00;
  puVar5[8] = 0;
  *(undefined4 *)(puVar5 + 9) = 0;
  *(undefined4 *)(puVar5 + 7) = 0;
  puVar5[6] = 0;
  puVar5[5] = 0;
  *puVar5 = &PTR_FUN_1012c2418;
  *(float *)(puVar5 + 0x12) = fVar12;
  puVar5[0xe] = CONCAT44(fVar13,fVar10);
  puVar5[0xf] = (ulong)(uint)fVar14;
  puVar5[0x10] = CONCAT44(fVar9,fVar10);
  puVar5[0x11] = CONCAT44(uStack_104,fVar8);
  puVar5[10] = CONCAT44(fVar13,fVar10);
  puVar5[0xb] = (ulong)(uint)fVar14;
  puVar5[0xd] = CONCAT44(uStack_104,fVar8);
  puVar5[0xc] = CONCAT44(fVar9,fVar10);
  *(undefined8 **)(lVar6 + 0xa8) = puVar5;
LAB_1009468ef:
  FUN_100947740(local_e0,param_2);
  FUN_100a30a3e(lVar6,param_2 + 0x2c,param_2 + 0x2d0,param_2 + 0x2e0,param_2 + 0x2d4,param_2 + 0x870
                ,param_2 + 0xa24,param_2 + 0x9a4,local_e8,param_2 + 0x3c);
  FUN_100a35ad4(lVar6,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x2d0),
                param_2 + 0x870,param_2 + 0x9a4,*(undefined4 *)(param_2 + 0xc));
  if (*(int *)(param_2 + 0x2c) == 0) {
    uVar11 = FUN_100a8746c(param_2);
    *(undefined4 *)(param_2 + 0xa30) = uVar11;
    FUN_100947862(param_2,0,0x14);
    FUN_100947862(param_2,1,0x14);
  }
  FUN_10094793c(local_e0,param_2);
  FUN_100a83f32(param_2,1);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

