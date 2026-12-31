// hkgpConvexHull::generateIndexedFaces(hkgpConvexHull::Inputs, hkArray<int, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&, hkBool) const  Linux 0x13bd5e0

/* hkgpConvexHull::generateIndexedFaces(hkgpConvexHull::Inputs, hkArray<int,
   hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&, hkBool) const */

void __thiscall
hkgpConvexHull::generateIndexedFaces
          (hkgpConvexHull *this,int param_2,hkArray *param_3,hkArray *param_4,char param_5)

{
  hkgpConvexHullImpl::generateIndexedFaces<int,int>
            (*(hkgpConvexHullImpl **)(this + 0x10),param_3,param_4,param_2 == 0,param_5 != '\0');
  return;
}

