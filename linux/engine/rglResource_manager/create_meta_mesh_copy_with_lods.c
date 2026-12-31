// rglResource_manager::create_meta_mesh_copy_with_lods(rglString const&, rglMesh_lod*, int, bool)  Linux 0xe38ac0

/* rglResource_manager::create_meta_mesh_copy_with_lods(rglString const&, rglMesh_lod*, int, bool)
    */

void * __thiscall
rglResource_manager::create_meta_mesh_copy_with_lods
          (rglResource_manager *this,rglString *param_1,rglMesh_lod *param_2,int param_3,
          bool param_4)

{
  undefined4 uVar1;
  long lVar2;
  rglMesh *prVar3;
  void *pvVar4;
  vector<rglMesh*,std::allocator<rglMesh*>> *pvVar5;
  vector<rglMesh*,std::allocator<rglMesh*>> *pvVar6;
  long lVar7;
  ulong uVar8;
  rglMesh *this_00;
  long lVar9;
  ulong uVar10;
  rglMesh *prVar11;
  rglMesh_lod *prVar12;
  vector<rglMesh*,std::allocator<rglMesh*>> *this_01;
  long *local_58;
  
  pvVar4 = ::operator_new(0x1a8);
  this_01 = (vector<rglMesh*,std::allocator<rglMesh*>> *)((long)pvVar4 + 0x48);
  *(undefined4 *)((long)pvVar4 + 0x44) = 0;
  *(undefined4 *)((long)pvVar4 + 0x14) = 0;
  *(undefined4 *)((long)pvVar4 + 0x18) = 0;
  *(undefined4 *)((long)pvVar4 + 0x1c) = 0;
  *(undefined4 *)((long)pvVar4 + 0x24) = 0;
  *(undefined4 *)((long)pvVar4 + 0x28) = 0;
  *(undefined4 *)((long)pvVar4 + 0x2c) = 0;
  *(undefined4 *)((long)pvVar4 + 0x34) = 0;
  *(undefined4 *)((long)pvVar4 + 0x38) = 0;
  *(undefined4 *)((long)pvVar4 + 0x3c) = 0;
  pvVar5 = this_01;
  do {
    *(undefined8 *)pvVar5 = 0;
    *(undefined8 *)(pvVar5 + 8) = 0;
    pvVar6 = pvVar5 + 0x18;
    *(undefined8 *)(pvVar5 + 0x10) = 0;
    pvVar5 = pvVar6;
  } while (pvVar6 != (vector<rglMesh*,std::allocator<rglMesh*>> *)((long)pvVar4 + 0xc0));
                    /* try { // try from 00e38b6c to 00e38b70 has its CatchHandler @ 00e393b3 */
  rglString::rglString((rglString *)((long)pvVar4 + 0x110));
  *(undefined4 *)((long)pvVar4 + 0xc0) = 0;
  *(undefined4 *)((long)pvVar4 + 200) = 0x3f800000;
  *(undefined4 *)((long)pvVar4 + 0xcc) = 0;
  *(undefined4 *)((long)pvVar4 + 0xd0) = 0;
  *(undefined4 *)((long)pvVar4 + 0xd8) = 0;
  *(undefined4 *)((long)pvVar4 + 0xdc) = 0x3f800000;
  *(undefined4 *)((long)pvVar4 + 0xe0) = 0;
  *(undefined4 *)((long)pvVar4 + 0xe8) = 0;
  *(undefined4 *)((long)pvVar4 + 0xec) = 0;
  *(undefined4 *)((long)pvVar4 + 0xf0) = 0x3f800000;
  *(undefined4 *)((long)pvVar4 + 0xf8) = 0;
  *(undefined4 *)((long)pvVar4 + 0xfc) = 0;
  *(undefined4 *)((long)pvVar4 + 0x100) = 0;
  *(undefined4 *)((long)pvVar4 + 0x108) = 0xffff;
  *(undefined4 *)((long)pvVar4 + 0xc4) = 0;
  *(undefined4 *)((long)pvVar4 + 0xc) = 0;
  rglString::operator=((rglString *)((long)pvVar4 + 0x110),param_1);
  *(int *)((long)pvVar4 + 0xc0) = param_3;
  if (0 < param_3) {
    local_58 = (long *)((long)pvVar4 + 0x50);
    prVar12 = param_2 + 8;
    pvVar5 = this_01 + (ulong)(param_3 - 1) * 0x18;
    lVar7 = 0x60 - (long)this_01;
    while( true ) {
      lVar9 = *(long *)(prVar12 + -8);
      uVar10 = *(long *)prVar12 - lVar9 >> 3;
      uVar8 = *local_58 - local_58[-1] >> 3;
      if (uVar8 < uVar10) {
        std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_default_append(this_01,uVar10 - uVar8);
        lVar9 = *(long *)(prVar12 + -8);
        uVar10 = *(long *)prVar12 - lVar9 >> 3;
      }
      else if (uVar10 < uVar8) {
        *(long *)(this_01 + 8) = (*(long *)prVar12 - lVar9) + local_58[-1];
      }
      uVar8 = 0;
      if (uVar10 != 0) {
        do {
          if (param_4) {
            *(undefined8 *)(*(long *)this_01 + uVar8 * 8) = *(undefined8 *)(lVar9 + uVar8 * 8);
          }
          else {
            lVar2 = *(long *)this_01;
            prVar3 = *(rglMesh **)(lVar9 + uVar8 * 8);
            this_00 = ::operator_new(0x3d0);
            *(undefined ***)this_00 = &PTR__rglResource_01417340;
                    /* try { // try from 00e38d0b to 00e38d0f has its CatchHandler @ 00e39401 */
            rglString::rglString((rglString *)(this_00 + 8));
            *(undefined4 *)(this_00 + 0xa0) = 0;
            *(undefined4 *)(this_00 + 0xa4) = 0xffffffff;
            *(undefined4 *)(this_00 + 0xa8) = 0;
            *(undefined ***)this_00 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00e38d3c to 00e38d40 has its CatchHandler @ 00e393de */
            rglString::rglString((rglString *)(this_00 + 0xb8));
            *(undefined8 *)(this_00 + 0x1b8) = 0;
            *(undefined8 *)(this_00 + 0x1c0) = 0;
            *(undefined8 *)(this_00 + 0x1c8) = 0;
            *(undefined8 *)(this_00 + 0x1d0) = 0;
            *(undefined8 *)(this_00 + 0x1d8) = 0;
            *(undefined8 *)(this_00 + 0x1e0) = 0;
            *(undefined8 *)(this_00 + 0x1e8) = 0;
            *(undefined8 *)(this_00 + 0x1f0) = 0;
            *(undefined8 *)(this_00 + 0x1f8) = 0;
            *(undefined8 *)(this_00 + 0x200) = 0;
            *(undefined8 *)(this_00 + 0x208) = 0;
            *(undefined8 *)(this_00 + 0x210) = 0;
            *(undefined8 *)(this_00 + 0x218) = 0;
            *(undefined8 *)(this_00 + 0x220) = 0;
            *(undefined8 *)(this_00 + 0x228) = 0;
            *(undefined8 *)(this_00 + 0x238) = 0;
            *(undefined8 *)(this_00 + 0x240) = 0;
            *(undefined8 *)(this_00 + 0x248) = 0;
            *(undefined4 *)(this_00 + 0x270) = 0;
            *(undefined8 *)(this_00 + 0x260) = 0;
            *(undefined8 *)(this_00 + 0x268) = 0;
            *(undefined4 *)(this_00 + 700) = 0xffffffff;
            *(undefined4 *)(this_00 + 0x2c0) = 0xffffffff;
            *(undefined4 *)(this_00 + 0x2c4) = 0;
            *(undefined4 *)(this_00 + 0x2c8) = 2;
            this_00[0x2cc] = (rglMesh)0x1;
            *(undefined4 *)(this_00 + 0x2d0) = 0;
            *(undefined4 *)(this_00 + 0x2d4) = 0;
            *(undefined4 *)(this_00 + 0x2dc) = 0xffffffff;
            *(undefined4 *)(this_00 + 0x2e0) = 0xffffffff;
            *(undefined4 *)(this_00 + 0x2e4) = 0;
            *(undefined4 *)(this_00 + 0x2e8) = 2;
            this_00[0x2ec] = (rglMesh)0x1;
            *(undefined4 *)(this_00 + 0x2f0) = 0;
            *(undefined4 *)(this_00 + 0x2f4) = 0;
            *(undefined4 *)(this_00 + 0x3c4) = 0;
            *(undefined4 *)(this_00 + 0x394) = 0;
            *(undefined4 *)(this_00 + 0x398) = 0;
            *(undefined4 *)(this_00 + 0x39c) = 0;
            *(undefined4 *)(this_00 + 0x3a4) = 0;
            *(undefined4 *)(this_00 + 0x3a8) = 0;
            *(undefined4 *)(this_00 + 0x3ac) = 0;
            *(undefined4 *)(this_00 + 0x3b4) = 0;
            *(undefined4 *)(this_00 + 0x3b8) = 0;
            *(undefined4 *)(this_00 + 0x3bc) = 0;
            *(undefined8 *)(this_00 + 0xb0) = 0;
            this_00[0x230] = (rglMesh)0x1;
            this_00[0x231] = (rglMesh)0x1;
            *(undefined4 *)(this_00 + 0x170) = 0;
            *(undefined8 *)(this_00 + 0x150) = 0;
            *(undefined4 *)(this_00 + 0x158) = 0;
            *(undefined4 *)(this_00 + 0x15c) = 0;
            this_00[0x160] = (rglMesh)0x0;
            *(undefined4 *)(this_00 + 0x164) = 0xffffffff;
            *(undefined4 *)(this_00 + 0x168) = 0xffffffff;
            *(undefined4 *)(this_00 + 600) = 0xbf800000;
            *(undefined4 *)(this_00 + 0x25c) = 0xbf800000;
            *(undefined4 *)(this_00 + 0x278) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x27c) = 0;
            *(undefined4 *)(this_00 + 0x280) = 0;
            *(undefined4 *)(this_00 + 0x288) = 0;
            *(undefined4 *)(this_00 + 0x28c) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x290) = 0;
            *(undefined4 *)(this_00 + 0x298) = 0;
            *(undefined4 *)(this_00 + 0x29c) = 0;
            *(undefined4 *)(this_00 + 0x2a0) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x2a8) = 0;
            *(undefined4 *)(this_00 + 0x2ac) = 0;
            *(undefined4 *)(this_00 + 0x2b0) = 0;
            *(undefined4 *)(this_00 + 0x33c) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x340) = 0;
            *(undefined4 *)(this_00 + 0x344) = 0;
            *(undefined4 *)(this_00 + 0x34c) = 0;
            *(undefined4 *)(this_00 + 0x350) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x354) = 0;
            *(undefined4 *)(this_00 + 0x35c) = 0;
            *(undefined4 *)(this_00 + 0x360) = 0;
            *(undefined4 *)(this_00 + 0x364) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x36c) = 0;
            *(undefined4 *)(this_00 + 0x370) = 0;
            *(undefined4 *)(this_00 + 0x374) = 0;
            *(undefined4 *)(this_00 + 0x2b8) = 0xffff;
            *(undefined4 *)(this_00 + 0x2fc) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x300) = 0;
            *(undefined4 *)(this_00 + 0x304) = 0;
            *(undefined4 *)(this_00 + 0x30c) = 0;
            *(undefined4 *)(this_00 + 0x310) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x314) = 0;
            *(undefined4 *)(this_00 + 0x31c) = 0;
            *(undefined4 *)(this_00 + 800) = 0;
            *(undefined4 *)(this_00 + 0x324) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x32c) = 0;
            *(undefined4 *)(this_00 + 0x330) = 0;
            *(undefined4 *)(this_00 + 0x334) = 0;
            this_00[0x174] = (rglMesh)0x0;
            *(undefined4 *)(this_00 + 0x178) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x17c) = 0;
            *(undefined4 *)(this_00 + 0x180) = 0;
            *(undefined4 *)(this_00 + 0x188) = 0;
            *(undefined4 *)(this_00 + 0x18c) = 0x3f800000;
            *(undefined4 *)(this_00 + 400) = 0;
            *(undefined4 *)(this_00 + 0x198) = 0;
            *(undefined4 *)(this_00 + 0x19c) = 0;
            *(undefined4 *)(this_00 + 0x1a0) = 0x3f800000;
            *(undefined4 *)(this_00 + 0x1a8) = 0;
            *(undefined4 *)(this_00 + 0x1ac) = 0;
            *(undefined4 *)(this_00 + 0x1b0) = 0;
            prVar11 = *(rglMesh **)(prVar3 + 0xb0);
            *(undefined4 *)(this_00 + 0x16c) = 0;
            *(undefined4 *)(this_00 + 0x37c) = 0x80;
            *(undefined8 *)(this_00 + 0x388) = 0;
            *(undefined4 *)(this_00 + 0x390) = 0;
            this_00[0x3c8] = (rglMesh)0x0;
            *(undefined8 *)(this_00 + 0x250) = 0;
            this_00[0x3c9] = (rglMesh)0x0;
            *(undefined4 *)(this_00 + 0x234) = 0xffffffff;
            if (prVar11 == (rglMesh *)0x0) {
              prVar11 = prVar3;
            }
            rglMesh::set_base_mesh(this_00,prVar11);
            lVar9 = *(long *)(prVar3 + 0x150);
            *(long *)(this_00 + 0x150) = lVar9;
            if (lVar9 != 0) {
              *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + 1;
            }
            *(undefined4 *)(this_00 + 0x158) = *(undefined4 *)(prVar3 + 0x158);
            *(undefined4 *)(this_00 + 0x164) = *(undefined4 *)(prVar3 + 0x164);
            uVar1 = *(undefined4 *)(prVar3 + 0x168);
            this_00[0x230] = (rglMesh)0x0;
            this_00[0x231] = (rglMesh)0x0;
            *(undefined4 *)(this_00 + 0x168) = uVar1;
            rglString::operator=((rglString *)(this_00 + 8),(rglString *)(prVar3 + 8));
            *(undefined4 *)(this_00 + 0x390) = *(undefined4 *)(prVar3 + 0x390);
            *(undefined8 *)(this_00 + 0x394) = *(undefined8 *)(prVar3 + 0x394);
            *(undefined8 *)(this_00 + 0x39c) = *(undefined8 *)(prVar3 + 0x39c);
            *(undefined8 *)(this_00 + 0x3a4) = *(undefined8 *)(prVar3 + 0x3a4);
            *(undefined8 *)(this_00 + 0x3ac) = *(undefined8 *)(prVar3 + 0x3ac);
            *(undefined8 *)(this_00 + 0x3b4) = *(undefined8 *)(prVar3 + 0x3b4);
            *(undefined8 *)(this_00 + 0x3bc) = *(undefined8 *)(prVar3 + 0x3bc);
            uVar1 = *(undefined4 *)(prVar3 + 0x3c4);
            this_00[0x3c8] = (rglMesh)0x0;
            *(undefined4 *)(this_00 + 0x3c4) = uVar1;
            *(undefined4 *)(this_00 + 0x170) = *(undefined4 *)(prVar3 + 0x170);
            this_00[0x174] = prVar3[0x174];
            *(undefined4 *)(this_00 + 0x2b8) = *(undefined4 *)(prVar3 + 0x2b8);
            *(undefined8 *)(this_00 + 0x278) = *(undefined8 *)(prVar3 + 0x278);
            *(undefined8 *)(this_00 + 0x280) = *(undefined8 *)(prVar3 + 0x280);
            *(undefined8 *)(this_00 + 0x288) = *(undefined8 *)(prVar3 + 0x288);
            *(undefined8 *)(this_00 + 0x290) = *(undefined8 *)(prVar3 + 0x290);
            *(undefined8 *)(this_00 + 0x298) = *(undefined8 *)(prVar3 + 0x298);
            *(undefined8 *)(this_00 + 0x2a0) = *(undefined8 *)(prVar3 + 0x2a0);
            *(undefined8 *)(this_00 + 0x2a8) = *(undefined8 *)(prVar3 + 0x2a8);
            *(undefined8 *)(this_00 + 0x2b0) = *(undefined8 *)(prVar3 + 0x2b0);
            *(rglMesh **)(lVar2 + uVar8 * 8) = this_00;
          }
          lVar9 = *(long *)(prVar12 + -8);
          uVar8 = uVar8 + 1;
        } while (uVar8 < (ulong)(*(long *)prVar12 - lVar9 >> 3));
      }
      prVar12 = prVar12 + 0x18;
      local_58 = local_58 + 3;
      if (pvVar5 == this_01) break;
      this_01 = this_01 + lVar7 + (long)pvVar4;
    }
  }
  return pvVar4;
}

