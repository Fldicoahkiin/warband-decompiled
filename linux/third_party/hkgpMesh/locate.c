// hkgpMesh::locate(hkVector4f const&, hkgpMesh::Location&, hkBool) const  Linux 0x13e2d60

/* hkgpMesh::locate(hkVector4f const&, hkgpMesh::Location&, hkBool) const */

void __thiscall
hkgpMesh::locate(hkgpMesh *this,hkVector4f *param_1,hkVector4f *param_2,char param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  hkVector4f *phVar13;
  long *plVar14;
  long in_FS_OFFSET;
  float fVar15;
  float extraout_XMM0_Da;
  float extraout_XMM0_Db;
  float fVar17;
  float extraout_XMM0_Db_00;
  float extraout_XMM0_Dc;
  float fVar18;
  float extraout_XMM0_Dc_00;
  float extraout_XMM0_Dd;
  undefined1 auVar16 [16];
  float extraout_XMM0_Dd_00;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_2d8 [4];
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  long *local_288;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x89] == (hkgpMesh)0x0) {
    hkErrStream::hkErrStream((hkErrStream *)&local_278,local_248,0x200);
    hkOstream::operator<<((hkOstream *)&local_278,"assignVertexNormals not called");
    iVar8 = hkErrorFwd::messageError
                      (0x672b48d7,local_248,"GeometryProcessing/Mesh/hkgpMesh.cpp",0x3c9);
    if (iVar8 != 0) {
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    hkErrStream::~hkErrStream((hkErrStream *)&local_278);
  }
  local_288 = (long *)0x0;
  local_2d8[0] = 3.40282e+38;
  local_2d8[1] = 3.40282e+38;
  local_2d8[2] = 3.40282e+38;
  local_2d8[3] = 3.40282e+38;
  local_2a8 = 0;
  uStack_2a0 = 0;
  if (param_4 == '\0') {
    plVar14 = *(long **)(this + 0x30);
    if (plVar14 != (long *)0x0) {
      do {
        local_278 = *(undefined8 *)(plVar14[2] + 0x20);
        uStack_270 = *(undefined8 *)(plVar14[2] + 0x28);
        local_268 = *(undefined8 *)(plVar14[3] + 0x20);
        uStack_260 = *(undefined8 *)(plVar14[3] + 0x28);
        local_258 = *(undefined8 *)(plVar14[4] + 0x20);
        uStack_250 = *(undefined8 *)(plVar14[4] + 0x28);
        phVar13 = (hkVector4f *)&local_278;
        fVar15 = hkGeometryProcessing::squaredDistanceFromPointToTriangle
                           (param_1,(hkVector4f *)&local_278,(hkVector4f *)&local_268,
                            (hkVector4f *)&local_258,(hkVector4f *)&local_2c8,
                            (hkVector4f *)&local_2b8);
        uVar11 = SUB84(phVar13,0);
        if (fVar15 < local_2d8[0]) {
          local_2a8 = local_2c8;
          uStack_2a0 = uStack_2c0;
          local_298 = local_2b8;
          uStack_290 = uStack_2b0;
          local_288 = plVar14;
          local_2d8[0] = fVar15;
          local_2d8[1] = extraout_XMM0_Db;
          local_2d8[2] = extraout_XMM0_Dc;
          local_2d8[3] = extraout_XMM0_Dd;
        }
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
      goto LAB_013e2e78;
    }
    local_2d8[0] = 3.40282e+38;
    local_2d8[1] = 3.40282e+38;
    local_2d8[2] = 3.40282e+38;
    local_2d8[3] = 3.40282e+38;
  }
  else {
    hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
    closest<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,NearestFeaturePolicy>
              (*(Tree **)(this + 0x48),param_1,(NearestFeaturePolicy *)&local_2a8,
               (hkSimdFloat32 *)local_2d8);
    uVar11 = SUB84(param_1,0);
    local_2d8[0] = extraout_XMM0_Da;
    local_2d8[1] = extraout_XMM0_Db_00;
    local_2d8[2] = extraout_XMM0_Dc_00;
    local_2d8[3] = extraout_XMM0_Dd_00;
LAB_013e2e78:
    local_2d8[0] = (float)(~-(uint)(ABS(local_2d8[0]) < (float)0x34000000) & (uint)local_2d8[0]);
    local_2d8[1] = (float)(~-(uint)(ABS(local_2d8[1]) < (float)0x34000000) & (uint)local_2d8[1]);
    local_2d8[2] = (float)(~-(uint)(ABS(local_2d8[2]) < (float)0x34000000) & (uint)local_2d8[2]);
    local_2d8[3] = (float)(~-(uint)(ABS(local_2d8[3]) < (float)0x34000000) & (uint)local_2d8[3]);
    if (local_288 != (long *)0x0) {
      *(float *)(param_2 + 0x40) = local_2d8[0];
      *(float *)(param_2 + 0x44) = local_2d8[1];
      *(float *)(param_2 + 0x48) = local_2d8[2];
      *(float *)(param_2 + 0x4c) = local_2d8[3];
      *(undefined8 *)(param_2 + 0x10) = 0;
      *(undefined8 *)(param_2 + 0x18) = 0;
      *(undefined8 *)param_2 = local_2a8;
      *(undefined8 *)(param_2 + 8) = uStack_2a0;
      *(undefined8 *)(param_2 + 0x50) = 0xbf800000bf800000;
      *(undefined8 *)(param_2 + 0x58) = 0xbf800000bf800000;
      *(undefined8 *)(param_2 + 0x20) = local_298;
      *(undefined8 *)(param_2 + 0x28) = uStack_290;
      hkVector4f::normalizeIfNotZero<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>(param_2);
      fVar15 = *(float *)(param_2 + 0x20);
      fVar17 = *(float *)(param_2 + 0x24);
      fVar18 = *(float *)(param_2 + 0x28);
      lVar1 = local_288[2];
      auVar16._4_4_ = -(uint)(local_298._4_4_ != 0.0);
      auVar16._0_4_ = -(uint)((float)local_298 != 0.0);
      auVar16._8_4_ = -(uint)((float)uStack_290 != 0.0);
      auVar16._12_4_ = -(uint)(uStack_290._4_4_ != 0.0);
      lVar2 = local_288[3];
      lVar3 = local_288[4];
      fVar19 = fVar15 * *(float *)(lVar1 + 0x20);
      fVar20 = fVar15 * *(float *)(lVar1 + 0x24);
      fVar21 = fVar15 * *(float *)(lVar1 + 0x28);
      fVar15 = fVar15 * *(float *)(lVar1 + 0x2c);
      uVar12 = movmskps(uVar11,auVar16);
      *(float *)(param_2 + 0x30) = fVar19;
      *(float *)(param_2 + 0x34) = fVar20;
      *(float *)(param_2 + 0x38) = fVar21;
      *(float *)(param_2 + 0x3c) = fVar15;
      lVar4 = local_288[3];
      fVar19 = fVar17 * *(float *)(lVar4 + 0x20) + fVar19;
      fVar20 = fVar17 * *(float *)(lVar4 + 0x24) + fVar20;
      fVar21 = fVar17 * *(float *)(lVar4 + 0x28) + fVar21;
      fVar15 = fVar17 * *(float *)(lVar4 + 0x2c) + fVar15;
      *(float *)(param_2 + 0x30) = fVar19;
      *(float *)(param_2 + 0x34) = fVar20;
      *(float *)(param_2 + 0x38) = fVar21;
      *(float *)(param_2 + 0x3c) = fVar15;
      lVar4 = local_288[4];
      fVar17 = *(float *)(lVar4 + 0x24);
      fVar6 = *(float *)(lVar4 + 0x28);
      fVar7 = *(float *)(lVar4 + 0x2c);
      *(float *)(param_2 + 0x30) = fVar18 * *(float *)(lVar4 + 0x20) + fVar19;
      *(float *)(param_2 + 0x34) = fVar18 * fVar17 + fVar20;
      *(float *)(param_2 + 0x38) = fVar18 * fVar6 + fVar21;
      *(float *)(param_2 + 0x3c) = fVar18 * fVar7 + fVar15;
      *(undefined8 *)(param_2 + 0x50) = 0x3f8000003f800000;
      *(undefined8 *)(param_2 + 0x58) = 0x3f8000003f800000;
      fVar15 = *(float *)(local_288 + 8);
      fVar17 = *(float *)((long)local_288 + 0x44);
      fVar18 = *(float *)(local_288 + 9);
      fVar6 = *(float *)((long)local_288 + 0x4c);
      *(undefined4 *)(param_2 + 0x60) = 1;
      *(long **)(param_2 + 0x68) = local_288;
      *(float *)(param_2 + 0x10) = fVar15;
      *(float *)(param_2 + 0x14) = fVar17;
      *(float *)(param_2 + 0x18) = fVar18;
      *(float *)(param_2 + 0x1c) = fVar6;
      *(undefined4 *)(param_2 + 0x70) = 0;
      switch(uVar12 & 7) {
      case 1:
        fVar15 = *(float *)(lVar1 + 0x30);
        fVar17 = *(float *)(lVar1 + 0x34);
        fVar18 = *(float *)(lVar1 + 0x38);
        uVar11 = *(undefined4 *)(lVar1 + 0x3c);
        *(undefined4 *)(param_2 + 0x60) = 3;
        *(float *)(param_2 + 0x10) = fVar15;
        *(float *)(param_2 + 0x14) = fVar17;
        *(float *)(param_2 + 0x18) = fVar18;
        *(undefined4 *)(param_2 + 0x1c) = uVar11;
        break;
      case 2:
        fVar15 = *(float *)(lVar2 + 0x30);
        fVar17 = *(float *)(lVar2 + 0x34);
        fVar18 = *(float *)(lVar2 + 0x38);
        uVar11 = *(undefined4 *)(lVar2 + 0x3c);
        *(undefined4 *)(param_2 + 0x60) = 3;
        *(undefined4 *)(param_2 + 0x70) = 1;
        *(float *)(param_2 + 0x10) = fVar15;
        *(float *)(param_2 + 0x14) = fVar17;
        *(float *)(param_2 + 0x18) = fVar18;
        *(undefined4 *)(param_2 + 0x1c) = uVar11;
        break;
      case 3:
        uVar9 = local_288[5] & 0xfffffffffffffffc;
        if (uVar9 != 0) {
          fVar7 = *(float *)(uVar9 + 0x4c);
          fVar15 = fVar15 + *(float *)(uVar9 + 0x40);
          fVar17 = fVar17 + *(float *)(uVar9 + 0x44);
          fVar18 = fVar18 + *(float *)(uVar9 + 0x48);
          *(float *)(param_2 + 0x10) = fVar15;
          *(float *)(param_2 + 0x14) = fVar17;
          *(float *)(param_2 + 0x18) = fVar18;
          *(float *)(param_2 + 0x1c) = fVar6 + fVar7;
        }
        *(undefined4 *)(param_2 + 0x60) = 2;
        break;
      case 4:
        fVar15 = *(float *)(lVar3 + 0x30);
        fVar17 = *(float *)(lVar3 + 0x34);
        fVar18 = *(float *)(lVar3 + 0x38);
        uVar11 = *(undefined4 *)(lVar3 + 0x3c);
        *(undefined4 *)(param_2 + 0x60) = 3;
        *(undefined4 *)(param_2 + 0x70) = 2;
        *(float *)(param_2 + 0x10) = fVar15;
        *(float *)(param_2 + 0x14) = fVar17;
        *(float *)(param_2 + 0x18) = fVar18;
        *(undefined4 *)(param_2 + 0x1c) = uVar11;
        break;
      case 5:
        uVar9 = local_288[7] & 0xfffffffffffffffc;
        if (uVar9 != 0) {
          fVar7 = *(float *)(uVar9 + 0x4c);
          fVar15 = fVar15 + *(float *)(uVar9 + 0x40);
          fVar17 = fVar17 + *(float *)(uVar9 + 0x44);
          fVar18 = fVar18 + *(float *)(uVar9 + 0x48);
          *(float *)(param_2 + 0x10) = fVar15;
          *(float *)(param_2 + 0x14) = fVar17;
          *(float *)(param_2 + 0x18) = fVar18;
          *(float *)(param_2 + 0x1c) = fVar6 + fVar7;
        }
        *(undefined4 *)(param_2 + 0x60) = 2;
        *(undefined4 *)(param_2 + 0x70) = 2;
        break;
      case 6:
        uVar9 = local_288[6] & 0xfffffffffffffffc;
        if (uVar9 != 0) {
          fVar7 = *(float *)(uVar9 + 0x4c);
          fVar15 = fVar15 + *(float *)(uVar9 + 0x40);
          fVar17 = fVar17 + *(float *)(uVar9 + 0x44);
          fVar18 = fVar18 + *(float *)(uVar9 + 0x48);
          *(float *)(param_2 + 0x10) = fVar15;
          *(float *)(param_2 + 0x14) = fVar17;
          *(float *)(param_2 + 0x18) = fVar18;
          *(float *)(param_2 + 0x1c) = fVar6 + fVar7;
        }
        *(undefined4 *)(param_2 + 0x60) = 2;
        *(undefined4 *)(param_2 + 0x70) = 1;
        break;
      case 7:
        if (local_2d8[0] == 0.0) {
          *(undefined8 *)(param_2 + 0x50) = 0xbf800000bf800000;
          *(undefined8 *)(param_2 + 0x58) = 0xbf800000bf800000;
        }
      }
      if (fVar18 * *(float *)(param_2 + 8) +
          fVar17 * *(float *)(param_2 + 4) + fVar15 * *(float *)param_2 <= 0.0) {
        *(undefined8 *)(param_2 + 0x50) = 0xbf800000bf800000;
        *(undefined8 *)(param_2 + 0x58) = 0xbf800000bf800000;
      }
      goto LAB_013e2fc7;
    }
  }
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(param_2 + 0x48) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(param_2 + 0x50) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0x58) = 0x3f8000003f800000;
  puVar10 = (undefined8 *)
            hkgpTopology::
            Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
            ::null();
  *(undefined8 *)(param_2 + 0x68) = *puVar10;
  *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(puVar10 + 1);
LAB_013e2fc7:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

