// hkcdConvexCellsTree<hkcdNewCellsCollection::Cell, hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkcdNewCellsCollection>::~hkcdConvexCellsTree()  Linux 0x1162a90

/* hkcdConvexCellsTree<hkcdNewCellsCollection::Cell, hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, hkcdNewCellsCollection>::~hkcdConvexCellsTree() */

void __thiscall
hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
::~hkcdConvexCellsTree
          (hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
           *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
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
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x20;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01162b2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

