// hkpMeshWeldingUtility::createSingularVertexArray(hkVector4f const*, hkVector4f const*, int, hkVector4f*, int*)  Windows 0x681da0

int FUN_00681da0(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int local_2c;
  
  puVar1 = (undefined4 *)((param_3 % 3) * 0x10 + param_1);
  *param_4 = *puVar1;
  local_2c = 3;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  param_4[3] = puVar1[3];
  pfVar6 = (float *)(param_4 + 0xc);
  iVar3 = ((param_3 + 1) % 3) * 0x10;
  iVar4 = iVar3 + param_1;
  param_4[4] = *(undefined4 *)(iVar3 + param_1);
  param_4[5] = *(undefined4 *)(iVar4 + 4);
  param_4[6] = *(undefined4 *)(iVar4 + 8);
  param_4[7] = *(undefined4 *)(iVar4 + 0xc);
  iVar3 = ((param_3 + 2) % 3) * 0x10;
  iVar4 = iVar3 + param_1;
  param_4[8] = *(undefined4 *)(iVar3 + param_1);
  iVar3 = 0;
  param_4[9] = *(undefined4 *)(iVar4 + 4);
  param_4[10] = *(undefined4 *)(iVar4 + 8);
  param_4[0xb] = *(undefined4 *)(iVar4 + 0xc);
  pfVar2 = (float *)(param_2 + 8);
  do {
    iVar4 = 0;
    pfVar5 = (float *)(param_4 + 2);
    do {
      if ((*pfVar5 - *pfVar2) * (*pfVar5 - *pfVar2) +
          (pfVar5[-1] - pfVar2[-1]) * (pfVar5[-1] - pfVar2[-1]) +
          (pfVar5[-2] - pfVar2[-2]) * (pfVar5[-2] - pfVar2[-2]) == 0.0) {
        *(int *)(param_5 + iVar4 * 4) = iVar3;
        goto LAB_00681ec2;
      }
      iVar4 = iVar4 + 1;
      pfVar5 = pfVar5 + 4;
    } while (iVar4 < 2);
    local_2c = local_2c + 1;
    *pfVar6 = pfVar2[-2];
    pfVar6[1] = pfVar2[-1];
    pfVar6[2] = *pfVar2;
    pfVar6[3] = pfVar2[1];
    pfVar6 = pfVar6 + 4;
LAB_00681ec2:
    iVar3 = iVar3 + 1;
    pfVar2 = pfVar2 + 4;
    if (2 < iVar3) {
      return local_2c;
    }
  } while( true );
}

