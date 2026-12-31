// hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x11f4310

/* hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::processCollision(hkpCdBody const&,
   hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::processCollision
          (hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  hkpProcessCollisionOutput *phVar1;
  float fVar2;
  hkpProcessCollisionOutput hVar3;
  hkpProcessCollisionOutput hVar4;
  undefined2 uVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  
  pfVar7 = *(float **)param_4;
  fVar2 = *(float *)(param_4 + 0x3030);
  hkpShapeCollectionAgent::processCollision
            ((hkpShapeCollectionAgent *)this,param_2,param_1,param_3,param_4);
  if (pfVar7 < *(float **)param_4) {
    do {
      fVar6 = pfVar7[7];
      *pfVar7 = fVar6 * pfVar7[4] + *pfVar7;
      pfVar7[1] = fVar6 * pfVar7[5] + pfVar7[1];
      pfVar7[2] = fVar6 * pfVar7[6] + pfVar7[2];
      pfVar7[3] = fVar6 * fVar6 + pfVar7[3];
      pfVar8 = pfVar7 + 0xc;
      pfVar7[4] = -pfVar7[4];
      pfVar7[5] = -pfVar7[5];
      pfVar7[6] = -pfVar7[6];
      pfVar7[7] = fVar6;
      pfVar7 = pfVar8;
    } while (pfVar8 < *(float **)param_4);
  }
  if (fVar2 != *(float *)(param_4 + 0x3030)) {
    hVar3 = param_4[0x3049];
    hVar4 = param_4[0x3048];
    phVar1 = param_4 + 0x304a;
    *phVar1 = (hkpProcessCollisionOutput)((char)*phVar1 << 4 | (byte)*phVar1 >> 4);
    *(uint *)(param_4 + 0x3020) = *(uint *)(param_4 + 0x3020) ^ 0x80000000;
    *(uint *)(param_4 + 0x3024) = *(uint *)(param_4 + 0x3024) ^ 0x80000000;
    *(uint *)(param_4 + 0x3028) = *(uint *)(param_4 + 0x3028) ^ 0x80000000;
    *(undefined4 *)(param_4 + 0x302c) = *(undefined4 *)(param_4 + 0x302c);
    param_4[0x3049] = hVar4;
    param_4[0x3048] = hVar3;
    lVar9 = (long)(int)(((byte)hVar3 - 1) + (uint)(byte)hVar4);
    uVar5 = *(undefined2 *)(param_4 + 0x3040);
    *(undefined2 *)(param_4 + 0x3040) = *(undefined2 *)(param_4 + lVar9 * 2 + 0x3040);
    *(undefined2 *)(param_4 + lVar9 * 2 + 0x3040) = uVar5;
    if (((byte)hVar4 & (byte)hVar3) == 2) {
      uVar5 = *(undefined2 *)(param_4 + 0x3044);
      *(undefined2 *)(param_4 + 0x3044) = *(undefined2 *)(param_4 + 0x3042);
      *(undefined2 *)(param_4 + 0x3042) = uVar5;
      return;
    }
  }
  return;
}

