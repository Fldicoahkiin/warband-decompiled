// hkcdConvexCellsTree3D::hkcdConvexCellsTree3D(hkcdConvexCellsTree3D const&)  Linux 0x11601a0

/* hkcdConvexCellsTree3D::hkcdConvexCellsTree3D(hkcdConvexCellsTree3D const&) */

void __thiscall
hkcdConvexCellsTree3D::hkcdConvexCellsTree3D
          (hkcdConvexCellsTree3D *this,hkcdConvexCellsTree3D *param_1)

{
  Data *pDVar1;
  Data *this_00;
  long lVar2;
  undefined8 *in_FS_OFFSET;
  
  hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
  ::hkcdConvexCellsTree
            ((hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
              *)this,(hkcdConvexCellsTree *)param_1);
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkcdConvexCellsTree3D_0196e0f0;
  lVar2 = *(long *)(param_1 + 0x28);
  if ((lVar2 != 0) && (*(short *)(lVar2 + 10) != 0)) {
    FUN_01156f60();
    lVar2 = *(long *)(param_1 + 0x28);
  }
  *(long *)(this + 0x28) = lVar2;
  this[0x30] = param_1[0x30];
  this[0x31] = param_1[0x31];
  this[0x32] = param_1[0x32];
  pDVar1 = *(Data **)(param_1 + 0x20);
  this_00 = (Data *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
  Data::Data(this_00,pDVar1);
  pDVar1 = *(Data **)(this + 0x20);
  if (((pDVar1 != (Data *)0x0) && (this_00 != pDVar1)) && (*(short *)(pDVar1 + 10) != 0)) {
    FUN_01156ed0();
  }
  *(Data **)(this + 0x20) = this_00;
  return;
}

