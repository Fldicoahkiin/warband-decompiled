// hkpGskBaseAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x12052a0

/* hkpGskBaseAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdPointCollector&) */

void hkpGskBaseAgent::staticGetClosestPoints
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdPointCollector *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  hkTransformf *phVar3;
  hkpTriangleShape *phVar4;
  hkpConvexShape *phVar5;
  hkpConvexShape *phVar6;
  float *pfVar7;
  undefined8 uVar8;
  int iVar9;
  float *pfVar10;
  undefined8 *in_FS_OFFSET;
  float fVar11;
  float fVar12;
  hkpConvexShape local_2c8 [8];
  byte local_2c0;
  byte local_2bf;
  byte local_2be;
  hkVector4f local_2b8 [16];
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  float local_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  undefined8 local_288;
  undefined8 uStack_280;
  float local_278;
  float fStack_274;
  float fStack_270;
  float local_268;
  float fStack_264;
  float fStack_260;
  float local_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float local_248;
  float fStack_244;
  float fStack_240;
  float local_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float local_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float local_218;
  float local_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  undefined8 local_1d8;
  ulong local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  hkpCdBody *local_1a8;
  hkpCdBody *local_1a0;
  undefined1 local_f8 [200];
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtGsk";
    uVar8 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar8;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  phVar3 = *(hkTransformf **)param_2;
  phVar4 = *(hkpTriangleShape **)param_1;
  hkTransformf::setMulInverseMul
            ((hkTransformf *)&local_278,*(hkTransformf **)(param_1 + 0x10),
             *(hkTransformf **)(param_2 + 0x10));
  if (phVar3[0xc] == (hkTransformf)0x2) {
    hkpGskCache::initTriangle(local_2c8,phVar4,phVar3);
  }
  else {
    hkpGskCache::init((hkpGskCache *)local_2c8,(hkpConvexShape *)phVar4,(hkpConvexShape *)phVar3,
                      (hkTransformf *)&local_278);
  }
  local_1c8 = 0;
  phVar5 = *(hkpConvexShape **)param_1;
  phVar6 = *(hkpConvexShape **)param_2;
  local_1d8._0_4_ = (uint)local_2c0;
  local_1d8._4_4_ = (uint)local_2bf;
  local_1d0 = (ulong)CONCAT14(local_2be >> 4,(uint)local_2be) & 0xffffffff0000000f;
  (**(code **)(*(long *)phVar5 + 0x58))(phVar5,local_2c8,local_2c0,&local_1b8);
  (**(code **)(*(long *)phVar6 + 0x58))
            (phVar6,local_2c8 + (long)(int)(uint)local_1d8 * 2,local_1d8._4_4_,local_f8);
  iVar9 = hkpGsk::getClosestFeature
                    ((hkpGsk *)&local_1d8,phVar5,phVar6,(hkTransformf *)&local_278,local_2b8);
  if (iVar9 == 0) {
    hkpGsk::convertFeatureToClosestDistance((hkpGsk *)&local_1d8,local_2b8,(hkpGskOut *)&local_238);
    pfVar10 = *(float **)(param_1 + 0x10);
    local_1e8 = local_238 * *pfVar10 + fStack_234 * pfVar10[4] + fStack_230 * pfVar10[8];
    fStack_1e4 = local_238 * pfVar10[1] + fStack_234 * pfVar10[5] + fStack_230 * pfVar10[9];
    fStack_1e0 = local_238 * pfVar10[2] + fStack_234 * pfVar10[6] + fStack_230 * pfVar10[10];
    fStack_1dc = local_238 * pfVar10[3] + fStack_234 * pfVar10[7] + fStack_230 * pfVar10[0xb];
    local_1f8 = CONCAT44(fStack_1e4,local_1e8);
    uStack_1f0 = CONCAT44(fStack_1dc,fStack_1e0);
    local_218 = (local_218 - *(float *)(phVar5 + 0x18)) - *(float *)(phVar6 + 0x18);
    if (local_218 < *(float *)(param_3 + 0x10)) {
      fVar11 = -local_218;
      fVar12 = -*(float *)(phVar5 + 0x18);
      local_228 = fVar12 * local_238 + local_228;
      fStack_224 = fVar12 * fStack_234 + fStack_224;
      fStack_220 = fVar12 * fStack_230 + fStack_220;
      fStack_21c = fVar12 * fStack_22c + fStack_21c;
      local_248 = (fVar11 * local_238 + local_228) - local_248;
      fStack_244 = (fVar11 * fStack_234 + fStack_224) - fStack_244;
      fStack_240 = (fVar11 * fStack_230 + fStack_220) - fStack_240;
      local_208 = local_248 * local_278 + fStack_274 * fStack_244 + fStack_270 * fStack_240;
      fStack_204 = local_248 * local_268 + fStack_264 * fStack_244 + fStack_260 * fStack_240;
      fStack_200 = local_248 * local_258 + fStack_254 * fStack_244 + fStack_250 * fStack_240;
      fStack_1fc = local_248 * fStack_254 + fStack_24c * fStack_244 + fStack_24c * fStack_240;
      if ((phVar6[0xc] == (hkpConvexShape)0x2) && (*(int *)(param_3 + 8) != 0)) {
        if (local_1c8._4_4_ != 0) {
          hkpGsk::exitAndExportCacheImpl((hkpGsk *)&local_1d8,(hkpGskCache *)local_2c8);
          pfVar10 = *(float **)(param_1 + 0x10);
        }
        pfVar7 = *(float **)(param_2 + 0x10);
        local_2a8 = local_1f8;
        uStack_2a0 = uStack_1f0;
        local_298 = local_208 * *pfVar7 + fStack_204 * pfVar7[4] + fStack_200 * pfVar7[8] +
                    pfVar7[0xc];
        fStack_294 = local_208 * pfVar7[1] + fStack_204 * pfVar7[5] + fStack_200 * pfVar7[9] +
                     pfVar7[0xd];
        fStack_290 = local_208 * pfVar7[2] + fStack_204 * pfVar7[6] + fStack_200 * pfVar7[10] +
                     pfVar7[0xe];
        fStack_28c = local_208 * pfVar7[3] + fStack_204 * pfVar7[7] + fStack_200 * pfVar7[0xb] +
                     pfVar7[0xf];
        iVar9 = (**(code **)(*(long *)phVar6 + 0x78))
                          (phVar6,local_2c8 + (ulong)local_2c0 * 2,&local_2bf,&local_298,pfVar7,
                           phVar5,pfVar10,&local_2a8);
        if ((*(int *)(param_3 + 0xc) == 0) && (iVar9 == 0)) goto LAB_012053fc;
        if (iVar9 == 1) {
          local_1f8 = local_2a8;
          uStack_1f0 = uStack_2a0;
        }
      }
      pfVar10 = *(float **)(param_2 + 0x10);
      local_298 = fStack_200 * pfVar10[8] + fStack_204 * pfVar10[4] + local_208 * *pfVar10 +
                  pfVar10[0xc];
      fStack_294 = fStack_200 * pfVar10[9] + fStack_204 * pfVar10[5] + local_208 * pfVar10[1] +
                   pfVar10[0xd];
      fStack_290 = fStack_200 * pfVar10[10] + fStack_204 * pfVar10[6] + local_208 * pfVar10[2] +
                   pfVar10[0xe];
      fStack_28c = fStack_200 * pfVar10[0xb] + fStack_204 * pfVar10[7] + local_208 * pfVar10[3] +
                   pfVar10[0xf];
      local_1c8 = local_1f8;
      local_1d8 = CONCAT44(fStack_294,local_298);
      local_288 = local_1f8;
      local_1d0 = CONCAT44(fStack_28c,fStack_290);
      uStack_280 = CONCAT44(local_218,(int)uStack_1f0);
      local_1b8 = local_1e8;
      fStack_1b4 = fStack_1e4;
      fStack_1b0 = fStack_1e0;
      fStack_1ac = fStack_1dc;
      local_1c0 = uStack_280;
      local_1a8 = param_1;
      local_1a0 = param_2;
      (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_1d8);
    }
  }
LAB_012053fc:
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar8 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar8;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

