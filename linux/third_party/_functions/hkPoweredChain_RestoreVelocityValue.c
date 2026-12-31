// _hkPoweredChain_RestoreVelocityValue  Linux 0x1410560

void hkPoweredChain_RestoreVelocityValue(int param_1,int param_2,long *param_3,long param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar6 = (long)param_1;
  lVar8 = (ulong)*(uint *)(param_3[8] + lVar6 * 4) + param_3[9];
  lVar7 = (ulong)*(uint *)(param_3[8] + (long)(param_1 + 1) * 4) + param_3[9];
  lVar1 = lVar6 * 0x40 + param_3[0xb] + (long)param_2 * 0x14;
  pfVar5 = (float *)((long)(param_2 + param_1 * 3) * 0x20 + param_3[7]);
  fVar2 = *(float *)(lVar1 + 0x10);
  fVar3 = *(float *)(lVar1 + 0x14);
  fVar4 = *(float *)(*param_3 + 0x40);
  *(float *)(param_4 + lVar6 * 0x20 + 0x10 + (long)param_2 * 4) =
       pfVar5[7] * fVar2 -
       (fVar4 * fVar2 *
        (pfVar5[2] * *(float *)(lVar8 + 0x58) + pfVar5[6] * *(float *)(lVar7 + 0x58)) +
        fVar3 * ((*(float *)(lVar8 + 0x28) - *(float *)(lVar8 + 0x58)) * pfVar5[2] +
                (*(float *)(lVar7 + 0x28) - *(float *)(lVar7 + 0x58)) * pfVar5[6]) +
       fVar4 * fVar2 * (pfVar5[1] * *(float *)(lVar8 + 0x54) + pfVar5[5] * *(float *)(lVar7 + 0x54))
       + fVar3 * ((*(float *)(lVar8 + 0x24) - *(float *)(lVar8 + 0x54)) * pfVar5[1] +
                 (*(float *)(lVar7 + 0x24) - *(float *)(lVar7 + 0x54)) * pfVar5[5]) +
       fVar4 * fVar2 * (*pfVar5 * *(float *)(lVar8 + 0x50) + pfVar5[4] * *(float *)(lVar7 + 0x50)) +
       fVar3 * ((*(float *)(lVar8 + 0x20) - *(float *)(lVar8 + 0x50)) * *pfVar5 +
               (*(float *)(lVar7 + 0x20) - *(float *)(lVar7 + 0x50)) * pfVar5[4]));
  return;
}

