// hkpBoxBoxAgent::createBoxBoxAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x698a40

undefined4 * FUN_00698a40(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  
  fVar1 = *(float *)(param_3 + 4);
  fVar2 = *(float *)(*param_1 + 0x2c) * 1.999;
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    fVar1 = *(float *)(param_3 + 4);
    fVar2 = *(float *)(*param_2 + 0x2c) * 1.999;
    if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
      TlsGetValue(DAT_02dad240);
      puVar3 = (undefined4 *)FUN_00645ab0(0x50,0x20);
      puVar3[2] = param_4;
      *(undefined2 *)(puVar3 + 1) = 0x50;
      *(undefined2 *)((int)puVar3 + 6) = 1;
      *puVar3 = hkpBoxBoxAgent::vftable;
      FUN_0070ebb0();
      return puVar3;
    }
  }
  puVar3 = (undefined4 *)FUN_006a0950(param_1,param_2,param_3,param_4);
  return puVar3;
}

