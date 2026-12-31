// rglResource_manager::create_meta_mesh_copy(rglString const&, bool)  Linux 0xe3abd0

/* rglResource_manager::create_meta_mesh_copy(rglString const&, bool) */

void * __thiscall
rglResource_manager::create_meta_mesh_copy
          (rglResource_manager *this,rglString *param_1,bool param_2)

{
  uint uVar1;
  undefined4 uVar2;
  rglMesh *prVar3;
  rglMesh *prVar4;
  undefined8 *puVar5;
  bool bVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  void *pvVar10;
  long *plVar11;
  char *pcVar12;
  char *pcVar13;
  rglMesh *this_00;
  undefined8 uVar14;
  char *pcVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  uint uVar21;
  vector<rglMesh*,std::allocator<rglMesh*>> *this_01;
  ulong uVar22;
  long in_FS_OFFSET;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int local_1b0;
  rglMesh *local_188;
  rglMesh *local_180;
  rglString local_178 [20];
  uint local_164;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_178,param_1);
  if (module_ini_options._576_4_ != 0) {
                    /* try { // try from 00e3ac17 to 00e3ac25 has its CatchHandler @ 00e3bb5a */
    rglString::convert_to_lowercase(local_178);
  }
  pvVar10 = ::operator_new(0x1a8);
  *(undefined4 *)((long)pvVar10 + 0x44) = 0;
  *(undefined4 *)((long)pvVar10 + 0x14) = 0;
  *(undefined4 *)((long)pvVar10 + 0x18) = 0;
  *(undefined4 *)((long)pvVar10 + 0x1c) = 0;
  plVar20 = (long *)((long)pvVar10 + 0x48);
  *(undefined4 *)((long)pvVar10 + 0x24) = 0;
  *(undefined4 *)((long)pvVar10 + 0x28) = 0;
  *(undefined4 *)((long)pvVar10 + 0x2c) = 0;
  *(undefined4 *)((long)pvVar10 + 0x34) = 0;
  *(undefined4 *)((long)pvVar10 + 0x38) = 0;
  *(undefined4 *)((long)pvVar10 + 0x3c) = 0;
  plVar11 = plVar20;
  do {
    *plVar11 = 0;
    plVar11[1] = 0;
    plVar17 = plVar11 + 3;
    plVar11[2] = 0;
    plVar11 = plVar17;
  } while (plVar17 != (long *)((long)pvVar10 + 0xc0));
                    /* try { // try from 00e3aca9 to 00e3acad has its CatchHandler @ 00e3bb33 */
  rglString::rglString((rglString *)((long)pvVar10 + 0x110));
  *(undefined4 *)((long)pvVar10 + 0xc0) = 0;
  *(undefined4 *)((long)pvVar10 + 200) = 0x3f800000;
  *(undefined4 *)((long)pvVar10 + 0xcc) = 0;
  *(undefined4 *)((long)pvVar10 + 0xd0) = 0;
  *(undefined4 *)((long)pvVar10 + 0xd8) = 0;
  *(undefined4 *)((long)pvVar10 + 0xdc) = 0x3f800000;
  *(undefined4 *)((long)pvVar10 + 0xe0) = 0;
  *(undefined4 *)((long)pvVar10 + 0xe8) = 0;
  *(undefined4 *)((long)pvVar10 + 0xec) = 0;
  *(undefined4 *)((long)pvVar10 + 0xf0) = 0x3f800000;
  *(undefined4 *)((long)pvVar10 + 0xf8) = 0;
  *(undefined4 *)((long)pvVar10 + 0xfc) = 0;
  *(undefined4 *)((long)pvVar10 + 0x100) = 0;
  *(undefined4 *)((long)pvVar10 + 0x108) = 0xffff;
  *(undefined4 *)((long)pvVar10 + 0xc4) = 0;
  *(undefined4 *)((long)pvVar10 + 0xc) = 0;
                    /* try { // try from 00e3ad63 to 00e3ad67 has its CatchHandler @ 00e3bb5a */
  rglString::rglString(local_d8);
  uVar7 = local_164;
                    /* try { // try from 00e3ad78 to 00e3aea6 has its CatchHandler @ 00e3bb2e */
  rglString::operator=((rglString *)((long)pvVar10 + 0x110),local_178);
  if ((int)local_164 < 2) {
    uVar14 = rglString::char_p(local_178);
    rgl_warning("Incorrect mesh prefix for meta mesh copy: %s (ref:%d)",uVar14,param_2);
  }
  else {
    pcVar12 = (char *)rglString::operator[](local_178,0);
    pcVar13 = (char *)rglString::operator[](local_178,1);
    cVar8 = *pcVar12;
    if (module_ini_options._576_4_ != 0) {
      iVar9 = tolower((int)cVar8);
      cVar8 = (char)iVar9;
    }
    lVar18 = *(long *)(this + 0x58);
    uVar22 = (ulong)*(int *)(this + (long)cVar8 * 4 + 0x70);
    if (uVar22 < (ulong)(*(long *)(this + 0x60) - lVar18 >> 3)) {
      lVar19 = uVar22 * 8;
      bVar6 = false;
      uVar1 = uVar7 + 4;
      do {
        pcVar15 = (char *)rglString::operator[]((rglString *)(*(long *)(lVar18 + lVar19) + 8),0);
        if (*pcVar15 != *pcVar12) break;
        local_188 = *(rglMesh **)(*(long *)(this + 0x58) + lVar19);
        cVar8 = *pcVar13;
        pcVar15 = (char *)rglString::operator[]((rglString *)(local_188 + 8),1);
        if ((cVar8 == *pcVar15) &&
           (cVar8 = rglString::begins_with((rglString *)(local_188 + 8),local_178), cVar8 != '\0'))
        {
          if (uVar7 == *(uint *)(local_188 + 0x1c)) goto LAB_00e3b988;
          pcVar15 = (char *)rglString::operator[]((rglString *)(local_188 + 8),uVar7);
          if (*pcVar15 == '.') {
            if (((int)uVar1 < *(int *)(local_188 + 0x1c)) &&
               ((pcVar15 = (char *)rglString::operator[]((rglString *)(local_188 + 8),uVar7 + 1),
                *pcVar15 == 'l' ||
                (pcVar15 = (char *)rglString::operator[]((rglString *)(local_188 + 8),uVar7 + 1),
                *pcVar15 == 'L')))) {
              pcVar15 = (char *)rglString::operator[]((rglString *)(local_188 + 8),uVar7 + 2);
              if ((*pcVar15 != 'o') &&
                 (pcVar15 = (char *)rglString::operator[]((rglString *)(local_188 + 8),uVar7 + 2),
                 *pcVar15 != 'O')) goto LAB_00e3b988;
              pcVar15 = (char *)rglString::operator[]((rglString *)(local_188 + 8),uVar7 + 3);
              if ((*pcVar15 != 'd') &&
                 (pcVar15 = (char *)rglString::operator[]((rglString *)(local_188 + 8),uVar7 + 3),
                 *pcVar15 != 'D')) goto LAB_00e3b988;
              pcVar15 = (char *)rglString::operator[]((rglString *)(local_188 + 8),uVar1);
              uVar21 = 4;
              if (*pcVar15 != '4') {
                pcVar15 = (char *)rglString::operator[]((rglString *)(local_188 + 8),uVar1);
                if (*pcVar15 == '3') {
                  uVar21 = 3;
                }
                else {
                  pcVar15 = (char *)rglString::operator[]((rglString *)(local_188 + 8),uVar1);
                  if (*pcVar15 == '2') {
                    uVar21 = 2;
                  }
                  else {
                    pcVar15 = (char *)rglString::operator[]((rglString *)(local_188 + 8),uVar1);
                    uVar21 = (uint)(*pcVar15 == '1');
                  }
                }
              }
            }
            else {
LAB_00e3b988:
              uVar21 = 0;
            }
            if (param_2) {
              lVar18 = (long)(int)uVar21 * 0x18;
              puVar5 = *(undefined8 **)((long)pvVar10 + lVar18 + 0x50);
              if (puVar5 == *(undefined8 **)((long)pvVar10 + lVar18 + 0x58)) {
                std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*>
                          ((vector<rglMesh*,std::allocator<rglMesh*>> *)
                           ((long)pvVar10 + lVar18 + 0x48),&local_188);
              }
              else {
                lVar16 = 0;
                if (puVar5 != (undefined8 *)0x0) {
                  *puVar5 = local_188;
                  lVar16 = *(long *)((long)pvVar10 + lVar18 + 0x50);
                }
                *(long *)((long)pvVar10 + (long)(int)uVar21 * 0x18 + 0x50) = lVar16 + 8;
              }
            }
            else {
              local_180 = (rglMesh *)rglMesh::create_copy(local_188);
              lVar18 = (long)(int)uVar21 * 0x18;
              puVar5 = *(undefined8 **)((long)pvVar10 + lVar18 + 0x50);
              if (puVar5 == *(undefined8 **)((long)pvVar10 + lVar18 + 0x58)) {
                std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*>
                          ((vector<rglMesh*,std::allocator<rglMesh*>> *)
                           ((long)pvVar10 + lVar18 + 0x48),&local_180);
              }
              else {
                lVar16 = 0;
                if (puVar5 != (undefined8 *)0x0) {
                  *puVar5 = local_180;
                  lVar16 = *(long *)((long)pvVar10 + lVar18 + 0x50);
                }
                *(long *)((long)pvVar10 + (long)(int)uVar21 * 0x18 + 0x50) = lVar16 + 8;
              }
            }
            if (*(int *)((long)pvVar10 + 0xc0) <= (int)uVar21) {
              *(uint *)((long)pvVar10 + 0xc0) = uVar21 + 1;
            }
          }
          bVar6 = true;
        }
        else if (bVar6) break;
        lVar18 = *(long *)(this + 0x58);
        uVar22 = uVar22 + 1;
        lVar19 = lVar19 + 8;
      } while (uVar22 < (ulong)(*(long *)(this + 0x60) - lVar18 >> 3));
    }
    iVar9 = *(int *)((long)pvVar10 + 0xc0);
    if (2 < iVar9) {
      this_01 = (vector<rglMesh*,std::allocator<rglMesh*>> *)((long)pvVar10 + 0x60);
      local_1b0 = 1;
      do {
        if ((*(long *)(this_01 + 8) - *(long *)this_01 >> 3 == 0) &&
           (uVar22 = *(long *)(this_01 + -0x10) - *(long *)(this_01 + -0x18) >> 3, uVar22 != 0)) {
          std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_default_append(this_01,uVar22);
          if (*(long *)(this_01 + -0x10) - *(long *)(this_01 + -0x18) >> 3 != 0) {
            uVar22 = 0;
            do {
              if (param_2) {
                *(undefined8 *)(*(long *)this_01 + uVar22 * 8) =
                     *(undefined8 *)(*(long *)(this_01 + -0x18) + uVar22 * 8);
              }
              else {
                lVar18 = *(long *)this_01;
                prVar3 = *(rglMesh **)(*(long *)(this_01 + -0x18) + uVar22 * 8);
                this_00 = ::operator_new(0x3d0);
                *(undefined ***)this_00 = &PTR__rglResource_01417340;
                    /* try { // try from 00e3aeb8 to 00e3aebc has its CatchHandler @ 00e3bb29 */
                rglString::rglString((rglString *)(this_00 + 8));
                *(undefined4 *)(this_00 + 0xa0) = 0;
                *(undefined4 *)(this_00 + 0xa4) = 0xffffffff;
                *(undefined4 *)(this_00 + 0xa8) = 0;
                *(undefined ***)this_00 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00e3aee9 to 00e3aeed has its CatchHandler @ 00e3baed */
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
                  rglMesh::set_base_mesh(this_00,prVar3);
                }
                else {
                    /* try { // try from 00e3b37f to 00e3bac5 has its CatchHandler @ 00e3bb2e */
                  rglMesh::set_base_mesh(this_00,prVar4);
                }
                lVar19 = *(long *)(prVar3 + 0x150);
                *(long *)(this_00 + 0x150) = lVar19;
                if (lVar19 != 0) {
                  *(int *)(lVar19 + 0x1a0) = *(int *)(lVar19 + 0x1a0) + 1;
                }
                *(undefined4 *)(this_00 + 0x158) = *(undefined4 *)(prVar3 + 0x158);
                *(undefined4 *)(this_00 + 0x164) = *(undefined4 *)(prVar3 + 0x164);
                uVar2 = *(undefined4 *)(prVar3 + 0x168);
                this_00[0x230] = (rglMesh)0x0;
                this_00[0x231] = (rglMesh)0x0;
                *(undefined4 *)(this_00 + 0x168) = uVar2;
                rglString::operator=((rglString *)(this_00 + 8),(rglString *)(prVar3 + 8));
                *(undefined4 *)(this_00 + 0x390) = *(undefined4 *)(prVar3 + 0x390);
                *(undefined8 *)(this_00 + 0x394) = *(undefined8 *)(prVar3 + 0x394);
                *(undefined8 *)(this_00 + 0x39c) = *(undefined8 *)(prVar3 + 0x39c);
                *(undefined8 *)(this_00 + 0x3a4) = *(undefined8 *)(prVar3 + 0x3a4);
                *(undefined8 *)(this_00 + 0x3ac) = *(undefined8 *)(prVar3 + 0x3ac);
                *(undefined8 *)(this_00 + 0x3b4) = *(undefined8 *)(prVar3 + 0x3b4);
                *(undefined8 *)(this_00 + 0x3bc) = *(undefined8 *)(prVar3 + 0x3bc);
                uVar2 = *(undefined4 *)(prVar3 + 0x3c4);
                this_00[0x3c8] = (rglMesh)0x0;
                *(undefined4 *)(this_00 + 0x3c4) = uVar2;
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
                *(rglMesh **)(lVar18 + uVar22 * 8) = this_00;
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 < (ulong)(*(long *)(this_01 + -0x10) - *(long *)(this_01 + -0x18) >> 3))
            ;
          }
          iVar9 = *(int *)((long)pvVar10 + 0xc0);
        }
        local_1b0 = local_1b0 + 1;
        this_01 = this_01 + 0x18;
      } while (local_1b0 < iVar9 + -1);
    }
    fVar25 = 1e+08;
    fVar24 = -1e+08;
    *(undefined4 *)((long)pvVar10 + 0x44) = 0;
    *(undefined4 *)((long)pvVar10 + 0x14) = 0x4cbebc20;
    *(undefined4 *)((long)pvVar10 + 0x34) = 0;
    *(undefined4 *)((long)pvVar10 + 0x38) = 0;
    *(undefined4 *)((long)pvVar10 + 0x18) = 0x4cbebc20;
    *(undefined4 *)((long)pvVar10 + 0x3c) = 0;
    *(undefined4 *)((long)pvVar10 + 0x1c) = 0x4cbebc20;
    *(undefined4 *)((long)pvVar10 + 0x24) = 0xccbebc20;
    *(undefined4 *)((long)pvVar10 + 0x28) = 0xccbebc20;
    *(undefined4 *)((long)pvVar10 + 0x2c) = 0xccbebc20;
    if (0 < iVar9) {
      do {
        if (plVar20[1] - *plVar20 >> 3 != 0) {
          plVar11 = (long *)*plVar20;
          plVar17 = (long *)((plVar20[1] - *plVar20) + (long)plVar11);
          do {
            lVar18 = *plVar11;
            fVar26 = *(float *)(lVar18 + 0x394);
            fVar28 = fVar26;
            if (fVar26 < fVar25) {
              *(float *)((long)pvVar10 + 0x14) = fVar26;
              fVar28 = *(float *)(lVar18 + 0x394);
              fVar25 = fVar26;
            }
            fVar26 = *(float *)(lVar18 + 0x398);
            fVar29 = *(float *)((long)pvVar10 + 0x18);
            if (fVar26 < *(float *)((long)pvVar10 + 0x18)) {
              *(float *)((long)pvVar10 + 0x18) = fVar26;
              fVar29 = fVar26;
            }
            fVar26 = *(float *)(lVar18 + 0x39c);
            fVar27 = *(float *)((long)pvVar10 + 0x1c);
            if (fVar26 < *(float *)((long)pvVar10 + 0x1c)) {
              *(float *)((long)pvVar10 + 0x1c) = fVar26;
              fVar27 = fVar26;
            }
            if (fVar24 < fVar28) {
              *(float *)((long)pvVar10 + 0x24) = fVar28;
              fVar24 = fVar28;
            }
            fVar26 = *(float *)(lVar18 + 0x398);
            fVar28 = *(float *)((long)pvVar10 + 0x28);
            if (*(float *)((long)pvVar10 + 0x28) < fVar26) {
              *(float *)((long)pvVar10 + 0x28) = fVar26;
              fVar28 = fVar26;
            }
            fVar26 = *(float *)(lVar18 + 0x39c);
            fVar23 = *(float *)((long)pvVar10 + 0x2c);
            if (*(float *)((long)pvVar10 + 0x2c) < fVar26) {
              *(float *)((long)pvVar10 + 0x2c) = fVar26;
              fVar23 = fVar26;
            }
            if (*(float *)(lVar18 + 0x3a4) < fVar25) {
              *(float *)((long)pvVar10 + 0x14) = *(float *)(lVar18 + 0x3a4);
            }
            if (*(float *)(lVar18 + 0x3a8) < fVar29) {
              *(float *)((long)pvVar10 + 0x18) = *(float *)(lVar18 + 0x3a8);
            }
            if (*(float *)(lVar18 + 0x3ac) < fVar27) {
              *(float *)((long)pvVar10 + 0x1c) = *(float *)(lVar18 + 0x3ac);
            }
            if (fVar24 < *(float *)(lVar18 + 0x3a4)) {
              *(float *)((long)pvVar10 + 0x24) = *(float *)(lVar18 + 0x3a4);
            }
            if (fVar28 < *(float *)(lVar18 + 0x3a8)) {
              *(float *)((long)pvVar10 + 0x28) = *(float *)(lVar18 + 0x3a8);
            }
            if (fVar23 < *(float *)(lVar18 + 0x3ac)) {
              *(float *)((long)pvVar10 + 0x2c) = *(float *)(lVar18 + 0x3ac);
            }
            plVar11 = plVar11 + 1;
            fVar25 = *(float *)((long)pvVar10 + 0x14);
            fVar24 = *(float *)((long)pvVar10 + 0x24);
          } while (plVar17 != plVar11);
        }
        plVar20 = plVar20 + 3;
      } while (plVar20 != (long *)((long)pvVar10 + (ulong)(iVar9 - 1) * 0x18 + 0x60));
      if (fVar25 <= fVar24) {
        fVar25 = (fVar25 + fVar24) * 0.5;
        fVar28 = (*(float *)((long)pvVar10 + 0x18) + *(float *)((long)pvVar10 + 0x28)) * 0.5;
        fVar24 = fVar24 - fVar25;
        *(float *)((long)pvVar10 + 0x34) = fVar25;
        fVar29 = (*(float *)((long)pvVar10 + 0x1c) + *(float *)((long)pvVar10 + 0x2c)) * 0.5;
        fVar26 = *(float *)((long)pvVar10 + 0x28) - fVar28;
        *(float *)((long)pvVar10 + 0x38) = fVar28;
        fVar25 = *(float *)((long)pvVar10 + 0x2c) - fVar29;
        *(float *)((long)pvVar10 + 0x3c) = fVar29;
        fVar24 = fVar24 * fVar24 + fVar26 * fVar26 + fVar25 * fVar25;
        fVar25 = SQRT(fVar24);
        if (NAN(fVar25)) {
          fVar25 = sqrtf(fVar24);
        }
        *(float *)((long)pvVar10 + 0x44) = fVar25;
      }
    }
  }
  rglString::~rglString(local_d8);
  rglString::~rglString(local_178);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar10;
}

