// hkcdConvexCellsTree<hkcdNewCellsCollection::Cell, hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkcdNewCellsCollection>::~hkcdConvexCellsTree()  Linux 0x1162720

/* hkcdConvexCellsTree<hkcdNewCellsCollection::Cell, hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, hkcdNewCellsCollection>::~hkcdConvexCellsTree() */

void __thiscall
hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
::~hkcdConvexCellsTree
          (hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
           *this)

{
  *(undefined ***)this = &PTR__hkcdConvexCellsTree_0196e150;
  if ((*(long *)(this + 0x18) != 0) && (*(short *)(*(long *)(this + 0x18) + 10) != 0)) {
    FUN_01156ed0();
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkcdPlanarEntity_0196da30;
  if ((*(long *)(this + 0x10) != 0) && (*(short *)(*(long *)(this + 0x10) + 10) != 0)) {
    FUN_01156ed0();
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

