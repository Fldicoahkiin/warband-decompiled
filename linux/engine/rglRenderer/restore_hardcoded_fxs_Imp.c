// rglRenderer::restore_hardcoded_fxs_Imp()  Linux 0xe2d4f0

/* rglRenderer::restore_hardcoded_fxs_Imp() */

void __thiscall rglRenderer::restore_hardcoded_fxs_Imp(rglRenderer *this)

{
  rglOpenGL_effect *prVar1;
  long *plVar2;
  rglOpenGL_effect *prVar3;
  long lVar4;
  ulong uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  rglOpenGL_effect *prVar10;
  rglOpenGL_effect *prVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  rglOpenGL_effect *prVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  rglOpenGL_effect *prVar19;
  rglOpenGL_effect *prVar20;
  long lVar21;
  long in_FS_OFFSET;
  undefined1 *local_a8;
  undefined1 local_79;
  undefined1 **local_78 [2];
  undefined1 *local_68;
  ulong local_60;
  undefined1 local_58 [24];
  long local_40;
  
  prVar10 = *(rglOpenGL_effect **)(this + 0xcac0);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (prVar10 != (rglOpenGL_effect *)0x0) {
    rglOpenGL_effect::~rglOpenGL_effect(prVar10);
    ::operator_delete(prVar10);
    *(undefined8 *)(this + 0xcac0) = 0;
  }
  prVar10 = *(rglOpenGL_effect **)(this + 0xcab8);
  if (prVar10 != (rglOpenGL_effect *)0x0) {
    rglOpenGL_effect::~rglOpenGL_effect(prVar10);
    ::operator_delete(prVar10);
    *(undefined8 *)(this + 0xcab8) = 0;
  }
  prVar10 = ::operator_new(0x3c0);
                    /* try { // try from 00e2d574 to 00e2d578 has its CatchHandler @ 00e2e2b2 */
  rglOpenGL_effect::rglOpenGL_effect(prVar10,2);
  *(rglOpenGL_effect **)(this + 0xcac0) = prVar10;
  prVar11 = ::operator_new(0x3c0);
                    /* try { // try from 00e2d59a to 00e2d59e has its CatchHandler @ 00e2e29d */
  rglOpenGL_effect::rglOpenGL_effect(prVar11,1);
  *(rglOpenGL_effect **)(this + 0xcab8) = prVar11;
  local_68 = local_58;
  FUN_00e25540(&local_68,"earlyz_normal_solid_shader","");
  uVar5 = local_60;
  local_a8 = local_68;
  prVar3 = *(rglOpenGL_effect **)(prVar11 + 0x78);
  prVar10 = prVar11 + 0x70;
  if (prVar3 == (rglOpenGL_effect *)0x0) {
LAB_00e2d77c:
    uVar8 = 0;
  }
  else {
    prVar19 = prVar3;
    prVar15 = prVar10;
    do {
      while( true ) {
        prVar20 = prVar19;
        uVar12 = *(ulong *)(prVar20 + 0x28);
        uVar13 = uVar5;
        if (uVar12 <= uVar5) {
          uVar13 = uVar12;
        }
        if ((uVar13 != 0) &&
           (iVar9 = memcmp(*(void **)(prVar20 + 0x20),local_a8,uVar13), iVar9 != 0)) break;
        lVar16 = uVar12 - uVar5;
        if ((0x7fffffff < lVar16) || ((-0x80000001 < lVar16 && (-1 < (int)lVar16))))
        goto LAB_00e2d617;
LAB_00e2d658:
        prVar1 = prVar20 + 0x18;
        prVar19 = *(rglOpenGL_effect **)prVar1;
        prVar20 = prVar15;
        if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_00e2d661;
      }
      if (iVar9 < 0) goto LAB_00e2d658;
LAB_00e2d617:
      prVar19 = *(rglOpenGL_effect **)(prVar20 + 0x10);
      prVar15 = prVar20;
    } while (*(rglOpenGL_effect **)(prVar20 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_00e2d661:
    if (prVar10 == prVar20) goto LAB_00e2d77c;
    uVar12 = *(ulong *)(prVar20 + 0x28);
    uVar13 = uVar5;
    if (uVar12 <= uVar5) {
      uVar13 = uVar12;
    }
    prVar19 = prVar10;
    if (uVar13 == 0) {
LAB_00e2d758:
      uVar13 = uVar5 - uVar12;
      if ((long)uVar13 < 0x80000000) {
        if ((long)uVar13 < -0x80000000) goto LAB_00e2d77c;
        goto LAB_00e2d698;
      }
    }
    else {
      uVar7 = memcmp(local_a8,*(void **)(prVar20 + 0x20),uVar13);
      uVar13 = (ulong)uVar7;
      if (uVar7 == 0) goto LAB_00e2d758;
LAB_00e2d698:
      if ((int)uVar13 < 0) goto LAB_00e2d77c;
    }
    do {
      while( true ) {
        prVar15 = prVar3;
        uVar12 = *(ulong *)(prVar15 + 0x28);
        uVar13 = uVar5;
        if (uVar12 <= uVar5) {
          uVar13 = uVar12;
        }
        if ((uVar13 == 0) ||
           (iVar9 = memcmp(*(void **)(prVar15 + 0x20),local_a8,uVar13), iVar9 == 0)) break;
        if (iVar9 < 0) goto LAB_00e2d708;
LAB_00e2d6c5:
        prVar19 = prVar15;
        prVar3 = *(rglOpenGL_effect **)(prVar15 + 0x10);
        if (*(rglOpenGL_effect **)(prVar15 + 0x10) == (rglOpenGL_effect *)0x0) goto LAB_00e2d711;
      }
      lVar16 = uVar12 - uVar5;
      if ((0x7fffffff < lVar16) || ((-0x80000001 < lVar16 && (-1 < (int)lVar16))))
      goto LAB_00e2d6c5;
LAB_00e2d708:
      prVar20 = prVar15 + 0x18;
      prVar15 = prVar19;
      prVar3 = *(rglOpenGL_effect **)prVar20;
    } while (*(rglOpenGL_effect **)prVar20 != (rglOpenGL_effect *)0x0);
LAB_00e2d711:
    if (prVar10 == prVar15) {
LAB_00e2e1f0:
      local_78[0] = &local_68;
                    /* try { // try from 00e2e210 to 00e2e214 has its CatchHandler @ 00e2e2c5 */
      prVar15 = (rglOpenGL_effect *)
                std::
                _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                          (prVar11 + 0x68,prVar15,&DAT_0141b068,local_78,&local_79);
      local_a8 = local_68;
    }
    else {
      uVar12 = *(ulong *)(prVar15 + 0x28);
      uVar13 = uVar5;
      if (uVar12 <= uVar5) {
        uVar13 = uVar12;
      }
      if ((uVar13 == 0) || (iVar9 = memcmp(local_a8,*(void **)(prVar15 + 0x20),uVar13), iVar9 == 0))
      {
        lVar16 = uVar5 - uVar12;
        if (lVar16 < 0x80000000) {
          if (lVar16 < -0x80000000) goto LAB_00e2e1f0;
          iVar9 = (int)lVar16;
          goto LAB_00e2d748;
        }
      }
      else {
LAB_00e2d748:
        if (iVar9 < 0) goto LAB_00e2e1f0;
      }
    }
    uVar8 = *(undefined4 *)(prVar15 + 0x40);
  }
  if (local_a8 != local_58) {
    ::operator_delete(local_a8);
  }
  lVar4 = *(long *)(this + 0xcab8);
  *(undefined4 *)(this + 0x9c) = uVar8;
  local_68 = local_58;
  FUN_00e25540(&local_68,"earlyz_normal_alphatested_shader","");
  uVar5 = local_60;
  puVar6 = local_68;
  lVar18 = *(long *)(lVar4 + 0x78);
  lVar16 = lVar4 + 0x70;
  if (lVar18 == 0) {
    uVar8 = 0;
    local_a8 = local_68;
  }
  else {
    local_a8 = local_68;
    lVar17 = lVar18;
    lVar14 = lVar16;
    do {
      while( true ) {
        lVar21 = lVar17;
        uVar12 = *(ulong *)(lVar21 + 0x28);
        uVar13 = uVar5;
        if (uVar12 <= uVar5) {
          uVar13 = uVar12;
        }
        if ((uVar13 != 0) && (iVar9 = memcmp(*(void **)(lVar21 + 0x20),puVar6,uVar13), iVar9 != 0))
        break;
        lVar17 = uVar12 - uVar5;
        if ((0x7fffffff < lVar17) || ((-0x80000001 < lVar17 && (-1 < (int)lVar17))))
        goto LAB_00e2d817;
LAB_00e2d858:
        plVar2 = (long *)(lVar21 + 0x18);
        lVar17 = *plVar2;
        lVar21 = lVar14;
        if (*plVar2 == 0) goto LAB_00e2d861;
      }
      if (iVar9 < 0) goto LAB_00e2d858;
LAB_00e2d817:
      lVar17 = *(long *)(lVar21 + 0x10);
      lVar14 = lVar21;
    } while (*(long *)(lVar21 + 0x10) != 0);
LAB_00e2d861:
    if (lVar16 == lVar21) {
LAB_00e2dfc6:
      uVar8 = 0;
    }
    else {
      uVar12 = *(ulong *)(lVar21 + 0x28);
      uVar13 = uVar5;
      if (uVar12 <= uVar5) {
        uVar13 = uVar12;
      }
      lVar17 = lVar16;
      if (uVar13 == 0) {
LAB_00e2dfa8:
        uVar13 = uVar5 - uVar12;
        if ((long)uVar13 < 0x80000000) {
          if ((long)uVar13 < -0x80000000) goto LAB_00e2dfc6;
          goto LAB_00e2d898;
        }
      }
      else {
        uVar7 = memcmp(puVar6,*(void **)(lVar21 + 0x20),uVar13);
        uVar13 = (ulong)uVar7;
        if (uVar7 == 0) goto LAB_00e2dfa8;
LAB_00e2d898:
        if ((int)uVar13 < 0) goto LAB_00e2dfc6;
      }
      do {
        while( true ) {
          lVar14 = lVar18;
          uVar12 = *(ulong *)(lVar14 + 0x28);
          uVar13 = uVar5;
          if (uVar12 <= uVar5) {
            uVar13 = uVar12;
          }
          if ((uVar13 == 0) || (iVar9 = memcmp(*(void **)(lVar14 + 0x20),puVar6,uVar13), iVar9 == 0)
             ) break;
          if (iVar9 < 0) goto LAB_00e2d908;
LAB_00e2d8c5:
          lVar17 = lVar14;
          lVar18 = *(long *)(lVar14 + 0x10);
          if (*(long *)(lVar14 + 0x10) == 0) goto LAB_00e2d911;
        }
        lVar18 = uVar12 - uVar5;
        if ((0x7fffffff < lVar18) || ((-0x80000001 < lVar18 && (-1 < (int)lVar18))))
        goto LAB_00e2d8c5;
LAB_00e2d908:
        plVar2 = (long *)(lVar14 + 0x18);
        lVar14 = lVar17;
        lVar18 = *plVar2;
      } while (*plVar2 != 0);
LAB_00e2d911:
      if (lVar16 == lVar14) {
LAB_00e2e170:
        local_78[0] = &local_68;
                    /* try { // try from 00e2e190 to 00e2e194 has its CatchHandler @ 00e2e299 */
        lVar14 = std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                           (lVar4 + 0x68,lVar14,&DAT_0141b068,local_78,&local_79);
        local_a8 = local_68;
      }
      else {
        uVar12 = *(ulong *)(lVar14 + 0x28);
        uVar13 = uVar5;
        if (uVar12 <= uVar5) {
          uVar13 = uVar12;
        }
        if ((uVar13 == 0) || (iVar9 = memcmp(puVar6,*(void **)(lVar14 + 0x20),uVar13), iVar9 == 0))
        {
          lVar16 = uVar5 - uVar12;
          if (lVar16 < 0x80000000) {
            if (lVar16 < -0x80000000) goto LAB_00e2e170;
            iVar9 = (int)lVar16;
            goto LAB_00e2d948;
          }
        }
        else {
LAB_00e2d948:
          if (iVar9 < 0) goto LAB_00e2e170;
        }
      }
      uVar8 = *(undefined4 *)(lVar14 + 0x40);
    }
  }
  if (local_a8 != local_58) {
    ::operator_delete(local_a8);
  }
  lVar4 = *(long *)(this + 0xcab8);
  *(undefined4 *)(this + 0xa4) = uVar8;
  local_68 = local_58;
  FUN_00e25540(&local_68,"earlyz_skinned_solid_shader","");
  uVar5 = local_60;
  puVar6 = local_68;
  lVar18 = *(long *)(lVar4 + 0x78);
  lVar16 = lVar4 + 0x70;
  if (lVar18 == 0) {
    uVar8 = 0;
    local_a8 = local_68;
  }
  else {
    local_a8 = local_68;
    lVar17 = lVar18;
    lVar14 = lVar16;
    do {
      while( true ) {
        lVar21 = lVar17;
        uVar12 = *(ulong *)(lVar21 + 0x28);
        uVar13 = uVar5;
        if (uVar12 <= uVar5) {
          uVar13 = uVar12;
        }
        if ((uVar13 != 0) && (iVar9 = memcmp(*(void **)(lVar21 + 0x20),puVar6,uVar13), iVar9 != 0))
        break;
        lVar17 = uVar12 - uVar5;
        if ((0x7fffffff < lVar17) || ((-0x80000001 < lVar17 && (-1 < (int)lVar17))))
        goto LAB_00e2d9ef;
LAB_00e2da30:
        plVar2 = (long *)(lVar21 + 0x18);
        lVar17 = *plVar2;
        lVar21 = lVar14;
        if (*plVar2 == 0) goto LAB_00e2da39;
      }
      if (iVar9 < 0) goto LAB_00e2da30;
LAB_00e2d9ef:
      lVar17 = *(long *)(lVar21 + 0x10);
      lVar14 = lVar21;
    } while (*(long *)(lVar21 + 0x10) != 0);
LAB_00e2da39:
    if (lVar16 == lVar21) {
LAB_00e2df9e:
      uVar8 = 0;
    }
    else {
      uVar12 = *(ulong *)(lVar21 + 0x28);
      uVar13 = uVar5;
      if (uVar12 <= uVar5) {
        uVar13 = uVar12;
      }
      lVar17 = lVar16;
      if (uVar13 == 0) {
LAB_00e2df80:
        uVar13 = uVar5 - uVar12;
        if ((long)uVar13 < 0x80000000) {
          if ((long)uVar13 < -0x80000000) goto LAB_00e2df9e;
          goto LAB_00e2da70;
        }
      }
      else {
        uVar7 = memcmp(puVar6,*(void **)(lVar21 + 0x20),uVar13);
        uVar13 = (ulong)uVar7;
        if (uVar7 == 0) goto LAB_00e2df80;
LAB_00e2da70:
        if ((int)uVar13 < 0) goto LAB_00e2df9e;
      }
      do {
        while( true ) {
          lVar14 = lVar18;
          uVar12 = *(ulong *)(lVar14 + 0x28);
          uVar13 = uVar5;
          if (uVar12 <= uVar5) {
            uVar13 = uVar12;
          }
          if ((uVar13 == 0) || (iVar9 = memcmp(*(void **)(lVar14 + 0x20),puVar6,uVar13), iVar9 == 0)
             ) break;
          if (iVar9 < 0) goto LAB_00e2dad8;
LAB_00e2da95:
          lVar17 = lVar14;
          lVar18 = *(long *)(lVar14 + 0x10);
          if (*(long *)(lVar14 + 0x10) == 0) goto LAB_00e2dae1;
        }
        lVar18 = uVar12 - uVar5;
        if ((0x7fffffff < lVar18) || ((-0x80000001 < lVar18 && (-1 < (int)lVar18))))
        goto LAB_00e2da95;
LAB_00e2dad8:
        plVar2 = (long *)(lVar14 + 0x18);
        lVar14 = lVar17;
        lVar18 = *plVar2;
      } while (*plVar2 != 0);
LAB_00e2dae1:
      if (lVar14 == lVar16) {
LAB_00e2e0f8:
        local_78[0] = &local_68;
                    /* try { // try from 00e2e118 to 00e2e11c has its CatchHandler @ 00e2e279 */
        lVar14 = std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                           (lVar4 + 0x68,lVar14,&DAT_0141b068,local_78,&local_79);
        local_a8 = local_68;
      }
      else {
        uVar12 = *(ulong *)(lVar14 + 0x28);
        uVar13 = uVar5;
        if (uVar12 <= uVar5) {
          uVar13 = uVar12;
        }
        if ((uVar13 == 0) || (iVar9 = memcmp(puVar6,*(void **)(lVar14 + 0x20),uVar13), iVar9 == 0))
        {
          lVar16 = uVar5 - uVar12;
          if (lVar16 < 0x80000000) {
            if (lVar16 < -0x80000000) goto LAB_00e2e0f8;
            iVar9 = (int)lVar16;
            goto LAB_00e2db18;
          }
        }
        else {
LAB_00e2db18:
          if (iVar9 < 0) goto LAB_00e2e0f8;
        }
      }
      uVar8 = *(undefined4 *)(lVar14 + 0x40);
    }
  }
  if (local_a8 != local_58) {
    ::operator_delete(local_a8);
  }
  *(undefined4 *)(this + 0xac) = uVar8;
  uVar8 = rglOpenGL_effect::GetTechniqueByName
                    (*(rglOpenGL_effect **)(this + 0xcab8),"earlyz_skinned_alphatested_shader");
  *(undefined4 *)(this + 0xb4) = uVar8;
  lVar4 = *(long *)(this + 0xcab8);
  local_68 = local_58;
  FUN_00e25540(&local_68,"earlyz_normal_solid_shader_Instanced","");
  uVar5 = local_60;
  puVar6 = local_68;
  lVar18 = *(long *)(lVar4 + 0x78);
  lVar16 = lVar4 + 0x70;
  if (lVar18 == 0) {
    uVar8 = 0;
    local_a8 = local_68;
  }
  else {
    local_a8 = local_68;
    lVar17 = lVar18;
    lVar14 = lVar16;
    do {
      while( true ) {
        lVar21 = lVar17;
        uVar12 = *(ulong *)(lVar21 + 0x28);
        uVar13 = uVar5;
        if (uVar12 <= uVar5) {
          uVar13 = uVar12;
        }
        if ((uVar13 != 0) && (iVar9 = memcmp(*(void **)(lVar21 + 0x20),puVar6,uVar13), iVar9 != 0))
        break;
        lVar17 = uVar12 - uVar5;
        if ((0x7fffffff < lVar17) || ((-0x80000001 < lVar17 && (-1 < (int)lVar17))))
        goto LAB_00e2dbcf;
LAB_00e2dc10:
        plVar2 = (long *)(lVar21 + 0x18);
        lVar17 = *plVar2;
        lVar21 = lVar14;
        if (*plVar2 == 0) goto LAB_00e2dc19;
      }
      if (iVar9 < 0) goto LAB_00e2dc10;
LAB_00e2dbcf:
      lVar17 = *(long *)(lVar21 + 0x10);
      lVar14 = lVar21;
    } while (*(long *)(lVar21 + 0x10) != 0);
LAB_00e2dc19:
    if (lVar21 == lVar16) {
LAB_00e2df76:
      uVar8 = 0;
    }
    else {
      uVar12 = *(ulong *)(lVar21 + 0x28);
      uVar13 = uVar5;
      if (uVar12 <= uVar5) {
        uVar13 = uVar12;
      }
      lVar17 = lVar16;
      if (uVar13 == 0) {
LAB_00e2df58:
        uVar13 = uVar5 - uVar12;
        if ((long)uVar13 < 0x80000000) {
          if ((long)uVar13 < -0x80000000) goto LAB_00e2df76;
          goto LAB_00e2dc50;
        }
      }
      else {
        uVar7 = memcmp(puVar6,*(void **)(lVar21 + 0x20),uVar13);
        uVar13 = (ulong)uVar7;
        if (uVar7 == 0) goto LAB_00e2df58;
LAB_00e2dc50:
        if ((int)uVar13 < 0) goto LAB_00e2df76;
      }
      do {
        while( true ) {
          lVar14 = lVar18;
          uVar12 = *(ulong *)(lVar14 + 0x28);
          uVar13 = uVar5;
          if (uVar12 <= uVar5) {
            uVar13 = uVar12;
          }
          if ((uVar13 == 0) || (iVar9 = memcmp(*(void **)(lVar14 + 0x20),puVar6,uVar13), iVar9 == 0)
             ) break;
          if (iVar9 < 0) goto LAB_00e2dcb8;
LAB_00e2dc75:
          lVar17 = lVar14;
          lVar18 = *(long *)(lVar14 + 0x10);
          if (*(long *)(lVar14 + 0x10) == 0) goto LAB_00e2dcc1;
        }
        lVar18 = uVar12 - uVar5;
        if ((0x7fffffff < lVar18) || ((-0x80000001 < lVar18 && (-1 < (int)lVar18))))
        goto LAB_00e2dc75;
LAB_00e2dcb8:
        plVar2 = (long *)(lVar14 + 0x18);
        lVar14 = lVar17;
        lVar18 = *plVar2;
      } while (*plVar2 != 0);
LAB_00e2dcc1:
      if (lVar14 == lVar16) {
LAB_00e2e130:
        local_78[0] = &local_68;
                    /* try { // try from 00e2e150 to 00e2e154 has its CatchHandler @ 00e2e297 */
        lVar14 = std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                           (lVar4 + 0x68,lVar14,&DAT_0141b068,local_78,&local_79);
        local_a8 = local_68;
      }
      else {
        uVar12 = *(ulong *)(lVar14 + 0x28);
        uVar13 = uVar5;
        if (uVar12 <= uVar5) {
          uVar13 = uVar12;
        }
        if ((uVar13 == 0) || (iVar9 = memcmp(puVar6,*(void **)(lVar14 + 0x20),uVar13), iVar9 == 0))
        {
          lVar16 = uVar5 - uVar12;
          if (lVar16 < 0x80000000) {
            if (lVar16 < -0x80000000) goto LAB_00e2e130;
            iVar9 = (int)lVar16;
            goto LAB_00e2dcf8;
          }
        }
        else {
LAB_00e2dcf8:
          if (iVar9 < 0) goto LAB_00e2e130;
        }
      }
      uVar8 = *(undefined4 *)(lVar14 + 0x40);
    }
  }
  if (local_a8 != local_58) {
    ::operator_delete(local_a8);
  }
  lVar4 = *(long *)(this + 0xcab8);
  *(undefined4 *)(this + 0xa0) = uVar8;
  local_68 = local_58;
  FUN_00e25540(&local_68,"earlyz_normal_alphatested_shader_Instanced","");
  puVar6 = local_68;
  lVar18 = *(long *)(lVar4 + 0x78);
  lVar16 = lVar4 + 0x70;
  if (lVar18 == 0) {
    uVar8 = 0;
    local_a8 = local_68;
    goto LAB_00e2ded3;
  }
  local_a8 = local_68;
  lVar17 = lVar18;
  lVar14 = lVar16;
  do {
    while( true ) {
      lVar21 = lVar17;
      uVar5 = *(ulong *)(lVar21 + 0x28);
      uVar12 = local_60;
      if (uVar5 <= local_60) {
        uVar12 = uVar5;
      }
      if ((uVar12 != 0) && (iVar9 = memcmp(*(void **)(lVar21 + 0x20),puVar6,uVar12), iVar9 != 0))
      break;
      lVar17 = uVar5 - local_60;
      if ((0x7fffffff < lVar17) || ((-0x80000001 < lVar17 && (-1 < (int)lVar17))))
      goto LAB_00e2dd9f;
LAB_00e2dde0:
      plVar2 = (long *)(lVar21 + 0x18);
      lVar17 = *plVar2;
      lVar21 = lVar14;
      if (*plVar2 == 0) goto LAB_00e2dde9;
    }
    if (iVar9 < 0) goto LAB_00e2dde0;
LAB_00e2dd9f:
    lVar17 = *(long *)(lVar21 + 0x10);
    lVar14 = lVar21;
  } while (*(long *)(lVar21 + 0x10) != 0);
LAB_00e2dde9:
  if (lVar21 == lVar16) {
LAB_00e2df4e:
    uVar8 = 0;
    goto LAB_00e2ded3;
  }
  uVar5 = *(ulong *)(lVar21 + 0x28);
  uVar12 = local_60;
  if (uVar5 <= local_60) {
    uVar12 = uVar5;
  }
  lVar17 = lVar16;
  if (uVar12 == 0) {
LAB_00e2df30:
    uVar12 = local_60 - uVar5;
    if ((long)uVar12 < 0x80000000) {
      if ((long)uVar12 < -0x80000000) goto LAB_00e2df4e;
      goto LAB_00e2de20;
    }
  }
  else {
    uVar7 = memcmp(puVar6,*(void **)(lVar21 + 0x20),uVar12);
    uVar12 = (ulong)uVar7;
    if (uVar7 == 0) goto LAB_00e2df30;
LAB_00e2de20:
    if ((int)uVar12 < 0) goto LAB_00e2df4e;
  }
  do {
    while( true ) {
      lVar14 = lVar18;
      uVar5 = *(ulong *)(lVar14 + 0x28);
      uVar12 = local_60;
      if (uVar5 <= local_60) {
        uVar12 = uVar5;
      }
      if ((uVar12 == 0) || (iVar9 = memcmp(*(void **)(lVar14 + 0x20),puVar6,uVar12), iVar9 == 0))
      break;
      if (iVar9 < 0) goto LAB_00e2de88;
LAB_00e2de45:
      lVar17 = lVar14;
      lVar18 = *(long *)(lVar14 + 0x10);
      if (*(long *)(lVar14 + 0x10) == 0) goto LAB_00e2de91;
    }
    lVar18 = uVar5 - local_60;
    if ((0x7fffffff < lVar18) || ((-0x80000001 < lVar18 && (-1 < (int)lVar18)))) goto LAB_00e2de45;
LAB_00e2de88:
    plVar2 = (long *)(lVar14 + 0x18);
    lVar14 = lVar17;
    lVar18 = *plVar2;
  } while (*plVar2 != 0);
LAB_00e2de91:
  if (lVar14 == lVar16) {
LAB_00e2e1b0:
    local_78[0] = &local_68;
                    /* try { // try from 00e2e1d0 to 00e2e1d4 has its CatchHandler @ 00e2e29b */
    lVar14 = std::
             _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
             ::
             _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                       (lVar4 + 0x68,lVar14,&DAT_0141b068,local_78,&local_79);
    local_a8 = local_68;
  }
  else {
    uVar5 = *(ulong *)(lVar14 + 0x28);
    uVar12 = local_60;
    if (uVar5 <= local_60) {
      uVar12 = uVar5;
    }
    if ((uVar12 == 0) || (iVar9 = memcmp(puVar6,*(void **)(lVar14 + 0x20),uVar12), iVar9 == 0)) {
      lVar16 = local_60 - uVar5;
      if (lVar16 < 0x80000000) {
        if (lVar16 < -0x80000000) goto LAB_00e2e1b0;
        iVar9 = (int)lVar16;
        goto LAB_00e2dec8;
      }
    }
    else {
LAB_00e2dec8:
      if (iVar9 < 0) goto LAB_00e2e1b0;
    }
  }
  uVar8 = *(undefined4 *)(lVar14 + 0x40);
LAB_00e2ded3:
  if (local_a8 != local_58) {
    ::operator_delete(local_a8);
  }
  lVar16 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 0xa8) = uVar8;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xcacc) = 1;
  if (local_40 != lVar16) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

