// rglMeta_mesh::insert_meta_mesh(rglMeta_mesh const*, int, rglMatrix_frame const&, unsigned int const&)  Linux 0x1010ed0

/* rglMeta_mesh::insert_meta_mesh(rglMeta_mesh const*, int, rglMatrix_frame const&, unsigned int
   const&) */

void __thiscall
rglMeta_mesh::insert_meta_mesh
          (rglMeta_mesh *this,rglMeta_mesh *param_1,int param_2,rglMatrix_frame *param_3,
          uint *param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  rglMesh *prVar6;
  rglMesh *prVar7;
  int iVar8;
  rglMesh_lod *this_00;
  long *plVar9;
  rglMesh *prVar10;
  vector<rglMesh*,std::allocator<rglMesh*>> *this_01;
  rglMeta_mesh *prVar11;
  long in_FS_OFFSET;
  int local_54;
  vector<rglMesh*,std::allocator<rglMesh*>> *local_50;
  rglMesh *local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_54 = *(int *)(this + 0xc0);
  iVar8 = *(int *)(param_1 + 0xc0);
  if (local_54 < iVar8) {
    *(int *)(this + 0xc0) = iVar8;
    if (local_54 < 1) {
      local_54 = iVar8;
      iVar8 = *(int *)(param_1 + 0xc0);
    }
    else {
      prVar11 = this + (long)(local_54 + -1) * 0x18 + 0x48;
      local_50 = (vector<rglMesh*,std::allocator<rglMesh*>> *)(this + (long)local_54 * 0x18 + 0x48);
      do {
        plVar9 = *(long **)prVar11;
        if (plVar9 < *(long **)(prVar11 + 8)) {
          lVar4 = (long)local_54 * 0x18;
          do {
            while( true ) {
              prVar7 = (rglMesh *)*plVar9;
              prVar6 = ::operator_new(0x3d0);
              *(undefined ***)prVar6 = &PTR__rglResource_01417340;
                    /* try { // try from 010111cb to 010111cf has its CatchHandler @ 01012530 */
              rglString::rglString((rglString *)(prVar6 + 8));
              *(undefined4 *)(prVar6 + 0xa0) = 0;
              *(undefined4 *)(prVar6 + 0xa4) = 0xffffffff;
              *(undefined4 *)(prVar6 + 0xa8) = 0;
              *(undefined ***)prVar6 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 010111fc to 01011200 has its CatchHandler @ 010124f9 */
              rglString::rglString((rglString *)(prVar6 + 0xb8));
              *(undefined8 *)(prVar6 + 0x1b8) = 0;
              *(undefined8 *)(prVar6 + 0x1c0) = 0;
              *(undefined8 *)(prVar6 + 0x1c8) = 0;
              *(undefined8 *)(prVar6 + 0x1d0) = 0;
              *(undefined8 *)(prVar6 + 0x1d8) = 0;
              *(undefined8 *)(prVar6 + 0x1e0) = 0;
              *(undefined8 *)(prVar6 + 0x1e8) = 0;
              *(undefined8 *)(prVar6 + 0x1f0) = 0;
              *(undefined8 *)(prVar6 + 0x1f8) = 0;
              *(undefined8 *)(prVar6 + 0x200) = 0;
              *(undefined8 *)(prVar6 + 0x208) = 0;
              *(undefined8 *)(prVar6 + 0x210) = 0;
              *(undefined8 *)(prVar6 + 0x218) = 0;
              *(undefined8 *)(prVar6 + 0x220) = 0;
              *(undefined8 *)(prVar6 + 0x228) = 0;
              *(undefined8 *)(prVar6 + 0x238) = 0;
              *(undefined8 *)(prVar6 + 0x240) = 0;
              *(undefined8 *)(prVar6 + 0x248) = 0;
              *(undefined4 *)(prVar6 + 0x270) = 0;
              *(undefined8 *)(prVar6 + 0x260) = 0;
              *(undefined8 *)(prVar6 + 0x268) = 0;
              *(undefined4 *)(prVar6 + 700) = 0xffffffff;
              *(undefined4 *)(prVar6 + 0x2c0) = 0xffffffff;
              *(undefined4 *)(prVar6 + 0x2c4) = 0;
              *(undefined4 *)(prVar6 + 0x2c8) = 2;
              prVar6[0x2cc] = (rglMesh)0x1;
              *(undefined4 *)(prVar6 + 0x2d0) = 0;
              *(undefined4 *)(prVar6 + 0x2d4) = 0;
              *(undefined4 *)(prVar6 + 0x2dc) = 0xffffffff;
              *(undefined4 *)(prVar6 + 0x2e0) = 0xffffffff;
              *(undefined4 *)(prVar6 + 0x2e4) = 0;
              *(undefined4 *)(prVar6 + 0x2e8) = 2;
              prVar6[0x2ec] = (rglMesh)0x1;
              *(undefined4 *)(prVar6 + 0x2f0) = 0;
              *(undefined4 *)(prVar6 + 0x2f4) = 0;
              *(undefined4 *)(prVar6 + 0x3c4) = 0;
              *(undefined4 *)(prVar6 + 0x394) = 0;
              *(undefined4 *)(prVar6 + 0x398) = 0;
              *(undefined4 *)(prVar6 + 0x39c) = 0;
              *(undefined4 *)(prVar6 + 0x3a4) = 0;
              *(undefined4 *)(prVar6 + 0x3a8) = 0;
              *(undefined4 *)(prVar6 + 0x3ac) = 0;
              *(undefined4 *)(prVar6 + 0x3b4) = 0;
              *(undefined4 *)(prVar6 + 0x3b8) = 0;
              *(undefined4 *)(prVar6 + 0x3bc) = 0;
              *(undefined8 *)(prVar6 + 0xb0) = 0;
              prVar6[0x230] = (rglMesh)0x1;
              prVar6[0x231] = (rglMesh)0x1;
              *(undefined4 *)(prVar6 + 0x170) = 0;
              *(undefined8 *)(prVar6 + 0x150) = 0;
              *(undefined4 *)(prVar6 + 0x158) = 0;
              *(undefined4 *)(prVar6 + 0x15c) = 0;
              prVar6[0x160] = (rglMesh)0x0;
              *(undefined4 *)(prVar6 + 0x164) = 0xffffffff;
              *(undefined4 *)(prVar6 + 0x168) = 0xffffffff;
              *(undefined4 *)(prVar6 + 600) = 0xbf800000;
              *(undefined4 *)(prVar6 + 0x25c) = 0xbf800000;
              *(undefined4 *)(prVar6 + 0x278) = 0x3f800000;
              *(undefined4 *)(prVar6 + 0x27c) = 0;
              *(undefined4 *)(prVar6 + 0x280) = 0;
              *(undefined4 *)(prVar6 + 0x288) = 0;
              *(undefined4 *)(prVar6 + 0x28c) = 0x3f800000;
              *(undefined4 *)(prVar6 + 0x290) = 0;
              *(undefined4 *)(prVar6 + 0x298) = 0;
              *(undefined4 *)(prVar6 + 0x29c) = 0;
              *(undefined4 *)(prVar6 + 0x2a0) = 0x3f800000;
              *(undefined4 *)(prVar6 + 0x2a8) = 0;
              *(undefined4 *)(prVar6 + 0x2ac) = 0;
              *(undefined4 *)(prVar6 + 0x2b0) = 0;
              *(undefined4 *)(prVar6 + 0x33c) = 0x3f800000;
              *(undefined4 *)(prVar6 + 0x340) = 0;
              *(undefined4 *)(prVar6 + 0x344) = 0;
              *(undefined4 *)(prVar6 + 0x34c) = 0;
              *(undefined4 *)(prVar6 + 0x350) = 0x3f800000;
              *(undefined4 *)(prVar6 + 0x354) = 0;
              *(undefined4 *)(prVar6 + 0x35c) = 0;
              *(undefined4 *)(prVar6 + 0x360) = 0;
              *(undefined4 *)(prVar6 + 0x364) = 0x3f800000;
              *(undefined4 *)(prVar6 + 0x36c) = 0;
              *(undefined4 *)(prVar6 + 0x370) = 0;
              *(undefined4 *)(prVar6 + 0x374) = 0;
              *(undefined4 *)(prVar6 + 0x2b8) = 0xffff;
              *(undefined4 *)(prVar6 + 0x2fc) = 0x3f800000;
              *(undefined4 *)(prVar6 + 0x300) = 0;
              *(undefined4 *)(prVar6 + 0x304) = 0;
              *(undefined4 *)(prVar6 + 0x30c) = 0;
              *(undefined4 *)(prVar6 + 0x310) = 0x3f800000;
              *(undefined4 *)(prVar6 + 0x314) = 0;
              *(undefined4 *)(prVar6 + 0x31c) = 0;
              *(undefined4 *)(prVar6 + 800) = 0;
              *(undefined4 *)(prVar6 + 0x324) = 0x3f800000;
              *(undefined4 *)(prVar6 + 0x32c) = 0;
              *(undefined4 *)(prVar6 + 0x330) = 0;
              *(undefined4 *)(prVar6 + 0x334) = 0;
              prVar6[0x174] = (rglMesh)0x0;
              *(undefined4 *)(prVar6 + 0x178) = 0x3f800000;
              *(undefined4 *)(prVar6 + 0x17c) = 0;
              *(undefined4 *)(prVar6 + 0x180) = 0;
              *(undefined4 *)(prVar6 + 0x188) = 0;
              *(undefined4 *)(prVar6 + 0x18c) = 0x3f800000;
              *(undefined4 *)(prVar6 + 400) = 0;
              *(undefined4 *)(prVar6 + 0x198) = 0;
              *(undefined4 *)(prVar6 + 0x19c) = 0;
              *(undefined4 *)(prVar6 + 0x1a0) = 0x3f800000;
              *(undefined4 *)(prVar6 + 0x1a8) = 0;
              *(undefined4 *)(prVar6 + 0x1ac) = 0;
              *(undefined4 *)(prVar6 + 0x1b0) = 0;
              prVar10 = *(rglMesh **)(prVar7 + 0xb0);
              *(undefined4 *)(prVar6 + 0x16c) = 0;
              *(undefined4 *)(prVar6 + 0x37c) = 0x80;
              *(undefined8 *)(prVar6 + 0x388) = 0;
              *(undefined4 *)(prVar6 + 0x390) = 0;
              prVar6[0x3c8] = (rglMesh)0x0;
              *(undefined8 *)(prVar6 + 0x250) = 0;
              prVar6[0x3c9] = (rglMesh)0x0;
              *(undefined4 *)(prVar6 + 0x234) = 0xffffffff;
              if (prVar10 == (rglMesh *)0x0) {
                prVar10 = prVar7;
              }
              rglMesh::set_base_mesh(prVar6,prVar10);
              lVar5 = *(long *)(prVar7 + 0x150);
              *(long *)(prVar6 + 0x150) = lVar5;
              if (lVar5 != 0) {
                *(int *)(lVar5 + 0x1a0) = *(int *)(lVar5 + 0x1a0) + 1;
              }
              *(undefined4 *)(prVar6 + 0x158) = *(undefined4 *)(prVar7 + 0x158);
              *(undefined4 *)(prVar6 + 0x164) = *(undefined4 *)(prVar7 + 0x164);
              uVar1 = *(undefined4 *)(prVar7 + 0x168);
              prVar6[0x230] = (rglMesh)0x0;
              prVar6[0x231] = (rglMesh)0x0;
              *(undefined4 *)(prVar6 + 0x168) = uVar1;
              rglString::operator=((rglString *)(prVar6 + 8),(rglString *)(prVar7 + 8));
              *(undefined4 *)(prVar6 + 0x390) = *(undefined4 *)(prVar7 + 0x390);
              *(undefined8 *)(prVar6 + 0x394) = *(undefined8 *)(prVar7 + 0x394);
              *(undefined8 *)(prVar6 + 0x39c) = *(undefined8 *)(prVar7 + 0x39c);
              *(undefined8 *)(prVar6 + 0x3a4) = *(undefined8 *)(prVar7 + 0x3a4);
              *(undefined8 *)(prVar6 + 0x3ac) = *(undefined8 *)(prVar7 + 0x3ac);
              *(undefined8 *)(prVar6 + 0x3b4) = *(undefined8 *)(prVar7 + 0x3b4);
              *(undefined8 *)(prVar6 + 0x3bc) = *(undefined8 *)(prVar7 + 0x3bc);
              uVar1 = *(undefined4 *)(prVar7 + 0x3c4);
              prVar6[0x3c8] = (rglMesh)0x0;
              *(undefined4 *)(prVar6 + 0x3c4) = uVar1;
              *(undefined4 *)(prVar6 + 0x170) = *(undefined4 *)(prVar7 + 0x170);
              prVar6[0x174] = prVar7[0x174];
              *(undefined4 *)(prVar6 + 0x2b8) = *(undefined4 *)(prVar7 + 0x2b8);
              *(undefined8 *)(prVar6 + 0x278) = *(undefined8 *)(prVar7 + 0x278);
              *(undefined8 *)(prVar6 + 0x280) = *(undefined8 *)(prVar7 + 0x280);
              *(undefined8 *)(prVar6 + 0x288) = *(undefined8 *)(prVar7 + 0x288);
              *(undefined8 *)(prVar6 + 0x290) = *(undefined8 *)(prVar7 + 0x290);
              *(undefined8 *)(prVar6 + 0x298) = *(undefined8 *)(prVar7 + 0x298);
              *(undefined8 *)(prVar6 + 0x2a0) = *(undefined8 *)(prVar7 + 0x2a0);
              *(undefined8 *)(prVar6 + 0x2a8) = *(undefined8 *)(prVar7 + 0x2a8);
              *(undefined8 *)(prVar6 + 0x2b0) = *(undefined8 *)(prVar7 + 0x2b0);
              lVar5 = *plVar9;
              *(undefined8 *)(prVar6 + 0x278) = *(undefined8 *)(lVar5 + 0x278);
              *(undefined8 *)(prVar6 + 0x280) = *(undefined8 *)(lVar5 + 0x280);
              *(undefined8 *)(prVar6 + 0x288) = *(undefined8 *)(lVar5 + 0x288);
              *(undefined8 *)(prVar6 + 0x290) = *(undefined8 *)(lVar5 + 0x290);
              *(undefined8 *)(prVar6 + 0x298) = *(undefined8 *)(lVar5 + 0x298);
              *(undefined8 *)(prVar6 + 0x2a0) = *(undefined8 *)(lVar5 + 0x2a0);
              *(undefined8 *)(prVar6 + 0x2a8) = *(undefined8 *)(lVar5 + 0x2a8);
              *(undefined8 *)(prVar6 + 0x2b0) = *(undefined8 *)(lVar5 + 0x2b0);
              puVar2 = *(undefined8 **)(this + lVar4 + 0x50);
              local_48 = prVar6;
              if (puVar2 == *(undefined8 **)(this + lVar4 + 0x58)) break;
              lVar5 = 0;
              if (puVar2 != (undefined8 *)0x0) {
                *puVar2 = prVar6;
                lVar5 = *(long *)(this + lVar4 + 0x50);
              }
              plVar9 = plVar9 + 1;
              *(long *)(this + lVar4 + 0x50) = lVar5 + 8;
              if (*(long **)(prVar11 + 8) <= plVar9) goto LAB_010124c0;
            }
            plVar9 = plVar9 + 1;
            std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                      (local_50,&local_48);
          } while (plVar9 < *(long **)(prVar11 + 8));
        }
LAB_010124c0:
        local_54 = local_54 + 1;
        local_50 = local_50 + 0x18;
      } while (local_54 < *(int *)(this + 0xc0));
      local_54 = *(int *)(this + 0xc0);
      iVar8 = *(int *)(param_1 + 0xc0);
    }
  }
  if ((iVar8 < local_54) && (0 < iVar8)) {
    this_00 = (rglMesh_lod *)(this + (long)iVar8 * 0x18 + 0x48);
    iVar3 = iVar8;
    while( true ) {
      iVar8 = iVar8 + 1;
      rglMesh_lod::insert_mesh_lod_copy
                (this_00,(rglMesh_lod *)(param_1 + (long)(iVar3 + -1) * 0x18 + 0x48),param_2,param_3
                 ,param_4);
      if (*(int *)(this + 0xc0) <= iVar8) break;
      iVar3 = *(int *)(param_1 + 0xc0);
      this_00 = this_00 + 0x18;
    }
    iVar8 = *(int *)(param_1 + 0xc0);
  }
  this_01 = (vector<rglMesh*,std::allocator<rglMesh*>> *)(this + 0x48);
  iVar3 = 0;
  prVar11 = param_1 + 0x50;
  if (0 < iVar8) {
    do {
      plVar9 = *(long **)(prVar11 + -8);
      if (plVar9 < *(long **)prVar11) {
LAB_01011cf2:
        do {
          if (param_2 == -1) {
            prVar7 = (rglMesh *)*plVar9;
            prVar6 = ::operator_new(0x3d0);
            *(undefined ***)prVar6 = &PTR__rglResource_01417340;
                    /* try { // try from 01011d20 to 01011d24 has its CatchHandler @ 0101252e */
            rglString::rglString((rglString *)(prVar6 + 8));
            *(undefined4 *)(prVar6 + 0xa0) = 0;
            *(undefined4 *)(prVar6 + 0xa4) = 0xffffffff;
            *(undefined4 *)(prVar6 + 0xa8) = 0;
            *(undefined ***)prVar6 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 01011d51 to 01011d55 has its CatchHandler @ 01012529 */
            rglString::rglString((rglString *)(prVar6 + 0xb8));
            *(undefined8 *)(prVar6 + 0x1b8) = 0;
            *(undefined8 *)(prVar6 + 0x1c0) = 0;
            *(undefined8 *)(prVar6 + 0x1c8) = 0;
            *(undefined8 *)(prVar6 + 0x1d0) = 0;
            *(undefined8 *)(prVar6 + 0x1d8) = 0;
            *(undefined8 *)(prVar6 + 0x1e0) = 0;
            *(undefined8 *)(prVar6 + 0x1e8) = 0;
            *(undefined8 *)(prVar6 + 0x1f0) = 0;
            *(undefined8 *)(prVar6 + 0x1f8) = 0;
            *(undefined8 *)(prVar6 + 0x200) = 0;
            *(undefined8 *)(prVar6 + 0x208) = 0;
            *(undefined8 *)(prVar6 + 0x210) = 0;
            *(undefined8 *)(prVar6 + 0x218) = 0;
            *(undefined8 *)(prVar6 + 0x220) = 0;
            *(undefined8 *)(prVar6 + 0x228) = 0;
            *(undefined8 *)(prVar6 + 0x238) = 0;
            *(undefined8 *)(prVar6 + 0x240) = 0;
            *(undefined8 *)(prVar6 + 0x248) = 0;
            *(undefined4 *)(prVar6 + 0x270) = 0;
            *(undefined8 *)(prVar6 + 0x260) = 0;
            *(undefined8 *)(prVar6 + 0x268) = 0;
            *(undefined4 *)(prVar6 + 700) = 0xffffffff;
            *(undefined4 *)(prVar6 + 0x2c0) = 0xffffffff;
            *(undefined4 *)(prVar6 + 0x2c4) = 0;
            *(undefined4 *)(prVar6 + 0x2c8) = 2;
            prVar6[0x2cc] = (rglMesh)0x1;
            *(undefined4 *)(prVar6 + 0x2d0) = 0;
            *(undefined4 *)(prVar6 + 0x2d4) = 0;
            *(undefined4 *)(prVar6 + 0x2dc) = 0xffffffff;
            *(undefined4 *)(prVar6 + 0x2e0) = 0xffffffff;
            *(undefined4 *)(prVar6 + 0x2e4) = 0;
            *(undefined4 *)(prVar6 + 0x2e8) = 2;
            prVar6[0x2ec] = (rglMesh)0x1;
            *(undefined4 *)(prVar6 + 0x2f0) = 0;
            *(undefined4 *)(prVar6 + 0x2f4) = 0;
            *(undefined4 *)(prVar6 + 0x3c4) = 0;
            *(undefined4 *)(prVar6 + 0x394) = 0;
            *(undefined4 *)(prVar6 + 0x398) = 0;
            *(undefined4 *)(prVar6 + 0x39c) = 0;
            *(undefined4 *)(prVar6 + 0x3a4) = 0;
            *(undefined4 *)(prVar6 + 0x3a8) = 0;
            *(undefined4 *)(prVar6 + 0x3ac) = 0;
            *(undefined4 *)(prVar6 + 0x3b4) = 0;
            *(undefined4 *)(prVar6 + 0x3b8) = 0;
            *(undefined4 *)(prVar6 + 0x3bc) = 0;
            *(undefined8 *)(prVar6 + 0xb0) = 0;
            prVar6[0x230] = (rglMesh)0x1;
            prVar6[0x231] = (rglMesh)0x1;
            *(undefined4 *)(prVar6 + 0x170) = 0;
            *(undefined8 *)(prVar6 + 0x150) = 0;
            *(undefined4 *)(prVar6 + 0x158) = 0;
            *(undefined4 *)(prVar6 + 0x15c) = 0;
            prVar6[0x160] = (rglMesh)0x0;
            *(undefined4 *)(prVar6 + 0x164) = 0xffffffff;
            *(undefined4 *)(prVar6 + 0x168) = 0xffffffff;
            *(undefined4 *)(prVar6 + 600) = 0xbf800000;
            *(undefined4 *)(prVar6 + 0x25c) = 0xbf800000;
            *(undefined4 *)(prVar6 + 0x278) = 0x3f800000;
            *(undefined4 *)(prVar6 + 0x27c) = 0;
            *(undefined4 *)(prVar6 + 0x280) = 0;
            *(undefined4 *)(prVar6 + 0x288) = 0;
            *(undefined4 *)(prVar6 + 0x28c) = 0x3f800000;
            *(undefined4 *)(prVar6 + 0x290) = 0;
            *(undefined4 *)(prVar6 + 0x298) = 0;
            *(undefined4 *)(prVar6 + 0x29c) = 0;
            *(undefined4 *)(prVar6 + 0x2a0) = 0x3f800000;
            *(undefined4 *)(prVar6 + 0x2a8) = 0;
            *(undefined4 *)(prVar6 + 0x2ac) = 0;
            *(undefined4 *)(prVar6 + 0x2b0) = 0;
            *(undefined4 *)(prVar6 + 0x33c) = 0x3f800000;
            *(undefined4 *)(prVar6 + 0x340) = 0;
            *(undefined4 *)(prVar6 + 0x344) = 0;
            *(undefined4 *)(prVar6 + 0x34c) = 0;
            *(undefined4 *)(prVar6 + 0x350) = 0x3f800000;
            *(undefined4 *)(prVar6 + 0x354) = 0;
            *(undefined4 *)(prVar6 + 0x35c) = 0;
            *(undefined4 *)(prVar6 + 0x360) = 0;
            *(undefined4 *)(prVar6 + 0x364) = 0x3f800000;
            *(undefined4 *)(prVar6 + 0x36c) = 0;
            *(undefined4 *)(prVar6 + 0x370) = 0;
            *(undefined4 *)(prVar6 + 0x374) = 0;
            *(undefined4 *)(prVar6 + 0x2b8) = 0xffff;
            *(undefined4 *)(prVar6 + 0x2fc) = 0x3f800000;
            *(undefined4 *)(prVar6 + 0x300) = 0;
            *(undefined4 *)(prVar6 + 0x304) = 0;
            *(undefined4 *)(prVar6 + 0x30c) = 0;
            *(undefined4 *)(prVar6 + 0x310) = 0x3f800000;
            *(undefined4 *)(prVar6 + 0x314) = 0;
            *(undefined4 *)(prVar6 + 0x31c) = 0;
            *(undefined4 *)(prVar6 + 800) = 0;
            *(undefined4 *)(prVar6 + 0x324) = 0x3f800000;
            *(undefined4 *)(prVar6 + 0x32c) = 0;
            *(undefined4 *)(prVar6 + 0x330) = 0;
            *(undefined4 *)(prVar6 + 0x334) = 0;
            prVar6[0x174] = (rglMesh)0x0;
            *(undefined4 *)(prVar6 + 0x178) = 0x3f800000;
            *(undefined4 *)(prVar6 + 0x17c) = 0;
            *(undefined4 *)(prVar6 + 0x180) = 0;
            *(undefined4 *)(prVar6 + 0x188) = 0;
            *(undefined4 *)(prVar6 + 0x18c) = 0x3f800000;
            *(undefined4 *)(prVar6 + 400) = 0;
            *(undefined4 *)(prVar6 + 0x198) = 0;
            *(undefined4 *)(prVar6 + 0x19c) = 0;
            *(undefined4 *)(prVar6 + 0x1a0) = 0x3f800000;
            *(undefined4 *)(prVar6 + 0x1a8) = 0;
            *(undefined4 *)(prVar6 + 0x1ac) = 0;
            *(undefined4 *)(prVar6 + 0x1b0) = 0;
            prVar10 = *(rglMesh **)(prVar7 + 0xb0);
            *(undefined4 *)(prVar6 + 0x16c) = 0;
            *(undefined4 *)(prVar6 + 0x37c) = 0x80;
            *(undefined8 *)(prVar6 + 0x388) = 0;
            *(undefined4 *)(prVar6 + 0x390) = 0;
            prVar6[0x3c8] = (rglMesh)0x0;
            *(undefined8 *)(prVar6 + 0x250) = 0;
            prVar6[0x3c9] = (rglMesh)0x0;
            *(undefined4 *)(prVar6 + 0x234) = 0xffffffff;
            if (prVar10 == (rglMesh *)0x0) {
              prVar10 = prVar7;
            }
            rglMesh::set_base_mesh(prVar6,prVar10);
            lVar4 = *(long *)(prVar7 + 0x150);
            *(long *)(prVar6 + 0x150) = lVar4;
            if (lVar4 != 0) {
              *(int *)(lVar4 + 0x1a0) = *(int *)(lVar4 + 0x1a0) + 1;
            }
            *(undefined4 *)(prVar6 + 0x158) = *(undefined4 *)(prVar7 + 0x158);
            *(undefined4 *)(prVar6 + 0x164) = *(undefined4 *)(prVar7 + 0x164);
            uVar1 = *(undefined4 *)(prVar7 + 0x168);
            prVar6[0x230] = (rglMesh)0x0;
            prVar6[0x231] = (rglMesh)0x0;
            *(undefined4 *)(prVar6 + 0x168) = uVar1;
            rglString::operator=((rglString *)(prVar6 + 8),(rglString *)(prVar7 + 8));
            *(undefined4 *)(prVar6 + 0x390) = *(undefined4 *)(prVar7 + 0x390);
            *(undefined8 *)(prVar6 + 0x394) = *(undefined8 *)(prVar7 + 0x394);
            *(undefined8 *)(prVar6 + 0x39c) = *(undefined8 *)(prVar7 + 0x39c);
            *(undefined8 *)(prVar6 + 0x3a4) = *(undefined8 *)(prVar7 + 0x3a4);
            *(undefined8 *)(prVar6 + 0x3ac) = *(undefined8 *)(prVar7 + 0x3ac);
            *(undefined8 *)(prVar6 + 0x3b4) = *(undefined8 *)(prVar7 + 0x3b4);
            *(undefined8 *)(prVar6 + 0x3bc) = *(undefined8 *)(prVar7 + 0x3bc);
            uVar1 = *(undefined4 *)(prVar7 + 0x3c4);
            prVar6[0x3c8] = (rglMesh)0x0;
            *(undefined4 *)(prVar6 + 0x3c4) = uVar1;
            *(undefined4 *)(prVar6 + 0x170) = *(undefined4 *)(prVar7 + 0x170);
            prVar6[0x174] = prVar7[0x174];
            *(undefined4 *)(prVar6 + 0x2b8) = *(undefined4 *)(prVar7 + 0x2b8);
            *(undefined8 *)(prVar6 + 0x278) = *(undefined8 *)(prVar7 + 0x278);
            *(undefined8 *)(prVar6 + 0x280) = *(undefined8 *)(prVar7 + 0x280);
            *(undefined8 *)(prVar6 + 0x288) = *(undefined8 *)(prVar7 + 0x288);
            *(undefined8 *)(prVar6 + 0x290) = *(undefined8 *)(prVar7 + 0x290);
            *(undefined8 *)(prVar6 + 0x298) = *(undefined8 *)(prVar7 + 0x298);
            *(undefined8 *)(prVar6 + 0x2a0) = *(undefined8 *)(prVar7 + 0x2a0);
            *(undefined8 *)(prVar6 + 0x2a8) = *(undefined8 *)(prVar7 + 0x2a8);
            *(undefined8 *)(prVar6 + 0x2b0) = *(undefined8 *)(prVar7 + 0x2b0);
            lVar4 = *plVar9;
            *(undefined8 *)(prVar6 + 0x278) = *(undefined8 *)(lVar4 + 0x278);
            *(undefined8 *)(prVar6 + 0x280) = *(undefined8 *)(lVar4 + 0x280);
            *(undefined8 *)(prVar6 + 0x288) = *(undefined8 *)(lVar4 + 0x288);
            *(undefined8 *)(prVar6 + 0x290) = *(undefined8 *)(lVar4 + 0x290);
            *(undefined8 *)(prVar6 + 0x298) = *(undefined8 *)(lVar4 + 0x298);
            *(undefined8 *)(prVar6 + 0x2a0) = *(undefined8 *)(lVar4 + 0x2a0);
            *(undefined8 *)(prVar6 + 0x2a8) = *(undefined8 *)(lVar4 + 0x2a8);
            *(undefined8 *)(prVar6 + 0x2b0) = *(undefined8 *)(lVar4 + 0x2b0);
            puVar2 = *(undefined8 **)(this_01 + 8);
            local_48 = prVar6;
            if (puVar2 != *(undefined8 **)(this_01 + 0x10)) {
              lVar4 = 0;
              if (puVar2 != (undefined8 *)0x0) {
                *puVar2 = prVar6;
                lVar4 = *(long *)(this_01 + 8);
              }
              plVar9 = plVar9 + 1;
              *(long *)(this_01 + 8) = lVar4 + 8;
              if (*(long **)prVar11 <= plVar9) break;
              goto LAB_01011cf2;
            }
            std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                      (this_01,&local_48);
          }
          else {
            prVar7 = ::operator_new(0x3d0);
            *(undefined ***)prVar7 = &PTR__rglResource_01417340;
                    /* try { // try from 01011753 to 01011757 has its CatchHandler @ 01012524 */
            rglString::rglString((rglString *)(prVar7 + 8));
            *(undefined4 *)(prVar7 + 0xa0) = 0;
            *(undefined4 *)(prVar7 + 0xa4) = 0xffffffff;
            *(undefined4 *)(prVar7 + 0xa8) = 0;
            *(undefined ***)prVar7 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 01011784 to 01011788 has its CatchHandler @ 01012503 */
            rglString::rglString((rglString *)(prVar7 + 0xb8));
            *(undefined8 *)(prVar7 + 0x1b8) = 0;
            *(undefined8 *)(prVar7 + 0x1c0) = 0;
            *(undefined8 *)(prVar7 + 0x1c8) = 0;
            *(undefined8 *)(prVar7 + 0x1d0) = 0;
            *(undefined8 *)(prVar7 + 0x1d8) = 0;
            *(undefined8 *)(prVar7 + 0x1e0) = 0;
            *(undefined8 *)(prVar7 + 0x1e8) = 0;
            *(undefined8 *)(prVar7 + 0x1f0) = 0;
            *(undefined8 *)(prVar7 + 0x1f8) = 0;
            *(undefined8 *)(prVar7 + 0x200) = 0;
            *(undefined8 *)(prVar7 + 0x208) = 0;
            *(undefined8 *)(prVar7 + 0x210) = 0;
            *(undefined8 *)(prVar7 + 0x218) = 0;
            *(undefined8 *)(prVar7 + 0x220) = 0;
            *(undefined8 *)(prVar7 + 0x228) = 0;
            *(undefined8 *)(prVar7 + 0x238) = 0;
            *(undefined8 *)(prVar7 + 0x240) = 0;
            *(undefined8 *)(prVar7 + 0x248) = 0;
            *(undefined4 *)(prVar7 + 0x270) = 0;
            *(undefined8 *)(prVar7 + 0x260) = 0;
            *(undefined8 *)(prVar7 + 0x268) = 0;
            *(undefined4 *)(prVar7 + 700) = 0xffffffff;
            *(undefined4 *)(prVar7 + 0x2c0) = 0xffffffff;
            *(undefined4 *)(prVar7 + 0x2c4) = 0;
            *(undefined4 *)(prVar7 + 0x2c8) = 2;
            prVar7[0x2cc] = (rglMesh)0x1;
            *(undefined4 *)(prVar7 + 0x2d0) = 0;
            *(undefined4 *)(prVar7 + 0x2d4) = 0;
            *(undefined4 *)(prVar7 + 0x2dc) = 0xffffffff;
            *(undefined4 *)(prVar7 + 0x2e0) = 0xffffffff;
            *(undefined4 *)(prVar7 + 0x2e4) = 0;
            *(undefined4 *)(prVar7 + 0x2e8) = 2;
            prVar7[0x2ec] = (rglMesh)0x1;
            *(undefined4 *)(prVar7 + 0x2f0) = 0;
            *(undefined4 *)(prVar7 + 0x2f4) = 0;
            *(undefined4 *)(prVar7 + 0x3c4) = 0;
            *(undefined4 *)(prVar7 + 0x394) = 0;
            *(undefined4 *)(prVar7 + 0x398) = 0;
            *(undefined4 *)(prVar7 + 0x39c) = 0;
            *(undefined4 *)(prVar7 + 0x3a4) = 0;
            *(undefined4 *)(prVar7 + 0x3a8) = 0;
            *(undefined4 *)(prVar7 + 0x3ac) = 0;
            *(undefined4 *)(prVar7 + 0x3b4) = 0;
            *(undefined4 *)(prVar7 + 0x3b8) = 0;
            *(undefined4 *)(prVar7 + 0x3bc) = 0;
            *(undefined8 *)(prVar7 + 0xb0) = 0;
            prVar7[0x230] = (rglMesh)0x1;
            prVar7[0x231] = (rglMesh)0x1;
            *(undefined4 *)(prVar7 + 0x170) = 0;
            *(undefined8 *)(prVar7 + 0x150) = 0;
            *(undefined4 *)(prVar7 + 0x158) = 0;
            *(undefined4 *)(prVar7 + 0x15c) = 0;
            prVar7[0x160] = (rglMesh)0x0;
            *(undefined4 *)(prVar7 + 0x164) = 0xffffffff;
            *(undefined4 *)(prVar7 + 0x168) = 0xffffffff;
            *(undefined4 *)(prVar7 + 600) = 0xbf800000;
            *(undefined4 *)(prVar7 + 0x25c) = 0xbf800000;
            *(undefined4 *)(prVar7 + 0x278) = 0x3f800000;
            *(undefined4 *)(prVar7 + 0x27c) = 0;
            *(undefined4 *)(prVar7 + 0x280) = 0;
            *(undefined4 *)(prVar7 + 0x288) = 0;
            *(undefined4 *)(prVar7 + 0x28c) = 0x3f800000;
            *(undefined4 *)(prVar7 + 0x290) = 0;
            *(undefined4 *)(prVar7 + 0x298) = 0;
            *(undefined4 *)(prVar7 + 0x29c) = 0;
            *(undefined4 *)(prVar7 + 0x2a0) = 0x3f800000;
            *(undefined4 *)(prVar7 + 0x2a8) = 0;
            *(undefined4 *)(prVar7 + 0x2ac) = 0;
            *(undefined4 *)(prVar7 + 0x2b0) = 0;
            *(undefined4 *)(prVar7 + 0x33c) = 0x3f800000;
            *(undefined4 *)(prVar7 + 0x340) = 0;
            *(undefined4 *)(prVar7 + 0x344) = 0;
            *(undefined4 *)(prVar7 + 0x34c) = 0;
            *(undefined4 *)(prVar7 + 0x350) = 0x3f800000;
            *(undefined4 *)(prVar7 + 0x354) = 0;
            *(undefined4 *)(prVar7 + 0x35c) = 0;
            *(undefined4 *)(prVar7 + 0x360) = 0;
            *(undefined4 *)(prVar7 + 0x364) = 0x3f800000;
            *(undefined4 *)(prVar7 + 0x36c) = 0;
            *(undefined4 *)(prVar7 + 0x370) = 0;
            *(undefined4 *)(prVar7 + 0x374) = 0;
            *(undefined4 *)(prVar7 + 0x2b8) = 0xffff;
            *(undefined4 *)(prVar7 + 0x2fc) = 0x3f800000;
            *(undefined4 *)(prVar7 + 0x300) = 0;
            *(undefined4 *)(prVar7 + 0x304) = 0;
            *(undefined4 *)(prVar7 + 0x30c) = 0;
            *(undefined4 *)(prVar7 + 0x310) = 0x3f800000;
            *(undefined4 *)(prVar7 + 0x314) = 0;
            *(undefined4 *)(prVar7 + 0x31c) = 0;
            *(undefined4 *)(prVar7 + 800) = 0;
            *(undefined4 *)(prVar7 + 0x324) = 0x3f800000;
            *(undefined4 *)(prVar7 + 0x32c) = 0;
            *(undefined4 *)(prVar7 + 0x330) = 0;
            *(undefined4 *)(prVar7 + 0x334) = 0;
            prVar7[0x174] = (rglMesh)0x0;
            *(undefined4 *)(prVar7 + 0x178) = 0x3f800000;
            *(undefined4 *)(prVar7 + 0x17c) = 0;
            *(undefined4 *)(prVar7 + 0x180) = 0;
            *(undefined4 *)(prVar7 + 0x188) = 0;
            *(undefined4 *)(prVar7 + 0x18c) = 0x3f800000;
            *(undefined4 *)(prVar7 + 400) = 0;
            *(undefined4 *)(prVar7 + 0x198) = 0;
            *(undefined4 *)(prVar7 + 0x19c) = 0;
            *(undefined4 *)(prVar7 + 0x1a0) = 0x3f800000;
            *(undefined4 *)(prVar7 + 0x1a8) = 0;
            *(undefined4 *)(prVar7 + 0x1ac) = 0;
            *(undefined4 *)(prVar7 + 0x1b0) = 0;
            *(undefined8 *)(prVar7 + 0x388) = 0;
            *(undefined8 *)(prVar7 + 0x250) = 0;
            lVar4 = *plVar9;
            *(undefined4 *)(prVar7 + 0x16c) = 0;
            *(undefined4 *)(prVar7 + 0x37c) = 0x80;
            *(undefined4 *)(prVar7 + 0x390) = 0;
            prVar7[0x3c8] = (rglMesh)0x0;
            prVar7[0x3c9] = (rglMesh)0x0;
            lVar5 = *(long *)(lVar4 + 0x150);
            *(undefined4 *)(prVar7 + 0x234) = 0xffffffff;
            if (lVar5 != 0) {
              *(long *)(prVar7 + 0x150) = lVar5;
              *(int *)(lVar5 + 0x1a0) = *(int *)(lVar5 + 0x1a0) + 1;
              lVar4 = *plVar9;
            }
            *(undefined8 *)(prVar7 + 0x278) = *(undefined8 *)(lVar4 + 0x278);
            *(undefined8 *)(prVar7 + 0x280) = *(undefined8 *)(lVar4 + 0x280);
            *(undefined8 *)(prVar7 + 0x288) = *(undefined8 *)(lVar4 + 0x288);
            *(undefined8 *)(prVar7 + 0x290) = *(undefined8 *)(lVar4 + 0x290);
            *(undefined8 *)(prVar7 + 0x298) = *(undefined8 *)(lVar4 + 0x298);
            *(undefined8 *)(prVar7 + 0x2a0) = *(undefined8 *)(lVar4 + 0x2a0);
            *(undefined8 *)(prVar7 + 0x2a8) = *(undefined8 *)(lVar4 + 0x2a8);
            *(undefined8 *)(prVar7 + 0x2b0) = *(undefined8 *)(lVar4 + 0x2b0);
            puVar2 = *(undefined8 **)(this_01 + 8);
            local_48 = prVar7;
            if (puVar2 == *(undefined8 **)(this_01 + 0x10)) {
              std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                        (this_01,&local_48);
            }
            else {
              if (puVar2 == (undefined8 *)0x0) {
                lVar4 = 0;
              }
              else {
                *puVar2 = prVar7;
                lVar4 = *(long *)(this_01 + 8);
              }
              *(long *)(this_01 + 8) = lVar4 + 8;
            }
            rglMesh::add_mesh_aux(local_48,(rglMesh *)*plVar9,param_3,param_2,*param_4,false);
          }
          plVar9 = plVar9 + 1;
        } while (plVar9 < *(long **)prVar11);
      }
      iVar3 = iVar3 + 1;
      prVar11 = prVar11 + 0x18;
      this_01 = this_01 + 0x18;
    } while (iVar3 < *(int *)(param_1 + 0xc0));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

