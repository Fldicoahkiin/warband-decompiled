// FUN_006d4820  Windows 0x6d4820

undefined4 FUN_006d4820(int param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined ****ppppuVar4;
  undefined1 *local_150;
  undefined4 local_14c;
  int *local_148;
  undefined4 local_144;
  int local_140 [2];
  undefined4 *local_138;
  undefined4 local_134;
  int local_130 [13];
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined **local_f0 [2];
  undefined **local_e8;
  undefined **local_e4;
  undefined **local_e0;
  undefined **local_dc;
  undefined4 local_d0;
  undefined **local_c0;
  undefined4 local_bc;
  undefined4 local_94;
  int local_90;
  undefined4 uStack_84;
  undefined1 local_80 [12];
  int local_74;
  undefined ***local_60 [23];
  
  FUN_0066c4e0(local_80,0x3c23d70a);
  local_130[0xc] = *param_3;
  local_fc = param_3[1];
  local_14c = 0xffffffff;
  local_f8 = param_3[2];
  local_140[1] = 0xffffffff;
  local_f4 = param_3[3];
  local_150 = local_80;
  local_148 = local_140 + 4;
  local_130[1] = 0;
  local_130[2] = 0;
  local_130[3] = 0;
  local_130[4] = 0;
  local_130[6] = 0;
  local_130[7] = 0;
  local_144 = 0;
  local_130[8] = 0;
  local_140[0] = param_2;
  local_130[9] = 0;
  local_134 = 0;
  local_130[0xb] = 0;
  local_90 = 0;
  local_130[0] = 0x3f800000;
  local_130[5] = 0x3f800000;
  local_138 = &DAT_02dad200;
  local_130[10] = 0x3f800000;
  local_c0 = hkpClosestCdPointCollector::vftable;
  local_94 = 0x7f7fffee;
  local_bc = 0x7f7fffee;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x7c) + 0x9a8 +
                     (uint)*(byte *)((local_74 + 0xd) * 0x20 + *(int *)(param_2 + 0xc) +
                                    *(int *)(param_1 + 0x7c)) * 0x14);
  puVar3 = *(undefined4 **)(param_1 + 0x74);
  ppppuVar4 = local_60;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppppuVar4 = (undefined ***)*puVar3;
    puVar3 = puVar3 + 1;
    ppppuVar4 = ppppuVar4 + 1;
  }
  local_60[1] = (undefined ***)0x7effffee;
  FUN_0067bd90(local_f0);
  local_60[2] = local_f0;
  local_f0[0] = hkpNullCollisionFilter::vftable;
  local_e8 = hkpNullCollisionFilter::vftable;
  local_e4 = hkpNullCollisionFilter::vftable;
  local_e0 = hkpNullCollisionFilter::vftable;
  local_dc = hkpNullCollisionFilter::vftable;
  local_d0 = 1;
  (*pcVar1)(&local_150,local_140,local_60,&local_c0);
  if (local_90 == 0) {
    FUN_0067bdf0();
    return 0;
  }
  FUN_0067bdf0();
  return uStack_84;
}

