// rglMeta_mesh::create_copy(bool) const  Linux 0xed6580

/* rglMeta_mesh::create_copy(bool) const */

undefined4 * rglMeta_mesh::create_copy(bool param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  rglMesh *prVar4;
  undefined4 *puVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  rglMesh *this;
  long lVar9;
  void *__dest;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  rglMesh *prVar13;
  undefined7 in_register_00000039;
  undefined4 *puVar14;
  ulong uVar15;
  undefined8 in_R9;
  size_t __n;
  long *plVar16;
  int local_5c;
  long *local_58;
  
  puVar14 = (undefined4 *)CONCAT71(in_register_00000039,param_1);
  puVar5 = ::operator_new(0x1a8);
  plVar16 = (long *)(puVar5 + 0x12);
  puVar5[0x11] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[9] = 0;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  puVar5[0xd] = 0;
  puVar5[0xe] = 0;
  puVar5[0xf] = 0;
  plVar6 = plVar16;
  do {
    *plVar6 = 0;
    plVar6[1] = 0;
    plVar7 = plVar6 + 3;
    plVar6[2] = 0;
    plVar6 = plVar7;
  } while (plVar7 != (long *)(puVar5 + 0x30));
                    /* try { // try from 00ed6625 to 00ed6629 has its CatchHandler @ 00ed704a */
  rglString::rglString((rglString *)(puVar5 + 0x44));
  puVar5[0x30] = 0;
  puVar5[0x32] = 0x3f800000;
  puVar5[0x33] = 0;
  puVar5[0x34] = 0;
  puVar5[0x36] = 0;
  puVar5[0x37] = 0x3f800000;
  puVar5[0x38] = 0;
  puVar5[0x3a] = 0;
  puVar5[0x3b] = 0;
  puVar5[0x3c] = 0x3f800000;
  puVar5[0x3e] = 0;
  puVar5[0x3f] = 0;
  puVar5[0x40] = 0;
  puVar5[0x42] = 0xffff;
  puVar5[0x31] = 0;
  puVar5[3] = 0;
  rglString::operator=((rglString *)(puVar5 + 0x44),(rglString *)(puVar14 + 0x44));
  uVar3 = *(undefined8 *)(puVar14 + 5);
  iVar2 = puVar14[0x30];
  *puVar5 = *puVar14;
  uVar1 = puVar14[1];
  *(undefined8 *)(puVar5 + 5) = uVar3;
  puVar5[1] = uVar1;
  uVar3 = *(undefined8 *)(puVar14 + 7);
  puVar5[2] = puVar14[2];
  puVar5[0x30] = iVar2;
  uVar1 = puVar14[4];
  *(undefined8 *)(puVar5 + 7) = uVar3;
  puVar5[4] = uVar1;
  *(undefined8 *)(puVar5 + 9) = *(undefined8 *)(puVar14 + 9);
  *(undefined8 *)(puVar5 + 0xb) = *(undefined8 *)(puVar14 + 0xb);
  *(undefined8 *)(puVar5 + 0xd) = *(undefined8 *)(puVar14 + 0xd);
  *(undefined8 *)(puVar5 + 0xf) = *(undefined8 *)(puVar14 + 0xf);
  puVar5[0x11] = puVar14[0x11];
  puVar5[0x31] = puVar14[0x31];
  puVar5[3] = puVar14[3];
  puVar5[0x42] = puVar14[0x42];
  *(undefined8 *)(puVar5 + 0x32) = *(undefined8 *)(puVar14 + 0x32);
  *(undefined8 *)(puVar5 + 0x34) = *(undefined8 *)(puVar14 + 0x34);
  *(undefined8 *)(puVar5 + 0x36) = *(undefined8 *)(puVar14 + 0x36);
  *(undefined8 *)(puVar5 + 0x38) = *(undefined8 *)(puVar14 + 0x38);
  *(undefined8 *)(puVar5 + 0x3a) = *(undefined8 *)(puVar14 + 0x3a);
  *(undefined8 *)(puVar5 + 0x3c) = *(undefined8 *)(puVar14 + 0x3c);
  *(undefined8 *)(puVar5 + 0x3e) = *(undefined8 *)(puVar14 + 0x3e);
  *(undefined8 *)(puVar5 + 0x40) = *(undefined8 *)(puVar14 + 0x40);
  if (0 < iVar2) {
    local_58 = (long *)(puVar5 + 0x14);
    plVar6 = (long *)(puVar14 + 0x12);
    local_5c = 0;
    lVar8 = 0x60 - (long)plVar16;
    while( true ) {
      puVar12 = (undefined8 *)*local_58;
      lVar9 = local_58[-1];
      uVar15 = plVar6[1] - *plVar6 >> 3;
      uVar10 = (long)puVar12 - lVar9 >> 3;
      if (uVar10 < uVar15) {
        uVar15 = uVar15 - uVar10;
        if ((ulong)(local_58[1] - (long)puVar12 >> 3) < uVar15) {
          lVar9 = FUN_00ebb090(*plVar16,puVar12,uVar15,"vector::_M_default_append",lVar9,in_R9,
                               local_58[1]);
          __dest = (void *)FUN_00ebb0e0(lVar9);
          __n = *local_58 - local_58[-1];
          if ((long)__n >> 3 != 0) {
            memmove(__dest,(void *)local_58[-1],__n);
          }
          uVar10 = uVar15;
          puVar12 = (undefined8 *)(__n + (long)__dest);
          do {
            *puVar12 = 0;
            puVar12 = puVar12 + 1;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
          if ((void *)local_58[-1] != (void *)0x0) {
            ::operator_delete((void *)local_58[-1]);
          }
          local_58[-1] = (long)__dest;
          *local_58 = (long)((undefined8 *)(__n + (long)__dest) + uVar15);
          local_58[1] = (long)((long)__dest + lVar9 * 8);
          uVar15 = plVar6[1] - *plVar6 >> 3;
        }
        else {
          uVar10 = uVar15;
          puVar11 = puVar12;
          do {
            *puVar11 = 0;
            puVar11 = puVar11 + 1;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
          *local_58 = (long)(puVar12 + uVar15);
          uVar15 = plVar6[1] - *plVar6 >> 3;
        }
      }
      else if (uVar15 < uVar10) {
        plVar16[1] = (plVar6[1] - *plVar6) + lVar9;
      }
      uVar10 = 0;
      if (uVar15 != 0) {
        do {
          puVar12 = (undefined8 *)(*plVar16 + uVar10 * 8);
          prVar4 = *(rglMesh **)(*plVar6 + uVar10 * 8);
          this = ::operator_new(0x3d0);
          *(undefined ***)this = &PTR__rglResource_01417340;
                    /* try { // try from 00ed6a26 to 00ed6a2a has its CatchHandler @ 00ed7054 */
          rglString::rglString((rglString *)(this + 8));
          *(undefined4 *)(this + 0xa0) = 0;
          *(undefined4 *)(this + 0xa4) = 0xffffffff;
          *(undefined4 *)(this + 0xa8) = 0;
          *(undefined ***)this = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00ed6a57 to 00ed6a5b has its CatchHandler @ 00ed704f */
          rglString::rglString((rglString *)(this + 0xb8));
          *(undefined8 *)(this + 0x1b8) = 0;
          *(undefined8 *)(this + 0x1c0) = 0;
          *(undefined8 *)(this + 0x1c8) = 0;
          *(undefined8 *)(this + 0x1d0) = 0;
          *(undefined8 *)(this + 0x1d8) = 0;
          *(undefined8 *)(this + 0x1e0) = 0;
          *(undefined8 *)(this + 0x1e8) = 0;
          *(undefined8 *)(this + 0x1f0) = 0;
          *(undefined8 *)(this + 0x1f8) = 0;
          *(undefined8 *)(this + 0x200) = 0;
          *(undefined8 *)(this + 0x208) = 0;
          *(undefined8 *)(this + 0x210) = 0;
          *(undefined8 *)(this + 0x218) = 0;
          *(undefined8 *)(this + 0x220) = 0;
          *(undefined8 *)(this + 0x228) = 0;
          *(undefined8 *)(this + 0x238) = 0;
          *(undefined8 *)(this + 0x240) = 0;
          *(undefined8 *)(this + 0x248) = 0;
          *(undefined4 *)(this + 0x270) = 0;
          *(undefined8 *)(this + 0x260) = 0;
          *(undefined8 *)(this + 0x268) = 0;
          *(undefined4 *)(this + 700) = 0xffffffff;
          *(undefined4 *)(this + 0x2c0) = 0xffffffff;
          *(undefined4 *)(this + 0x2c4) = 0;
          *(undefined4 *)(this + 0x2c8) = 2;
          this[0x2cc] = (rglMesh)0x1;
          *(undefined4 *)(this + 0x2d0) = 0;
          *(undefined4 *)(this + 0x2d4) = 0;
          *(undefined4 *)(this + 0x2dc) = 0xffffffff;
          *(undefined4 *)(this + 0x2e0) = 0xffffffff;
          *(undefined4 *)(this + 0x2e4) = 0;
          *(undefined4 *)(this + 0x2e8) = 2;
          this[0x2ec] = (rglMesh)0x1;
          *(undefined4 *)(this + 0x2f0) = 0;
          *(undefined4 *)(this + 0x2f4) = 0;
          *(undefined4 *)(this + 0x3c4) = 0;
          *(undefined4 *)(this + 0x394) = 0;
          *(undefined4 *)(this + 0x398) = 0;
          *(undefined4 *)(this + 0x39c) = 0;
          *(undefined4 *)(this + 0x3a4) = 0;
          *(undefined4 *)(this + 0x3a8) = 0;
          *(undefined4 *)(this + 0x3ac) = 0;
          *(undefined4 *)(this + 0x3b4) = 0;
          *(undefined4 *)(this + 0x3b8) = 0;
          *(undefined4 *)(this + 0x3bc) = 0;
          *(undefined8 *)(this + 0xb0) = 0;
          this[0x230] = (rglMesh)0x1;
          this[0x231] = (rglMesh)0x1;
          *(undefined4 *)(this + 0x170) = 0;
          *(undefined8 *)(this + 0x150) = 0;
          *(undefined4 *)(this + 0x158) = 0;
          *(undefined4 *)(this + 0x15c) = 0;
          this[0x160] = (rglMesh)0x0;
          *(undefined4 *)(this + 0x164) = 0xffffffff;
          *(undefined4 *)(this + 0x168) = 0xffffffff;
          *(undefined4 *)(this + 600) = 0xbf800000;
          *(undefined4 *)(this + 0x25c) = 0xbf800000;
          *(undefined4 *)(this + 0x278) = 0x3f800000;
          *(undefined4 *)(this + 0x27c) = 0;
          *(undefined4 *)(this + 0x280) = 0;
          *(undefined4 *)(this + 0x288) = 0;
          *(undefined4 *)(this + 0x28c) = 0x3f800000;
          *(undefined4 *)(this + 0x290) = 0;
          *(undefined4 *)(this + 0x298) = 0;
          *(undefined4 *)(this + 0x29c) = 0;
          *(undefined4 *)(this + 0x2a0) = 0x3f800000;
          *(undefined4 *)(this + 0x2a8) = 0;
          *(undefined4 *)(this + 0x2ac) = 0;
          *(undefined4 *)(this + 0x2b0) = 0;
          *(undefined4 *)(this + 0x33c) = 0x3f800000;
          *(undefined4 *)(this + 0x340) = 0;
          *(undefined4 *)(this + 0x344) = 0;
          *(undefined4 *)(this + 0x34c) = 0;
          *(undefined4 *)(this + 0x350) = 0x3f800000;
          *(undefined4 *)(this + 0x354) = 0;
          *(undefined4 *)(this + 0x35c) = 0;
          *(undefined4 *)(this + 0x360) = 0;
          *(undefined4 *)(this + 0x364) = 0x3f800000;
          *(undefined4 *)(this + 0x36c) = 0;
          *(undefined4 *)(this + 0x370) = 0;
          *(undefined4 *)(this + 0x374) = 0;
          *(undefined4 *)(this + 0x2b8) = 0xffff;
          *(undefined4 *)(this + 0x2fc) = 0x3f800000;
          *(undefined4 *)(this + 0x300) = 0;
          *(undefined4 *)(this + 0x304) = 0;
          *(undefined4 *)(this + 0x30c) = 0;
          *(undefined4 *)(this + 0x310) = 0x3f800000;
          *(undefined4 *)(this + 0x314) = 0;
          *(undefined4 *)(this + 0x31c) = 0;
          *(undefined4 *)(this + 800) = 0;
          *(undefined4 *)(this + 0x324) = 0x3f800000;
          *(undefined4 *)(this + 0x32c) = 0;
          *(undefined4 *)(this + 0x330) = 0;
          *(undefined4 *)(this + 0x334) = 0;
          this[0x174] = (rglMesh)0x0;
          *(undefined4 *)(this + 0x178) = 0x3f800000;
          *(undefined4 *)(this + 0x17c) = 0;
          *(undefined4 *)(this + 0x180) = 0;
          *(undefined4 *)(this + 0x188) = 0;
          *(undefined4 *)(this + 0x18c) = 0x3f800000;
          *(undefined4 *)(this + 400) = 0;
          *(undefined4 *)(this + 0x198) = 0;
          *(undefined4 *)(this + 0x19c) = 0;
          *(undefined4 *)(this + 0x1a0) = 0x3f800000;
          *(undefined4 *)(this + 0x1a8) = 0;
          *(undefined4 *)(this + 0x1ac) = 0;
          *(undefined4 *)(this + 0x1b0) = 0;
          prVar13 = *(rglMesh **)(prVar4 + 0xb0);
          *(undefined4 *)(this + 0x16c) = 0;
          *(undefined4 *)(this + 0x37c) = 0x80;
          *(undefined8 *)(this + 0x388) = 0;
          *(undefined4 *)(this + 0x390) = 0;
          this[0x3c8] = (rglMesh)0x0;
          *(undefined8 *)(this + 0x250) = 0;
          this[0x3c9] = (rglMesh)0x0;
          *(undefined4 *)(this + 0x234) = 0xffffffff;
          if (prVar13 == (rglMesh *)0x0) {
            prVar13 = prVar4;
          }
          rglMesh::set_base_mesh(this,prVar13);
          lVar9 = *(long *)(prVar4 + 0x150);
          *(long *)(this + 0x150) = lVar9;
          if (lVar9 != 0) {
            *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + 1;
          }
          uVar10 = uVar10 + 1;
          *(undefined4 *)(this + 0x158) = *(undefined4 *)(prVar4 + 0x158);
          *(undefined4 *)(this + 0x164) = *(undefined4 *)(prVar4 + 0x164);
          uVar1 = *(undefined4 *)(prVar4 + 0x168);
          this[0x230] = (rglMesh)0x0;
          this[0x231] = (rglMesh)0x0;
          *(undefined4 *)(this + 0x168) = uVar1;
          rglString::operator=((rglString *)(this + 8),(rglString *)(prVar4 + 8));
          *(undefined4 *)(this + 0x390) = *(undefined4 *)(prVar4 + 0x390);
          *(undefined8 *)(this + 0x394) = *(undefined8 *)(prVar4 + 0x394);
          *(undefined8 *)(this + 0x39c) = *(undefined8 *)(prVar4 + 0x39c);
          *(undefined8 *)(this + 0x3a4) = *(undefined8 *)(prVar4 + 0x3a4);
          *(undefined8 *)(this + 0x3ac) = *(undefined8 *)(prVar4 + 0x3ac);
          *(undefined8 *)(this + 0x3b4) = *(undefined8 *)(prVar4 + 0x3b4);
          *(undefined8 *)(this + 0x3bc) = *(undefined8 *)(prVar4 + 0x3bc);
          uVar1 = *(undefined4 *)(prVar4 + 0x3c4);
          this[0x3c8] = (rglMesh)0x0;
          *(undefined4 *)(this + 0x3c4) = uVar1;
          *(undefined4 *)(this + 0x170) = *(undefined4 *)(prVar4 + 0x170);
          this[0x174] = prVar4[0x174];
          *(undefined4 *)(this + 0x2b8) = *(undefined4 *)(prVar4 + 0x2b8);
          *(undefined8 *)(this + 0x278) = *(undefined8 *)(prVar4 + 0x278);
          *(undefined8 *)(this + 0x280) = *(undefined8 *)(prVar4 + 0x280);
          *(undefined8 *)(this + 0x288) = *(undefined8 *)(prVar4 + 0x288);
          *(undefined8 *)(this + 0x290) = *(undefined8 *)(prVar4 + 0x290);
          *(undefined8 *)(this + 0x298) = *(undefined8 *)(prVar4 + 0x298);
          *(undefined8 *)(this + 0x2a0) = *(undefined8 *)(prVar4 + 0x2a0);
          *(undefined8 *)(this + 0x2a8) = *(undefined8 *)(prVar4 + 0x2a8);
          *(undefined8 *)(this + 0x2b0) = *(undefined8 *)(prVar4 + 0x2b0);
          *puVar12 = this;
        } while (uVar10 < (ulong)(plVar6[1] - *plVar6 >> 3));
      }
      local_5c = local_5c + 1;
      plVar6 = plVar6 + 3;
      local_58 = local_58 + 3;
      if ((int)puVar14[0x30] <= local_5c) break;
      plVar16 = (long *)((long)plVar16 + lVar8 + (long)puVar5);
    }
  }
  return puVar5;
}

