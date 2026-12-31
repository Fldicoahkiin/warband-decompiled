// hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008b9770

/* hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::processCollision(hkpCdBody const&,
   hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent>::processCollision
          (hkpSymmetricAgentLinearCast<hkpShapeCollectionAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  hkpProcessCollisionOutput *phVar1;
  float fVar2;
  float fVar3;
  hkpProcessCollisionOutput hVar4;
  hkpProcessCollisionOutput hVar5;
  undefined2 uVar6;
  long lVar7;
  float *pfVar8;
  
  pfVar8 = *(float **)param_4;
  fVar2 = *(float *)(param_4 + 0x3030);
  FUN_1008b2aa0(this,param_2,param_1);
  if (pfVar8 < *(float **)param_4) {
    do {
      fVar3 = pfVar8[7];
      *pfVar8 = pfVar8[4] * fVar3 + *pfVar8;
      pfVar8[1] = pfVar8[5] * fVar3 + pfVar8[1];
      pfVar8[2] = pfVar8[6] * fVar3 + pfVar8[2];
      pfVar8[3] = fVar3 * fVar3 + pfVar8[3];
      pfVar8[4] = -pfVar8[4];
      pfVar8[5] = -pfVar8[5];
      pfVar8[6] = -pfVar8[6];
      pfVar8 = pfVar8 + 0xc;
    } while (pfVar8 < *(float **)param_4);
  }
  if ((fVar2 != *(float *)(param_4 + 0x3030)) || (NAN(fVar2) || NAN(*(float *)(param_4 + 0x3030))))
  {
    *(uint *)(param_4 + 0x3020) = *(uint *)(param_4 + 0x3020) ^ 0x80000000;
    *(uint *)(param_4 + 0x3024) = *(uint *)(param_4 + 0x3024) ^ 0x80000000;
    *(uint *)(param_4 + 0x3028) = *(uint *)(param_4 + 0x3028) ^ 0x80000000;
    phVar1 = param_4 + 0x304a;
    *phVar1 = (hkpProcessCollisionOutput)((char)*phVar1 << 4 | (byte)*phVar1 >> 4);
    hVar4 = param_4[0x3048];
    hVar5 = param_4[0x3049];
    param_4[0x3048] = hVar5;
    param_4[0x3049] = hVar4;
    lVar7 = (ulong)(byte)hVar4 + (ulong)(byte)hVar5;
    uVar6 = *(undefined2 *)(param_4 + 0x3040);
    *(undefined2 *)(param_4 + 0x3040) = *(undefined2 *)(param_4 + lVar7 * 2 + 0x303e);
    *(undefined2 *)(param_4 + lVar7 * 2 + 0x303e) = uVar6;
    if (((byte)param_4[0x3049] & (byte)param_4[0x3048]) == 2) {
      uVar6 = *(undefined2 *)(param_4 + 0x3042);
      *(undefined2 *)(param_4 + 0x3042) = *(undefined2 *)(param_4 + 0x3044);
      *(undefined2 *)(param_4 + 0x3044) = uVar6;
    }
  }
  return;
}

