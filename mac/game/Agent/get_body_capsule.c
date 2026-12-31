// Agent::get_body_capsule(rglCapsule&) const  macOS 0x100a865c8

void FUN_100a865c8(undefined8 param_1,undefined8 param_2,long param_3,long *param_4)

{
  float fVar1;
  undefined8 uVar2;
  long lVar3;
  float fVar4;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dc_00;
  float extraout_XMM0_Dd;
  float extraout_XMM0_Dd_00;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined4 local_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_d8;
  float fStack_d0;
  float fStack_cc;
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  uVar6 = (undefined4)((ulong)param_2 >> 0x20);
  fVar5 = (float)param_2;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_3 + 0x2c) == 0) {
    if (*(long *)(param_3 + 0xa38) == 0) {
      FUN_100ab16ee(local_c0,"WARNING:CHECK INVALID ENTITY");
      local_ec = 0xffffffff;
      FUN_100a1fcde(local_c0,&local_ec,0);
      if (local_b8 != local_a8) {
        _free(local_b8);
      }
      fVar1 = (float)*(undefined8 *)(param_3 + 0x44) + 0.0;
      fVar4 = (float)((ulong)*(undefined8 *)(param_3 + 0x44) >> 0x20) + 0.0;
      lVar3 = CONCAT44(fVar4,fVar1);
      uVar6 = 0;
      fVar5 = *(float *)(&DAT_100b4d6e8 + (ulong)(*(int *)(param_3 + 0x120) == -1) * 4) +
              *(float *)(param_3 + 0x4c);
      local_d8._4_4_ = 0.0;
      fVar8 = fVar5 + -0.5;
      fVar5 = fVar5 + 0.5;
      fVar7 = 0.4;
    }
    else {
      lVar3 = param_3 + 200;
      local_d8 = FUN_1008e15d6(lVar3,*(long *)(*(long *)(*(long *)(param_3 + 0xa38) + 0x338) + 8) +
                                     0x790);
      local_e8 = fVar5;
      fStack_d0 = extraout_XMM0_Dc;
      fStack_cc = extraout_XMM0_Dd;
      uVar2 = FUN_1008e15d6(lVar3,*(long *)(*(long *)(*(long *)(param_3 + 0xa38) + 0x338) + 8) +
                                  0xe68);
      fVar5 = fVar5 + local_e8;
      local_e8 = ((float)uVar2 + (float)local_d8) * 0.5;
      fStack_e4 = ((float)((ulong)uVar2 >> 0x20) + local_d8._4_4_) * 0.5;
      fStack_e0 = (extraout_XMM0_Dc_00 + fStack_d0) * 0.0;
      fStack_dc = (extraout_XMM0_Dd_00 + fStack_cc) * 0.0;
      fVar5 = fVar5 * 0.5;
      local_d8._0_4_ = fVar5;
      local_d8._4_4_ = (float)uVar6;
      lVar3 = FUN_1008e15d6(lVar3,*(long *)(*(long *)(*(long *)(param_3 + 0xa38) + 0x338) + 8) +
                                  0x1540);
      fVar7 = *(float *)(param_3 + 0x2c0) * 0.38;
      fVar8 = (float)local_d8;
      fVar1 = local_e8;
      fVar4 = fStack_e4;
    }
  }
  else {
    fVar1 = *(float *)(param_3 + 0x44) + 0.0;
    uVar6 = 0;
    local_d8._4_4_ = 0.0;
    lVar3 = CONCAT44(*(float *)(param_3 + 0x48) + 0.8,fVar1);
    fVar5 = *(float *)(param_3 + 0x4c) + 0.85;
    fVar7 = 0.6;
    fVar8 = *(float *)(param_3 + 0x4c) + 0.8;
    fVar4 = *(float *)(param_3 + 0x48) + -0.3;
  }
  param_4[10] = CONCAT44(fVar4,fVar1);
  param_4[0xb] = CONCAT44(local_d8._4_4_,fVar8);
  param_4[0xc] = lVar3;
  param_4[0xd] = CONCAT44(uVar6,fVar5);
  *(float *)(param_4 + 0x12) = fVar7;
  (**(code **)(*param_4 + 0x78))(param_4);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

