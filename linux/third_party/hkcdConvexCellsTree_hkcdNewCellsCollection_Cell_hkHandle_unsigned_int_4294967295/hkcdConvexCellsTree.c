// hkcdConvexCellsTree<hkcdNewCellsCollection::Cell, hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkcdNewCellsCollection>::hkcdConvexCellsTree()  Linux 0x1162fb0

/* hkcdConvexCellsTree<hkcdNewCellsCollection::Cell, hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, hkcdNewCellsCollection>::hkcdConvexCellsTree() */

void __thiscall
hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
::hkcdConvexCellsTree
          (hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
           *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkcdConvexCellsTree_0196e150;
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  puVar2[2] = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  *(undefined4 *)((long)puVar2 + 0x1c) = 0x80000000;
  *(undefined4 *)(puVar2 + 4) = 0xffffffff;
  *puVar2 = &PTR__hkcdNewCellsCollection_0196e1f0;
  *(undefined4 *)((long)puVar2 + 0x24) = 0xffffffff;
  puVar2[5] = 0;
  *(undefined4 *)(puVar2 + 6) = 0;
  *(undefined4 *)((long)puVar2 + 0x34) = 0x80000000;
  puVar1 = *(undefined8 **)(this + 0x18);
  if (((puVar1 != (undefined8 *)0x0) && (puVar2 != puVar1)) && (*(short *)((long)puVar1 + 10) != 0))
  {
    FUN_01156ed0();
  }
  *(undefined8 **)(this + 0x18) = puVar2;
  return;
}

