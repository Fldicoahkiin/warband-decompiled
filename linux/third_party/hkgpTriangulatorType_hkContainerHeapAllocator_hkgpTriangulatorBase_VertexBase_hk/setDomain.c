// hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::setDomain(hkVector4f const&, hkVector4f const&, float, bool)  Linux 0x13f2830

/* hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::setDomain(hkVector4f const&, hkVector4f const&,
   float, bool) */

void hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
     ::setDomain(hkVector4f *param_1,hkVector4f *param_2,float param_3,bool param_4)

{
  long lVar1;
  undefined4 uVar2;
  hkVector4f *phVar3;
  byte in_CL;
  undefined7 in_register_00000011;
  float fVar4;
  undefined1 auVar5 [16];
  float local_78;
  float fStack_74;
  float local_58 [4];
  float local_48 [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *(uint *)(param_1 + 0xc70) = (uint)in_CL;
  fVar4 = (float)(int)((uint)in_CL * -2 + 0x7fff);
  auVar5._4_4_ = fVar4;
  auVar5._0_4_ = fVar4;
  auVar5._8_4_ = fVar4;
  auVar5._12_4_ = fVar4;
  auVar5 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar5);
  FUN_013d8390(local_58,local_48);
  local_78 = auVar5._0_4_;
  fStack_74 = auVar5._4_4_;
  local_78 = (*(float *)CONCAT71(in_register_00000011,param_4) - *(float *)param_2) * local_78;
  fStack_74 = (((float *)CONCAT71(in_register_00000011,param_4))[1] - *(float *)(param_2 + 4)) *
              fStack_74;
  local_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  *(undefined8 *)(param_1 + 0xca0) = 0;
  *(undefined8 *)(param_1 + 0xca8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xcb0) = 0;
  *(undefined4 *)(param_1 + 0xcb4) = 0;
  *(undefined4 *)(param_1 + 0xcb8) = 0;
  *(undefined4 *)(param_1 + 0xcbc) = 0x3f800000;
  *(float *)(param_1 + 0xc80) = local_78 * local_48[0];
  *(float *)(param_1 + 0xc84) = (0.0 - local_58[0]) * local_78;
  *(undefined4 *)(param_1 + 0xc88) = 0;
  *(undefined4 *)(param_1 + 0xc8c) = 0;
  *(ulong *)(param_1 + 0xc90) = CONCAT44(local_48[0] * fStack_74,fStack_74 * local_58[0]);
  *(undefined4 *)(param_1 + 0xc98) = 0;
  *(undefined4 *)(param_1 + 0xc9c) = 0;
  uVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0xcb0) = *(undefined4 *)param_2;
  *(undefined4 *)(param_1 + 0xcb4) = uVar2;
  *(undefined4 *)(param_1 + 0xcb8) = 0;
  *(undefined4 *)(param_1 + 0xcbc) = 0x3f800000;
  __hkMatrix4UtilAlgo::setInverse
            ((hkMatrix4f *)(param_1 + 0xc80),(hkMatrix4f *)(param_1 + 0xcc0),
             (hkSimdFloat32 *)&local_38);
  lVar1 = *(long *)(param_1 + 0x20);
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x608) == 0) {
      *(long *)(param_1 + 0x20) = *(long *)(lVar1 + 0x610);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0x608) + 0x610) = *(undefined8 *)(lVar1 + 0x610);
    }
    if (*(long *)(lVar1 + 0x610) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0x610) + 0x608) = *(undefined8 *)(lVar1 + 0x608);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0x620);
    lVar1 = *(long *)(param_1 + 0x20);
  }
  lVar1 = *(long *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0xc08) == 0) {
      *(long *)(param_1 + 0x38) = *(long *)(lVar1 + 0xc10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0xc08) + 0xc10) = *(undefined8 *)(lVar1 + 0xc10);
    }
    if (*(long *)(lVar1 + 0xc10) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0xc10) + 0xc08) = *(undefined8 *)(lVar1 + 0xc08);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0xc20);
    lVar1 = *(long *)(param_1 + 0x38);
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  phVar3 = param_1 + 0x470;
  *(undefined4 *)(param_1 + 0x48) = 0;
  do {
    *(undefined1 (*) [16])phVar3 = (undefined1  [16])0x0;
    phVar3 = phVar3 + 0x10;
  } while (phVar3 != param_1 + 0xc70);
  hkgpTriangulatorBase::
  SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
  ::reset((SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
           *)(param_1 + 0x460));
  FUN_013e0990(param_1);
  return;
}

