// hkpMultiSphereAgent::hkpMultiSphereAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  macOS 0x1008c3520

void FUN_1008c3520(undefined8 *param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  float *pfVar12;
  undefined1 *local_138;
  int local_130;
  float *local_128;
  long *local_120;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 local_60 [12];
  byte local_54;
  float local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = param_5;
  *param_1 = &PTR_FUN_100dce110;
  param_1[3] = param_1 + 5;
  param_1[4] = 0x8000000400000000;
  lVar6 = *param_2;
  iVar4 = *(int *)(lVar6 + 0x18);
  if (4 < iVar4) {
    iVar11 = 8;
    if (7 < iVar4) {
      iVar11 = iVar4;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 3,iVar11,0x10);
  }
  FUN_1008a3620(0,local_60);
  pvVar8 = (void *)param_2[2];
  _memcpy(&local_118,pvVar8,0xb0);
  local_128 = &local_118;
  local_120 = param_2;
  if (0 < iVar4) {
    pfVar12 = (float *)(lVar6 + 0x20);
    iVar11 = 0;
    while( true ) {
      fVar1 = *pfVar12;
      fVar2 = pfVar12[1];
      fVar3 = pfVar12[2];
      local_c8 = local_f8 * fVar3 + local_108 * fVar2 + local_118 * fVar1;
      local_c4 = local_f4 * fVar3 + local_104 * fVar2 + local_114 * fVar1;
      local_c0 = local_f0 * fVar3 + local_100 * fVar2 + local_110 * fVar1;
      local_bc = fVar3 * local_ec + fVar2 * local_fc + fVar1 * local_10c;
      local_e8 = *(float *)((long)pvVar8 + 0x30) + local_c8;
      local_e4 = *(float *)((long)pvVar8 + 0x34) + local_c4;
      local_e0 = *(float *)((long)pvVar8 + 0x38) + local_c0;
      local_dc = *(float *)((long)pvVar8 + 0x3c) + local_bc;
      local_d8 = *(float *)((long)pvVar8 + 0x40) + local_c8;
      local_d4 = *(float *)((long)pvVar8 + 0x44) + local_c4;
      local_d0 = *(float *)((long)pvVar8 + 0x48) + local_c0;
      local_cc = *(float *)((long)pvVar8 + 0x4c) + local_bc;
      local_c8 = local_c8 + *(float *)((long)pvVar8 + 0x50);
      local_c4 = local_c4 + *(float *)((long)pvVar8 + 0x54);
      local_c0 = local_c0 + *(float *)((long)pvVar8 + 0x58);
      local_bc = local_bc + *(float *)((long)pvVar8 + 0x5c);
      local_48 = pfVar12[3];
      local_138 = local_60;
      iVar5 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = iVar5 + 1;
      lVar6 = param_1[3];
      lVar9 = *param_4;
      if ((int)param_4[5] == 0) {
        lVar10 = lVar9 + 0x2b0;
      }
      else {
        lVar10 = lVar9 + 0x779;
      }
      local_130 = iVar11;
      uVar7 = (**(code **)(lVar9 + 0xc48 +
                          (ulong)*(byte *)((ulong)*(byte *)(*param_3 + 0xc) +
                                          (ulong)local_54 * 0x23 + lVar10) * 0x28))
                        (&local_138,param_3,param_4,param_5);
      lVar9 = (long)iVar5 * 0x10;
      *(undefined8 *)(lVar6 + 8 + lVar9) = uVar7;
      *(int *)(lVar6 + lVar9) = iVar11;
      if (iVar4 + -1 == iVar11) break;
      iVar11 = iVar11 + 1;
      pvVar8 = (void *)param_2[2];
      pfVar12 = pfVar12 + 4;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

