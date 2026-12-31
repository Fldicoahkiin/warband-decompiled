// rglMesh::create_reference_copy()  Linux 0xe76f60

/* rglMesh::create_reference_copy() */

rglMesh * __thiscall rglMesh::create_reference_copy(rglMesh *this)

{
  undefined4 uVar1;
  long lVar2;
  rglMesh *this_00;
  rglMesh *prVar3;
  
  this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00e76f79 to 00e76f7d has its CatchHandler @ 00e77010 */
  rglMesh(this_00);
  prVar3 = *(rglMesh **)(this + 0xb0);
  if (*(rglMesh **)(this + 0xb0) == (rglMesh *)0x0) {
    prVar3 = this;
  }
  set_base_mesh(this_00,prVar3);
  lVar2 = *(long *)(this + 0x150);
  *(long *)(this_00 + 0x150) = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 0x1a0) = *(int *)(lVar2 + 0x1a0) + 1;
  }
  uVar1 = *(undefined4 *)(this + 0x158);
  this_00[0x230] = (rglMesh)0x0;
  this_00[0x231] = (rglMesh)0x0;
  *(undefined4 *)(this_00 + 0x158) = uVar1;
  *(undefined4 *)(this_00 + 0x164) = *(undefined4 *)(this + 0x164);
  *(undefined4 *)(this_00 + 0x168) = *(undefined4 *)(this + 0x168);
  rglString::operator=((rglString *)(this_00 + 8),(rglString *)(this + 8));
  *(undefined4 *)(this_00 + 0x390) = *(undefined4 *)(this + 0x390);
  return this_00;
}

