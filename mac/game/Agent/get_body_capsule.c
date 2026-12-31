// Agent::get_body_capsule(rglCapsule&) const  macOS 0x100a865c8

undefined4 FUN_100a865c8(long param_1,long *param_2,float param_3,float param_4)

{
  undefined8 *puVar1;
  float fVar2;
  undefined4 extraout_XMM0_Dc;
  float extraout_XMM0_Dc_00;
  undefined4 extraout_XMM0_Dd;
  float extraout_XMM0_Dd_00;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 in_XMM1_Dc;
  undefined4 in_XMM1_Dd;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  two_doubles tVar11;
  undefined4 local_ec;
  undefined1 local_e8 [8];
  float fStack_e0;
  float fStack_dc;
  undefined1 local_d8 [8];
  float fStack_d0;
  float fStack_cc;
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (*(long *)(param_1 + 0xa38) == 0) {
      FUN_100ab16ee(local_c0,"WARNING:CHECK INVALID ENTITY");
      local_ec = 0xffffffff;
      FUN_100a1fcde(local_c0,&local_ec,0);
      if (local_b8 != local_a8) {
        _free(local_b8);
      }
      fVar2 = (float)*(undefined8 *)(param_1 + 0x44) + 0.0;
      fVar6 = (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20) + 0.0;
      uVar5 = 0;
      fVar3 = *(float *)(&DAT_100b4d6e8 + (ulong)(*(int *)(param_1 + 0x120) == -1) * 4) +
              *(float *)(param_1 + 0x4c);
      uVar8 = 0;
      fVar4 = fVar3 + -0.5;
      fVar3 = fVar3 + 0.5;
      fVar7 = 0.4;
      fVar9 = fVar2;
      fVar10 = fVar6;
    }
    else {
      puVar1 = (undefined8 *)(param_1 + 200);
      tVar11 = FUN_1008e15d6(puVar1,(float *)(*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338
                                                                 ) + 8) + 0x790));
      fStack_d0 = (float)extraout_XMM0_Dc;
      local_d8 = (undefined1  [8])tVar11.low;
      fStack_cc = (float)extraout_XMM0_Dd;
      fStack_e0 = (float)in_XMM1_Dc;
      local_e8 = (undefined1  [8])tVar11.high;
      fStack_dc = (float)in_XMM1_Dd;
      tVar11 = FUN_1008e15d6(puVar1,(float *)(*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338
                                                                 ) + 8) + 0xe68));
      fVar4 = tVar11.high._0_4_ + (float)local_e8._0_4_;
      local_e8._4_4_ = (tVar11.low._4_4_ + (float)local_d8._4_4_) * 0.5;
      local_e8._0_4_ = (tVar11.low._0_4_ + (float)local_d8._0_4_) * 0.5;
      fStack_e0 = (extraout_XMM0_Dc_00 + fStack_d0) * 0.0;
      fStack_dc = (extraout_XMM0_Dd_00 + fStack_cc) * 0.0;
      local_d8._4_4_ = tVar11.high._4_4_;
      local_d8._0_4_ = fVar4 * 0.5;
      fStack_d0 = (float)in_XMM1_Dc;
      fStack_cc = (float)in_XMM1_Dd;
      tVar11 = FUN_1008e15d6(puVar1,(float *)(*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338
                                                                 ) + 8) + 0x1540));
      fVar3 = tVar11.high._0_4_;
      uVar5 = tVar11.high._4_4_;
      fVar2 = tVar11.low._0_4_;
      fVar6 = tVar11.low._4_4_;
      fVar7 = *(float *)(param_1 + 0x2c0) * 0.38;
      fVar4 = (float)local_d8._0_4_;
      uVar8 = local_d8._4_4_;
      fVar9 = (float)local_e8._0_4_;
      fVar10 = (float)local_e8._4_4_;
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x44) + 0.0;
    uVar5 = 0;
    fVar6 = *(float *)(param_1 + 0x48) + 0.8;
    fVar3 = *(float *)(param_1 + 0x4c) + 0.85;
    fVar7 = 0.6;
    fVar4 = *(float *)(param_1 + 0x4c) + 0.8;
    uVar8 = 0;
    fVar9 = fVar2;
    fVar10 = *(float *)(param_1 + 0x48) + -0.3;
  }
  param_2[10] = CONCAT44(fVar10,fVar9);
  param_2[0xb] = CONCAT44(uVar8,fVar4);
  param_2[0xc] = CONCAT44(fVar6,fVar2);
  param_2[0xd] = CONCAT44(uVar5,fVar3);
  *(float *)(param_2 + 0x12) = fVar7;
  (**(code **)(*param_2 + 0x78))(param_2);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (int)*(long *)PTR____stack_chk_guard_100c10798;
}

