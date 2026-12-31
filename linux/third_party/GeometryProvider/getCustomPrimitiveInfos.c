// hkpBvCompressedMeshShape_Internals::GeometryProvider::getCustomPrimitiveInfos(int, hkcdStaticMeshTreeBase::BuildCustomInfos&) const  Linux 0x12ac820

/* hkpBvCompressedMeshShape_Internals::GeometryProvider::getCustomPrimitiveInfos(int,
   hkcdStaticMeshTreeBase::BuildCustomInfos&) const */

void __thiscall
hkpBvCompressedMeshShape_Internals::GeometryProvider::getCustomPrimitiveInfos
          (GeometryProvider *this,int param_1,BuildCustomInfos *param_2)

{
  undefined1 (*pauVar1) [16];
  hkpCylinderShape hVar2;
  undefined8 *puVar3;
  float *pfVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int iVar16;
  hkOstream *phVar17;
  float *pfVar18;
  undefined1 (*pauVar19) [16];
  hkAabb *phVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  undefined8 *in_FS_OFFSET;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  hkpCylinderShape *local_398 [2];
  ushort local_388 [8];
  hkVector4f local_378 [32];
  float local_358;
  undefined *local_348 [3];
  float local_330;
  undefined **local_328;
  long local_320;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined1 local_2b8 [16];
  undefined1 local_2a8 [16];
  undefined8 local_298;
  undefined8 uStack_290;
  undefined1 local_288 [16];
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  char local_248 [520];
  long local_40;
  
  lVar21 = (long)param_1;
  local_40 = in_FS_OFFSET[5];
  (**(code **)(**(long **)(this + 8) + 0x50))(*(long **)(this + 8),param_1,local_398,local_378);
  if (3.40282e+38 < *(float *)(*(long *)(this + 8) + 0x14) ||
      *(float *)(*(long *)(this + 8) + 0x14) == 3.40282e+38) {
    *(undefined4 *)(param_2 + 0x3c) = 1;
  }
  else {
    *(undefined4 *)(param_2 + 0x3c) = 3;
    *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(*(long *)(this + 8) + 0x14);
  }
  hkpConvexTransformShape::hkpConvexTransformShape
            ((hkpConvexTransformShape *)local_348,local_398[0],local_378,1);
  hVar2 = local_398[0][0xc];
  if ((((hVar2 == (hkpCylinderShape)0x1) || (hVar2 == (hkpCylinderShape)0x4)) ||
      (local_330 != *(float *)(*(long *)(this + 8) + 0xc))) || ((byte)hVar2 == 0)) {
    iVar16 = *(int *)(param_2 + 0x34);
    *(int *)(param_2 + 0x34) = iVar16 + 1;
    *(short *)(param_2 + (long)iVar16 * 2 + 0x2c) = (short)((uint)(local_330 * 1.0039062) >> 0x10);
  }
  switch(hVar2) {
  case (hkpCylinderShape)0x0:
    if (*(long *)(*(long *)(this + 0x10) + lVar21 * 8) == 0) {
      pfVar18 = (float *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
      pfVar18[8] = 0.0;
      pfVar18[9] = 0.0;
      pfVar18[10] = 0.0;
      pfVar18[0xb] = -0.0;
      *pfVar18 = (float)0x7f7fffee;
      pfVar18[1] = (float)0x7f7fffee;
      pfVar18[2] = (float)0x7f7fffee;
      pfVar18[3] = (float)0x7f7fffee;
      pfVar18[4] = -3.40282e+38;
      pfVar18[5] = -3.40282e+38;
      pfVar18[6] = -3.40282e+38;
      pfVar18[7] = -3.40282e+38;
      *(float **)(*(long *)(this + 0x10) + lVar21 * 8) = pfVar18;
      hkArray<hkVector4f,hkContainerHeapAllocator>::pushBack
                ((hkArray<hkVector4f,hkContainerHeapAllocator> *)(pfVar18 + 8),local_378);
      pfVar4 = *(float **)(pfVar18 + 8);
      fVar24 = pfVar4[1];
      fVar6 = pfVar4[2];
      fVar7 = pfVar4[3];
      *pfVar18 = *pfVar4 - local_330;
      pfVar18[1] = fVar24 - local_330;
      pfVar18[2] = fVar6 - local_330;
      pfVar18[3] = fVar7 - local_330;
      fVar24 = pfVar4[1];
      fVar6 = pfVar4[2];
      fVar7 = pfVar4[3];
      pfVar18[4] = local_330 + *pfVar4;
      pfVar18[5] = local_330 + fVar24;
      pfVar18[6] = local_330 + fVar6;
      pfVar18[7] = local_330 + fVar7;
    }
    *(undefined4 *)(param_2 + 0x24) = 2;
    break;
  case (hkpCylinderShape)0x1:
    fVar24 = (float)hkpCylinderShape::getCylinderRadius(local_398[0]);
    if (*(long *)(*(long *)(this + 0x10) + lVar21 * 8) == 0) {
      phVar20 = (hkAabb *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
      *(undefined8 *)(phVar20 + 0x20) = 0;
      *(undefined4 *)(phVar20 + 0x28) = 0;
      *(undefined4 *)(phVar20 + 0x2c) = 0x80000000;
      *(undefined4 *)phVar20 = 0x7f7fffee;
      *(undefined4 *)(phVar20 + 4) = 0x7f7fffee;
      *(undefined4 *)(phVar20 + 8) = 0x7f7fffee;
      *(undefined4 *)(phVar20 + 0xc) = 0x7f7fffee;
      *(undefined4 *)(phVar20 + 0x10) = 0xff7fffee;
      *(undefined4 *)(phVar20 + 0x14) = 0xff7fffee;
      *(undefined4 *)(phVar20 + 0x18) = 0xff7fffee;
      *(undefined4 *)(phVar20 + 0x1c) = 0xff7fffee;
      *(hkAabb **)(*(long *)(this + 0x10) + lVar21 * 8) = phVar20;
      lVar23 = 0;
      hkArrayBase<hkVector4f>::_append
                ((hkArrayBase<hkVector4f> *)(phVar20 + 0x20),
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                 (hkVector4f *)(local_398[0] + 0x30),2);
      iVar16 = 0;
      if (0 < *(int *)(phVar20 + 0x28)) {
        do {
          hkpConvexTransformShape::transformVertex
                    ((hkpConvexTransformShape *)local_348,
                     (hkVector4f *)(*(long *)(phVar20 + 0x20) + lVar23),(hkVector4f *)&local_2c8);
          lVar22 = *(long *)(phVar20 + 0x20);
          *(undefined8 *)(lVar22 + lVar23) = local_2c8;
          ((undefined8 *)(lVar22 + lVar23))[1] = uStack_2c0;
          lVar23 = lVar23 + 0x10;
          iVar16 = iVar16 + 1;
        } while (iVar16 < *(int *)(phVar20 + 0x28));
      }
      hkpCylinderShape::hkpCylinderShape
                ((hkpCylinderShape *)&local_2c8,*(hkVector4f **)(phVar20 + 0x20),
                 *(hkVector4f **)(phVar20 + 0x20) + 0x10,ABS(local_358) * fVar24,local_330);
      hkpCylinderShape::getAabb
                ((hkpCylinderShape *)&local_2c8,(hkTransformf *)(g_vectorfConstants + 0x1d0),0.0,
                 phVar20);
    }
    iVar16 = *(int *)(param_2 + 0x34);
    *(int *)(param_2 + 0x34) = iVar16 + 1;
    *(short *)(param_2 + (long)iVar16 * 2 + 0x2c) =
         (short)((uint)(ABS(local_358) * fVar24 * 1.0039062) >> 0x10);
    *(undefined4 *)(param_2 + 0x24) = 4;
    break;
  default:
    hkErrStream::hkErrStream((hkErrStream *)&local_2c8,local_248,0x200);
    phVar17 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_2c8,"Shape type ");
    phVar17 = (hkOstream *)hkOstream::operator<<(phVar17,(uint)(byte)hVar2);
    hkOstream::operator<<(phVar17," not supported");
    iVar16 = hkErrorFwd::messageError
                       (0x531b61c8,local_248,
                        "../../Physics2012/Internal/Collide/BvCompressedMesh/hkpBvCompressedMeshShapeInternals.inl"
                        ,0xd8);
    if (iVar16 != 0) {
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    hkErrStream::~hkErrStream((hkErrStream *)&local_2c8);
    break;
  case (hkpCylinderShape)0x3:
    if (*(long *)(*(long *)(this + 0x10) + lVar21 * 8) == 0) {
      pauVar19 = (undefined1 (*) [16])
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
      *(undefined8 *)pauVar19[2] = 0;
      *(undefined4 *)(pauVar19[2] + 8) = 0;
      *(undefined4 *)(pauVar19[2] + 0xc) = 0x80000000;
      *(undefined4 *)*pauVar19 = 0x7f7fffee;
      *(undefined4 *)(*pauVar19 + 4) = 0x7f7fffee;
      *(undefined4 *)(*pauVar19 + 8) = 0x7f7fffee;
      *(undefined4 *)(*pauVar19 + 0xc) = 0x7f7fffee;
      *(undefined4 *)pauVar19[1] = 0xff7fffee;
      *(undefined4 *)(pauVar19[1] + 4) = 0xff7fffee;
      *(undefined4 *)(pauVar19[1] + 8) = 0xff7fffee;
      *(undefined4 *)(pauVar19[1] + 0xc) = 0xff7fffee;
      *(undefined1 (**) [16])(*(long *)(this + 0x10) + lVar21 * 8) = pauVar19;
      local_388[0] = 0;
      local_388[1] = 1;
      local_388[2] = 2;
      local_388[3] = 3;
      local_388[4] = 4;
      local_388[5] = 5;
      local_388[6] = 6;
      local_388[7] = 7;
      hkpConvexTransformShape::convertVertexIdsToVertices
                ((hkpConvexTransformShape *)local_348,local_388,8,(hkcdVertex *)&local_2c8);
      auVar25._8_8_ = uStack_2c0;
      auVar25._0_8_ = local_2c8;
      auVar26 = minps(*pauVar19,auVar25);
      *pauVar19 = auVar26;
      auVar27._8_8_ = uStack_2c0;
      auVar27._0_8_ = local_2c8;
      auVar25 = maxps(pauVar19[1],auVar27);
      pauVar19[1] = auVar25;
      auVar27 = minps(auVar26,local_2b8);
      *pauVar19 = auVar27;
      auVar25 = maxps(auVar25,local_2b8);
      pauVar19[1] = auVar25;
      auVar27 = minps(auVar27,local_2a8);
      *pauVar19 = auVar27;
      auVar25 = maxps(auVar25,local_2a8);
      pauVar19[1] = auVar25;
      auVar26._8_8_ = uStack_290;
      auVar26._0_8_ = local_298;
      auVar27 = minps(auVar27,auVar26);
      *pauVar19 = auVar27;
      auVar9._8_8_ = uStack_290;
      auVar9._0_8_ = local_298;
      auVar25 = maxps(auVar25,auVar9);
      pauVar19[1] = auVar25;
      auVar27 = minps(auVar27,local_288);
      *pauVar19 = auVar27;
      auVar25 = maxps(auVar25,local_288);
      pauVar19[1] = auVar25;
      auVar10._8_8_ = uStack_270;
      auVar10._0_8_ = local_278;
      auVar27 = minps(auVar27,auVar10);
      *pauVar19 = auVar27;
      auVar11._8_8_ = uStack_270;
      auVar11._0_8_ = local_278;
      auVar25 = maxps(auVar25,auVar11);
      pauVar19[1] = auVar25;
      auVar12._8_8_ = uStack_260;
      auVar12._0_8_ = local_268;
      auVar27 = minps(auVar27,auVar12);
      *pauVar19 = auVar27;
      auVar13._8_8_ = uStack_260;
      auVar13._0_8_ = local_268;
      auVar25 = maxps(auVar25,auVar13);
      pauVar19[1] = auVar25;
      auVar14._8_8_ = uStack_250;
      auVar14._0_8_ = local_258;
      auVar27 = minps(auVar27,auVar14);
      *pauVar19 = auVar27;
      auVar15._8_8_ = uStack_250;
      auVar15._0_8_ = local_258;
      auVar25 = maxps(auVar25,auVar15);
      pauVar19[1] = auVar25;
      hkArray<hkVector4f,hkContainerHeapAllocator>::setSize
                ((hkArray<hkVector4f,hkContainerHeapAllocator> *)(pauVar19 + 2),4);
      puVar3 = *(undefined8 **)pauVar19[2];
      *puVar3 = local_258;
      puVar3[1] = uStack_250;
      lVar23 = *(long *)pauVar19[2];
      *(undefined8 *)(lVar23 + 0x10) = local_268;
      *(undefined8 *)(lVar23 + 0x18) = uStack_260;
      lVar23 = *(long *)pauVar19[2];
      *(undefined8 *)(lVar23 + 0x20) = local_278;
      *(undefined8 *)(lVar23 + 0x28) = uStack_270;
      lVar23 = *(long *)pauVar19[2];
      *(undefined8 *)(lVar23 + 0x30) = local_298;
      *(undefined8 *)(lVar23 + 0x38) = uStack_290;
      fVar24 = *(float *)(pauVar19[1] + 4);
      fVar6 = *(float *)(pauVar19[1] + 8);
      fVar7 = *(float *)(pauVar19[1] + 0xc);
      *(float *)pauVar19[1] = *(float *)pauVar19[1] + local_330;
      *(float *)(pauVar19[1] + 4) = fVar24 + local_330;
      *(float *)(pauVar19[1] + 8) = fVar6 + local_330;
      *(float *)(pauVar19[1] + 0xc) = fVar7 + local_330;
      fVar24 = *(float *)(*pauVar19 + 4);
      fVar6 = *(float *)(*pauVar19 + 8);
      fVar7 = *(float *)(*pauVar19 + 0xc);
      *(float *)*pauVar19 = *(float *)*pauVar19 - local_330;
      *(float *)(*pauVar19 + 4) = fVar24 - local_330;
      *(float *)(*pauVar19 + 8) = fVar6 - local_330;
      *(float *)(*pauVar19 + 0xc) = fVar7 - local_330;
    }
    *(undefined4 *)(param_2 + 0x24) = 0;
    break;
  case (hkpCylinderShape)0x4:
    if (*(long *)(*(long *)(this + 0x10) + lVar21 * 8) == 0) {
      pauVar19 = (undefined1 (*) [16])
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
      *(undefined8 *)pauVar19[2] = 0;
      *(undefined4 *)(pauVar19[2] + 8) = 0;
      *(undefined4 *)(pauVar19[2] + 0xc) = 0x80000000;
      *(undefined4 *)*pauVar19 = 0x7f7fffee;
      *(undefined4 *)(*pauVar19 + 4) = 0x7f7fffee;
      *(undefined4 *)(*pauVar19 + 8) = 0x7f7fffee;
      *(undefined4 *)(*pauVar19 + 0xc) = 0x7f7fffee;
      *(undefined4 *)pauVar19[1] = 0xff7fffee;
      *(undefined4 *)(pauVar19[1] + 4) = 0xff7fffee;
      *(undefined4 *)(pauVar19[1] + 8) = 0xff7fffee;
      *(undefined4 *)(pauVar19[1] + 0xc) = 0xff7fffee;
      *(undefined1 (**) [16])(*(long *)(this + 0x10) + lVar21 * 8) = pauVar19;
      hkArrayBase<hkVector4f>::_append
                ((hkArrayBase<hkVector4f> *)(pauVar19 + 2),
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                 (hkVector4f *)(local_398[0] + 0x20),2);
      if (*(int *)(pauVar19[2] + 8) < 1) {
        auVar25 = pauVar19[1];
      }
      else {
        lVar23 = *(long *)pauVar19[2];
        lVar22 = 0;
        iVar16 = 0;
        do {
          hkpConvexTransformShape::transformVertex
                    ((hkpConvexTransformShape *)local_348,(hkVector4f *)(lVar23 + lVar22),
                     (hkVector4f *)&local_2c8);
          puVar3 = (undefined8 *)(*(long *)pauVar19[2] + lVar22);
          *puVar3 = local_2c8;
          puVar3[1] = uStack_2c0;
          lVar23 = *(long *)pauVar19[2];
          pauVar1 = (undefined1 (*) [16])(lVar23 + lVar22);
          lVar22 = lVar22 + 0x10;
          auVar25 = minps(*pauVar19,*pauVar1);
          *pauVar19 = auVar25;
          auVar25 = maxps(pauVar19[1],*pauVar1);
          pauVar19[1] = auVar25;
          iVar16 = iVar16 + 1;
        } while (iVar16 < *(int *)(pauVar19[2] + 8));
      }
      *(float *)pauVar19[1] = auVar25._0_4_ + local_330;
      *(float *)(pauVar19[1] + 4) = auVar25._4_4_ + local_330;
      *(float *)(pauVar19[1] + 8) = auVar25._8_4_ + local_330;
      *(float *)(pauVar19[1] + 0xc) = auVar25._12_4_ + local_330;
      fVar24 = *(float *)(*pauVar19 + 4);
      fVar6 = *(float *)(*pauVar19 + 8);
      fVar7 = *(float *)(*pauVar19 + 0xc);
      *(float *)*pauVar19 = *(float *)*pauVar19 - local_330;
      *(float *)(*pauVar19 + 4) = fVar24 - local_330;
      *(float *)(*pauVar19 + 8) = fVar6 - local_330;
      *(float *)(*pauVar19 + 0xc) = fVar7 - local_330;
    }
    *(undefined4 *)(param_2 + 0x24) = 3;
    break;
  case (hkpCylinderShape)0x5:
    if (*(long *)(*(long *)(this + 0x10) + lVar21 * 8) == 0) {
      pauVar19 = (undefined1 (*) [16])
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
      *(undefined8 *)pauVar19[2] = 0;
      *(undefined4 *)(pauVar19[2] + 8) = 0;
      *(undefined4 *)(pauVar19[2] + 0xc) = 0x80000000;
      *(undefined4 *)*pauVar19 = 0x7f7fffee;
      *(undefined4 *)(*pauVar19 + 4) = 0x7f7fffee;
      *(undefined4 *)(*pauVar19 + 8) = 0x7f7fffee;
      *(undefined4 *)(*pauVar19 + 0xc) = 0x7f7fffee;
      *(undefined4 *)pauVar19[1] = 0xff7fffee;
      *(undefined4 *)(pauVar19[1] + 4) = 0xff7fffee;
      *(undefined4 *)(pauVar19[1] + 8) = 0xff7fffee;
      *(undefined4 *)(pauVar19[1] + 0xc) = 0xff7fffee;
      *(undefined1 (**) [16])(*(long *)(this + 0x10) + lVar21 * 8) = pauVar19;
      hkpConvexVerticesShape::getOriginalVertices
                ((hkpConvexVerticesShape *)local_398[0],(hkArray *)(pauVar19 + 2));
      if (*(int *)(pauVar19[2] + 8) < 1) {
        auVar25 = pauVar19[1];
      }
      else {
        lVar23 = *(long *)pauVar19[2];
        lVar22 = 0;
        iVar16 = 0;
        do {
          hkpConvexTransformShape::transformVertex
                    ((hkpConvexTransformShape *)local_348,(hkVector4f *)(lVar23 + lVar22),
                     (hkVector4f *)&local_2c8);
          puVar3 = (undefined8 *)(*(long *)pauVar19[2] + lVar22);
          *puVar3 = local_2c8;
          puVar3[1] = uStack_2c0;
          lVar23 = *(long *)pauVar19[2];
          pauVar1 = (undefined1 (*) [16])(lVar23 + lVar22);
          lVar22 = lVar22 + 0x10;
          auVar25 = minps(*pauVar19,*pauVar1);
          *pauVar19 = auVar25;
          auVar25 = maxps(pauVar19[1],*pauVar1);
          pauVar19[1] = auVar25;
          iVar16 = iVar16 + 1;
        } while (iVar16 < *(int *)(pauVar19[2] + 8));
      }
      *(float *)pauVar19[1] = auVar25._0_4_ + local_330;
      *(float *)(pauVar19[1] + 4) = auVar25._4_4_ + local_330;
      *(float *)(pauVar19[1] + 8) = auVar25._8_4_ + local_330;
      *(float *)(pauVar19[1] + 0xc) = auVar25._12_4_ + local_330;
      fVar24 = *(float *)(*pauVar19 + 4);
      fVar6 = *(float *)(*pauVar19 + 8);
      fVar7 = *(float *)(*pauVar19 + 0xc);
      *(float *)*pauVar19 = *(float *)*pauVar19 - local_330;
      *(float *)(*pauVar19 + 4) = fVar24 - local_330;
      *(float *)(*pauVar19 + 8) = fVar6 - local_330;
      *(float *)(*pauVar19 + 0xc) = fVar7 - local_330;
    }
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  puVar3 = *(undefined8 **)(*(long *)(this + 0x10) + lVar21 * 8);
  uVar8 = puVar3[1];
  *(undefined8 *)param_2 = *puVar3;
  *(undefined8 *)(param_2 + 8) = uVar8;
  uVar8 = puVar3[3];
  *(undefined8 *)(param_2 + 0x10) = puVar3[2];
  *(undefined8 *)(param_2 + 0x18) = uVar8;
  *(undefined4 *)(param_2 + 0x20) =
       *(undefined4 *)(*(long *)(*(long *)(this + 0x10) + lVar21 * 8) + 0x28);
  local_348[0] = &DAT_0141cf90;
  local_328 = &PTR__hkpSingleShapeContainer_019c1eb0;
  if ((local_320 != 0) && (*(short *)(local_320 + 10) != 0)) {
    FUN_012a3860();
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

