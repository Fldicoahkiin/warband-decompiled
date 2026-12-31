// rglMesh_lod::insert_mesh_lod_copy(rglMesh_lod const&, int, rglMatrix_frame const&, unsigned int const&)  Linux 0x1010780

/* rglMesh_lod::insert_mesh_lod_copy(rglMesh_lod const&, int, rglMatrix_frame const&, unsigned int
   const&) */

void __thiscall
rglMesh_lod::insert_mesh_lod_copy
          (rglMesh_lod *this,rglMesh_lod *param_1,int param_2,rglMatrix_frame *param_3,uint *param_4
          )

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  rglMesh *prVar4;
  long lVar5;
  long *plVar6;
  long in_FS_OFFSET;
  rglMesh *local_48;
  long local_40;
  
  plVar6 = *(long **)param_1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (plVar6 < *(long **)(param_1 + 8)) {
    do {
      while (param_2 != -1) {
        prVar4 = ::operator_new(0x3d0);
        *(undefined ***)prVar4 = &PTR__rglResource_01417340;
                    /* try { // try from 010107e3 to 010107e7 has its CatchHandler @ 01010ea7 */
        rglString::rglString((rglString *)(prVar4 + 8));
        *(undefined4 *)(prVar4 + 0xa0) = 0;
        *(undefined4 *)(prVar4 + 0xa4) = 0xffffffff;
        *(undefined4 *)(prVar4 + 0xa8) = 0;
        *(undefined ***)prVar4 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 01010814 to 01010818 has its CatchHandler @ 01010ea2 */
        rglString::rglString((rglString *)(prVar4 + 0xb8));
        *(undefined8 *)(prVar4 + 0x1b8) = 0;
        *(undefined8 *)(prVar4 + 0x1c0) = 0;
        *(undefined8 *)(prVar4 + 0x1c8) = 0;
        *(undefined8 *)(prVar4 + 0x1d0) = 0;
        *(undefined8 *)(prVar4 + 0x1d8) = 0;
        *(undefined8 *)(prVar4 + 0x1e0) = 0;
        *(undefined8 *)(prVar4 + 0x1e8) = 0;
        *(undefined8 *)(prVar4 + 0x1f0) = 0;
        *(undefined8 *)(prVar4 + 0x1f8) = 0;
        *(undefined8 *)(prVar4 + 0x200) = 0;
        *(undefined8 *)(prVar4 + 0x208) = 0;
        *(undefined8 *)(prVar4 + 0x210) = 0;
        *(undefined8 *)(prVar4 + 0x218) = 0;
        *(undefined8 *)(prVar4 + 0x220) = 0;
        *(undefined8 *)(prVar4 + 0x228) = 0;
        *(undefined8 *)(prVar4 + 0x238) = 0;
        *(undefined8 *)(prVar4 + 0x240) = 0;
        *(undefined8 *)(prVar4 + 0x248) = 0;
        *(undefined4 *)(prVar4 + 0x270) = 0;
        *(undefined8 *)(prVar4 + 0x260) = 0;
        *(undefined8 *)(prVar4 + 0x268) = 0;
        *(undefined4 *)(prVar4 + 700) = 0xffffffff;
        *(undefined4 *)(prVar4 + 0x2c0) = 0xffffffff;
        *(undefined4 *)(prVar4 + 0x2c4) = 0;
        *(undefined4 *)(prVar4 + 0x2c8) = 2;
        prVar4[0x2cc] = (rglMesh)0x1;
        *(undefined4 *)(prVar4 + 0x2d0) = 0;
        *(undefined4 *)(prVar4 + 0x2d4) = 0;
        *(undefined4 *)(prVar4 + 0x2dc) = 0xffffffff;
        *(undefined4 *)(prVar4 + 0x2e0) = 0xffffffff;
        *(undefined4 *)(prVar4 + 0x2e4) = 0;
        *(undefined4 *)(prVar4 + 0x2e8) = 2;
        prVar4[0x2ec] = (rglMesh)0x1;
        *(undefined4 *)(prVar4 + 0x2f0) = 0;
        *(undefined4 *)(prVar4 + 0x2f4) = 0;
        *(undefined4 *)(prVar4 + 0x3c4) = 0;
        *(undefined4 *)(prVar4 + 0x394) = 0;
        *(undefined4 *)(prVar4 + 0x398) = 0;
        *(undefined4 *)(prVar4 + 0x39c) = 0;
        *(undefined4 *)(prVar4 + 0x3a4) = 0;
        *(undefined4 *)(prVar4 + 0x3a8) = 0;
        *(undefined4 *)(prVar4 + 0x3ac) = 0;
        *(undefined4 *)(prVar4 + 0x3b4) = 0;
        *(undefined4 *)(prVar4 + 0x3b8) = 0;
        *(undefined4 *)(prVar4 + 0x3bc) = 0;
        *(undefined8 *)(prVar4 + 0xb0) = 0;
        prVar4[0x230] = (rglMesh)0x1;
        prVar4[0x231] = (rglMesh)0x1;
        *(undefined4 *)(prVar4 + 0x170) = 0;
        *(undefined8 *)(prVar4 + 0x150) = 0;
        *(undefined4 *)(prVar4 + 0x158) = 0;
        *(undefined4 *)(prVar4 + 0x15c) = 0;
        prVar4[0x160] = (rglMesh)0x0;
        *(undefined4 *)(prVar4 + 0x164) = 0xffffffff;
        *(undefined4 *)(prVar4 + 0x168) = 0xffffffff;
        *(undefined4 *)(prVar4 + 600) = 0xbf800000;
        *(undefined4 *)(prVar4 + 0x25c) = 0xbf800000;
        *(undefined4 *)(prVar4 + 0x278) = 0x3f800000;
        *(undefined4 *)(prVar4 + 0x27c) = 0;
        *(undefined4 *)(prVar4 + 0x280) = 0;
        *(undefined4 *)(prVar4 + 0x288) = 0;
        *(undefined4 *)(prVar4 + 0x28c) = 0x3f800000;
        *(undefined4 *)(prVar4 + 0x290) = 0;
        *(undefined4 *)(prVar4 + 0x298) = 0;
        *(undefined4 *)(prVar4 + 0x29c) = 0;
        *(undefined4 *)(prVar4 + 0x2a0) = 0x3f800000;
        *(undefined4 *)(prVar4 + 0x2a8) = 0;
        *(undefined4 *)(prVar4 + 0x2ac) = 0;
        *(undefined4 *)(prVar4 + 0x2b0) = 0;
        *(undefined4 *)(prVar4 + 0x33c) = 0x3f800000;
        *(undefined4 *)(prVar4 + 0x340) = 0;
        *(undefined4 *)(prVar4 + 0x344) = 0;
        *(undefined4 *)(prVar4 + 0x34c) = 0;
        *(undefined4 *)(prVar4 + 0x350) = 0x3f800000;
        *(undefined4 *)(prVar4 + 0x354) = 0;
        *(undefined4 *)(prVar4 + 0x35c) = 0;
        *(undefined4 *)(prVar4 + 0x360) = 0;
        *(undefined4 *)(prVar4 + 0x364) = 0x3f800000;
        *(undefined4 *)(prVar4 + 0x36c) = 0;
        *(undefined4 *)(prVar4 + 0x370) = 0;
        *(undefined4 *)(prVar4 + 0x374) = 0;
        *(undefined4 *)(prVar4 + 0x2b8) = 0xffff;
        *(undefined4 *)(prVar4 + 0x2fc) = 0x3f800000;
        *(undefined4 *)(prVar4 + 0x300) = 0;
        *(undefined4 *)(prVar4 + 0x304) = 0;
        *(undefined4 *)(prVar4 + 0x30c) = 0;
        *(undefined4 *)(prVar4 + 0x310) = 0x3f800000;
        *(undefined4 *)(prVar4 + 0x314) = 0;
        *(undefined4 *)(prVar4 + 0x31c) = 0;
        *(undefined4 *)(prVar4 + 800) = 0;
        *(undefined4 *)(prVar4 + 0x324) = 0x3f800000;
        *(undefined4 *)(prVar4 + 0x32c) = 0;
        *(undefined4 *)(prVar4 + 0x330) = 0;
        *(undefined4 *)(prVar4 + 0x334) = 0;
        prVar4[0x174] = (rglMesh)0x0;
        *(undefined4 *)(prVar4 + 0x178) = 0x3f800000;
        *(undefined4 *)(prVar4 + 0x17c) = 0;
        *(undefined4 *)(prVar4 + 0x180) = 0;
        *(undefined4 *)(prVar4 + 0x188) = 0;
        *(undefined4 *)(prVar4 + 0x18c) = 0x3f800000;
        *(undefined4 *)(prVar4 + 400) = 0;
        *(undefined4 *)(prVar4 + 0x198) = 0;
        *(undefined4 *)(prVar4 + 0x19c) = 0;
        *(undefined4 *)(prVar4 + 0x1a0) = 0x3f800000;
        *(undefined4 *)(prVar4 + 0x1a8) = 0;
        *(undefined4 *)(prVar4 + 0x1ac) = 0;
        *(undefined4 *)(prVar4 + 0x1b0) = 0;
        *(undefined8 *)(prVar4 + 0x388) = 0;
        *(undefined8 *)(prVar4 + 0x250) = 0;
        lVar5 = *plVar6;
        *(undefined4 *)(prVar4 + 0x16c) = 0;
        *(undefined4 *)(prVar4 + 0x37c) = 0x80;
        *(undefined4 *)(prVar4 + 0x390) = 0;
        prVar4[0x3c8] = (rglMesh)0x0;
        prVar4[0x3c9] = (rglMesh)0x0;
        lVar1 = *(long *)(lVar5 + 0x150);
        *(undefined4 *)(prVar4 + 0x234) = 0xffffffff;
        if (lVar1 != 0) {
          *(long *)(prVar4 + 0x150) = lVar1;
          *(int *)(lVar1 + 0x1a0) = *(int *)(lVar1 + 0x1a0) + 1;
          lVar5 = *plVar6;
        }
        *(undefined8 *)(prVar4 + 0x278) = *(undefined8 *)(lVar5 + 0x278);
        *(undefined8 *)(prVar4 + 0x280) = *(undefined8 *)(lVar5 + 0x280);
        *(undefined8 *)(prVar4 + 0x288) = *(undefined8 *)(lVar5 + 0x288);
        *(undefined8 *)(prVar4 + 0x290) = *(undefined8 *)(lVar5 + 0x290);
        *(undefined8 *)(prVar4 + 0x298) = *(undefined8 *)(lVar5 + 0x298);
        *(undefined8 *)(prVar4 + 0x2a0) = *(undefined8 *)(lVar5 + 0x2a0);
        *(undefined8 *)(prVar4 + 0x2a8) = *(undefined8 *)(lVar5 + 0x2a8);
        *(undefined8 *)(prVar4 + 0x2b0) = *(undefined8 *)(lVar5 + 0x2b0);
        puVar2 = *(undefined8 **)(this + 8);
        local_48 = prVar4;
        if (puVar2 == *(undefined8 **)(this + 0x10)) {
          std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                    ((vector<rglMesh*,std::allocator<rglMesh*>> *)this,&local_48);
        }
        else {
          if (puVar2 == (undefined8 *)0x0) {
            lVar5 = 0;
          }
          else {
            *puVar2 = prVar4;
            lVar5 = *(long *)(this + 8);
          }
          *(long *)(this + 8) = lVar5 + 8;
        }
        rglMesh::add_mesh_aux(local_48,(rglMesh *)*plVar6,param_3,param_2,*param_4,false);
LAB_01010d78:
        plVar6 = plVar6 + 1;
        if (*(long **)(param_1 + 8) <= plVar6) goto LAB_01010e42;
      }
      local_48 = (rglMesh *)rglMesh::create_copy((rglMesh *)*plVar6);
      lVar5 = *plVar6;
      *(undefined8 *)(local_48 + 0x278) = *(undefined8 *)(lVar5 + 0x278);
      *(undefined8 *)(local_48 + 0x280) = *(undefined8 *)(lVar5 + 0x280);
      *(undefined8 *)(local_48 + 0x288) = *(undefined8 *)(lVar5 + 0x288);
      *(undefined8 *)(local_48 + 0x290) = *(undefined8 *)(lVar5 + 0x290);
      *(undefined8 *)(local_48 + 0x298) = *(undefined8 *)(lVar5 + 0x298);
      *(undefined8 *)(local_48 + 0x2a0) = *(undefined8 *)(lVar5 + 0x2a0);
      *(undefined8 *)(local_48 + 0x2a8) = *(undefined8 *)(lVar5 + 0x2a8);
      *(undefined8 *)(local_48 + 0x2b0) = *(undefined8 *)(lVar5 + 0x2b0);
      plVar3 = *(long **)(this + 8);
      if (plVar3 == *(long **)(this + 0x10)) {
        std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                  ((vector<rglMesh*,std::allocator<rglMesh*>> *)this,&local_48);
        goto LAB_01010d78;
      }
      lVar5 = 0;
      if (plVar3 != (long *)0x0) {
        *plVar3 = (long)local_48;
        lVar5 = *(long *)(this + 8);
      }
      plVar6 = plVar6 + 1;
      *(long *)(this + 8) = lVar5 + 8;
    } while (plVar6 < *(long **)(param_1 + 8));
  }
LAB_01010e42:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

