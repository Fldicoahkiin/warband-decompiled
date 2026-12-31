// hkcdConvexCellsTree<hkcdNewCellsCollection::Cell, hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkcdNewCellsCollection>::hkcdConvexCellsTree(hkcdConvexCellsTree<hkcdNewCellsCollection::Cell, hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkcdNewCellsCollection> const&)  Linux 0x1164250

/* hkcdConvexCellsTree<hkcdNewCellsCollection::Cell, hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>,
   hkcdNewCellsCollection>::hkcdConvexCellsTree(hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,
   hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>,
   hkcdNewCellsCollection> const&) */

void __thiscall
hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
::hkcdConvexCellsTree
          (hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
           *this,hkcdConvexCellsTree *param_1)

{
  hkcdNewCellsCollection *phVar1;
  hkcdNewCellsCollection *this_00;
  long lVar2;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkcdPlanarEntity_0196da30;
  lVar2 = *(long *)(param_1 + 0x10);
  if ((lVar2 != 0) && (*(short *)(lVar2 + 10) != 0)) {
    FUN_01156f60();
    lVar2 = *(long *)(param_1 + 0x10);
  }
  *(long *)(this + 0x10) = lVar2;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkcdConvexCellsTree_0196e150;
  this_00 = (hkcdNewCellsCollection *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  *(undefined4 *)(this_00 + 8) = 0xffff0001;
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined4 *)(this_00 + 0x18) = 0;
  *(undefined4 *)(this_00 + 0x1c) = 0x80000000;
  *(undefined4 *)(this_00 + 0x20) = 0xffffffff;
  *(undefined ***)this_00 = &PTR__hkcdNewCellsCollection_0196e1f0;
  *(undefined4 *)(this_00 + 0x24) = 0xffffffff;
  *(undefined8 *)(this_00 + 0x28) = 0;
  *(undefined4 *)(this_00 + 0x30) = 0;
  *(undefined4 *)(this_00 + 0x34) = 0x80000000;
  phVar1 = *(hkcdNewCellsCollection **)(this + 0x18);
  if (((phVar1 != (hkcdNewCellsCollection *)0x0) && (this_00 != phVar1)) &&
     (*(short *)(phVar1 + 10) != 0)) {
    FUN_01156ed0();
  }
  *(hkcdNewCellsCollection **)(this + 0x18) = this_00;
  hkcdNewCellsCollection::copy(this_00,*(hkcdNewCellsCollection **)(param_1 + 0x18));
  return;
}

