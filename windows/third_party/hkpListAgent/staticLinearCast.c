// hkpListAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x68e1a0

void thunk_FUN_0068d740(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4
                       ,int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **ppuStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined **ppuStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 auStack_80 [20];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  fVar1 = (float)param_3[0x14];
  puVar3 = param_3;
  puVar4 = auStack_80;
  for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  fStack_2c = -(float)param_3[0x15];
  fStack_28 = -(float)param_3[0x16];
  fStack_24 = -(float)param_3[0x17];
  uStack_d0 = param_3[0x14];
  uStack_dc = 0x7f7fffee;
  uStack_cc = param_3[0x15];
  uStack_c8 = param_3[0x16];
  uStack_c4 = param_3[0x17];
  uStack_c0 = param_4;
  ppuStack_e0 = hkpSymmetricAgentFlipCastCollector::vftable;
  fStack_30 = -fVar1;
  if (param_5 == 0) {
    FUN_0069b420(param_2,param_1,auStack_80,&ppuStack_e0,0);
    return;
  }
  ppuStack_b0 = hkpSymmetricAgentFlipCastCollector::vftable;
  uStack_ac = 0x7f7fffee;
  uStack_a0 = param_3[0x14];
  uStack_9c = param_3[0x15];
  uStack_98 = param_3[0x16];
  uStack_94 = param_3[0x17];
  iStack_90 = param_5;
  FUN_0069b420(param_2,param_1,auStack_80,&ppuStack_e0,&ppuStack_b0);
  return;
}

