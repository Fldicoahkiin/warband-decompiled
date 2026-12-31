// hkcdConvexCellsTree3D::hkcdConvexCellsTree3D(hkcdPlanarGeometryPlanesCollection const*, bool, bool)  Linux 0x11587d0

/* hkcdConvexCellsTree3D::hkcdConvexCellsTree3D(hkcdPlanarGeometryPlanesCollection const*, bool,
   bool) */

void __thiscall
hkcdConvexCellsTree3D::hkcdConvexCellsTree3D
          (hkcdConvexCellsTree3D *this,hkcdPlanarGeometryPlanesCollection *param_1,bool param_2,
          bool param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *in_FS_OFFSET;
  
  hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
  ::hkcdConvexCellsTree
            ((hkcdConvexCellsTree<hkcdNewCellsCollection::Cell,hkHandle<unsigned_int,4294967295u,hkcdNewCellsCollection::CellIdDiscriminant>,hkcdNewCellsCollection>
              *)this);
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkcdConvexCellsTree3D_0196e0f0;
  if ((param_1 != (hkcdPlanarGeometryPlanesCollection *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    FUN_01156f60(param_1);
  }
  *(hkcdPlanarGeometryPlanesCollection **)(this + 0x28) = param_1;
  this[0x30] = (hkcdConvexCellsTree3D)param_2;
  this[0x31] = (hkcdConvexCellsTree3D)param_3;
  this[0x32] = (hkcdConvexCellsTree3D)0x0;
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  puVar2[2] = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  *(undefined4 *)((long)puVar2 + 0x1c) = 0x80000000;
  puVar2[4] = 0;
  *puVar2 = &PTR__Data_0196e190;
  *(undefined4 *)(puVar2 + 5) = 0;
  *(undefined4 *)((long)puVar2 + 0x2c) = 0x80000000;
  puVar2[6] = 0;
  *(undefined4 *)(puVar2 + 7) = 0;
  *(undefined4 *)((long)puVar2 + 0x3c) = 0x80000000;
  puVar2[8] = 0;
  *(undefined4 *)(puVar2 + 9) = 0;
  *(undefined4 *)((long)puVar2 + 0x4c) = 0x80000000;
  puVar2[10] = 0;
  *(undefined4 *)(puVar2 + 0xb) = 0;
  *(undefined4 *)((long)puVar2 + 0x5c) = 0x80000000;
  puVar2[0xc] = 0;
  *(undefined4 *)(puVar2 + 0xd) = 0;
  *(undefined4 *)((long)puVar2 + 0x6c) = 0x80000000;
  puVar1 = *(undefined8 **)(this + 0x20);
  if (((puVar1 != (undefined8 *)0x0) && (puVar2 != puVar1)) && (*(short *)((long)puVar1 + 10) != 0))
  {
    FUN_01156ed0();
  }
  *(undefined8 **)(this + 0x20) = puVar2;
  return;
}

