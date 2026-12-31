// hkgpConvexHull::subdivide(int, hkArray<hkgpConvexHull*, hkContainerHeapAllocator>&, float) const  Linux 0x13bfba0

/* hkgpConvexHull::subdivide(int, hkArray<hkgpConvexHull*, hkContainerHeapAllocator>&, float) const
    */

void __thiscall
hkgpConvexHull::subdivide(hkgpConvexHull *this,int param_1,hkArray *param_2,float param_3)

{
  hkgpConvexHull *this_00;
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  int local_60;
  hkgpConvexHull *local_58;
  hkgpConvexHull *local_50;
  undefined8 local_48;
  
  *(undefined4 *)(param_2 + 8) = 0;
  uVar3 = clone(this);
  uVar2 = *(uint *)(param_2 + 8);
  if (uVar2 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
    uVar2 = *(uint *)(param_2 + 8);
  }
  local_60 = 0;
  *(undefined8 *)(*(long *)param_2 + (long)(int)uVar2 * 8) = uVar3;
  iVar4 = *(int *)(param_2 + 8) + 1;
  *(int *)(param_2 + 8) = iVar4;
  if (param_1 < 1) {
    return;
  }
  do {
    lVar5 = 0;
    if (0 < iVar4) {
      do {
        while( true ) {
          this_00 = *(hkgpConvexHull **)(*(long *)param_2 + lVar5 * 8);
          buildMassProperties(this_00);
          uVar3 = getMajorPlane(this_00);
          local_48 = uVar3;
          iVar1 = splitByPlane(this_00,(hkVector4f *)&local_48,&local_58,&local_50,param_3);
          if (iVar1 == 3) break;
LAB_013bfc20:
          lVar5 = lVar5 + 1;
          if (iVar4 <= (int)lVar5) goto LAB_013bfd10;
        }
        if (local_58 == (hkgpConvexHull *)0x0) {
LAB_013bfd36:
          if (local_50 != (hkgpConvexHull *)0x0) {
            (**(code **)(*(long *)local_50 + 8))();
          }
          goto LAB_013bfc20;
        }
        if (local_50 == (hkgpConvexHull *)0x0) {
          (**(code **)(*(long *)local_58 + 8))();
          goto LAB_013bfd36;
        }
        uVar2 = *(uint *)(param_2 + 8);
        if (uVar2 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
          uVar2 = *(uint *)(param_2 + 8);
        }
        *(hkgpConvexHull **)(*(long *)param_2 + (long)(int)uVar2 * 8) = local_58;
        uVar2 = *(int *)(param_2 + 8) + 1;
        *(uint *)(param_2 + 8) = uVar2;
        if (uVar2 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
          uVar2 = *(uint *)(param_2 + 8);
        }
        *(hkgpConvexHull **)(*(long *)param_2 + (long)(int)uVar2 * 8) = local_50;
        if ((int)lVar5 != *(int *)(param_2 + 8)) {
          *(undefined8 *)(*(long *)param_2 + lVar5 * 8) =
               *(undefined8 *)(*(long *)param_2 + (long)*(int *)(param_2 + 8) * 8);
        }
        if (this_00 == (hkgpConvexHull *)0x0) goto LAB_013bfc20;
        lVar5 = lVar5 + 1;
        (**(code **)(*(long *)this_00 + 8))(this_00);
      } while ((int)lVar5 < iVar4);
    }
LAB_013bfd10:
    local_60 = local_60 + 1;
    if (local_60 == param_1) {
      return;
    }
    iVar4 = *(int *)(param_2 + 8);
  } while( true );
}

