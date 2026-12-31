// rglOpenGL_effect::SetScriptShaderParam(char const*, float)  Linux 0x10e35d0

/* rglOpenGL_effect::SetScriptShaderParam(char const*, float) */

void __thiscall
rglOpenGL_effect::SetScriptShaderParam(rglOpenGL_effect *this,char *param_1,float param_2)

{
  rglOpenGL_effect *prVar1;
  long lVar2;
  void *pvVar3;
  rglOpenGL_effect *prVar4;
  int iVar5;
  rglOpenGL_effect *prVar6;
  size_t sVar7;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
  *this_00;
  rglOpenGL_effect *prVar8;
  void *pvVar9;
  _Rb_tree_node_base *p_Var10;
  char *pcVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  long lVar16;
  rglOpenGL_effect *prVar17;
  long in_FS_OFFSET;
  long local_150;
  ulong local_148;
  void *local_128;
  long *local_120;
  long *local_118;
  undefined1 **local_108;
  int local_100;
  undefined4 uStack_fc;
  long local_f8;
  long local_f0;
  float local_e8;
  undefined4 uStack_e4;
  long local_e0;
  undefined1 *local_d8;
  ulong local_d0;
  undefined1 local_c8 [8];
  undefined8 local_c0;
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [16];
  void *local_98;
  long local_90;
  long local_88;
  undefined1 *local_78;
  ulong local_70;
  undefined1 local_68 [8];
  undefined8 local_60;
  void *local_58;
  void *local_50;
  long local_48;
  long local_40;
  
  prVar6 = this + 0x328;
  pcVar11 = (char *)0xffffffffffffffff;
  local_78 = local_68;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 != (char *)0x0) {
    sVar7 = strlen(param_1);
    pcVar11 = param_1 + sVar7;
  }
  FUN_010e0840(&local_78,param_1,pcVar11);
  this_00 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
             *)(this + 800);
  prVar8 = (rglOpenGL_effect *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
           ::find(this_00,(string *)&local_78);
  if (local_78 != local_68) {
    ::operator_delete(local_78);
  }
  if (prVar8 == prVar6) {
    local_128 = (void *)0x0;
    local_120 = (long *)0x0;
    local_118 = (long *)0x0;
    for (p_Var10 = *(_Rb_tree_node_base **)(this + 0x80);
        p_Var10 != (_Rb_tree_node_base *)(this + 0x70);
        p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10)) {
                    /* try { // try from 010e3f2b to 010e3f6d has its CatchHandler @ 010e3fcf */
      local_100 = (*__glewGetUniformLocation)(*(undefined4 *)(p_Var10 + 0x40),param_1);
      local_108 = (undefined1 **)CONCAT44(local_108._4_4_,*(undefined4 *)(p_Var10 + 0x40));
      if (-1 < local_100) {
        local_e8 = param_2;
      }
      if (local_120 == local_118) {
        std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>::
        _M_emplace_back_aux<GLSLConstantMap_const&>
                  ((vector<GLSLConstantMap,std::allocator<GLSLConstantMap>> *)&local_128,
                   (GLSLConstantMap *)&local_108);
      }
      else {
        if (local_120 != (long *)0x0) {
          *local_120 = (long)local_108;
          local_120[1] = CONCAT44(uStack_fc,local_100);
          local_120[2] = local_f8;
          local_120[3] = local_f0;
          local_120[4] = CONCAT44(uStack_e4,local_e8);
          local_120[5] = local_e0;
        }
        local_120 = local_120 + 6;
      }
    }
    local_b8 = local_a8;
    local_b0 = 0;
    local_a8[0] = 0;
    local_98 = (void *)0x0;
    pcVar11 = (char *)0xffffffffffffffff;
    local_d8 = local_c8;
    local_90 = 0;
    local_88 = 0;
    if (param_1 != (char *)0x0) {
      sVar7 = strlen(param_1);
      pcVar11 = param_1 + sVar7;
    }
                    /* try { // try from 010e3c0f to 010e3c13 has its CatchHandler @ 010e3fca */
    FUN_010e0840(&local_d8,param_1,pcVar11);
    local_70 = local_d0;
    local_78 = local_68;
    if (local_d8 == local_c8) {
      local_60 = local_c0;
    }
    else {
      local_78 = local_d8;
    }
    pvVar9 = (void *)0x0;
    local_d0 = 0;
    local_c8[0] = 0;
    local_58 = (void *)0x0;
    local_d8 = local_c8;
    local_50 = (void *)0x0;
    uVar15 = (long)local_120 - (long)local_128;
    local_48 = 0;
    uVar12 = ((long)uVar15 >> 4) * -0x5555555555555555;
    lVar16 = 0;
    uVar13 = uVar15;
    if (uVar12 != 0) {
      if (0x555555555555555 < uVar12) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 010e3f95 to 010e3f99 has its CatchHandler @ 010e3fd4 */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 010e3cf2 to 010e3cf6 has its CatchHandler @ 010e3fd4 */
      pvVar9 = ::operator_new(uVar15);
      uVar13 = (long)local_120 - (long)local_128;
      lVar16 = ((long)uVar13 >> 4) * -0x5555555555555555;
    }
    local_48 = uVar15 + (long)pvVar9;
    local_58 = pvVar9;
    if (lVar16 != 0) {
      local_50 = pvVar9;
      pvVar9 = memmove(pvVar9,local_128,uVar13);
    }
    local_50 = (void *)(uVar13 + (long)pvVar9);
    std::__cxx11::string::swap(&local_b8,(string *)&local_78);
    local_88 = local_48;
    local_90 = (long)local_50;
    pvVar3 = local_58;
    pvVar9 = local_98;
    local_58 = (void *)0x0;
    local_98 = pvVar3;
    local_50 = (void *)0x0;
    local_48 = 0;
    if ((pvVar9 != (void *)0x0) && (::operator_delete(pvVar9), local_58 != (void *)0x0)) {
      ::operator_delete(local_58);
    }
    if (local_78 != local_68) {
      ::operator_delete(local_78);
    }
    if (local_d8 != local_c8) {
      ::operator_delete(local_d8);
    }
                    /* try { // try from 010e3e23 to 010e3e27 has its CatchHandler @ 010e3fca */
    std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
    ::
    _M_insert_unique<std::pair<std::__cxx11::string,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>&>
              (this_00,(pair *)&local_b8);
    if (local_98 != (void *)0x0) {
      ::operator_delete(local_98);
    }
    if (local_b8 != local_a8) {
      ::operator_delete(local_b8);
    }
    if (local_128 != (void *)0x0) {
      ::operator_delete(local_128);
    }
LAB_010e3e63:
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_150 = 0;
  local_148 = 0;
  do {
    pcVar11 = (char *)0xffffffffffffffff;
    local_78 = local_68;
    if (param_1 != (char *)0x0) {
      sVar7 = strlen(param_1);
      pcVar11 = param_1 + sVar7;
    }
    FUN_010e0840(&local_78,param_1,pcVar11);
    uVar13 = local_70;
    puVar14 = local_78;
    if (*(rglOpenGL_effect **)(this + 0x330) == (rglOpenGL_effect *)0x0) {
      prVar8 = prVar6;
LAB_010e3a60:
      local_108 = &local_78;
                    /* try { // try from 010e3a84 to 010e3a88 has its CatchHandler @ 010e3fc8 */
      prVar8 = (rglOpenGL_effect *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (this_00,prVar8,&DAT_01440cb0,&local_108,&local_128);
      puVar14 = local_78;
    }
    else {
      prVar4 = *(rglOpenGL_effect **)(this + 0x330);
      prVar17 = prVar6;
      do {
        while( true ) {
          prVar8 = prVar4;
          uVar12 = *(ulong *)(prVar8 + 0x28);
          uVar15 = uVar13;
          if (uVar12 <= uVar13) {
            uVar15 = uVar12;
          }
          if ((uVar15 != 0) &&
             (iVar5 = memcmp(*(void **)(prVar8 + 0x20),puVar14,uVar15), iVar5 != 0)) break;
          lVar16 = uVar12 - uVar13;
          if ((0x7fffffff < lVar16) || ((-0x80000001 < lVar16 && (-1 < (int)lVar16))))
          goto LAB_010e3724;
LAB_010e3760:
          prVar1 = prVar8 + 0x18;
          prVar4 = *(rglOpenGL_effect **)prVar1;
          prVar8 = prVar17;
          if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_010e3769;
        }
        if (iVar5 < 0) goto LAB_010e3760;
LAB_010e3724:
        prVar4 = *(rglOpenGL_effect **)(prVar8 + 0x10);
        prVar17 = prVar8;
      } while (*(rglOpenGL_effect **)(prVar8 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_010e3769:
      if (prVar6 == prVar8) goto LAB_010e3a60;
      uVar12 = *(ulong *)(prVar8 + 0x28);
      uVar15 = uVar13;
      if (uVar12 <= uVar13) {
        uVar15 = uVar12;
      }
      if ((uVar15 == 0) || (iVar5 = memcmp(puVar14,*(void **)(prVar8 + 0x20),uVar15), iVar5 == 0)) {
        lVar16 = uVar13 - uVar12;
        if (lVar16 < 0x80000000) {
          if (lVar16 < -0x80000000) goto LAB_010e3a60;
          iVar5 = (int)lVar16;
          goto joined_r0x010e3a59;
        }
      }
      else {
joined_r0x010e3a59:
        if (iVar5 < 0) goto LAB_010e3a60;
      }
    }
    lVar16 = *(long *)(prVar8 + 0x48);
    lVar2 = *(long *)(prVar8 + 0x40);
    if (puVar14 != local_68) {
      ::operator_delete(puVar14);
    }
    if ((ulong)((lVar16 - lVar2 >> 4) * -0x5555555555555555) <= local_148) goto LAB_010e3e63;
    pcVar11 = (char *)0xffffffffffffffff;
    local_78 = local_68;
    if (param_1 != (char *)0x0) {
      sVar7 = strlen(param_1);
      pcVar11 = param_1 + sVar7;
    }
    FUN_010e0840(&local_78,param_1,pcVar11);
    uVar13 = local_70;
    puVar14 = local_78;
    if (*(rglOpenGL_effect **)(this + 0x330) == (rglOpenGL_effect *)0x0) {
      prVar8 = prVar6;
LAB_010e3ad0:
      local_108 = &local_78;
                    /* try { // try from 010e3af4 to 010e3af8 has its CatchHandler @ 010e3fa4 */
      prVar8 = (rglOpenGL_effect *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (this_00,prVar8,&DAT_01440cb0,&local_108,&local_128);
      puVar14 = local_78;
    }
    else {
      prVar4 = *(rglOpenGL_effect **)(this + 0x330);
      prVar17 = prVar6;
      do {
        while( true ) {
          prVar8 = prVar4;
          uVar12 = *(ulong *)(prVar8 + 0x28);
          uVar15 = uVar13;
          if (uVar12 <= uVar13) {
            uVar15 = uVar12;
          }
          if ((uVar15 != 0) &&
             (iVar5 = memcmp(*(void **)(prVar8 + 0x20),puVar14,uVar15), iVar5 != 0)) break;
          lVar16 = uVar12 - uVar13;
          if ((0x7fffffff < lVar16) || ((-0x80000001 < lVar16 && (-1 < (int)lVar16))))
          goto LAB_010e3854;
LAB_010e3890:
          prVar1 = prVar8 + 0x18;
          prVar4 = *(rglOpenGL_effect **)prVar1;
          prVar8 = prVar17;
          if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_010e3899;
        }
        if (iVar5 < 0) goto LAB_010e3890;
LAB_010e3854:
        prVar4 = *(rglOpenGL_effect **)(prVar8 + 0x10);
        prVar17 = prVar8;
      } while (*(rglOpenGL_effect **)(prVar8 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_010e3899:
      if (prVar6 == prVar8) goto LAB_010e3ad0;
      uVar12 = *(ulong *)(prVar8 + 0x28);
      uVar15 = uVar13;
      if (uVar12 <= uVar13) {
        uVar15 = uVar12;
      }
      if ((uVar15 == 0) || (iVar5 = memcmp(puVar14,*(void **)(prVar8 + 0x20),uVar15), iVar5 == 0)) {
        lVar16 = uVar13 - uVar12;
        if (lVar16 < 0x80000000) {
          if (lVar16 < -0x80000000) goto LAB_010e3ad0;
          iVar5 = (int)lVar16;
          goto joined_r0x010e3ac1;
        }
      }
      else {
joined_r0x010e3ac1:
        if (iVar5 < 0) goto LAB_010e3ad0;
      }
    }
    iVar5 = *(int *)(*(long *)(prVar8 + 0x40) + 8 + local_150);
    if (puVar14 != local_68) {
      ::operator_delete(puVar14);
    }
    if (-1 < iVar5) {
      pcVar11 = (char *)0xffffffffffffffff;
      local_78 = local_68;
      if (param_1 != (char *)0x0) {
        sVar7 = strlen(param_1);
        pcVar11 = param_1 + sVar7;
      }
      FUN_010e0840(&local_78,param_1,pcVar11);
      uVar13 = local_70;
      puVar14 = local_78;
      if (*(rglOpenGL_effect **)(this + 0x330) == (rglOpenGL_effect *)0x0) {
        prVar8 = prVar6;
LAB_010e3b40:
        local_108 = &local_78;
                    /* try { // try from 010e3b64 to 010e3b68 has its CatchHandler @ 010e3f9f */
        prVar8 = (rglOpenGL_effect *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (this_00,prVar8,&DAT_01440cb0,&local_108,&local_128);
        puVar14 = local_78;
      }
      else {
        prVar4 = *(rglOpenGL_effect **)(this + 0x330);
        prVar17 = prVar6;
        do {
          while( true ) {
            prVar8 = prVar4;
            uVar12 = *(ulong *)(prVar8 + 0x28);
            uVar15 = uVar12;
            if (uVar13 <= uVar12) {
              uVar15 = uVar13;
            }
            if ((uVar15 != 0) &&
               (iVar5 = memcmp(*(void **)(prVar8 + 0x20),puVar14,uVar15), iVar5 != 0)) break;
            lVar16 = uVar12 - uVar13;
            if ((0x7fffffff < lVar16) || ((-0x80000001 < lVar16 && (-1 < (int)lVar16))))
            goto LAB_010e3974;
LAB_010e39b0:
            prVar1 = prVar8 + 0x18;
            prVar4 = *(rglOpenGL_effect **)prVar1;
            prVar8 = prVar17;
            if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_010e39b9;
          }
          if (iVar5 < 0) goto LAB_010e39b0;
LAB_010e3974:
          prVar4 = *(rglOpenGL_effect **)(prVar8 + 0x10);
          prVar17 = prVar8;
        } while (*(rglOpenGL_effect **)(prVar8 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_010e39b9:
        if (prVar6 == prVar8) goto LAB_010e3b40;
        uVar12 = *(ulong *)(prVar8 + 0x28);
        uVar15 = uVar12;
        if (uVar13 <= uVar12) {
          uVar15 = uVar13;
        }
        if ((uVar15 == 0) || (iVar5 = memcmp(puVar14,*(void **)(prVar8 + 0x20),uVar15), iVar5 == 0))
        {
          lVar16 = uVar13 - uVar12;
          if (lVar16 < 0x80000000) {
            if (lVar16 < -0x80000000) goto LAB_010e3b40;
            iVar5 = (int)lVar16;
            goto joined_r0x010e3b31;
          }
        }
        else {
joined_r0x010e3b31:
          if (iVar5 < 0) goto LAB_010e3b40;
        }
      }
      *(float *)(*(long *)(prVar8 + 0x40) + 0x20 + local_150) = param_2;
      if (puVar14 != local_68) {
        ::operator_delete(puVar14);
      }
    }
    local_148 = local_148 + 1;
    local_150 = local_150 + 0x30;
  } while( true );
}

