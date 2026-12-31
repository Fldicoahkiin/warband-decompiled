// rglWidget_base::update_text()  macOS 0x10092bdda

undefined8 FUN_10092bdda(long *param_1)

{
  float fVar1;
  void *pvVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float extraout_XMM0_Db;
  float extraout_XMM0_Db_00;
  float extraout_XMM0_Db_01;
  uint uVar11;
  undefined8 local_e8;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_1[0x3f] == 0) {
    pvVar2 = operator_new(0x3d0);
    FUN_1008d6e5c(pvVar2);
    uVar3 = FUN_1008d719a(&DAT_10384ba20);
    *(undefined8 *)((long)pvVar2 + 0x150) = uVar3;
    (**(code **)(*param_1 + 0x120))(param_1,6,pvVar2);
  }
  if (*(char *)((long)param_1 + 0x223) != '\0') {
    lVar8 = param_1[0x3f];
    if (*(int *)(lVar8 + 0x2c4) != 1) {
      *(undefined4 *)(lVar8 + 0x2c4) = 1;
      *(undefined1 *)(lVar8 + 0x3c9) = 0;
    }
    if (*(int *)(lVar8 + 0x2e4) != 1) {
      *(undefined4 *)(lVar8 + 0x2e4) = 1;
      *(undefined1 *)(lVar8 + 0x3c9) = 0;
    }
  }
  lVar6 = DAT_1014a4040;
  lVar8 = param_1[0x45];
  if (lVar8 == 0) {
    if ((char)param_1[0x5b] == '\0') {
      lVar7 = param_1[0x3f];
      local_d0[0] = 0xffffffff;
      uVar11 = *(uint *)((long)param_1 + 0x2dc);
      local_d4 = 0x3e99999a;
      FUN_1008d7392(lVar7);
      goto LAB_10092c26a;
    }
    local_c8 = local_b8;
    local_c0 = 0x80;
    local_b8[0] = 0;
    iVar5 = 0;
    local_d0[0] = 0;
    if (0 < *(int *)((long)param_1 + 0x244)) {
      iVar4 = 0;
      do {
        FUN_100ab15ea(local_d0,iVar5 + 1);
        local_c8[local_c0._4_4_] = 0x2a;
        local_c8[(long)local_c0._4_4_ + 1] = 0;
        iVar5 = local_c0._4_4_ + 1;
        local_c0 = CONCAT44(iVar5,(undefined4)local_c0);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)((long)param_1 + 0x244));
    }
    lVar6 = DAT_1014a4040;
    lVar8 = param_1[0x3f];
    local_d4 = 0xffffffff;
    uVar11 = *(uint *)((long)param_1 + 0x2dc);
    local_d8 = 0x3e99999a;
    FUN_1008d7392(lVar8);
    fVar9 = FUN_10091336a(lVar6,(long)local_d0,(float *)((long)param_1 + 0x2cc),
                          (float *)(param_1 + 0x5a),lVar8,&local_d4,(float *)(param_1 + 0x59),
                          (float *)((long)param_1 + 0x1b4),uVar11,&local_d8);
    fVar10 = extraout_XMM0_Db_00;
  }
  else {
    if ((char)param_1[0x5b] == '\0') {
      lVar7 = param_1[0x3f];
      local_d0[0] = 0xffffffff;
      uVar11 = *(uint *)((long)param_1 + 0x2dc);
      local_d4 = 0x3e99999a;
      FUN_1008d7392(lVar7);
      lVar6 = lVar8;
LAB_10092c26a:
      fVar10 = FUN_10091336a(lVar6,(long)(param_1 + 0x46),(float *)((long)param_1 + 0x2cc),
                             (float *)(param_1 + 0x5a),lVar7,local_d0,(float *)(param_1 + 0x59),
                             (float *)((long)param_1 + 0x1b4),uVar11,&local_d4);
      local_e8 = CONCAT44(extraout_XMM0_Db_01 + 0.0,*(float *)(param_1 + 0x59) + fVar10);
      goto LAB_10092c28a;
    }
    local_c8 = local_b8;
    local_c0 = 0x80;
    local_b8[0] = 0;
    iVar5 = 0;
    local_d0[0] = 0;
    if (0 < *(int *)((long)param_1 + 0x244)) {
      iVar4 = 0;
      do {
        FUN_100ab15ea(local_d0,iVar5 + 1);
        local_c8[local_c0._4_4_] = 0x2a;
        local_c8[(long)local_c0._4_4_ + 1] = 0;
        iVar5 = local_c0._4_4_ + 1;
        local_c0 = CONCAT44(iVar5,(undefined4)local_c0);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)((long)param_1 + 0x244));
      lVar8 = param_1[0x45];
    }
    lVar6 = param_1[0x3f];
    local_d4 = 0xffffffff;
    uVar11 = *(uint *)((long)param_1 + 0x2dc);
    local_d8 = 0x3e99999a;
    FUN_1008d7392(lVar6);
    fVar9 = FUN_10091336a(lVar8,(long)local_d0,(float *)((long)param_1 + 0x2cc),
                          (float *)(param_1 + 0x5a),lVar6,&local_d4,(float *)(param_1 + 0x59),
                          (float *)((long)param_1 + 0x1b4),uVar11,&local_d8);
    fVar10 = extraout_XMM0_Db;
  }
  fVar1 = *(float *)(param_1 + 0x59);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  local_e8 = CONCAT44(fVar10 + 0.0,fVar9 + fVar1);
LAB_10092c28a:
  (**(code **)(*param_1 + 0x180))(param_1,param_1 + 0x5c);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_e8;
}

