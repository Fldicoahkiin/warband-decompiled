// rglMesh::create_copy()  Linux 0xddc4e0

/* rglMesh::create_copy() */

rglMesh * __thiscall rglMesh::create_copy(rglMesh *this)

{
  undefined4 uVar1;
  long lVar2;
  rglMesh *this_00;
  rglMesh *prVar3;
  
  this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00ddc4f9 to 00ddc4fd has its CatchHandler @ 00ddc690 */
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
  uVar1 = *(undefined4 *)(this + 0x390);
  this_00[0x3c8] = (rglMesh)0x0;
  *(undefined4 *)(this_00 + 0x390) = uVar1;
  *(undefined8 *)(this_00 + 0x394) = *(undefined8 *)(this + 0x394);
  *(undefined8 *)(this_00 + 0x39c) = *(undefined8 *)(this + 0x39c);
  *(undefined8 *)(this_00 + 0x3a4) = *(undefined8 *)(this + 0x3a4);
  *(undefined8 *)(this_00 + 0x3ac) = *(undefined8 *)(this + 0x3ac);
  *(undefined8 *)(this_00 + 0x3b4) = *(undefined8 *)(this + 0x3b4);
  *(undefined8 *)(this_00 + 0x3bc) = *(undefined8 *)(this + 0x3bc);
  *(undefined4 *)(this_00 + 0x3c4) = *(undefined4 *)(this + 0x3c4);
  *(undefined4 *)(this_00 + 0x170) = *(undefined4 *)(this + 0x170);
  this_00[0x174] = this[0x174];
  *(undefined4 *)(this_00 + 0x2b8) = *(undefined4 *)(this + 0x2b8);
  *(undefined8 *)(this_00 + 0x278) = *(undefined8 *)(this + 0x278);
  *(undefined8 *)(this_00 + 0x280) = *(undefined8 *)(this + 0x280);
  *(undefined8 *)(this_00 + 0x288) = *(undefined8 *)(this + 0x288);
  *(undefined8 *)(this_00 + 0x290) = *(undefined8 *)(this + 0x290);
  *(undefined8 *)(this_00 + 0x298) = *(undefined8 *)(this + 0x298);
  *(undefined8 *)(this_00 + 0x2a0) = *(undefined8 *)(this + 0x2a0);
  *(undefined8 *)(this_00 + 0x2a8) = *(undefined8 *)(this + 0x2a8);
  *(undefined8 *)(this_00 + 0x2b0) = *(undefined8 *)(this + 0x2b0);
  return this_00;
}

