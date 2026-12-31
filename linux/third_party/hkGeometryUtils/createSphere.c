// hkGeometryUtils::createSphere(hkVector4f const&, float, int, hkGeometry*, int)  Linux 0x13aa380

/* hkGeometryUtils::createSphere(hkVector4f const&, float, int, hkGeometry*, int) */

void hkGeometryUtils::createSphere
               (hkVector4f *param_1,float param_2,int param_3,hkGeometry *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  hkVector4f *phVar11;
  float fVar12;
  long local_98;
  uint local_90;
  uint local_8c;
  long local_88;
  uint local_80;
  undefined4 local_7c;
  BuildConfig local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  
  local_90 = 0;
  local_98 = 0;
  local_8c = 0x80000000;
  if (0 < param_3 * param_3) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_98,param_3 * param_3,
               0x10);
  }
  iVar8 = 0;
  fVar12 = 1.0 / (float)(param_3 + -1);
  if (0 < param_3) {
    do {
      iVar9 = 0;
      do {
        local_68 = CONCAT44((float)iVar9 * fVar12,(float)iVar8 * fVar12);
        uStack_60 = 0;
        if (local_90 == (local_8c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_98,0x10);
        }
        lVar10 = (long)(int)local_90;
        local_90 = local_90 + 1;
        iVar9 = iVar9 + 1;
        phVar11 = (hkVector4f *)(lVar10 * 0x10 + local_98);
        hkGeometryProcessing::octahedronToNormal((hkVector4f *)&local_68,phVar11);
        fVar1 = *(float *)phVar11;
        fVar2 = *(float *)(phVar11 + 4);
        fVar3 = *(float *)(phVar11 + 8);
        fVar4 = *(float *)(phVar11 + 0xc);
        *(float *)phVar11 = param_2 * fVar1;
        *(float *)(phVar11 + 4) = param_2 * fVar2;
        *(float *)(phVar11 + 8) = param_2 * fVar3;
        *(float *)(phVar11 + 0xc) = param_2 * fVar4;
        fVar5 = *(float *)(param_1 + 4);
        fVar6 = *(float *)(param_1 + 8);
        fVar7 = *(float *)(param_1 + 0xc);
        *(float *)phVar11 = param_2 * fVar1 + *(float *)param_1;
        *(float *)(phVar11 + 4) = param_2 * fVar2 + fVar5;
        *(float *)(phVar11 + 8) = param_2 * fVar3 + fVar6;
        *(float *)(phVar11 + 0xc) = param_2 * fVar4 + fVar7;
      } while (iVar9 != param_3);
      iVar8 = iVar8 + 1;
    } while (iVar8 != param_3);
  }
  hkgpConvexHull::hkgpConvexHull((hkgpConvexHull *)&local_68);
  hkgpConvexHull::BuildConfig::BuildConfig(local_78);
  local_7c = 0x10;
  local_88 = local_98;
  local_80 = local_90;
  hkgpConvexHull::build((hkgpConvexHull *)&local_68,(hkStridedVertices *)&local_88,local_78);
  hkgpConvexHull::generateGeometry((hkgpConvexHull *)&local_68,0,param_4,param_5,1);
  hkgpConvexHull::~hkgpConvexHull((hkgpConvexHull *)&local_68);
  local_90 = 0;
  if (-1 < (int)local_8c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_98,local_8c << 4);
  }
  return;
}

