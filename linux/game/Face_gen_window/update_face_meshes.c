// Face_gen_window::update_face_meshes()  Linux 0xf861b0

/* Face_gen_window::update_face_meshes() */

void __thiscall Face_gen_window::update_face_meshes(Face_gen_window *this)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong unaff_RBX;
  ulong unaff_RBP;
  int iVar8;
  Face_instance *this_00;
  int *piVar9;
  rglMeta_mesh *prVar10;
  rglMeta_mesh *prVar11;
  ulong in_R10;
  ulong in_R11;
  ulong unaff_R12;
  ulong unaff_R13;
  ulong unaff_R14;
  ulong unaff_R15;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  ulong local_208;
  ulong local_200;
  ulong local_1f8;
  ulong local_1f0;
  rglMeta_mesh *local_1e0;
  rglMeta_mesh *local_1d8;
  rglMeta_mesh *local_1d0;
  rglMeta_mesh *local_1c8;
  rglMeta_mesh *local_1c0;
  rglMeta_mesh *local_1b8;
  rglMeta_mesh *local_1b0;
  rglMeta_mesh *local_1a8;
  rglMeta_mesh *local_1a0;
  float local_198;
  float local_194;
  undefined8 local_190;
  float local_188;
  float local_184;
  undefined8 local_180;
  float local_178;
  float local_174;
  undefined8 local_170;
  float local_168;
  float local_164;
  undefined8 local_160;
  float local_158;
  float local_154;
  undefined8 local_150;
  float local_148;
  float local_144;
  undefined8 local_140;
  float local_138;
  float local_134;
  undefined8 local_130;
  float local_128;
  float local_124;
  undefined8 local_120;
  float local_118;
  float local_114;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  undefined8 local_100;
  float local_f8;
  float fStack_f4;
  undefined8 local_f0;
  float local_e8;
  float fStack_e4;
  undefined8 local_e0;
  float local_d8;
  float fStack_d4;
  undefined8 local_d0;
  float local_c8;
  float fStack_c4;
  undefined8 local_c0;
  float local_b8;
  float fStack_b4;
  undefined8 local_b0;
  float local_a8;
  float fStack_a4;
  undefined8 local_a0;
  float local_98;
  float fStack_94;
  undefined8 local_90;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  undefined8 local_60;
  float local_58;
  float fStack_54;
  undefined8 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  prVar10 = *(rglMeta_mesh **)(this + 0x6a0);
  if (prVar10 != (rglMeta_mesh *)0x0) {
    piVar9 = *(int **)(*(long *)(this + 0x780) + 0x338);
    local_1b0 = prVar10;
    lVar4 = std::
            __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                      (*(undefined8 *)(piVar9 + 0x16),*(undefined8 *)(piVar9 + 0x18),&local_1b0);
    if (lVar4 == *(long *)(piVar9 + 0x18)) {
      if (0 < *piVar9) {
        lVar4 = *(long *)(piVar9 + 2);
        iVar3 = 0;
        lVar6 = 0;
        do {
          lVar5 = std::
                  __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                            (*(undefined8 *)(lVar4 + lVar6 + 0x208),
                             *(undefined8 *)(lVar4 + lVar6 + 0x210),&local_1b0);
          lVar4 = *(long *)(piVar9 + 2);
          if (lVar5 != *(long *)(lVar4 + lVar6 + 0x210)) {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                       (lVar4 + lVar6 + 0x208),lVar5);
            break;
          }
          iVar3 = iVar3 + 1;
          lVar6 = lVar6 + 0x248;
        } while (iVar3 < *piVar9);
      }
    }
    else {
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar9 + 0x16),lVar4);
    }
    rglMeta_mesh::~rglMeta_mesh(prVar10);
    ::operator_delete(prVar10);
  }
  prVar10 = *(rglMeta_mesh **)(this + 0x6a8);
  if (prVar10 == (rglMeta_mesh *)0x0) {
    if (*(rglMeta_mesh **)(this + 0x6b0) == (rglMeta_mesh *)0x0) goto LAB_00f86413;
    piVar9 = *(int **)(*(long *)(this + 0x780) + 0x338);
    local_1a0 = *(rglMeta_mesh **)(this + 0x6b0);
  }
  else {
    piVar9 = *(int **)(*(long *)(this + 0x780) + 0x338);
    local_1a8 = prVar10;
    lVar4 = std::
            __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                      (*(undefined8 *)(piVar9 + 0x16),*(undefined8 *)(piVar9 + 0x18),&local_1a8);
    if (lVar4 == *(long *)(piVar9 + 0x18)) {
      if (0 < *piVar9) {
        lVar4 = *(long *)(piVar9 + 2);
        iVar3 = 0;
        lVar6 = 0;
        do {
          lVar5 = std::
                  __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                            (*(undefined8 *)(lVar4 + lVar6 + 0x208),
                             *(undefined8 *)(lVar4 + lVar6 + 0x210),&local_1a8);
          lVar4 = *(long *)(piVar9 + 2);
          if (lVar5 != *(long *)(lVar4 + lVar6 + 0x210)) {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                       (lVar4 + lVar6 + 0x208),lVar5);
            break;
          }
          iVar3 = iVar3 + 1;
          lVar6 = lVar6 + 0x248;
        } while (iVar3 < *piVar9);
      }
    }
    else {
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar9 + 0x16),lVar4);
    }
    rglMeta_mesh::~rglMeta_mesh(prVar10);
    ::operator_delete(prVar10);
    if (*(rglMeta_mesh **)(this + 0x6b0) == (rglMeta_mesh *)0x0) goto LAB_00f86413;
    piVar9 = *(int **)(*(long *)(this + 0x780) + 0x338);
    local_1a0 = *(rglMeta_mesh **)(this + 0x6b0);
  }
  prVar10 = local_1a0;
  lVar4 = std::
          __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                    (*(undefined8 *)(piVar9 + 0x16),*(undefined8 *)(piVar9 + 0x18),&local_1a0);
  if (lVar4 == *(long *)(piVar9 + 0x18)) {
    if (0 < *piVar9) {
      lVar4 = *(long *)(piVar9 + 2);
      iVar3 = 0;
      lVar6 = 0;
      do {
        lVar5 = std::
                __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                          (*(undefined8 *)(lVar4 + lVar6 + 0x208),
                           *(undefined8 *)(lVar4 + lVar6 + 0x210),&local_1a0);
        lVar4 = *(long *)(piVar9 + 2);
        if (lVar5 != *(long *)(lVar4 + lVar6 + 0x210)) {
          std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                    ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar4 + lVar6 + 0x208),
                     lVar5);
          break;
        }
        iVar3 = iVar3 + 1;
        lVar6 = lVar6 + 0x248;
      } while (iVar3 < *piVar9);
    }
  }
  else {
    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar9 + 0x16),lVar4);
  }
  rglMeta_mesh::~rglMeta_mesh(prVar10);
  ::operator_delete(prVar10);
LAB_00f86413:
  uVar2 = module_ini_options._368_4_;
  iVar8 = DAT_0215a694;
  lVar4 = (long)DAT_0215a688;
  *(undefined8 *)(this + 0x6b0) = 0;
  *(undefined8 *)(this + 0x6a8) = 0;
  *(undefined8 *)(this + 0x6a0) = 0;
  this_00 = (Face_instance *)(lVar4 * 0x478 + DAT_0215a698);
  (&DAT_0215a6b4)[*(int *)(this_00 + 0x168) + -1] = 0x3f800000;
  iVar3 = DAT_0215a68c;
  if (uVar2 != 0) {
    lVar6 = (long)DAT_0215a694 * 0x150 + *(long *)(this_00 + 0x428);
    lVar4 = *(long *)(lVar6 + 0xb0);
    iVar3 = *(int *)(lVar4 + ((ulong)(long)DAT_0215a68c %
                             (ulong)(*(long *)(lVar6 + 0xb8) - lVar4 >> 2)) * 4);
    iVar8 = DAT_0215a694;
  }
  Face_instance::build_meta_mesh
            (this_00,&local_1e0,&local_1d8,&local_1d0,(float *)&DAT_0215a6b4,DAT_0215a684,face_gen,
             iVar8,iVar3,DAT_0215a7b0,DAT_0215a7b4,false);
  *(rglMeta_mesh **)(this + 0x6a0) = local_1e0;
  *(rglMeta_mesh **)(this + 0x6a8) = local_1d8;
  *(rglMeta_mesh **)(this + 0x6b0) = local_1d0;
  iVar3 = *(int *)(local_1e0 + 0xc0);
  if (0 < iVar3) {
    prVar10 = local_1e0 + 0x48;
    do {
      plVar1 = *(long **)(prVar10 + 8);
      for (plVar7 = *(long **)prVar10; plVar7 < plVar1; plVar7 = plVar7 + 1) {
        lVar4 = *plVar7;
        unaff_RBX = unaff_RBX & 0xffffffff00000000;
        unaff_RBP = unaff_RBP & 0xffffffff00000000;
        unaff_R12 = unaff_R12 & 0xffffffff00000000;
        unaff_R13 = unaff_R13 & 0xffffffff00000000;
        fVar13 = *(float *)(lVar4 + 0x2a8) * 0.0;
        fVar14 = *(float *)(lVar4 + 0x2ac) * 0.0;
        fVar12 = *(float *)(lVar4 + 0x2b0) * 0.0;
        fVar17 = *(float *)(lVar4 + 0x288) * 0.0;
        local_178 = *(float *)(lVar4 + 0x2a0) * 0.0;
        fVar16 = *(float *)(lVar4 + 0x298) * 0.0;
        fVar15 = *(float *)(lVar4 + 0x29c) * 0.0;
        fStack_d4 = *(float *)(lVar4 + 0x2ac) * 0.95 + fVar13 + fVar12 + 0.0;
        local_d8 = *(float *)(lVar4 + 0x2a8) * 0.95 + fVar14 + fVar12 + 0.0;
        local_174 = *(float *)(lVar4 + 0x29c) * 0.95 + fVar16 + local_178;
        fVar16 = fVar16 + fVar15 + *(float *)(lVar4 + 0x2a0) * 0.95;
        local_178 = *(float *)(lVar4 + 0x298) * 0.95 + fVar15 + local_178;
        fVar12 = *(float *)(lVar4 + 0x28c) * 0.0;
        local_188 = *(float *)(lVar4 + 0x290) * 0.0;
        fVar18 = *(float *)(lVar4 + 0x27c) * 0.0;
        local_184 = *(float *)(lVar4 + 0x28c) * 0.95 + fVar17 + local_188;
        local_170._4_4_ = (undefined4)(unaff_RBP >> 0x20);
        local_170 = CONCAT44(local_170._4_4_,fVar16);
        fVar17 = fVar17 + fVar12 + *(float *)(lVar4 + 0x290) * 0.95;
        fVar15 = *(float *)(lVar4 + 0x278) * 0.0;
        local_180._4_4_ = (undefined4)(unaff_R12 >> 0x20);
        local_180 = CONCAT44(local_180._4_4_,fVar17);
        local_188 = *(float *)(lVar4 + 0x288) * 0.95 + fVar12 + local_188;
        local_198 = *(float *)(lVar4 + 0x280) * 0.0;
        fVar12 = *(float *)(lVar4 + 0x280) * 0.95 + fVar15 + fVar18;
        local_190._4_4_ = (undefined4)(unaff_R13 >> 0x20);
        local_190 = CONCAT44(local_190._4_4_,fVar12);
        local_194 = fVar15 + *(float *)(lVar4 + 0x27c) * 0.95 + local_198;
        local_198 = local_198 + fVar18 + *(float *)(lVar4 + 0x278) * 0.95;
        local_100 = CONCAT44(local_190._4_4_,fVar12);
        local_f0 = CONCAT44(local_180._4_4_,fVar17);
        *(ulong *)(lVar4 + 0x278) = CONCAT44(local_194,local_198);
        local_e0 = CONCAT44(local_170._4_4_,fVar16);
        *(undefined8 *)(lVar4 + 0x280) = local_100;
        local_d0 = CONCAT44((int)(unaff_RBX >> 0x20),
                            fVar13 + fVar14 + *(float *)(lVar4 + 0x2b0) * 0.95 + 0.0);
        *(ulong *)(lVar4 + 0x288) = CONCAT44(local_184,local_188);
        *(undefined8 *)(lVar4 + 0x290) = local_f0;
        *(ulong *)(lVar4 + 0x298) = CONCAT44(local_174,local_178);
        *(undefined8 *)(lVar4 + 0x2a0) = local_e0;
        *(ulong *)(lVar4 + 0x2a8) = CONCAT44(fStack_d4,local_d8);
        *(undefined8 *)(lVar4 + 0x2b0) = local_d0;
        local_108 = local_198;
        fStack_104 = local_194;
        local_f8 = local_188;
        fStack_f4 = local_184;
        local_e8 = local_178;
        fStack_e4 = local_174;
      }
      prVar10 = prVar10 + 0x18;
    } while (prVar10 != local_1e0 + (ulong)(iVar3 - 1) * 0x18 + 0x60);
  }
  local_1c8 = local_1e0;
  lVar4 = *(long *)(*(long *)(*(long *)(this + 0x780) + 0x338) + 8);
  plVar1 = *(long **)(lVar4 + 0x1698);
  if (plVar1 == *(long **)(lVar4 + 0x16a0)) {
    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
    _M_emplace_back_aux<rglMeta_mesh*const&>
              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar4 + 0x1690),&local_1c8);
  }
  else {
    if (plVar1 != (long *)0x0) {
      *plVar1 = (long)local_1e0;
    }
    *(long *)(lVar4 + 0x1698) = *(long *)(lVar4 + 0x1698) + 8;
  }
  prVar10 = *(rglMeta_mesh **)(this + 0x6b0);
  if (prVar10 != (rglMeta_mesh *)0x0) {
    iVar3 = *(int *)(prVar10 + 0xc0);
    if (0 < iVar3) {
      prVar11 = prVar10 + 0x48;
      do {
        plVar1 = *(long **)(prVar11 + 8);
        for (plVar7 = *(long **)prVar11; plVar7 < plVar1; plVar7 = plVar7 + 1) {
          lVar4 = *plVar7;
          local_208 = local_208 & 0xffffffff00000000;
          local_200 = local_200 & 0xffffffff00000000;
          local_1f8 = local_1f8 & 0xffffffff00000000;
          local_1f0 = local_1f0 & 0xffffffff00000000;
          fVar13 = *(float *)(lVar4 + 0x2a8) * 0.0;
          fVar14 = *(float *)(lVar4 + 0x2ac) * 0.0;
          fVar12 = *(float *)(lVar4 + 0x2b0) * 0.0;
          fVar17 = *(float *)(lVar4 + 0x288) * 0.0;
          local_148 = *(float *)(lVar4 + 0x2a0) * 0.0;
          fVar16 = *(float *)(lVar4 + 0x298) * 0.0;
          fVar15 = *(float *)(lVar4 + 0x29c) * 0.0;
          fStack_94 = *(float *)(lVar4 + 0x2ac) * 0.95 + fVar13 + fVar12 + 0.0;
          local_98 = *(float *)(lVar4 + 0x2a8) * 0.95 + fVar14 + fVar12 + 0.0;
          local_144 = *(float *)(lVar4 + 0x29c) * 0.95 + fVar16 + local_148;
          fVar16 = fVar16 + fVar15 + *(float *)(lVar4 + 0x2a0) * 0.95;
          local_148 = *(float *)(lVar4 + 0x298) * 0.95 + fVar15 + local_148;
          fVar12 = *(float *)(lVar4 + 0x28c) * 0.0;
          local_158 = *(float *)(lVar4 + 0x290) * 0.0;
          fVar18 = *(float *)(lVar4 + 0x27c) * 0.0;
          local_154 = *(float *)(lVar4 + 0x28c) * 0.95 + fVar17 + local_158;
          local_140._4_4_ = (undefined4)(local_200 >> 0x20);
          local_140 = CONCAT44(local_140._4_4_,fVar16);
          fVar17 = fVar17 + fVar12 + *(float *)(lVar4 + 0x290) * 0.95;
          fVar15 = *(float *)(lVar4 + 0x278) * 0.0;
          local_150._4_4_ = (undefined4)(local_1f8 >> 0x20);
          local_150 = CONCAT44(local_150._4_4_,fVar17);
          local_158 = *(float *)(lVar4 + 0x288) * 0.95 + fVar12 + local_158;
          local_168 = *(float *)(lVar4 + 0x280) * 0.0;
          fVar12 = *(float *)(lVar4 + 0x280) * 0.95 + fVar15 + fVar18;
          local_160._4_4_ = (undefined4)(local_1f0 >> 0x20);
          local_160 = CONCAT44(local_160._4_4_,fVar12);
          local_164 = fVar15 + *(float *)(lVar4 + 0x27c) * 0.95 + local_168;
          local_168 = local_168 + fVar18 + *(float *)(lVar4 + 0x278) * 0.95;
          local_c0 = CONCAT44(local_160._4_4_,fVar12);
          local_b0 = CONCAT44(local_150._4_4_,fVar17);
          *(ulong *)(lVar4 + 0x278) = CONCAT44(local_164,local_168);
          local_a0 = CONCAT44(local_140._4_4_,fVar16);
          *(undefined8 *)(lVar4 + 0x280) = local_c0;
          local_90 = CONCAT44((int)(local_208 >> 0x20),
                              fVar13 + fVar14 + *(float *)(lVar4 + 0x2b0) * 0.95 + 0.0);
          *(ulong *)(lVar4 + 0x288) = CONCAT44(local_154,local_158);
          *(undefined8 *)(lVar4 + 0x290) = local_b0;
          *(ulong *)(lVar4 + 0x298) = CONCAT44(local_144,local_148);
          *(undefined8 *)(lVar4 + 0x2a0) = local_a0;
          *(ulong *)(lVar4 + 0x2a8) = CONCAT44(fStack_94,local_98);
          *(undefined8 *)(lVar4 + 0x2b0) = local_90;
          local_c8 = local_168;
          fStack_c4 = local_164;
          local_b8 = local_158;
          fStack_b4 = local_154;
          local_a8 = local_148;
          fStack_a4 = local_144;
        }
        prVar11 = prVar11 + 0x18;
      } while (prVar11 != prVar10 + (ulong)(iVar3 - 1) * 0x18 + 0x60);
    }
    lVar4 = *(long *)(*(long *)(*(long *)(this + 0x780) + 0x338) + 8);
    plVar1 = *(long **)(lVar4 + 0x1698);
    local_1c0 = prVar10;
    if (plVar1 == *(long **)(lVar4 + 0x16a0)) {
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
      _M_emplace_back_aux<rglMeta_mesh*const&>
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar4 + 0x1690),&local_1c0)
      ;
    }
    else {
      lVar6 = 0;
      if (plVar1 != (long *)0x0) {
        *plVar1 = (long)prVar10;
        lVar6 = *(long *)(lVar4 + 0x1698);
      }
      *(long *)(lVar4 + 0x1698) = lVar6 + 8;
    }
  }
  prVar10 = *(rglMeta_mesh **)(this + 0x6a8);
  if (prVar10 != (rglMeta_mesh *)0x0) {
    iVar3 = *(int *)(prVar10 + 0xc0);
    if (0 < iVar3) {
      prVar11 = prVar10 + 0x48;
      do {
        plVar1 = *(long **)(prVar11 + 8);
        for (plVar7 = *(long **)prVar11; plVar7 < plVar1; plVar7 = plVar7 + 1) {
          lVar4 = *plVar7;
          unaff_R14 = unaff_R14 & 0xffffffff00000000;
          unaff_R15 = unaff_R15 & 0xffffffff00000000;
          in_R10 = in_R10 & 0xffffffff00000000;
          in_R11 = in_R11 & 0xffffffff00000000;
          fVar13 = *(float *)(lVar4 + 0x2a8) * 0.0;
          fVar14 = *(float *)(lVar4 + 0x2ac) * 0.0;
          fVar12 = *(float *)(lVar4 + 0x2b0) * 0.0;
          fVar17 = *(float *)(lVar4 + 0x288) * 0.0;
          local_118 = *(float *)(lVar4 + 0x2a0) * 0.0;
          fVar16 = *(float *)(lVar4 + 0x298) * 0.0;
          fVar15 = *(float *)(lVar4 + 0x29c) * 0.0;
          fStack_54 = *(float *)(lVar4 + 0x2ac) * 0.95 + fVar13 + fVar12 + 0.0;
          local_58 = *(float *)(lVar4 + 0x2a8) * 0.95 + fVar14 + fVar12 + 0.0;
          local_114 = *(float *)(lVar4 + 0x29c) * 0.95 + fVar16 + local_118;
          fVar16 = fVar16 + fVar15 + *(float *)(lVar4 + 0x2a0) * 0.95;
          local_118 = *(float *)(lVar4 + 0x298) * 0.95 + fVar15 + local_118;
          fVar12 = *(float *)(lVar4 + 0x28c) * 0.0;
          local_128 = *(float *)(lVar4 + 0x290) * 0.0;
          fVar18 = *(float *)(lVar4 + 0x27c) * 0.0;
          local_124 = *(float *)(lVar4 + 0x28c) * 0.95 + fVar17 + local_128;
          local_110._4_4_ = (undefined4)(unaff_R15 >> 0x20);
          local_110 = CONCAT44(local_110._4_4_,fVar16);
          fVar17 = fVar17 + fVar12 + *(float *)(lVar4 + 0x290) * 0.95;
          fVar15 = *(float *)(lVar4 + 0x278) * 0.0;
          local_120._4_4_ = (undefined4)(in_R10 >> 0x20);
          local_120 = CONCAT44(local_120._4_4_,fVar17);
          local_128 = *(float *)(lVar4 + 0x288) * 0.95 + fVar12 + local_128;
          local_138 = *(float *)(lVar4 + 0x280) * 0.0;
          fVar12 = *(float *)(lVar4 + 0x280) * 0.95 + fVar15 + fVar18;
          local_130._4_4_ = (undefined4)(in_R11 >> 0x20);
          local_130 = CONCAT44(local_130._4_4_,fVar12);
          local_134 = fVar15 + *(float *)(lVar4 + 0x27c) * 0.95 + local_138;
          local_138 = local_138 + fVar18 + *(float *)(lVar4 + 0x278) * 0.95;
          local_80 = CONCAT44(local_130._4_4_,fVar12);
          local_70 = CONCAT44(local_120._4_4_,fVar17);
          *(ulong *)(lVar4 + 0x278) = CONCAT44(local_134,local_138);
          local_60 = CONCAT44(local_110._4_4_,fVar16);
          *(undefined8 *)(lVar4 + 0x280) = local_80;
          local_50 = CONCAT44((int)(unaff_R14 >> 0x20),
                              fVar13 + fVar14 + *(float *)(lVar4 + 0x2b0) * 0.95 + 0.0);
          *(ulong *)(lVar4 + 0x288) = CONCAT44(local_124,local_128);
          *(undefined8 *)(lVar4 + 0x290) = local_70;
          *(ulong *)(lVar4 + 0x298) = CONCAT44(local_114,local_118);
          *(undefined8 *)(lVar4 + 0x2a0) = local_60;
          *(ulong *)(lVar4 + 0x2a8) = CONCAT44(fStack_54,local_58);
          *(undefined8 *)(lVar4 + 0x2b0) = local_50;
          local_88 = local_138;
          fStack_84 = local_134;
          local_78 = local_128;
          fStack_74 = local_124;
          local_68 = local_118;
          fStack_64 = local_114;
        }
        prVar11 = prVar11 + 0x18;
      } while (prVar11 != prVar10 + (ulong)(iVar3 - 1) * 0x18 + 0x60);
    }
    lVar4 = *(long *)(*(long *)(*(long *)(this + 0x780) + 0x338) + 8);
    plVar1 = *(long **)(lVar4 + 0x1698);
    local_1b8 = prVar10;
    if (plVar1 == *(long **)(lVar4 + 0x16a0)) {
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
      _M_emplace_back_aux<rglMeta_mesh*const&>
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar4 + 0x1690),&local_1b8)
      ;
    }
    else {
      lVar6 = 0;
      if (plVar1 != (long *)0x0) {
        *plVar1 = (long)prVar10;
        lVar6 = *(long *)(lVar4 + 0x1698);
      }
      *(long *)(lVar4 + 0x1698) = lVar6 + 8;
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

