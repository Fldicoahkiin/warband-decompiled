// _hkPoweredChainBuildJacobian  Windows 0x790020

void FUN_00790020(float *param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  uint *puVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint local_8;
  
  puVar5 = (uint *)param_1;
  pfVar9 = (float *)param_1[9];
  fVar1 = param_1[1];
  uVar3 = (uint)*param_1;
  fVar2 = param_1[2];
  pfVar8 = (float *)param_1[7];
  pfVar4 = (float *)*param_3;
  pfVar4[2] = param_1[0xb];
  *pfVar4 = *pfVar4 + 1.1920929e-07;
  pfVar4[6] = fVar1;
  pfVar4[7] = fVar2;
  pfVar4[4] = (float)((uVar3 & 0xffff) * 0x534 + 0x53 & 0xfffffff0);
  local_8 = uVar3 + 1;
  *(undefined1 *)pfVar4 = 0x1f;
  *(short *)(pfVar4 + 1) = (short)uVar3;
  pfVar6 = pfVar4 + (uVar3 & 0xffff) * 0x13c + 0x10;
  if (0 < (int)local_8) {
    do {
      *pfVar6 = *pfVar8;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if (0 < (int)uVar3) {
    pfVar6 = pfVar4 + (uint)*(ushort *)(pfVar4 + 1) * 0x13d + 0x11;
    param_1 = pfVar9;
    local_8 = uVar3;
    do {
      local_8 = local_8 - 1;
      pfVar9 = param_1;
      pfVar8 = pfVar6;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar8 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar8 = pfVar8 + 1;
      }
      pfVar6 = pfVar6 + 0x10;
      param_1 = param_1 + 0x10;
    } while (local_8 != 0);
  }
  pfVar4[5] = (float)puVar5[10];
  pfVar4[2] = (float)puVar5[0xb];
  FUN_0078f170(*puVar5,puVar5 + 3,puVar5[9],*param_3 + 0x20,uVar3 * 0x90 + 0x20 + *param_3,
               pfVar4 + (uint)*(ushort *)(pfVar4 + 1) * 0x13c + 0x10,puVar5[8],
               pfVar4 + (uint)*(ushort *)(pfVar4 + 1) * 0x3c + 8,uVar3 * 0x3c0);
  *param_3 = *param_3 + (int)pfVar4[4];
  return;
}

