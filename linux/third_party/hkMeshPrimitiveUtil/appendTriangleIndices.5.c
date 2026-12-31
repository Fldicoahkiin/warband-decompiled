// hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshShape const*, int, hkArray<unsigned short, hkContainerHeapAllocator>&)  Linux 0x11d2a50

/* hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshShape const*, int, hkArray<unsigned short,
   hkContainerHeapAllocator>&) */

void hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshShape *param_1,int param_2,hkArray *param_3)

{
  undefined4 in_register_00000034;
  hkMeshSection ahStack_58 [72];
  
  (**(code **)(*(long *)param_1 + 0x30))
            (param_1,CONCAT44(in_register_00000034,param_2),1,ahStack_58);
  appendTriangleIndices(ahStack_58,param_3);
  (**(code **)(*(long *)param_1 + 0x38))(param_1,ahStack_58);
  return;
}

