// hkpConvexPenetrationUtil::calculatePenetrationDepth(hkpGskOut&)  Linux 0x12bfa50

/* hkpConvexPenetrationUtil::calculatePenetrationDepth(hkpGskOut&) */

int __thiscall
hkpConvexPenetrationUtil::calculatePenetrationDepth
          (hkpConvexPenetrationUtil *this,hkpGskOut *param_1)

{
  float fVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  int iVar6;
  hkVector4f *phVar7;
  long lVar8;
  hkVector4f *phVar9;
  float fVar10;
  int local_4338 [4];
  hkcdWingedEdge local_4328 [8];
  int local_4320;
  undefined4 local_431c;
  int local_4318;
  undefined8 local_4308;
  undefined8 uStack_4300;
  undefined8 local_42f8;
  undefined8 uStack_42f0;
  undefined8 local_42e8;
  undefined8 uStack_42e0;
  undefined8 local_42d8 [4];
  undefined8 local_42b8;
  undefined8 uStack_42b0;
  undefined8 local_42a8;
  undefined8 uStack_42a0;
  undefined8 local_4298;
  undefined8 local_4288;
  undefined8 uStack_4280;
  undefined8 local_4278;
  undefined8 uStack_4270;
  undefined8 local_4268;
  undefined8 uStack_4260;
  undefined8 local_4258;
  undefined8 local_4248;
  undefined8 uStack_4240;
  undefined8 local_4238;
  undefined8 uStack_4230;
  undefined8 local_4228;
  undefined8 uStack_4220;
  undefined8 local_4218;
  hkVector4f local_3228 [112];
  float local_31b8;
  
  do {
    local_4338[0] = 0;
    iVar6 = builtTetrahedron(this,param_1,(hkpGskStatus *)local_4338);
    if (iVar6 == 1) {
      if (local_4338[0] != 3) {
        return local_4338[0];
      }
    }
    else {
      puVar2 = *(undefined8 **)(this + 0x70);
      local_4320 = 4;
      puVar3 = *(undefined8 **)(this + 0x78);
      puVar4 = *(undefined8 **)(this + 0x80);
      local_42f8 = *puVar2;
      uStack_42f0 = puVar2[1];
      local_42e8 = *puVar3;
      uStack_42e0 = puVar3[1];
      local_4308 = *puVar4;
      uStack_4300 = puVar4[1];
      local_42d8[0] = 0;
      local_42b8 = puVar2[2];
      uStack_42b0 = puVar2[3];
      local_42a8 = puVar3[2];
      uStack_42a0 = puVar3[3];
      local_42d8[2] = puVar4[2];
      local_42d8[3] = puVar4[3];
      local_4298 = 0;
      local_4278 = puVar2[4];
      uStack_4270 = puVar2[5];
      local_4268 = puVar3[4];
      uStack_4260 = puVar3[5];
      local_4288 = puVar4[4];
      uStack_4280 = puVar4[5];
      local_4258 = 0;
      local_4238 = puVar2[6];
      uStack_4230 = puVar2[7];
      local_4228 = puVar3[6];
      uStack_4220 = puVar3[7];
      local_4248 = puVar4[6];
      uStack_4240 = puVar4[7];
      local_4218 = 0;
      hkcdWingedEdge::addTetrahedron(local_4328);
      local_431c = 0;
      while( true ) {
        phVar9 = local_3228;
        iVar6 = local_4318 + -2;
        if (-1 < iVar6) {
          phVar7 = phVar9;
          fVar10 = local_31b8;
          do {
            fVar1 = *(float *)(phVar7 + 0xf0);
            bVar5 = fVar1 < fVar10;
            if (fVar1 <= fVar10) {
              fVar10 = fVar1;
            }
            if (bVar5) {
              phVar9 = phVar7 + 0x80;
            }
            iVar6 = iVar6 + -1;
            phVar7 = phVar7 + 0x80;
          } while (iVar6 != -1);
        }
        lVar8 = (long)local_4320;
        local_4320 = local_4320 + 1;
        local_42d8[lVar8 * 8] = 0;
        getPointForSimplex(this,phVar9,(Vertex *)(local_42d8 + lVar8 * 8 + -6));
        iVar6 = tryToExpandPolytope(this,local_4328,(Triangle *)phVar9,
                                    (Vertex *)(local_42d8 + lVar8 * 8 + -6),
                                    (hkpGskStatus *)local_4338);
        if (iVar6 == 1) break;
        if (0x36 < local_4320) {
          local_4338[0] = 2;
          goto LAB_012bfca9;
        }
      }
      if (local_4338[0] != 3) {
LAB_012bfca9:
        convertResultToFeature(this,local_4328,(Triangle *)phVar9,param_1);
        return local_4338[0];
      }
    }
    iVar6 = *(int *)(this + 0x68) + 1;
    *(int *)(this + 0x68) = iVar6;
    if (iVar6 == 1) {
      *(undefined4 *)(this + 0x88) = 1;
    }
    else {
      if (0x13 < iVar6) {
        return 3;
      }
      *(undefined4 *)(this + 0x88) = 0;
      fVar10 = (float)(iVar6 * 0x41c64e6d + 0x3039U & 0x7fffffff) * 4.656613e-10;
      *(float *)(this + 0x30) = (fVar10 + -0.0001) * 0.0002 + *(float *)(this + 0x30);
      *(float *)(this + 0x34) = (fVar10 + -0.0001) * 0.0002 + *(float *)(this + 0x34);
      *(float *)(this + 0x38) = (fVar10 + -0.0001) * 0.0002 + *(float *)(this + 0x38);
      *(float *)(this + 0x3c) = (fVar10 + -0.0001) * 0.0002 + *(float *)(this + 0x3c);
    }
  } while( true );
}

