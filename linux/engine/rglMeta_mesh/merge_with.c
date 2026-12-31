// rglMeta_mesh::merge_with(std::vector<rglMesh_lod*, std::allocator<rglMesh_lod*>>, int)  Linux 0xe0c9b0

/* rglMeta_mesh::merge_with(std::vector<rglMesh_lod*, std::allocator<rglMesh_lod*> >, int) */

void __thiscall rglMeta_mesh::merge_with(rglMeta_mesh *this,long *param_2,int param_3)

{
  rglMesh **pprVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  rglMesh *prVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  vector<rglMesh*,std::allocator<rglMesh*>> *this_00;
  ulong uVar10;
  long in_FS_OFFSET;
  vector<rglMesh*,std::allocator<rglMesh*>> *local_58;
  int local_50;
  rglMesh *local_48;
  long local_40;
  
  uVar10 = 0;
  this_00 = (vector<rglMesh*,std::allocator<rglMesh*>> *)(this + 0x48);
  lVar8 = *param_2;
  lVar7 = param_2[1];
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (lVar7 - lVar8 >> 3 != 0) {
    do {
      plVar3 = *(long **)(lVar8 + uVar10 * 8);
      uVar9 = 0;
      lVar5 = *plVar3;
      if (plVar3[1] - lVar5 >> 3 != 0) {
        do {
          puVar4 = *(undefined8 **)(this_00 + 8);
          pprVar1 = (rglMesh **)(lVar5 + uVar9 * 8);
          if (puVar4 == *(undefined8 **)(this_00 + 0x10)) {
            std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*>
                      (this_00,pprVar1);
          }
          else {
            lVar8 = 0;
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = *pprVar1;
              lVar8 = *(long *)(this_00 + 8);
            }
            *(long *)(this_00 + 8) = lVar8 + 8;
          }
          lVar5 = *plVar3;
          uVar9 = uVar9 + 1;
        } while (uVar9 < (ulong)(plVar3[1] - lVar5 >> 3));
        lVar8 = *param_2;
        lVar7 = param_2[1];
      }
      uVar10 = uVar10 + 1;
      this_00 = this_00 + 0x18;
      uVar9 = lVar7 - lVar8 >> 3;
    } while (uVar10 < uVar9);
    if ((uVar9 != 0) && (uVar9 < (ulong)(long)param_3)) {
      local_50 = (int)uVar9;
      plVar3 = *(long **)(lVar8 + -8 + uVar9 * 8);
      if (local_50 < param_3) {
        lVar7 = *plVar3;
        lVar8 = plVar3[1];
        local_58 = (vector<rglMesh*,std::allocator<rglMesh*>> *)
                   (this + (long)local_50 * 0x18 + 0x48);
        do {
          uVar10 = 0;
          if (lVar8 - lVar7 >> 3 != 0) {
            lVar5 = (long)local_50 * 0x18;
            do {
              lVar8 = *(long *)(lVar7 + uVar10 * 8);
              prVar6 = ::operator_new(0x3d0);
              *(undefined ***)prVar6 = &PTR__rglResource_01417340;
                    /* try { // try from 00e0cb3f to 00e0cb43 has its CatchHandler @ 00e0d201 */
              rglString::rglString((rglString *)(prVar6 + 8));
              *(undefined4 *)(prVar6 + 0xa0) = 0;
              *(undefined4 *)(prVar6 + 0xa4) = 0xffffffff;
              *(undefined4 *)(prVar6 + 0xa8) = 0;
              *(undefined ***)prVar6 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00e0cb70 to 00e0cb74 has its CatchHandler @ 00e0d214 */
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
              lVar7 = *(long *)(lVar8 + 0xb0);
              *(undefined4 *)(prVar6 + 0x16c) = 0;
              *(undefined4 *)(prVar6 + 0x37c) = 0x80;
              *(undefined8 *)(prVar6 + 0x388) = 0;
              *(undefined4 *)(prVar6 + 0x390) = 0;
              prVar6[0x3c8] = (rglMesh)0x0;
              *(undefined8 *)(prVar6 + 0x250) = 0;
              if (lVar7 == 0) {
                lVar7 = lVar8;
              }
              prVar6[0x3c9] = (rglMesh)0x0;
              *(undefined4 *)(prVar6 + 0x234) = 0xffffffff;
              *(long *)(prVar6 + 0xb0) = lVar7;
              lVar7 = *(long *)(lVar8 + 0x150);
              *(long *)(prVar6 + 0x150) = lVar7;
              if (lVar7 != 0) {
                *(int *)(lVar7 + 0x1a0) = *(int *)(lVar7 + 0x1a0) + 1;
              }
              *(undefined4 *)(prVar6 + 0x158) = *(undefined4 *)(lVar8 + 0x158);
              *(undefined4 *)(prVar6 + 0x164) = *(undefined4 *)(lVar8 + 0x164);
              uVar2 = *(undefined4 *)(lVar8 + 0x168);
              prVar6[0x230] = (rglMesh)0x0;
              prVar6[0x231] = (rglMesh)0x0;
              *(undefined4 *)(prVar6 + 0x168) = uVar2;
              rglString::operator=((rglString *)(prVar6 + 8),(rglString *)(lVar8 + 8));
              *(undefined4 *)(prVar6 + 0x390) = *(undefined4 *)(lVar8 + 0x390);
              *(undefined8 *)(prVar6 + 0x394) = *(undefined8 *)(lVar8 + 0x394);
              *(undefined8 *)(prVar6 + 0x39c) = *(undefined8 *)(lVar8 + 0x39c);
              *(undefined8 *)(prVar6 + 0x3a4) = *(undefined8 *)(lVar8 + 0x3a4);
              *(undefined8 *)(prVar6 + 0x3ac) = *(undefined8 *)(lVar8 + 0x3ac);
              *(undefined8 *)(prVar6 + 0x3b4) = *(undefined8 *)(lVar8 + 0x3b4);
              *(undefined8 *)(prVar6 + 0x3bc) = *(undefined8 *)(lVar8 + 0x3bc);
              uVar2 = *(undefined4 *)(lVar8 + 0x3c4);
              prVar6[0x3c8] = (rglMesh)0x0;
              *(undefined4 *)(prVar6 + 0x3c4) = uVar2;
              *(undefined4 *)(prVar6 + 0x170) = *(undefined4 *)(lVar8 + 0x170);
              prVar6[0x174] = *(rglMesh *)(lVar8 + 0x174);
              *(undefined4 *)(prVar6 + 0x2b8) = *(undefined4 *)(lVar8 + 0x2b8);
              *(undefined8 *)(prVar6 + 0x278) = *(undefined8 *)(lVar8 + 0x278);
              *(undefined8 *)(prVar6 + 0x280) = *(undefined8 *)(lVar8 + 0x280);
              *(undefined8 *)(prVar6 + 0x288) = *(undefined8 *)(lVar8 + 0x288);
              *(undefined8 *)(prVar6 + 0x290) = *(undefined8 *)(lVar8 + 0x290);
              *(undefined8 *)(prVar6 + 0x298) = *(undefined8 *)(lVar8 + 0x298);
              *(undefined8 *)(prVar6 + 0x2a0) = *(undefined8 *)(lVar8 + 0x2a0);
              *(undefined8 *)(prVar6 + 0x2a8) = *(undefined8 *)(lVar8 + 0x2a8);
              *(undefined8 *)(prVar6 + 0x2b0) = *(undefined8 *)(lVar8 + 0x2b0);
              puVar4 = *(undefined8 **)(this + lVar5 + 0x50);
              local_48 = prVar6;
              if (puVar4 == *(undefined8 **)(this + lVar5 + 0x58)) {
                std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*>
                          (local_58,&local_48);
              }
              else {
                lVar8 = 0;
                if (puVar4 != (undefined8 *)0x0) {
                  *puVar4 = prVar6;
                  lVar8 = *(long *)(this + lVar5 + 0x50);
                }
                *(long *)(this + lVar5 + 0x50) = lVar8 + 8;
              }
              lVar8 = plVar3[1];
              lVar7 = *plVar3;
              uVar10 = uVar10 + 1;
            } while (uVar10 < (ulong)(lVar8 - lVar7 >> 3));
          }
          local_50 = local_50 + 1;
          local_58 = local_58 + 0x18;
        } while (param_3 != local_50);
      }
    }
  }
  if (*(int *)(this + 0xc0) < param_3) {
    *(int *)(this + 0xc0) = param_3;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

