// Mission::setup_site_mesh(int, rglMesh**, int&)  Linux 0xfe99e0

/* Mission::setup_site_mesh(int, rglMesh**, int&) */

void __thiscall Mission::setup_site_mesh(Mission *this,int param_1,rglMesh **param_2,int *param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  rglMesh *prVar3;
  rglMesh *prVar4;
  undefined8 *puVar5;
  char cVar6;
  long *plVar7;
  rglMesh *this_00;
  undefined8 uVar8;
  rglString *this_01;
  long lVar9;
  int iVar10;
  undefined8 *puVar11;
  long in_FS_OFFSET;
  rglMesh *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  long local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_01 = (rglString *)((long)param_1 * 0x8328 + *(long *)(cur_game + 0x14208) + 0x160);
  cVar6 = rglString::operator==(this_01,"none");
  if (cVar6 == '\0') {
    plVar7 = (long *)rglScene::add_entity(*(rglScene **)this,9);
                    /* try { // try from 00fe9a8e to 00fe9a92 has its CatchHandler @ 00fea20e */
    rglResource_manager::get_meshes_with_base_name(&local_58,(rglResource_manager *)rgl_rm,this_01);
    puVar5 = (undefined8 *)CONCAT44(uStack_54,local_58);
    lVar9 = local_50 - (long)puVar5 >> 3;
    if (lVar9 == 0) {
      uVar8 = rglString::char_p(this_01);
      rgl_error("Error unable to find interior mesh %s",uVar8);
    }
    iVar10 = (int)lVar9;
    *param_3 = iVar10;
    if (0 < iVar10) {
      iVar10 = 0;
      puVar11 = puVar5;
      do {
        prVar3 = (rglMesh *)*puVar11;
        this_00 = ::operator_new(0x3d0);
        *(undefined ***)this_00 = &PTR__rglResource_01417340;
                    /* try { // try from 00fe9cca to 00fe9cce has its CatchHandler @ 00fea230 */
        rglString::rglString((rglString *)(this_00 + 8));
        *(undefined4 *)(this_00 + 0xa0) = 0;
        *(undefined4 *)(this_00 + 0xa4) = 0xffffffff;
        *(undefined4 *)(this_00 + 0xa8) = 0;
        *(undefined ***)this_00 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00fe9cfb to 00fe9cff has its CatchHandler @ 00fea240 */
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
        prVar4 = *(rglMesh **)(prVar3 + 0xb0);
        *(undefined4 *)(this_00 + 0x16c) = 0;
        *(undefined4 *)(this_00 + 0x37c) = 0x80;
        *(undefined8 *)(this_00 + 0x388) = 0;
        *(undefined4 *)(this_00 + 0x390) = 0;
        this_00[0x3c8] = (rglMesh)0x0;
        *(undefined8 *)(this_00 + 0x250) = 0;
        this_00[0x3c9] = (rglMesh)0x0;
        *(undefined4 *)(this_00 + 0x234) = 0xffffffff;
        if (prVar4 == (rglMesh *)0x0) {
                    /* try { // try from 00fea194 to 00fea208 has its CatchHandler @ 00fea219 */
          rglMesh::set_base_mesh(this_00,prVar3);
        }
        else {
                    /* try { // try from 00fe9ae3 to 00fe9cb4 has its CatchHandler @ 00fea219 */
          rglMesh::set_base_mesh(this_00,prVar4);
        }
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
        uVar8 = *(undefined8 *)(prVar3 + 0x2b0);
        *param_2 = this_00;
        *(undefined8 *)(this_00 + 0x2b0) = uVar8;
        puVar2 = (undefined8 *)plVar7[0x25];
        local_60 = this_00;
        if (puVar2 == (undefined8 *)plVar7[0x26]) {
          std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                    ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar7 + 0x24),&local_60);
        }
        else {
          lVar9 = 0;
          if (puVar2 != (undefined8 *)0x0) {
            *puVar2 = this_00;
            lVar9 = plVar7[0x25];
          }
          plVar7[0x25] = lVar9 + 8;
        }
        (**(code **)(*plVar7 + 0x28))(plVar7);
        iVar10 = iVar10 + 1;
        puVar11 = puVar11 + 1;
        param_2 = param_2 + 1;
      } while (iVar10 < *param_3);
    }
    local_58 = 0x47c35000;
    (**(code **)(*plVar7 + 0x38))(plVar7,&local_58,1);
    if (puVar5 != (undefined8 *)0x0) {
      ::operator_delete(puVar5);
    }
  }
  else {
    *param_3 = 0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

