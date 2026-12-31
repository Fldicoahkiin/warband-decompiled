// Item::create_item_meta_mesh(float, int) const  Linux 0xe868f0

/* Item::create_item_meta_mesh(float, int) const */

undefined4 * __thiscall Item::create_item_meta_mesh(Item *this,float param_1,int param_2)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  rglMesh *prVar5;
  long lVar6;
  undefined4 *puVar7;
  vector<rglMesh*,std::allocator<rglMesh*>> *pvVar8;
  ulong uVar9;
  rglMesh *prVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  float *pfVar13;
  long lVar14;
  float *pfVar15;
  float *pfVar16;
  void *pvVar17;
  ulong *puVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  undefined8 *puVar28;
  Item_kind *pIVar29;
  rglMesh *prVar30;
  ulong *puVar31;
  Item_kind *this_00;
  long lVar32;
  long lVar33;
  int iVar34;
  long *plVar35;
  uint uVar36;
  vector<rglMesh*,std::allocator<rglMesh*>> *pvVar37;
  float *pfVar38;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *pvVar39;
  undefined8 *puVar40;
  ulong uVar41;
  long *plVar42;
  long in_FS_OFFSET;
  float fVar43;
  undefined1 auVar44 [16];
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  vector<rglMesh*,std::allocator<rglMesh*>> *local_140;
  float local_138;
  vector<rglMesh*,std::allocator<rglMesh*>> *local_130;
  vector<rglMesh*,std::allocator<rglMesh*>> *local_128;
  long *local_110;
  float local_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  long local_40;
  
  iVar26 = *(int *)this;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (iVar26 < 0) {
    uVar20 = 0;
    this_00 = (Item_kind *)((long)iVar26 * 0xd28 + item_kinds);
LAB_00e875ef:
    puVar11 = (undefined4 *)Item_kind::get_meta_mesh_for_modifier(this_00,uVar20);
    puVar7 = ::operator_new(0x1a8);
    puVar7[0x11] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    local_128 = (vector<rglMesh*,std::allocator<rglMesh*>> *)(puVar7 + 0x12);
    puVar7[9] = 0;
    puVar7[10] = 0;
    puVar7[0xb] = 0;
    puVar7[0xd] = 0;
    puVar7[0xe] = 0;
    puVar7[0xf] = 0;
    pvVar37 = local_128;
    do {
      *(long *)pvVar37 = 0;
      *(long *)(pvVar37 + 8) = 0;
      pvVar8 = pvVar37 + 0x18;
      *(long *)(pvVar37 + 0x10) = 0;
      pvVar37 = pvVar8;
    } while ((vector<rglMesh*,std::allocator<rglMesh*>> *)(puVar7 + 0x30) != pvVar8);
                    /* try { // try from 00e87684 to 00e87688 has its CatchHandler @ 00e882a8 */
    rglString::rglString((rglString *)(puVar7 + 0x44));
    puVar7[0x30] = 0;
    puVar7[0x32] = 0x3f800000;
    puVar7[0x33] = 0;
    puVar7[0x34] = 0;
    puVar7[0x36] = 0;
    puVar7[0x37] = 0x3f800000;
    puVar7[0x38] = 0;
    puVar7[0x3a] = 0;
    puVar7[0x3b] = 0;
    puVar7[0x3c] = 0x3f800000;
    puVar7[0x3e] = 0;
    puVar7[0x3f] = 0;
    puVar7[0x40] = 0;
    puVar7[0x42] = 0xffff;
    puVar7[0x31] = 0;
    puVar7[3] = 0;
    rglString::operator=((rglString *)(puVar7 + 0x44),(rglString *)(puVar11 + 0x44));
    uVar1 = *puVar11;
    puVar7[0x30] = puVar11[0x30];
    *(undefined8 *)(puVar7 + 5) = *(undefined8 *)(puVar11 + 5);
    *(undefined8 *)(puVar7 + 7) = *(undefined8 *)(puVar11 + 7);
    *(undefined8 *)(puVar7 + 9) = *(undefined8 *)(puVar11 + 9);
    *(undefined8 *)(puVar7 + 0xb) = *(undefined8 *)(puVar11 + 0xb);
    *(undefined8 *)(puVar7 + 0xd) = *(undefined8 *)(puVar11 + 0xd);
    *(undefined8 *)(puVar7 + 0xf) = *(undefined8 *)(puVar11 + 0xf);
    puVar7[0x11] = puVar11[0x11];
    puVar7[0x31] = puVar11[0x31];
    uVar4 = puVar11[3];
    *puVar7 = uVar1;
    puVar7[1] = puVar11[1];
    puVar7[3] = uVar4;
    uVar4 = puVar11[0x42];
    puVar7[2] = puVar11[2];
    uVar1 = puVar11[4];
    puVar7[0x42] = uVar4;
    uVar12 = *(undefined8 *)(puVar11 + 0x32);
    puVar7[4] = uVar1;
    *(undefined8 *)(puVar7 + 0x32) = uVar12;
    iVar26 = puVar11[0x30];
    *(undefined8 *)(puVar7 + 0x34) = *(undefined8 *)(puVar11 + 0x34);
    *(undefined8 *)(puVar7 + 0x36) = *(undefined8 *)(puVar11 + 0x36);
    *(undefined8 *)(puVar7 + 0x38) = *(undefined8 *)(puVar11 + 0x38);
    *(undefined8 *)(puVar7 + 0x3a) = *(undefined8 *)(puVar11 + 0x3a);
    *(undefined8 *)(puVar7 + 0x3c) = *(undefined8 *)(puVar11 + 0x3c);
    *(undefined8 *)(puVar7 + 0x3e) = *(undefined8 *)(puVar11 + 0x3e);
    *(undefined8 *)(puVar7 + 0x40) = *(undefined8 *)(puVar11 + 0x40);
    if (0 < iVar26) {
      local_110 = (long *)(puVar7 + 0x14);
      plVar42 = (long *)(puVar11 + 0x12);
      iVar26 = 0;
      local_140 = local_128;
      while( true ) {
        uVar9 = plVar42[1] - *plVar42 >> 3;
        uVar23 = *local_110 - local_110[-1] >> 3;
        if (uVar23 < uVar9) {
          std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_default_append
                    (local_140,uVar9 - uVar23);
          uVar9 = plVar42[1] - *plVar42 >> 3;
        }
        else if (uVar9 < uVar23) {
          *(long *)(local_140 + 8) = (plVar42[1] - *plVar42) + local_110[-1];
          uVar9 = plVar42[1] - *plVar42 >> 3;
        }
        if (uVar9 != 0) {
          uVar9 = 0;
          do {
            lVar32 = *(long *)local_140;
            lVar6 = uVar9 * 8;
            prVar5 = *(rglMesh **)(*plVar42 + uVar9 * 8);
            prVar10 = ::operator_new(0x3d0);
            *(undefined ***)prVar10 = &PTR__rglResource_01417340;
                    /* try { // try from 00e87ab3 to 00e87ab7 has its CatchHandler @ 00e8824b */
            rglString::rglString((rglString *)(prVar10 + 8));
            *(undefined4 *)(prVar10 + 0xa0) = 0;
            *(undefined4 *)(prVar10 + 0xa4) = 0xffffffff;
            *(undefined4 *)(prVar10 + 0xa8) = 0;
            *(undefined ***)prVar10 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00e87ae4 to 00e87ae8 has its CatchHandler @ 00e88227 */
            rglString::rglString((rglString *)(prVar10 + 0xb8));
            *(undefined8 *)(prVar10 + 0x1b8) = 0;
            *(undefined8 *)(prVar10 + 0x1c0) = 0;
            *(undefined8 *)(prVar10 + 0x1c8) = 0;
            *(undefined8 *)(prVar10 + 0x1d0) = 0;
            *(undefined8 *)(prVar10 + 0x1d8) = 0;
            *(undefined8 *)(prVar10 + 0x1e0) = 0;
            *(undefined8 *)(prVar10 + 0x1e8) = 0;
            *(undefined8 *)(prVar10 + 0x1f0) = 0;
            *(undefined8 *)(prVar10 + 0x1f8) = 0;
            *(undefined8 *)(prVar10 + 0x200) = 0;
            *(undefined8 *)(prVar10 + 0x208) = 0;
            *(undefined8 *)(prVar10 + 0x210) = 0;
            *(undefined8 *)(prVar10 + 0x218) = 0;
            *(undefined8 *)(prVar10 + 0x220) = 0;
            *(undefined8 *)(prVar10 + 0x228) = 0;
            *(undefined8 *)(prVar10 + 0x238) = 0;
            *(undefined8 *)(prVar10 + 0x240) = 0;
            *(undefined8 *)(prVar10 + 0x248) = 0;
            *(undefined4 *)(prVar10 + 0x270) = 0;
            *(undefined8 *)(prVar10 + 0x260) = 0;
            *(undefined8 *)(prVar10 + 0x268) = 0;
            *(undefined4 *)(prVar10 + 700) = 0xffffffff;
            *(undefined4 *)(prVar10 + 0x2c0) = 0xffffffff;
            *(undefined4 *)(prVar10 + 0x2c4) = 0;
            *(undefined4 *)(prVar10 + 0x2c8) = 2;
            prVar10[0x2cc] = (rglMesh)0x1;
            *(undefined4 *)(prVar10 + 0x2d0) = 0;
            *(undefined4 *)(prVar10 + 0x2d4) = 0;
            *(undefined4 *)(prVar10 + 0x2dc) = 0xffffffff;
            *(undefined4 *)(prVar10 + 0x2e0) = 0xffffffff;
            *(undefined4 *)(prVar10 + 0x2e4) = 0;
            *(undefined4 *)(prVar10 + 0x2e8) = 2;
            prVar10[0x2ec] = (rglMesh)0x1;
            *(undefined4 *)(prVar10 + 0x2f0) = 0;
            *(undefined4 *)(prVar10 + 0x2f4) = 0;
            *(undefined4 *)(prVar10 + 0x3c4) = 0;
            *(undefined4 *)(prVar10 + 0x394) = 0;
            *(undefined4 *)(prVar10 + 0x398) = 0;
            *(undefined4 *)(prVar10 + 0x39c) = 0;
            *(undefined4 *)(prVar10 + 0x3a4) = 0;
            *(undefined4 *)(prVar10 + 0x3a8) = 0;
            *(undefined4 *)(prVar10 + 0x3ac) = 0;
            *(undefined4 *)(prVar10 + 0x3b4) = 0;
            *(undefined4 *)(prVar10 + 0x3b8) = 0;
            *(undefined4 *)(prVar10 + 0x3bc) = 0;
            *(undefined8 *)(prVar10 + 0xb0) = 0;
            prVar10[0x230] = (rglMesh)0x1;
            prVar10[0x231] = (rglMesh)0x1;
            *(undefined4 *)(prVar10 + 0x170) = 0;
            *(undefined8 *)(prVar10 + 0x150) = 0;
            *(undefined4 *)(prVar10 + 0x158) = 0;
            *(undefined4 *)(prVar10 + 0x15c) = 0;
            prVar10[0x160] = (rglMesh)0x0;
            *(undefined4 *)(prVar10 + 0x164) = 0xffffffff;
            *(undefined4 *)(prVar10 + 0x168) = 0xffffffff;
            *(undefined4 *)(prVar10 + 600) = 0xbf800000;
            *(undefined4 *)(prVar10 + 0x25c) = 0xbf800000;
            *(undefined4 *)(prVar10 + 0x278) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x27c) = 0;
            *(undefined4 *)(prVar10 + 0x280) = 0;
            *(undefined4 *)(prVar10 + 0x288) = 0;
            *(undefined4 *)(prVar10 + 0x28c) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x290) = 0;
            *(undefined4 *)(prVar10 + 0x298) = 0;
            *(undefined4 *)(prVar10 + 0x29c) = 0;
            *(undefined4 *)(prVar10 + 0x2a0) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x2a8) = 0;
            *(undefined4 *)(prVar10 + 0x2ac) = 0;
            *(undefined4 *)(prVar10 + 0x2b0) = 0;
            *(undefined4 *)(prVar10 + 0x33c) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x340) = 0;
            *(undefined4 *)(prVar10 + 0x344) = 0;
            *(undefined4 *)(prVar10 + 0x34c) = 0;
            *(undefined4 *)(prVar10 + 0x350) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x354) = 0;
            *(undefined4 *)(prVar10 + 0x35c) = 0;
            *(undefined4 *)(prVar10 + 0x360) = 0;
            *(undefined4 *)(prVar10 + 0x364) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x36c) = 0;
            *(undefined4 *)(prVar10 + 0x370) = 0;
            *(undefined4 *)(prVar10 + 0x374) = 0;
            *(undefined4 *)(prVar10 + 0x2b8) = 0xffff;
            *(undefined4 *)(prVar10 + 0x2fc) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x300) = 0;
            *(undefined4 *)(prVar10 + 0x304) = 0;
            *(undefined4 *)(prVar10 + 0x30c) = 0;
            *(undefined4 *)(prVar10 + 0x310) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x314) = 0;
            *(undefined4 *)(prVar10 + 0x31c) = 0;
            *(undefined4 *)(prVar10 + 800) = 0;
            *(undefined4 *)(prVar10 + 0x324) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x32c) = 0;
            *(undefined4 *)(prVar10 + 0x330) = 0;
            *(undefined4 *)(prVar10 + 0x334) = 0;
            prVar10[0x174] = (rglMesh)0x0;
            *(undefined4 *)(prVar10 + 0x178) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x17c) = 0;
            *(undefined4 *)(prVar10 + 0x180) = 0;
            *(undefined4 *)(prVar10 + 0x188) = 0;
            *(undefined4 *)(prVar10 + 0x18c) = 0x3f800000;
            *(undefined4 *)(prVar10 + 400) = 0;
            *(undefined4 *)(prVar10 + 0x198) = 0;
            *(undefined4 *)(prVar10 + 0x19c) = 0;
            *(undefined4 *)(prVar10 + 0x1a0) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x1a8) = 0;
            *(undefined4 *)(prVar10 + 0x1ac) = 0;
            *(undefined4 *)(prVar10 + 0x1b0) = 0;
            prVar30 = *(rglMesh **)(prVar5 + 0xb0);
            *(undefined4 *)(prVar10 + 0x16c) = 0;
            *(undefined4 *)(prVar10 + 0x37c) = 0x80;
            *(undefined8 *)(prVar10 + 0x388) = 0;
            *(undefined4 *)(prVar10 + 0x390) = 0;
            prVar10[0x3c8] = (rglMesh)0x0;
            *(undefined8 *)(prVar10 + 0x250) = 0;
            prVar10[0x3c9] = (rglMesh)0x0;
            *(undefined4 *)(prVar10 + 0x234) = 0xffffffff;
            if (prVar30 == (rglMesh *)0x0) {
              prVar30 = prVar5;
            }
            rglMesh::set_base_mesh(prVar10,prVar30);
            lVar33 = *(long *)(prVar5 + 0x150);
            *(long *)(prVar10 + 0x150) = lVar33;
            if (lVar33 != 0) {
              *(int *)(lVar33 + 0x1a0) = *(int *)(lVar33 + 0x1a0) + 1;
            }
            uVar9 = uVar9 + 1;
            *(undefined4 *)(prVar10 + 0x158) = *(undefined4 *)(prVar5 + 0x158);
            *(undefined4 *)(prVar10 + 0x164) = *(undefined4 *)(prVar5 + 0x164);
            uVar1 = *(undefined4 *)(prVar5 + 0x168);
            prVar10[0x230] = (rglMesh)0x0;
            prVar10[0x231] = (rglMesh)0x0;
            *(undefined4 *)(prVar10 + 0x168) = uVar1;
            rglString::operator=((rglString *)(prVar10 + 8),(rglString *)(prVar5 + 8));
            *(undefined4 *)(prVar10 + 0x390) = *(undefined4 *)(prVar5 + 0x390);
            *(undefined8 *)(prVar10 + 0x394) = *(undefined8 *)(prVar5 + 0x394);
            *(undefined8 *)(prVar10 + 0x39c) = *(undefined8 *)(prVar5 + 0x39c);
            *(undefined8 *)(prVar10 + 0x3a4) = *(undefined8 *)(prVar5 + 0x3a4);
            *(undefined8 *)(prVar10 + 0x3ac) = *(undefined8 *)(prVar5 + 0x3ac);
            *(undefined8 *)(prVar10 + 0x3b4) = *(undefined8 *)(prVar5 + 0x3b4);
            *(undefined8 *)(prVar10 + 0x3bc) = *(undefined8 *)(prVar5 + 0x3bc);
            uVar1 = *(undefined4 *)(prVar5 + 0x3c4);
            prVar10[0x3c8] = (rglMesh)0x0;
            *(undefined4 *)(prVar10 + 0x3c4) = uVar1;
            *(undefined4 *)(prVar10 + 0x170) = *(undefined4 *)(prVar5 + 0x170);
            prVar10[0x174] = prVar5[0x174];
            *(undefined4 *)(prVar10 + 0x2b8) = *(undefined4 *)(prVar5 + 0x2b8);
            *(undefined8 *)(prVar10 + 0x278) = *(undefined8 *)(prVar5 + 0x278);
            *(undefined8 *)(prVar10 + 0x280) = *(undefined8 *)(prVar5 + 0x280);
            *(undefined8 *)(prVar10 + 0x288) = *(undefined8 *)(prVar5 + 0x288);
            *(undefined8 *)(prVar10 + 0x290) = *(undefined8 *)(prVar5 + 0x290);
            *(undefined8 *)(prVar10 + 0x298) = *(undefined8 *)(prVar5 + 0x298);
            *(undefined8 *)(prVar10 + 0x2a0) = *(undefined8 *)(prVar5 + 0x2a0);
            *(undefined8 *)(prVar10 + 0x2a8) = *(undefined8 *)(prVar5 + 0x2a8);
            *(undefined8 *)(prVar10 + 0x2b0) = *(undefined8 *)(prVar5 + 0x2b0);
            *(rglMesh **)(lVar32 + lVar6) = prVar10;
          } while (uVar9 < (ulong)(plVar42[1] - *plVar42 >> 3));
        }
        iVar26 = iVar26 + 1;
        plVar42 = plVar42 + 3;
        local_110 = local_110 + 3;
        if ((int)puVar11[0x30] <= iVar26) break;
        local_140 = local_140 + (0x60 - (long)local_128) + (long)puVar7;
      }
    }
    puVar28 = *(undefined8 **)(puVar7 + 0x14);
    puVar24 = *(undefined8 **)(puVar7 + 0x12);
    if (puVar24 == puVar28) {
      iVar26 = *(int *)this;
      if ((iVar26 < 0) || (num_item_kinds <= iVar26)) {
        rglString::rglString((rglString *)&local_d8,"Error: Invalid item");
      }
      else {
        lVar6 = (long)iVar26 * 0xd28 + item_kinds;
        if (0 < *(int *)(lVar6 + 0x22c)) {
          puVar31 = (ulong *)(lVar6 + 0x348);
          iVar26 = -1;
          iVar34 = 0;
          do {
            if ((*puVar31 & 0xf000000000000000) == 0) {
              if (iVar26 == -1) {
                iVar26 = iVar34;
              }
              if ((1L << ((byte)this[7] & 0x3f) & *puVar31) != 0) {
                iVar26 = iVar34;
              }
            }
            iVar34 = iVar34 + 1;
            puVar31 = puVar31 + 0x14;
          } while (iVar34 != *(int *)(lVar6 + 0x22c));
          if (-1 < iVar26) {
            rglString::rglString
                      ((rglString *)&local_d8,(rglString *)(lVar6 + 0x2b0 + (long)iVar26 * 0xa0));
            goto LAB_00e880b6;
          }
        }
        rglString::rglString((rglString *)&local_d8,(rglString *)(lVar6 + 0x130));
      }
LAB_00e880b6:
                    /* try { // try from 00e880b9 to 00e880cc has its CatchHandler @ 00e88267 */
      uVar12 = rglString::char_p((rglString *)&local_d8);
      rgl_post_warning_line("Unable to find mesh %s",uVar12);
      rglString::~rglString((rglString *)&local_d8);
      puVar7 = ::operator_new(0x1a8);
      puVar7[0x11] = 0;
      puVar7[5] = 0;
      puVar7[6] = 0;
      puVar7[7] = 0;
      puVar7[9] = 0;
      puVar7[10] = 0;
      puVar7[0xb] = 0;
      puVar7[0xd] = 0;
      puVar7[0xe] = 0;
      puVar7[0xf] = 0;
      puVar28 = (undefined8 *)(puVar7 + 0x12);
      do {
        *puVar28 = 0;
        puVar28[1] = 0;
        puVar24 = puVar28 + 3;
        puVar28[2] = 0;
        puVar28 = puVar24;
      } while (puVar24 != (undefined8 *)(puVar7 + 0x30));
                    /* try { // try from 00e8815d to 00e88161 has its CatchHandler @ 00e8827f */
      rglString::rglString((rglString *)(puVar7 + 0x44));
      puVar7[0x30] = 0;
      puVar7[0x32] = 0x3f800000;
      puVar7[0x33] = 0;
      puVar7[0x34] = 0;
      puVar7[0x36] = 0;
      puVar7[0x37] = 0x3f800000;
      puVar7[0x38] = 0;
      puVar7[0x3a] = 0;
      puVar7[0x3b] = 0;
      puVar7[0x3c] = 0x3f800000;
      puVar7[0x3e] = 0;
      puVar7[0x3f] = 0;
      puVar7[0x40] = 0;
      puVar7[0x42] = 0xffff;
      puVar7[0x31] = 0;
      puVar7[3] = 0;
      goto LAB_00e88202;
    }
  }
  else {
    if (num_item_kinds <= iVar26) {
      this_00 = (Item_kind *)((long)iVar26 * 0xd28 + item_kinds);
      uVar20 = (uint)(byte)this[7];
      goto LAB_00e875ef;
    }
    uVar21 = *(uint *)(this + 4);
    this_00 = (Item_kind *)((long)iVar26 * 0xd28 + item_kinds);
    uVar20 = uVar21 >> 0x18;
    iVar26 = *(int *)(this_00 + 0x22c);
    if (iVar26 < 1) {
LAB_00e875ec:
      uVar20 = uVar21 >> 0x18;
      goto LAB_00e875ef;
    }
    pIVar29 = this_00 + 0x348;
    iVar34 = -1;
    iVar25 = 0;
    do {
      while ((*(ulong *)pIVar29 & 0xf000000000000000) != 0x1000000000000000) {
        iVar25 = iVar25 + 1;
        pIVar29 = pIVar29 + 0xa0;
        if (iVar25 == iVar26) goto LAB_00e869c9;
      }
      if (iVar34 == -1) {
        iVar34 = iVar25;
      }
      if ((1L << ((byte)(uVar21 >> 0x18) & 0x3f) & *(ulong *)pIVar29) != 0) {
        iVar34 = iVar25;
      }
      iVar25 = iVar25 + 1;
      pIVar29 = pIVar29 + 0xa0;
    } while (iVar25 != iVar26);
LAB_00e869c9:
    if (iVar34 < 0) goto LAB_00e875ef;
    lVar6 = (long)iVar34;
    puVar11 = *(undefined4 **)(this_00 + lVar6 * 8 + 0x230);
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)
                rglResource_manager::create_meta_mesh_copy
                          ((rglResource_manager *)rgl_rm,
                           (rglString *)(this_00 + lVar6 * 0xa0 + 0x2b0),true);
      *(undefined4 **)(this_00 + lVar6 * 8 + 0x230) = puVar11;
      if (puVar11 == (undefined4 *)0x0) {
        uVar20 = 0;
        this_00 = (Item_kind *)((long)*(int *)this * 0xd28 + item_kinds);
        if (-1 < *(int *)this) {
          uVar21 = *(uint *)(this + 4);
          goto LAB_00e875ec;
        }
        goto LAB_00e875ef;
      }
    }
    puVar7 = ::operator_new(0x1a8);
    puVar7[0x11] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    local_128 = (vector<rglMesh*,std::allocator<rglMesh*>> *)(puVar7 + 0x12);
    puVar7[9] = 0;
    puVar7[10] = 0;
    puVar7[0xb] = 0;
    puVar7[0xd] = 0;
    puVar7[0xe] = 0;
    puVar7[0xf] = 0;
    pvVar37 = local_128;
    do {
      *(long *)pvVar37 = 0;
      *(long *)(pvVar37 + 8) = 0;
      pvVar8 = pvVar37 + 0x18;
      *(long *)(pvVar37 + 0x10) = 0;
      pvVar37 = pvVar8;
    } while ((vector<rglMesh*,std::allocator<rglMesh*>> *)(puVar7 + 0x30) != pvVar8);
                    /* try { // try from 00e86a74 to 00e86a78 has its CatchHandler @ 00e8aa53 */
    rglString::rglString((rglString *)(puVar7 + 0x44));
    puVar7[0x30] = 0;
    puVar7[0x32] = 0x3f800000;
    puVar7[0x33] = 0;
    puVar7[0x34] = 0;
    puVar7[0x36] = 0;
    puVar7[0x37] = 0x3f800000;
    puVar7[0x38] = 0;
    puVar7[0x3a] = 0;
    puVar7[0x3b] = 0;
    puVar7[0x3c] = 0x3f800000;
    puVar7[0x3e] = 0;
    puVar7[0x3f] = 0;
    puVar7[0x40] = 0;
    puVar7[0x42] = 0xffff;
    puVar7[0x31] = 0;
    puVar7[3] = 0;
    rglString::operator=((rglString *)(puVar7 + 0x44),(rglString *)(puVar11 + 0x44));
    uVar1 = *puVar11;
    puVar7[0x30] = puVar11[0x30];
    *(undefined8 *)(puVar7 + 5) = *(undefined8 *)(puVar11 + 5);
    *(undefined8 *)(puVar7 + 7) = *(undefined8 *)(puVar11 + 7);
    *(undefined8 *)(puVar7 + 9) = *(undefined8 *)(puVar11 + 9);
    *(undefined8 *)(puVar7 + 0xb) = *(undefined8 *)(puVar11 + 0xb);
    *(undefined8 *)(puVar7 + 0xd) = *(undefined8 *)(puVar11 + 0xd);
    *(undefined8 *)(puVar7 + 0xf) = *(undefined8 *)(puVar11 + 0xf);
    puVar7[0x11] = puVar11[0x11];
    puVar7[0x31] = puVar11[0x31];
    uVar4 = puVar11[3];
    *puVar7 = uVar1;
    puVar7[1] = puVar11[1];
    puVar7[3] = uVar4;
    uVar4 = puVar11[0x42];
    puVar7[2] = puVar11[2];
    uVar1 = puVar11[4];
    puVar7[0x42] = uVar4;
    uVar12 = *(undefined8 *)(puVar11 + 0x32);
    puVar7[4] = uVar1;
    *(undefined8 *)(puVar7 + 0x32) = uVar12;
    iVar26 = puVar11[0x30];
    *(undefined8 *)(puVar7 + 0x34) = *(undefined8 *)(puVar11 + 0x34);
    *(undefined8 *)(puVar7 + 0x36) = *(undefined8 *)(puVar11 + 0x36);
    *(undefined8 *)(puVar7 + 0x38) = *(undefined8 *)(puVar11 + 0x38);
    *(undefined8 *)(puVar7 + 0x3a) = *(undefined8 *)(puVar11 + 0x3a);
    *(undefined8 *)(puVar7 + 0x3c) = *(undefined8 *)(puVar11 + 0x3c);
    *(undefined8 *)(puVar7 + 0x3e) = *(undefined8 *)(puVar11 + 0x3e);
    *(undefined8 *)(puVar7 + 0x40) = *(undefined8 *)(puVar11 + 0x40);
    if (0 < iVar26) {
      local_110 = (long *)(puVar7 + 0x14);
      plVar42 = (long *)(puVar11 + 0x12);
      iVar26 = 0;
      local_130 = local_128;
      while( true ) {
        uVar9 = plVar42[1] - *plVar42 >> 3;
        uVar23 = *local_110 - local_110[-1] >> 3;
        if (uVar23 < uVar9) {
          std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_default_append
                    (local_130,uVar9 - uVar23);
          uVar9 = plVar42[1] - *plVar42 >> 3;
        }
        else if (uVar9 < uVar23) {
          *(long *)(local_130 + 8) = (plVar42[1] - *plVar42) + local_110[-1];
          uVar9 = plVar42[1] - *plVar42 >> 3;
        }
        if (uVar9 != 0) {
          uVar9 = 0;
          do {
            lVar32 = *(long *)local_130;
            lVar6 = uVar9 * 8;
            prVar5 = *(rglMesh **)(*plVar42 + uVar9 * 8);
            prVar10 = ::operator_new(0x3d0);
            *(undefined ***)prVar10 = &PTR__rglResource_01417340;
                    /* try { // try from 00e86ea3 to 00e86ea7 has its CatchHandler @ 00e8aa4e */
            rglString::rglString((rglString *)(prVar10 + 8));
            *(undefined4 *)(prVar10 + 0xa0) = 0;
            *(undefined4 *)(prVar10 + 0xa4) = 0xffffffff;
            *(undefined4 *)(prVar10 + 0xa8) = 0;
            *(undefined ***)prVar10 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00e86ed4 to 00e86ed8 has its CatchHandler @ 00e8ab82 */
            rglString::rglString((rglString *)(prVar10 + 0xb8));
            *(undefined8 *)(prVar10 + 0x1b8) = 0;
            *(undefined8 *)(prVar10 + 0x1c0) = 0;
            *(undefined8 *)(prVar10 + 0x1c8) = 0;
            *(undefined8 *)(prVar10 + 0x1d0) = 0;
            *(undefined8 *)(prVar10 + 0x1d8) = 0;
            *(undefined8 *)(prVar10 + 0x1e0) = 0;
            *(undefined8 *)(prVar10 + 0x1e8) = 0;
            *(undefined8 *)(prVar10 + 0x1f0) = 0;
            *(undefined8 *)(prVar10 + 0x1f8) = 0;
            *(undefined8 *)(prVar10 + 0x200) = 0;
            *(undefined8 *)(prVar10 + 0x208) = 0;
            *(undefined8 *)(prVar10 + 0x210) = 0;
            *(undefined8 *)(prVar10 + 0x218) = 0;
            *(undefined8 *)(prVar10 + 0x220) = 0;
            *(undefined8 *)(prVar10 + 0x228) = 0;
            *(undefined8 *)(prVar10 + 0x238) = 0;
            *(undefined8 *)(prVar10 + 0x240) = 0;
            *(undefined8 *)(prVar10 + 0x248) = 0;
            *(undefined4 *)(prVar10 + 0x270) = 0;
            *(undefined8 *)(prVar10 + 0x260) = 0;
            *(undefined8 *)(prVar10 + 0x268) = 0;
            *(undefined4 *)(prVar10 + 700) = 0xffffffff;
            *(undefined4 *)(prVar10 + 0x2c0) = 0xffffffff;
            *(undefined4 *)(prVar10 + 0x2c4) = 0;
            *(undefined4 *)(prVar10 + 0x2c8) = 2;
            prVar10[0x2cc] = (rglMesh)0x1;
            *(undefined4 *)(prVar10 + 0x2d0) = 0;
            *(undefined4 *)(prVar10 + 0x2d4) = 0;
            *(undefined4 *)(prVar10 + 0x2dc) = 0xffffffff;
            *(undefined4 *)(prVar10 + 0x2e0) = 0xffffffff;
            *(undefined4 *)(prVar10 + 0x2e4) = 0;
            *(undefined4 *)(prVar10 + 0x2e8) = 2;
            prVar10[0x2ec] = (rglMesh)0x1;
            *(undefined4 *)(prVar10 + 0x2f0) = 0;
            *(undefined4 *)(prVar10 + 0x2f4) = 0;
            *(undefined4 *)(prVar10 + 0x3c4) = 0;
            *(undefined4 *)(prVar10 + 0x394) = 0;
            *(undefined4 *)(prVar10 + 0x398) = 0;
            *(undefined4 *)(prVar10 + 0x39c) = 0;
            *(undefined4 *)(prVar10 + 0x3a4) = 0;
            *(undefined4 *)(prVar10 + 0x3a8) = 0;
            *(undefined4 *)(prVar10 + 0x3ac) = 0;
            *(undefined4 *)(prVar10 + 0x3b4) = 0;
            *(undefined4 *)(prVar10 + 0x3b8) = 0;
            *(undefined4 *)(prVar10 + 0x3bc) = 0;
            *(undefined8 *)(prVar10 + 0xb0) = 0;
            prVar10[0x230] = (rglMesh)0x1;
            prVar10[0x231] = (rglMesh)0x1;
            *(undefined4 *)(prVar10 + 0x170) = 0;
            *(undefined8 *)(prVar10 + 0x150) = 0;
            *(undefined4 *)(prVar10 + 0x158) = 0;
            *(undefined4 *)(prVar10 + 0x15c) = 0;
            prVar10[0x160] = (rglMesh)0x0;
            *(undefined4 *)(prVar10 + 0x164) = 0xffffffff;
            *(undefined4 *)(prVar10 + 0x168) = 0xffffffff;
            *(undefined4 *)(prVar10 + 600) = 0xbf800000;
            *(undefined4 *)(prVar10 + 0x25c) = 0xbf800000;
            *(undefined4 *)(prVar10 + 0x278) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x27c) = 0;
            *(undefined4 *)(prVar10 + 0x280) = 0;
            *(undefined4 *)(prVar10 + 0x288) = 0;
            *(undefined4 *)(prVar10 + 0x28c) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x290) = 0;
            *(undefined4 *)(prVar10 + 0x298) = 0;
            *(undefined4 *)(prVar10 + 0x29c) = 0;
            *(undefined4 *)(prVar10 + 0x2a0) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x2a8) = 0;
            *(undefined4 *)(prVar10 + 0x2ac) = 0;
            *(undefined4 *)(prVar10 + 0x2b0) = 0;
            *(undefined4 *)(prVar10 + 0x33c) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x340) = 0;
            *(undefined4 *)(prVar10 + 0x344) = 0;
            *(undefined4 *)(prVar10 + 0x34c) = 0;
            *(undefined4 *)(prVar10 + 0x350) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x354) = 0;
            *(undefined4 *)(prVar10 + 0x35c) = 0;
            *(undefined4 *)(prVar10 + 0x360) = 0;
            *(undefined4 *)(prVar10 + 0x364) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x36c) = 0;
            *(undefined4 *)(prVar10 + 0x370) = 0;
            *(undefined4 *)(prVar10 + 0x374) = 0;
            *(undefined4 *)(prVar10 + 0x2b8) = 0xffff;
            *(undefined4 *)(prVar10 + 0x2fc) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x300) = 0;
            *(undefined4 *)(prVar10 + 0x304) = 0;
            *(undefined4 *)(prVar10 + 0x30c) = 0;
            *(undefined4 *)(prVar10 + 0x310) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x314) = 0;
            *(undefined4 *)(prVar10 + 0x31c) = 0;
            *(undefined4 *)(prVar10 + 800) = 0;
            *(undefined4 *)(prVar10 + 0x324) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x32c) = 0;
            *(undefined4 *)(prVar10 + 0x330) = 0;
            *(undefined4 *)(prVar10 + 0x334) = 0;
            prVar10[0x174] = (rglMesh)0x0;
            *(undefined4 *)(prVar10 + 0x178) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x17c) = 0;
            *(undefined4 *)(prVar10 + 0x180) = 0;
            *(undefined4 *)(prVar10 + 0x188) = 0;
            *(undefined4 *)(prVar10 + 0x18c) = 0x3f800000;
            *(undefined4 *)(prVar10 + 400) = 0;
            *(undefined4 *)(prVar10 + 0x198) = 0;
            *(undefined4 *)(prVar10 + 0x19c) = 0;
            *(undefined4 *)(prVar10 + 0x1a0) = 0x3f800000;
            *(undefined4 *)(prVar10 + 0x1a8) = 0;
            *(undefined4 *)(prVar10 + 0x1ac) = 0;
            *(undefined4 *)(prVar10 + 0x1b0) = 0;
            prVar30 = *(rglMesh **)(prVar5 + 0xb0);
            *(undefined4 *)(prVar10 + 0x16c) = 0;
            *(undefined4 *)(prVar10 + 0x37c) = 0x80;
            *(undefined8 *)(prVar10 + 0x388) = 0;
            *(undefined4 *)(prVar10 + 0x390) = 0;
            prVar10[0x3c8] = (rglMesh)0x0;
            *(undefined8 *)(prVar10 + 0x250) = 0;
            prVar10[0x3c9] = (rglMesh)0x0;
            *(undefined4 *)(prVar10 + 0x234) = 0xffffffff;
            if (prVar30 == (rglMesh *)0x0) {
              prVar30 = prVar5;
            }
            rglMesh::set_base_mesh(prVar10,prVar30);
            lVar33 = *(long *)(prVar5 + 0x150);
            *(long *)(prVar10 + 0x150) = lVar33;
            if (lVar33 != 0) {
              *(int *)(lVar33 + 0x1a0) = *(int *)(lVar33 + 0x1a0) + 1;
            }
            uVar9 = uVar9 + 1;
            *(undefined4 *)(prVar10 + 0x158) = *(undefined4 *)(prVar5 + 0x158);
            *(undefined4 *)(prVar10 + 0x164) = *(undefined4 *)(prVar5 + 0x164);
            uVar1 = *(undefined4 *)(prVar5 + 0x168);
            prVar10[0x230] = (rglMesh)0x0;
            prVar10[0x231] = (rglMesh)0x0;
            *(undefined4 *)(prVar10 + 0x168) = uVar1;
            rglString::operator=((rglString *)(prVar10 + 8),(rglString *)(prVar5 + 8));
            *(undefined4 *)(prVar10 + 0x390) = *(undefined4 *)(prVar5 + 0x390);
            *(undefined8 *)(prVar10 + 0x394) = *(undefined8 *)(prVar5 + 0x394);
            *(undefined8 *)(prVar10 + 0x39c) = *(undefined8 *)(prVar5 + 0x39c);
            *(undefined8 *)(prVar10 + 0x3a4) = *(undefined8 *)(prVar5 + 0x3a4);
            *(undefined8 *)(prVar10 + 0x3ac) = *(undefined8 *)(prVar5 + 0x3ac);
            *(undefined8 *)(prVar10 + 0x3b4) = *(undefined8 *)(prVar5 + 0x3b4);
            *(undefined8 *)(prVar10 + 0x3bc) = *(undefined8 *)(prVar5 + 0x3bc);
            uVar1 = *(undefined4 *)(prVar5 + 0x3c4);
            prVar10[0x3c8] = (rglMesh)0x0;
            *(undefined4 *)(prVar10 + 0x3c4) = uVar1;
            *(undefined4 *)(prVar10 + 0x170) = *(undefined4 *)(prVar5 + 0x170);
            prVar10[0x174] = prVar5[0x174];
            *(undefined4 *)(prVar10 + 0x2b8) = *(undefined4 *)(prVar5 + 0x2b8);
            *(undefined8 *)(prVar10 + 0x278) = *(undefined8 *)(prVar5 + 0x278);
            *(undefined8 *)(prVar10 + 0x280) = *(undefined8 *)(prVar5 + 0x280);
            *(undefined8 *)(prVar10 + 0x288) = *(undefined8 *)(prVar5 + 0x288);
            *(undefined8 *)(prVar10 + 0x290) = *(undefined8 *)(prVar5 + 0x290);
            *(undefined8 *)(prVar10 + 0x298) = *(undefined8 *)(prVar5 + 0x298);
            *(undefined8 *)(prVar10 + 0x2a0) = *(undefined8 *)(prVar5 + 0x2a0);
            *(undefined8 *)(prVar10 + 0x2a8) = *(undefined8 *)(prVar5 + 0x2a8);
            *(undefined8 *)(prVar10 + 0x2b0) = *(undefined8 *)(prVar5 + 0x2b0);
            *(rglMesh **)(lVar32 + lVar6) = prVar10;
          } while (uVar9 < (ulong)(plVar42[1] - *plVar42 >> 3));
        }
        iVar26 = iVar26 + 1;
        plVar42 = plVar42 + 3;
        local_110 = local_110 + 3;
        if ((int)puVar11[0x30] <= iVar26) break;
        local_130 = local_130 + (0x60 - (long)local_128) + (long)puVar7;
      }
    }
    puVar28 = *(undefined8 **)(puVar7 + 0x14);
    puVar24 = *(undefined8 **)(puVar7 + 0x12);
  }
  lVar6 = cur_game;
  uVar12 = 0;
  *(undefined4 *)(cur_game + 0x197d0) = 0xffffffff;
  *(int *)(lVar6 + 0x197d4) = param_2;
  *(undefined4 *)(lVar6 + 0x197e8) = 0xffffd8f0;
  if ((long)puVar28 - (long)puVar24 >> 3 != 0) {
    uVar12 = *puVar24;
  }
  basic_game._1992_8_ = SEXT48(param_2);
  *(undefined8 *)(lVar6 + 0x197e0) = uVar12;
  *(undefined4 **)(lVar6 + 0x197d8) = puVar7;
  basic_game._2000_8_ = 0;
  basic_game._1984_8_ = 0xffffffffffffffff;
  if (-1 < *(int *)this) {
    basic_game._2000_8_ = ZEXT18((byte)this[7]);
  }
  basic_game._2008_8_ = 0;
  Simple_trigger_list::tick
            ((Simple_trigger_list *)((long)*(int *)this * 0xd28 + item_kinds + 0xd10),-0x32);
  bVar2 = *(byte *)((long)*(int *)this * 0xd28 + item_kinds + 0xcb0);
  local_d8 = 0x3f800000;
  local_d0 = (ulong)local_d0._4_4_ << 0x20;
  local_c8 = 0x3f80000000000000;
  local_c0 = (ulong)local_c0._4_4_ << 0x20;
  local_b8 = 0;
  local_b0 = CONCAT44(local_b0._4_4_,0x3f800000);
  if (bVar2 == 0xd) {
    local_b8 = 0x3f80000000000000;
    local_b0 = 0xb33bbd2e;
    local_d0 = 0x33bbbd2e;
    local_d8 = 0x2789adedbf800000;
    local_c8 = 0x333bbd2e33bbbd2e;
    local_c0 = 0x3f800000;
  }
  else if (bVar2 == 1) {
    local_b8 = 0x3f80000000000000;
    local_b0 = 0xb33bbd2e;
    local_d0 = 0xbf800000;
    local_d8 = 0xb33bbd2eb33bbd2e;
    local_c8 = 0x2709adedbf800000;
    local_c0 = 0x333bbd2e;
  }
  else if (bVar2 - 2 < 3) {
    local_d0 = 0;
    local_c0 = 0;
    local_d8 = 0xbf3504f33f3504f3;
    local_c8 = 0x3f3504f33f3504f3;
  }
  else if (bVar2 == 0xe) {
    local_d8 = 0xb2aa76a0bf641902;
    local_d0 = 0xbee8716d;
    auVar47._4_12_ = ZEXT812(0);
    auVar47._0_4_ = 0xbe9e3779;
    local_c8 = auVar47._0_8_ << 0x20 | 0xbedd1106;
    local_b8 = 0x3f737871be0fa860;
    local_b0 = 0x3e8cf8dc;
    local_c0 = 0x3f58ef0d;
  }
  else if (bVar2 == 7) {
    local_d0 = 0;
    local_d8 = 0x3f800000b33bbd2e;
    local_c8 = 0xb33bbd2ebf800000;
    local_c0 = 0x80000000;
  }
  else if (bVar2 == 0xc) {
    local_d8 = 0x3f641901;
    local_d0 = 0x3ee87173;
    local_c8 = 0x3f4f1bbdbe88a06d;
    local_b8 = 0xbf167918bebc0cec;
    local_b0 = 0x3f3888ef;
    local_c0 = 0x3f06128c;
  }
  else if (bVar2 == 9) {
    local_d8 = 0x80000000b33bbd2e;
    local_b8 = 0x3f800000;
    local_d0 = 0xbf800000;
    local_dc = -2.3561945;
    local_b0 = 0xb33bbd2e;
    rglMat3::rotate_about_side((rglMat3 *)&local_d8,&local_dc);
  }
  else if (1 < bVar2 - 0x10) {
    if (bVar2 == 8) {
      local_dc = 2.3561945;
      rglMat3::rotate_about_up((rglMat3 *)&local_d8,&local_dc);
    }
    else if ((bVar2 - 5 < 2) || (bVar2 == 10)) {
      local_d0 = 0;
      local_c0 = 0;
      local_d8 = 0x3f3504f33f3504f3;
      local_c8 = 0x3f3504f3bf3504f3;
    }
    else if (bVar2 == 0xb) {
      local_dc = -1.2566371;
      rglMat3::rotate_about_side((rglMat3 *)&local_d8,&local_dc);
      local_dc = 0.7853982;
      rglMat3::rotate_about_up((rglMat3 *)&local_d8,&local_dc);
    }
    else if (bVar2 == 0x14) {
      local_dc = -0.62831855;
      rglMat3::rotate_about_side((rglMat3 *)&local_d8,&local_dc);
      local_dc = -0.47123894;
      rglMat3::rotate_about_up((rglMat3 *)&local_d8,&local_dc);
    }
  }
  iVar26 = puVar7[0x30];
  if (iVar26 < 1) {
LAB_00e8a657:
    fVar48 = 0.0;
    fVar57 = -2e+06;
    local_138 = -2e+06;
    fVar46 = 0.0;
    fVar45 = 0.0;
  }
  else {
    iVar34 = 0;
    pvVar37 = local_128;
    do {
      uVar9 = 0;
      if (*(long *)(pvVar37 + 8) - *(long *)pvVar37 >> 3 != 0) {
        do {
          lVar6 = *(long *)(*(long *)pvVar37 + uVar9 * 8);
          if (*(char *)(lVar6 + 0x231) == '\0') {
            std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                      ((vector<rglCorner,std::allocator<rglCorner>> *)(lVar6 + 0x1b8),
                       (vector *)(*(long *)(lVar6 + 0xb0) + 0x1b8));
            std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                      ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                       (lVar6 + 0x1d0),(vector *)(*(long *)(lVar6 + 0xb0) + 0x1d0));
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                      ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(lVar6 + 0x1e8),
                       (vector *)(*(long *)(lVar6 + 0xb0) + 0x1e8));
            std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                      ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(lVar6 + 0x200),
                       (vector *)(*(long *)(lVar6 + 0xb0) + 0x200));
            lVar32 = *(long *)(lVar6 + 0xb0);
            *(undefined4 *)(lVar6 + 0x270) = *(undefined4 *)(lVar32 + 0x270);
            if (*(void **)(lVar6 + 0x268) != (void *)0x0) {
              operator_delete__(*(void **)(lVar6 + 0x268));
              *(undefined8 *)(lVar6 + 0x268) = 0;
            }
            puVar28 = *(undefined8 **)(lVar6 + 0x260);
            if (puVar28 != (undefined8 *)0x0) {
              puVar40 = puVar28 + puVar28[-1] * 6;
              puVar24 = puVar40;
              if (puVar40 != puVar28) {
                do {
                  puVar40 = puVar24 + -6;
                  if ((void *)puVar24[-3] != (void *)0x0) {
                    ::operator_delete((void *)puVar24[-3]);
                  }
                  if ((void *)*puVar40 != (void *)0x0) {
                    ::operator_delete((void *)*puVar40);
                  }
                  puVar24 = puVar40;
                } while (*(undefined8 **)(lVar6 + 0x260) != puVar40);
              }
              operator_delete__(puVar40 + -1);
              *(undefined8 *)(lVar6 + 0x260) = 0;
            }
            if (*(int *)(lVar32 + 0x270) != 0) {
              if (0x1fc0000000000000 < (ulong)(long)*(int *)(lVar6 + 0x270)) goto LAB_00e8a674;
              pvVar17 = operator_new__((long)*(int *)(lVar6 + 0x270) * 4);
              uVar41 = (ulong)*(int *)(lVar6 + 0x270);
              *(void **)(lVar6 + 0x268) = pvVar17;
              uVar23 = 0xffffffffffffffff;
              if (uVar41 < 0x2a8000000000001) {
                uVar23 = uVar41 * 0x30 + 8;
              }
              puVar18 = operator_new__(uVar23);
              puVar31 = puVar18 + 1;
              uVar23 = 0;
              *puVar18 = uVar41;
              puVar18 = puVar31;
              if (uVar41 != 0) {
                do {
                  uVar23 = uVar23 + 1;
                  *puVar18 = 0;
                  puVar18[1] = 0;
                  puVar18[2] = 0;
                  puVar18[3] = 0;
                  puVar18[4] = 0;
                  puVar18[5] = 0;
                  puVar18 = puVar18 + 6;
                } while (uVar23 != uVar41);
              }
              iVar26 = *(int *)(lVar6 + 0x270);
              *(ulong **)(lVar6 + 0x260) = puVar31;
              if (0 < iVar26) {
                lVar33 = 0;
                iVar25 = 0;
                while( true ) {
                  plVar42 = (long *)(lVar33 + *(long *)(lVar32 + 0x260));
                  pvVar39 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                            ((long)puVar31 + lVar33);
                  lVar14 = *plVar42;
                  lVar19 = *(long *)(pvVar39 + 8) - *(long *)pvVar39 >> 2;
                  uVar23 = lVar19 * -0x5555555555555555;
                  uVar41 = (plVar42[1] - lVar14 >> 2) * -0x5555555555555555;
                  if (uVar23 < uVar41) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar39,uVar41 + lVar19 * 0x5555555555555555);
                    lVar14 = *plVar42;
                    uVar41 = (plVar42[1] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar41 < uVar23) {
                    *(long *)(pvVar39 + 8) = (plVar42[1] - lVar14) + *(long *)pvVar39;
                    lVar14 = *plVar42;
                    uVar41 = (plVar42[1] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  if (uVar41 != 0) {
                    lVar19 = *(long *)pvVar39;
                    uVar23 = 0;
                    do {
                      *(undefined8 *)(lVar19 + uVar23 * 0xc) =
                           *(undefined8 *)(lVar14 + uVar23 * 0xc);
                      *(undefined4 *)(lVar19 + 8 + uVar23 * 0xc) =
                           *(undefined4 *)(lVar14 + 8 + uVar23 * 0xc);
                      uVar23 = (ulong)((int)uVar23 + 1);
                    } while (uVar23 < uVar41);
                  }
                  lVar14 = plVar42[3];
                  lVar19 = *(long *)(pvVar39 + 0x20) - *(long *)(pvVar39 + 0x18) >> 2;
                  uVar41 = (plVar42[4] - lVar14 >> 2) * -0x5555555555555555;
                  uVar23 = lVar19 * -0x5555555555555555;
                  if (uVar23 < uVar41) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar39 + 0x18,uVar41 + lVar19 * 0x5555555555555555);
                    lVar14 = plVar42[3];
                    uVar41 = (plVar42[4] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar41 < uVar23) {
                    *(long *)(pvVar39 + 0x20) = (plVar42[4] - lVar14) + *(long *)(pvVar39 + 0x18);
                    lVar14 = plVar42[3];
                    uVar41 = (plVar42[4] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  if (uVar41 != 0) {
                    lVar19 = *(long *)(pvVar39 + 0x18);
                    uVar23 = 0;
                    do {
                      *(undefined8 *)(lVar19 + uVar23 * 0xc) =
                           *(undefined8 *)(lVar14 + uVar23 * 0xc);
                      *(undefined4 *)(lVar19 + 8 + uVar23 * 0xc) =
                           *(undefined4 *)(lVar14 + 8 + uVar23 * 0xc);
                      uVar23 = (ulong)((int)uVar23 + 1);
                    } while (uVar23 < uVar41);
                  }
                  iVar26 = *(int *)(lVar6 + 0x270);
                  iVar25 = iVar25 + 1;
                  lVar33 = lVar33 + 0x30;
                  if (iVar26 <= iVar25) break;
                  puVar31 = *(ulong **)(lVar6 + 0x260);
                }
              }
              memcpy(*(void **)(lVar6 + 0x268),*(void **)(lVar32 + 0x268),(long)iVar26 * 4);
            }
            *(undefined1 *)(lVar6 + 0x231) = 1;
          }
          pfVar16 = *(float **)(lVar6 + 0x1f0);
          pfVar38 = *(float **)(lVar6 + 0x1e8);
          uVar23 = ((long)pfVar16 - (long)pfVar38 >> 3) * -0x5555555555555555;
          if (uVar23 != 0) {
            pfVar15 = pfVar38;
            do {
              fVar57 = *pfVar15;
              pfVar13 = pfVar15 + 6;
              fVar45 = pfVar15[1];
              fVar46 = pfVar15[2];
              *pfVar15 = fVar45 * (float)local_c8 + fVar57 * (float)local_d8 +
                         fVar46 * (float)local_b8;
              fVar48 = pfVar15[3];
              fVar49 = pfVar15[4];
              pfVar15[2] = fVar46 * (float)local_b0 +
                           fVar45 * (float)local_c0 + fVar57 * (float)local_d0;
              pfVar15[1] = fVar45 * local_c8._4_4_ + fVar57 * local_d8._4_4_ +
                           fVar46 * local_b8._4_4_;
              fVar57 = pfVar15[5];
              pfVar15[3] = fVar49 * (float)local_c8 + fVar48 * (float)local_d8 +
                           fVar57 * (float)local_b8;
              pfVar15[5] = fVar57 * (float)local_b0 +
                           fVar49 * (float)local_c0 + fVar48 * (float)local_d0;
              pfVar15[4] = fVar49 * local_c8._4_4_ + fVar48 * local_d8._4_4_ +
                           fVar57 * local_b8._4_4_;
              pfVar15 = pfVar13;
            } while (pfVar13 != pfVar16);
          }
          lVar32 = *(long *)(lVar6 + 0x1c0);
          lVar33 = *(long *)(lVar6 + 0x1b8);
          if ((lVar32 - lVar33 >> 3) * -0x71c71c71c71c71c7 != 0) {
            do {
              fVar57 = *(float *)(lVar33 + 0x24);
              lVar14 = lVar33 + 0x48;
              fVar45 = *(float *)(lVar33 + 0x28);
              fVar46 = *(float *)(lVar33 + 0x2c);
              *(float *)(lVar33 + 0x24) =
                   fVar45 * (float)local_c8 + fVar57 * (float)local_d8 + fVar46 * (float)local_b8;
              *(float *)(lVar33 + 0x2c) =
                   fVar46 * (float)local_b0 + fVar45 * (float)local_c0 + fVar57 * (float)local_d0;
              *(float *)(lVar33 + 0x28) =
                   fVar45 * local_c8._4_4_ + fVar57 * local_d8._4_4_ + fVar46 * local_b8._4_4_;
              lVar33 = lVar14;
            } while (lVar14 != lVar32);
          }
          if (0 < *(int *)(lVar6 + 0x270)) {
            puVar28 = *(undefined8 **)(lVar6 + 0x260);
            puVar24 = puVar28 + ((ulong)(*(int *)(lVar6 + 0x270) - 1) * 3 + 3) * 2;
            do {
              pfVar16 = (float *)puVar28[1];
              pfVar15 = (float *)*puVar28;
              if (((long)pfVar16 - (long)*puVar28 >> 2) * -0x5555555555555555 != 0) {
                do {
                  fVar57 = *pfVar15;
                  pfVar13 = pfVar15 + 3;
                  fVar45 = pfVar15[1];
                  fVar46 = pfVar15[2];
                  *pfVar15 = fVar45 * (float)local_c8 + fVar57 * (float)local_d8 +
                             fVar46 * (float)local_b8;
                  pfVar15[2] = fVar46 * (float)local_b0 +
                               fVar45 * (float)local_c0 + fVar57 * (float)local_d0;
                  pfVar15[1] = fVar45 * local_c8._4_4_ + fVar57 * local_d8._4_4_ +
                               fVar46 * local_b8._4_4_;
                  pfVar15 = pfVar13;
                } while (pfVar13 != pfVar16);
              }
              pfVar16 = (float *)puVar28[4];
              pfVar15 = (float *)puVar28[3];
              if (((long)pfVar16 - (long)puVar28[3] >> 2) * -0x5555555555555555 != 0) {
                do {
                  fVar57 = *pfVar15;
                  pfVar13 = pfVar15 + 3;
                  fVar45 = pfVar15[1];
                  fVar46 = pfVar15[2];
                  *pfVar15 = fVar45 * (float)local_c8 + fVar57 * (float)local_d8 +
                             fVar46 * (float)local_b8;
                  pfVar15[2] = fVar46 * (float)local_b0 +
                               fVar45 * (float)local_c0 + fVar57 * (float)local_d0;
                  pfVar15[1] = fVar45 * local_c8._4_4_ + fVar57 * local_d8._4_4_ +
                               fVar46 * local_b8._4_4_;
                  pfVar15 = pfVar13;
                } while (pfVar16 != pfVar13);
              }
              puVar28 = puVar28 + 6;
            } while (puVar28 != puVar24);
          }
          fVar57 = 1e+08;
          *(undefined1 *)(lVar6 + 0x2cc) = 1;
          fVar45 = 1e+08;
          *(undefined4 *)(lVar6 + 0x394) = 0x4cbebc20;
          *(undefined4 *)(lVar6 + 0x3a4) = 0xccbebc20;
          *(undefined4 *)(lVar6 + 0x398) = 0x4cbebc20;
          *(undefined4 *)(lVar6 + 0x3a8) = 0xccbebc20;
          *(undefined4 *)(lVar6 + 0x3ac) = 0xccbebc20;
          *(undefined4 *)(lVar6 + 0x39c) = 0x4cbebc20;
          *(undefined4 *)(lVar6 + 0x3c4) = 0;
          *(undefined4 *)(lVar6 + 0x3b4) = 0;
          *(undefined4 *)(lVar6 + 0x3b8) = 0;
          *(undefined4 *)(lVar6 + 0x3bc) = 0;
          if (uVar23 != 0) {
            fVar50 = -1e+08;
            fVar46 = 1e+08;
            fVar49 = -1e+08;
            fVar48 = -1e+08;
            uVar41 = 0;
            while( true ) {
              pfVar16 = pfVar38 + uVar41 * 6;
              fVar51 = *pfVar16;
              fVar52 = pfVar16[1];
              fVar53 = pfVar16[2];
              if (fVar51 < fVar45) {
                *(float *)(lVar6 + 0x394) = fVar51;
              }
              if (fVar52 < fVar46) {
                *(float *)(lVar6 + 0x398) = fVar52;
              }
              if (fVar53 < fVar57) {
                *(float *)(lVar6 + 0x39c) = fVar53;
              }
              if (fVar48 < fVar51) {
                *(float *)(lVar6 + 0x3a4) = fVar51;
              }
              if (fVar49 < fVar52) {
                *(float *)(lVar6 + 0x3a8) = fVar52;
              }
              if (fVar50 < fVar53) {
                *(float *)(lVar6 + 0x3ac) = fVar53;
              }
              uVar41 = (ulong)((int)uVar41 + 1);
              fVar45 = *(float *)(lVar6 + 0x394);
              if (uVar23 <= uVar41) break;
              fVar46 = *(float *)(lVar6 + 0x398);
              fVar57 = *(float *)(lVar6 + 0x39c);
              fVar48 = *(float *)(lVar6 + 0x3a4);
              fVar49 = *(float *)(lVar6 + 0x3a8);
              fVar50 = *(float *)(lVar6 + 0x3ac);
            }
            fVar57 = *(float *)(lVar6 + 0x3a4);
            if (fVar45 <= fVar57) {
              fVar45 = (fVar45 + fVar57) * 0.5;
              fVar48 = (*(float *)(lVar6 + 0x398) + *(float *)(lVar6 + 0x3a8)) * 0.5;
              fVar57 = fVar57 - fVar45;
              *(float *)(lVar6 + 0x3b4) = fVar45;
              fVar49 = (*(float *)(lVar6 + 0x39c) + *(float *)(lVar6 + 0x3ac)) * 0.5;
              fVar46 = *(float *)(lVar6 + 0x3a8) - fVar48;
              *(float *)(lVar6 + 0x3b8) = fVar48;
              fVar45 = *(float *)(lVar6 + 0x3ac) - fVar49;
              *(float *)(lVar6 + 0x3bc) = fVar49;
              fVar57 = fVar57 * fVar57 + fVar46 * fVar46 + fVar45 * fVar45;
              fVar45 = SQRT(fVar57);
              if (NAN(fVar45)) {
                fVar45 = sqrtf(fVar57);
              }
              *(float *)(lVar6 + 0x3c4) = fVar45;
            }
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (ulong)(*(long *)(pvVar37 + 8) - *(long *)pvVar37 >> 3));
        iVar26 = puVar7[0x30];
      }
      iVar34 = iVar34 + 1;
      pvVar37 = pvVar37 + 0x18;
    } while (iVar34 < iVar26);
    if (iVar26 < 1) goto LAB_00e8a657;
    fVar45 = -1e+06;
    fVar57 = 1e+06;
    fVar49 = -1e+06;
    fVar48 = 1e+06;
    auVar44 = ZEXT816(0x49742400);
    pvVar37 = local_128;
    fVar46 = fVar49;
    do {
      if (*(long *)(pvVar37 + 8) - *(long *)pvVar37 >> 3 != 0) {
        plVar42 = *(long **)pvVar37;
        plVar35 = (long *)((*(long *)(pvVar37 + 8) - *(long *)pvVar37) + (long)plVar42);
        do {
          lVar6 = *plVar42;
          cVar3 = *(char *)(lVar6 + 0x231);
          while (cVar3 == '\0') {
            lVar6 = *(long *)(lVar6 + 0xb0);
            cVar3 = *(char *)(lVar6 + 0x231);
          }
          uVar9 = 0;
          fVar54 = -1e+07;
          fVar50 = -1e+07;
          fVar55 = -1e+07;
          fVar51 = 1e+07;
          uVar23 = (*(long *)(lVar6 + 0x1f0) - *(long *)(lVar6 + 0x1e8) >> 3) * -0x5555555555555555;
          fVar52 = 1e+07;
          fVar53 = 1e+07;
          if (uVar23 != 0) {
            do {
              pfVar16 = (float *)(*(long *)(lVar6 + 0x1e8) + uVar9 * 0x18);
              fVar56 = *pfVar16;
              fVar58 = pfVar16[1];
              if (fVar56 <= fVar53) {
                fVar53 = fVar56;
              }
              fVar59 = pfVar16[2];
              uVar9 = (ulong)((int)uVar9 + 1);
              if (fVar58 <= fVar52) {
                fVar52 = fVar58;
              }
              if (fVar59 <= fVar51) {
                fVar51 = fVar59;
              }
              if (fVar55 <= fVar56) {
                fVar55 = fVar56;
              }
              if (fVar50 <= fVar58) {
                fVar50 = fVar58;
              }
              if (fVar54 <= fVar59) {
                fVar54 = fVar59;
              }
            } while (uVar9 < uVar23);
          }
          plVar42 = plVar42 + 1;
          if (fVar53 <= fVar48) {
            fVar48 = fVar53;
          }
          if (fVar52 <= auVar44._0_4_) {
            auVar44._0_4_ = fVar52;
          }
          if (fVar51 <= fVar57) {
            fVar57 = fVar51;
          }
          if (fVar49 <= fVar55) {
            fVar49 = fVar55;
          }
          if (fVar46 <= fVar50) {
            fVar46 = fVar50;
          }
          if (fVar45 <= fVar54) {
            fVar45 = fVar54;
          }
        } while (plVar42 != plVar35);
      }
      pvVar37 = pvVar37 + 0x18;
    } while (pvVar37 !=
             (vector<rglMesh*,std::allocator<rglMesh*>> *)(puVar7 + (ulong)(iVar26 - 1) * 6 + 0x18))
    ;
    local_138 = fVar46 - auVar44._0_4_;
    fVar45 = (fVar45 + fVar57) * 0.5;
    fVar57 = fVar49 - fVar48;
    fVar46 = (auVar44._0_4_ + fVar46) * 0.5;
    fVar48 = (fVar49 + fVar48) * 0.5;
  }
  fVar49 = 1.0;
  lVar6 = (long)*(int *)this * 0xd28 + item_kinds;
  if (*(byte *)(lVar6 + 0xcb0) - 2 < 3) {
    fVar50 = ((float)*(int *)(lVar6 + 0xcf0) * 0.01) / 1.6 + 0.3;
    if (fVar50 < 0.5) {
      fVar49 = 0.5;
    }
    else {
      fVar49 = 1.0;
      if (fVar50 <= 1.0) {
        fVar49 = fVar50;
      }
    }
  }
  if (fVar57 <= local_138) {
    fVar57 = local_138;
  }
  if (0 < iVar26) {
    iVar26 = 0;
    do {
      uVar9 = 0;
      if (*(long *)(local_128 + 8) - *(long *)local_128 >> 3 != 0) {
        do {
          lVar6 = *(long *)(*(long *)local_128 + uVar9 * 8);
          if (*(char *)(lVar6 + 0x231) == '\0') {
            std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                      ((vector<rglCorner,std::allocator<rglCorner>> *)(lVar6 + 0x1b8),
                       (vector *)(*(long *)(lVar6 + 0xb0) + 0x1b8));
            std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                      ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                       (lVar6 + 0x1d0),(vector *)(*(long *)(lVar6 + 0xb0) + 0x1d0));
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                      ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(lVar6 + 0x1e8),
                       (vector *)(*(long *)(lVar6 + 0xb0) + 0x1e8));
            std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                      ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(lVar6 + 0x200),
                       (vector *)(*(long *)(lVar6 + 0xb0) + 0x200));
            lVar32 = *(long *)(lVar6 + 0xb0);
            *(undefined4 *)(lVar6 + 0x270) = *(undefined4 *)(lVar32 + 0x270);
            if (*(void **)(lVar6 + 0x268) != (void *)0x0) {
              operator_delete__(*(void **)(lVar6 + 0x268));
              *(undefined8 *)(lVar6 + 0x268) = 0;
            }
            puVar28 = *(undefined8 **)(lVar6 + 0x260);
            if (puVar28 != (undefined8 *)0x0) {
              puVar24 = puVar28 + puVar28[-1] * 6;
              if (puVar24 != puVar28) {
                do {
                  puVar28 = puVar24 + -6;
                  if ((void *)puVar24[-3] != (void *)0x0) {
                    ::operator_delete((void *)puVar24[-3]);
                  }
                  if ((void *)*puVar28 != (void *)0x0) {
                    ::operator_delete((void *)*puVar28);
                  }
                  puVar24 = puVar28;
                } while (*(undefined8 **)(lVar6 + 0x260) != puVar28);
              }
              operator_delete__(puVar28 + -1);
              *(undefined8 *)(lVar6 + 0x260) = 0;
            }
            if (*(int *)(lVar32 + 0x270) != 0) {
              if (0x1fc0000000000000 < (ulong)(long)*(int *)(lVar6 + 0x270)) {
LAB_00e8a674:
                    /* WARNING: Subroutine does not return */
                __cxa_throw_bad_array_new_length();
              }
              pvVar17 = operator_new__((long)*(int *)(lVar6 + 0x270) * 4);
              uVar41 = (ulong)*(int *)(lVar6 + 0x270);
              *(void **)(lVar6 + 0x268) = pvVar17;
              uVar23 = 0xffffffffffffffff;
              if (uVar41 < 0x2a8000000000001) {
                uVar23 = uVar41 * 0x30 + 8;
              }
              puVar18 = operator_new__(uVar23);
              puVar31 = puVar18 + 1;
              uVar23 = 0;
              *puVar18 = uVar41;
              puVar18 = puVar31;
              if (uVar41 != 0) {
                do {
                  uVar23 = uVar23 + 1;
                  *puVar18 = 0;
                  puVar18[1] = 0;
                  puVar18[2] = 0;
                  puVar18[3] = 0;
                  puVar18[4] = 0;
                  puVar18[5] = 0;
                  puVar18 = puVar18 + 6;
                } while (uVar41 != uVar23);
              }
              iVar34 = *(int *)(lVar6 + 0x270);
              *(ulong **)(lVar6 + 0x260) = puVar31;
              if (0 < iVar34) {
                lVar33 = 0;
                iVar25 = 0;
                while( true ) {
                  plVar42 = (long *)(lVar33 + *(long *)(lVar32 + 0x260));
                  pvVar39 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                            ((long)puVar31 + lVar33);
                  lVar14 = *plVar42;
                  lVar19 = *(long *)(pvVar39 + 8) - *(long *)pvVar39 >> 2;
                  uVar23 = lVar19 * -0x5555555555555555;
                  uVar41 = (plVar42[1] - lVar14 >> 2) * -0x5555555555555555;
                  if (uVar23 < uVar41) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar39,uVar41 + lVar19 * 0x5555555555555555);
                    lVar14 = *plVar42;
                    uVar41 = (plVar42[1] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar41 < uVar23) {
                    *(long *)(pvVar39 + 8) = (plVar42[1] - lVar14) + *(long *)pvVar39;
                    lVar14 = *plVar42;
                    uVar41 = (plVar42[1] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  if (uVar41 != 0) {
                    lVar19 = *(long *)pvVar39;
                    uVar23 = 0;
                    do {
                      *(undefined8 *)(lVar19 + uVar23 * 0xc) =
                           *(undefined8 *)(lVar14 + uVar23 * 0xc);
                      *(undefined4 *)(lVar19 + 8 + uVar23 * 0xc) =
                           *(undefined4 *)(lVar14 + 8 + uVar23 * 0xc);
                      uVar23 = (ulong)((int)uVar23 + 1);
                    } while (uVar23 < uVar41);
                  }
                  lVar14 = plVar42[3];
                  lVar19 = *(long *)(pvVar39 + 0x20) - *(long *)(pvVar39 + 0x18) >> 2;
                  uVar41 = (plVar42[4] - lVar14 >> 2) * -0x5555555555555555;
                  uVar23 = lVar19 * -0x5555555555555555;
                  if (uVar23 < uVar41) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar39 + 0x18,uVar41 + lVar19 * 0x5555555555555555);
                    lVar14 = plVar42[3];
                    uVar41 = (plVar42[4] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar41 < uVar23) {
                    *(long *)(pvVar39 + 0x20) = (plVar42[4] - lVar14) + *(long *)(pvVar39 + 0x18);
                    lVar14 = plVar42[3];
                    uVar41 = (plVar42[4] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  if (uVar41 != 0) {
                    lVar19 = *(long *)(pvVar39 + 0x18);
                    uVar23 = 0;
                    do {
                      *(undefined8 *)(lVar19 + uVar23 * 0xc) =
                           *(undefined8 *)(lVar14 + uVar23 * 0xc);
                      *(undefined4 *)(lVar19 + 8 + uVar23 * 0xc) =
                           *(undefined4 *)(lVar14 + 8 + uVar23 * 0xc);
                      uVar23 = (ulong)((int)uVar23 + 1);
                    } while (uVar23 < uVar41);
                  }
                  iVar34 = *(int *)(lVar6 + 0x270);
                  iVar25 = iVar25 + 1;
                  lVar33 = lVar33 + 0x30;
                  if (iVar34 <= iVar25) break;
                  puVar31 = *(ulong **)(lVar6 + 0x260);
                }
              }
              memcpy(*(void **)(lVar6 + 0x268),*(void **)(lVar32 + 0x268),(long)iVar34 * 4);
            }
            *(undefined1 *)(lVar6 + 0x231) = 1;
          }
          pfVar16 = *(float **)(lVar6 + 0x1f0);
          pfVar38 = *(float **)(lVar6 + 0x1e8);
          uVar23 = ((long)pfVar16 - (long)pfVar38 >> 3) * -0x5555555555555555;
          pfVar15 = pfVar38;
          if (uVar23 != 0) {
            do {
              pfVar13 = pfVar15 + 6;
              *pfVar15 = *pfVar15 - fVar48;
              pfVar15[1] = pfVar15[1] - fVar46;
              pfVar15[2] = pfVar15[2] - fVar45;
              pfVar15[3] = pfVar15[3] - fVar48;
              pfVar15[4] = pfVar15[4] - fVar46;
              pfVar15[5] = pfVar15[5] - fVar45;
              pfVar15 = pfVar13;
            } while (pfVar13 != pfVar16);
          }
          if (0 < *(int *)(lVar6 + 0x270)) {
            lVar32 = *(long *)(lVar6 + 0x260);
            lVar33 = 0;
            iVar34 = 0;
            do {
              lVar19 = 0;
              lVar14 = *(long *)(lVar32 + lVar33);
              uVar41 = 1;
              if ((((long *)(lVar32 + lVar33))[1] - lVar14 >> 2) * -0x5555555555555555 != 0) {
                while( true ) {
                  pfVar16 = (float *)(lVar14 + lVar19);
                  lVar19 = lVar19 + 0xc;
                  *pfVar16 = *pfVar16 - fVar48;
                  pfVar16[1] = pfVar16[1] - fVar46;
                  pfVar16[2] = pfVar16[2] - fVar45;
                  lVar32 = *(long *)(lVar6 + 0x260);
                  lVar14 = *(long *)(lVar32 + lVar33);
                  if ((ulong)((((long *)(lVar32 + lVar33))[1] - lVar14 >> 2) * -0x5555555555555555)
                      <= uVar41) break;
                  uVar41 = uVar41 + 1;
                }
              }
              iVar34 = iVar34 + 1;
              lVar33 = lVar33 + 0x30;
            } while (iVar34 < *(int *)(lVar6 + 0x270));
          }
          fVar50 = *(float *)(lVar6 + 0x394) - fVar48;
          fVar51 = *(float *)(lVar6 + 0x398) - fVar46;
          fVar52 = *(float *)(lVar6 + 0x39c) - fVar45;
          fVar53 = *(float *)(lVar6 + 0x3a4) - fVar48;
          fVar54 = *(float *)(lVar6 + 0x3a8) - fVar46;
          fVar55 = *(float *)(lVar6 + 0x3ac) - fVar45;
          fVar56 = *(float *)(lVar6 + 0x3b4) - fVar48;
          fVar58 = *(float *)(lVar6 + 0x3b8) - fVar46;
          *(undefined1 *)(lVar6 + 0x2cc) = 1;
          *(float *)(lVar6 + 0x394) = fVar50;
          fVar59 = *(float *)(lVar6 + 0x3bc) - fVar45;
          *(float *)(lVar6 + 0x398) = fVar51;
          *(float *)(lVar6 + 0x39c) = fVar52;
          *(float *)(lVar6 + 0x3a4) = fVar53;
          fVar43 = (fVar49 * 0.95 * param_1) / fVar57;
          *(float *)(lVar6 + 0x3a8) = fVar54;
          *(float *)(lVar6 + 0x3ac) = fVar55;
          *(float *)(lVar6 + 0x3b4) = fVar56;
          *(float *)(lVar6 + 0x3b8) = fVar58;
          *(float *)(lVar6 + 0x3bc) = fVar59;
          if (*(char *)(lVar6 + 0x231) == '\0') {
            std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                      ((vector<rglCorner,std::allocator<rglCorner>> *)(lVar6 + 0x1b8),
                       (vector *)(*(long *)(lVar6 + 0xb0) + 0x1b8));
            std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                      ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                       (lVar6 + 0x1d0),(vector *)(*(long *)(lVar6 + 0xb0) + 0x1d0));
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                      ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(lVar6 + 0x1e8),
                       (vector *)(*(long *)(lVar6 + 0xb0) + 0x1e8));
            std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                      ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(lVar6 + 0x200),
                       (vector *)(*(long *)(lVar6 + 0xb0) + 0x200));
            lVar32 = *(long *)(lVar6 + 0xb0);
            *(undefined4 *)(lVar6 + 0x270) = *(undefined4 *)(lVar32 + 0x270);
            if (*(void **)(lVar6 + 0x268) != (void *)0x0) {
              operator_delete__(*(void **)(lVar6 + 0x268));
              *(undefined8 *)(lVar6 + 0x268) = 0;
            }
            puVar28 = *(undefined8 **)(lVar6 + 0x260);
            if (puVar28 != (undefined8 *)0x0) {
              puVar24 = puVar28 + puVar28[-1] * 6;
              if (puVar24 != puVar28) {
                do {
                  puVar28 = puVar24 + -6;
                  if ((void *)puVar24[-3] != (void *)0x0) {
                    ::operator_delete((void *)puVar24[-3]);
                  }
                  if ((void *)*puVar28 != (void *)0x0) {
                    ::operator_delete((void *)*puVar28);
                  }
                  puVar24 = puVar28;
                } while (*(undefined8 **)(lVar6 + 0x260) != puVar28);
              }
              operator_delete__(puVar28 + -1);
              *(undefined8 *)(lVar6 + 0x260) = 0;
            }
            if (*(int *)(lVar32 + 0x270) != 0) {
              if (0x1fc0000000000000 < (ulong)(long)*(int *)(lVar6 + 0x270)) goto LAB_00e8a674;
              pvVar17 = operator_new__((long)*(int *)(lVar6 + 0x270) * 4);
              uVar41 = (ulong)*(int *)(lVar6 + 0x270);
              *(void **)(lVar6 + 0x268) = pvVar17;
              uVar23 = 0xffffffffffffffff;
              if (uVar41 < 0x2a8000000000001) {
                uVar23 = uVar41 * 0x30 + 8;
              }
              puVar18 = operator_new__(uVar23);
              puVar31 = puVar18 + 1;
              uVar23 = 0;
              *puVar18 = uVar41;
              puVar18 = puVar31;
              if (uVar41 != 0) {
                do {
                  uVar23 = uVar23 + 1;
                  *puVar18 = 0;
                  puVar18[1] = 0;
                  puVar18[2] = 0;
                  puVar18[3] = 0;
                  puVar18[4] = 0;
                  puVar18[5] = 0;
                  puVar18 = puVar18 + 6;
                } while (uVar23 != uVar41);
              }
              iVar34 = *(int *)(lVar6 + 0x270);
              *(ulong **)(lVar6 + 0x260) = puVar31;
              if (0 < iVar34) {
                iVar25 = 0;
                lVar33 = 0;
                while( true ) {
                  plVar42 = (long *)(lVar33 + *(long *)(lVar32 + 0x260));
                  pvVar39 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                            ((long)puVar31 + lVar33);
                  lVar14 = *plVar42;
                  lVar19 = *(long *)(pvVar39 + 8) - *(long *)pvVar39 >> 2;
                  uVar23 = lVar19 * -0x5555555555555555;
                  uVar41 = (plVar42[1] - lVar14 >> 2) * -0x5555555555555555;
                  if (uVar23 < uVar41) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar39,uVar41 + lVar19 * 0x5555555555555555);
                    lVar14 = *plVar42;
                    uVar41 = (plVar42[1] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar41 < uVar23) {
                    *(long *)(pvVar39 + 8) = (plVar42[1] - lVar14) + *(long *)pvVar39;
                    lVar14 = *plVar42;
                    uVar41 = (plVar42[1] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  if (uVar41 != 0) {
                    lVar19 = *(long *)pvVar39;
                    uVar23 = 0;
                    do {
                      *(undefined8 *)(lVar19 + uVar23 * 0xc) =
                           *(undefined8 *)(lVar14 + uVar23 * 0xc);
                      *(undefined4 *)(lVar19 + 8 + uVar23 * 0xc) =
                           *(undefined4 *)(lVar14 + 8 + uVar23 * 0xc);
                      uVar23 = (ulong)((int)uVar23 + 1);
                    } while (uVar23 < uVar41);
                  }
                  lVar14 = plVar42[3];
                  lVar19 = *(long *)(pvVar39 + 0x20) - *(long *)(pvVar39 + 0x18) >> 2;
                  uVar41 = (plVar42[4] - lVar14 >> 2) * -0x5555555555555555;
                  uVar23 = lVar19 * -0x5555555555555555;
                  if (uVar23 < uVar41) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar39 + 0x18,uVar41 + lVar19 * 0x5555555555555555);
                    lVar14 = plVar42[3];
                    uVar41 = (plVar42[4] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar41 < uVar23) {
                    *(long *)(pvVar39 + 0x20) = (plVar42[4] - lVar14) + *(long *)(pvVar39 + 0x18);
                    lVar14 = plVar42[3];
                    uVar41 = (plVar42[4] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  if (uVar41 != 0) {
                    lVar19 = *(long *)(pvVar39 + 0x18);
                    uVar23 = 0;
                    do {
                      *(undefined8 *)(lVar19 + uVar23 * 0xc) =
                           *(undefined8 *)(lVar14 + uVar23 * 0xc);
                      *(undefined4 *)(lVar19 + 8 + uVar23 * 0xc) =
                           *(undefined4 *)(lVar14 + 8 + uVar23 * 0xc);
                      uVar23 = (ulong)((int)uVar23 + 1);
                    } while (uVar23 < uVar41);
                  }
                  iVar34 = *(int *)(lVar6 + 0x270);
                  iVar25 = iVar25 + 1;
                  lVar33 = lVar33 + 0x30;
                  if (iVar34 <= iVar25) break;
                  puVar31 = *(ulong **)(lVar6 + 0x260);
                }
              }
              memcpy(*(void **)(lVar6 + 0x268),*(void **)(lVar32 + 0x268),(long)iVar34 * 4);
            }
            pfVar38 = *(float **)(lVar6 + 0x1e8);
            *(undefined1 *)(lVar6 + 0x231) = 1;
            fVar50 = *(float *)(lVar6 + 0x394);
            fVar51 = *(float *)(lVar6 + 0x398);
            fVar52 = *(float *)(lVar6 + 0x39c);
            fVar53 = *(float *)(lVar6 + 0x3a4);
            uVar23 = (*(long *)(lVar6 + 0x1f0) - (long)pfVar38 >> 3) * -0x5555555555555555;
            fVar54 = *(float *)(lVar6 + 0x3a8);
            fVar55 = *(float *)(lVar6 + 0x3ac);
            fVar56 = *(float *)(lVar6 + 0x3b4);
            fVar58 = *(float *)(lVar6 + 0x3b8);
            fVar59 = *(float *)(lVar6 + 0x3bc);
          }
          uVar41 = 0;
          if (uVar23 != 0) {
            do {
              pfVar16 = pfVar38 + uVar41 * 6;
              *pfVar16 = *pfVar16 * fVar43;
              pfVar16[1] = pfVar16[1] * fVar43;
              pfVar16[2] = pfVar16[2] * fVar43;
              pfVar16[3] = pfVar16[3] * fVar43;
              pfVar16[4] = pfVar16[4] * fVar43;
              pfVar16[5] = pfVar16[5] * fVar43;
              uVar41 = (ulong)((int)uVar41 + 1);
            } while (uVar41 < uVar23);
          }
          uVar20 = *(uint *)(lVar6 + 0x270);
          if (uVar20 != 0) {
            lVar32 = *(long *)(lVar6 + 0x260);
            uVar23 = 0;
            do {
              puVar28 = (undefined8 *)(uVar23 * 0x30 + lVar32);
              pfVar38 = (float *)puVar28[1];
              for (pfVar16 = (float *)*puVar28; pfVar38 != pfVar16; pfVar16 = pfVar16 + 3) {
                *pfVar16 = *pfVar16 * fVar43;
                pfVar16[1] = pfVar16[1] * fVar43;
                pfVar16[2] = pfVar16[2] * fVar43;
              }
              uVar21 = (int)uVar23 + 1;
              uVar23 = (ulong)uVar21;
            } while (uVar21 < uVar20);
          }
          *(undefined1 *)(lVar6 + 0x2cc) = 1;
          *(float *)(lVar6 + 0x394) = fVar50 * fVar43;
          *(float *)(lVar6 + 0x398) = fVar51 * fVar43;
          *(float *)(lVar6 + 0x39c) = fVar52 * fVar43;
          *(float *)(lVar6 + 0x3a4) = fVar53 * fVar43;
          *(float *)(lVar6 + 0x3a8) = fVar54 * fVar43;
          *(float *)(lVar6 + 0x3ac) = fVar55 * fVar43;
          *(float *)(lVar6 + 0x3b4) = fVar56 * fVar43;
          *(float *)(lVar6 + 0x3b8) = fVar58 * fVar43;
          *(float *)(lVar6 + 0x3bc) = fVar59 * fVar43;
          *(float *)(lVar6 + 0x3c4) = fVar43 * *(float *)(lVar6 + 0x3c4);
          if (*(char *)(lVar6 + 0x231) == '\0') {
            std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                      ((vector<rglCorner,std::allocator<rglCorner>> *)(lVar6 + 0x1b8),
                       (vector *)(*(long *)(lVar6 + 0xb0) + 0x1b8));
            std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                      ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                       (lVar6 + 0x1d0),(vector *)(*(long *)(lVar6 + 0xb0) + 0x1d0));
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                      ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(lVar6 + 0x1e8),
                       (vector *)(*(long *)(lVar6 + 0xb0) + 0x1e8));
            std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                      ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(lVar6 + 0x200),
                       (vector *)(*(long *)(lVar6 + 0xb0) + 0x200));
            lVar32 = *(long *)(lVar6 + 0xb0);
            *(undefined4 *)(lVar6 + 0x270) = *(undefined4 *)(lVar32 + 0x270);
            if (*(void **)(lVar6 + 0x268) != (void *)0x0) {
              operator_delete__(*(void **)(lVar6 + 0x268));
              *(undefined8 *)(lVar6 + 0x268) = 0;
            }
            puVar28 = *(undefined8 **)(lVar6 + 0x260);
            if (puVar28 != (undefined8 *)0x0) {
              puVar40 = puVar28 + puVar28[-1] * 6;
              puVar24 = puVar40;
              if (puVar28 != puVar40) {
                do {
                  puVar40 = puVar24 + -6;
                  if ((void *)puVar24[-3] != (void *)0x0) {
                    ::operator_delete((void *)puVar24[-3]);
                  }
                  if ((void *)*puVar40 != (void *)0x0) {
                    ::operator_delete((void *)*puVar40);
                  }
                  puVar24 = puVar40;
                } while (*(undefined8 **)(lVar6 + 0x260) != puVar40);
              }
              operator_delete__(puVar40 + -1);
              *(undefined8 *)(lVar6 + 0x260) = 0;
            }
            if (*(int *)(lVar32 + 0x270) != 0) {
              if (0x1fc0000000000000 < (ulong)(long)*(int *)(lVar6 + 0x270)) goto LAB_00e8a674;
              pvVar17 = operator_new__((long)*(int *)(lVar6 + 0x270) * 4);
              uVar41 = (ulong)*(int *)(lVar6 + 0x270);
              *(void **)(lVar6 + 0x268) = pvVar17;
              uVar23 = 0xffffffffffffffff;
              if (uVar41 < 0x2a8000000000001) {
                uVar23 = uVar41 * 0x30 + 8;
              }
              puVar18 = operator_new__(uVar23);
              puVar31 = puVar18 + 1;
              uVar23 = 0;
              *puVar18 = uVar41;
              puVar18 = puVar31;
              if (uVar41 != 0) {
                do {
                  uVar23 = uVar23 + 1;
                  *puVar18 = 0;
                  puVar18[1] = 0;
                  puVar18[2] = 0;
                  puVar18[3] = 0;
                  puVar18[4] = 0;
                  puVar18[5] = 0;
                  puVar18 = puVar18 + 6;
                } while (uVar41 != uVar23);
              }
              iVar34 = *(int *)(lVar6 + 0x270);
              *(ulong **)(lVar6 + 0x260) = puVar31;
              if (0 < iVar34) {
                lVar33 = 0;
                iVar25 = 0;
                while( true ) {
                  plVar42 = (long *)(lVar33 + *(long *)(lVar32 + 0x260));
                  pvVar39 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                            ((long)puVar31 + lVar33);
                  lVar14 = *plVar42;
                  lVar19 = *(long *)(pvVar39 + 8) - *(long *)pvVar39 >> 2;
                  uVar23 = lVar19 * -0x5555555555555555;
                  uVar41 = (plVar42[1] - lVar14 >> 2) * -0x5555555555555555;
                  if (uVar23 < uVar41) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar39,uVar41 + lVar19 * 0x5555555555555555);
                    lVar14 = *plVar42;
                    uVar41 = (plVar42[1] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar41 < uVar23) {
                    *(long *)(pvVar39 + 8) = (plVar42[1] - lVar14) + *(long *)pvVar39;
                    lVar14 = *plVar42;
                    uVar41 = (plVar42[1] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  if (uVar41 != 0) {
                    lVar19 = *(long *)pvVar39;
                    uVar23 = 0;
                    do {
                      *(undefined8 *)(lVar19 + uVar23 * 0xc) =
                           *(undefined8 *)(lVar14 + uVar23 * 0xc);
                      *(undefined4 *)(lVar19 + 8 + uVar23 * 0xc) =
                           *(undefined4 *)(lVar14 + 8 + uVar23 * 0xc);
                      uVar23 = (ulong)((int)uVar23 + 1);
                    } while (uVar23 < uVar41);
                  }
                  lVar14 = plVar42[3];
                  lVar19 = *(long *)(pvVar39 + 0x20) - *(long *)(pvVar39 + 0x18) >> 2;
                  uVar41 = (plVar42[4] - lVar14 >> 2) * -0x5555555555555555;
                  uVar23 = lVar19 * -0x5555555555555555;
                  if (uVar23 < uVar41) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar39 + 0x18,uVar41 + lVar19 * 0x5555555555555555);
                    lVar14 = plVar42[3];
                    uVar41 = (plVar42[4] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar41 < uVar23) {
                    *(long *)(pvVar39 + 0x20) = (plVar42[4] - lVar14) + *(long *)(pvVar39 + 0x18);
                    lVar14 = plVar42[3];
                    uVar41 = (plVar42[4] - lVar14 >> 2) * -0x5555555555555555;
                  }
                  if (uVar41 != 0) {
                    lVar19 = *(long *)(pvVar39 + 0x18);
                    uVar23 = 0;
                    do {
                      *(undefined8 *)(lVar19 + uVar23 * 0xc) =
                           *(undefined8 *)(lVar14 + uVar23 * 0xc);
                      *(undefined4 *)(lVar19 + 8 + uVar23 * 0xc) =
                           *(undefined4 *)(lVar14 + 8 + uVar23 * 0xc);
                      uVar23 = (ulong)((int)uVar23 + 1);
                    } while (uVar23 < uVar41);
                  }
                  iVar34 = *(int *)(lVar6 + 0x270);
                  iVar25 = iVar25 + 1;
                  lVar33 = lVar33 + 0x30;
                  if (iVar34 <= iVar25) break;
                  puVar31 = *(ulong **)(lVar6 + 0x260);
                }
              }
              memcpy(*(void **)(lVar6 + 0x268),*(void **)(lVar32 + 0x268),(long)iVar34 * 4);
            }
            *(undefined1 *)(lVar6 + 0x231) = 1;
          }
          lVar32 = *(long *)(lVar6 + 0x1c0);
          lVar33 = *(long *)(lVar6 + 0x1b8);
          if ((lVar32 - lVar33 >> 3) * -0x71c71c71c71c71c7 != 0) {
            do {
              uVar20 = *(uint *)(lVar33 + 0x3c);
              fVar50 = (*(float *)(lVar33 + 0x2c) + 0.25) / 1.25;
              uVar27 = (uint)(long)(((float)(uVar20 >> 0x10 & 0xff) / 255.0) * fVar50 * 256.0);
              uVar21 = (uint)(long)(((float)(uVar20 >> 0x18) / 255.0) * 256.0);
              uVar22 = uVar21 << 0x18;
              if (0xfe < uVar21) {
                uVar22 = 0xff000000;
              }
              uVar21 = uVar27 << 0x10;
              if (0xfe < uVar27) {
                uVar21 = 0xff0000;
              }
              uVar27 = (uint)(long)(((float)(uVar20 >> 8 & 0xff) / 255.0) * fVar50 * 256.0);
              uVar36 = uVar27 << 8;
              if (0xfe < uVar27) {
                uVar36 = 0xff00;
              }
              uVar20 = (uint)(long)(fVar50 * ((float)(uVar20 & 0xff) / 255.0) * 256.0);
              if (0xfe < uVar20) {
                uVar20 = 0xff;
              }
              lVar14 = lVar33 + 0x48;
              *(uint *)(lVar33 + 0x3c) = uVar21 | uVar22 | uVar36 | uVar20;
              lVar33 = lVar14;
            } while (lVar32 != lVar14);
          }
          lVar32 = *(long *)(local_128 + 8);
          lVar33 = *(long *)local_128;
          uVar9 = uVar9 + 1;
          *(undefined1 *)(lVar6 + 0x2cc) = 1;
        } while (uVar9 < (ulong)(lVar32 - lVar33 >> 3));
      }
      iVar26 = iVar26 + 1;
      local_128 = local_128 + 0x18;
    } while (iVar26 < (int)puVar7[0x30]);
  }
LAB_00e88202:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar7;
}

