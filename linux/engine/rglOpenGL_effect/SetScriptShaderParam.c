// rglOpenGL_effect::SetScriptShaderParam(char const*, int)  Linux 0x10e2b30

/* rglOpenGL_effect::SetScriptShaderParam(char const*, int) */

void __thiscall
rglOpenGL_effect::SetScriptShaderParam(rglOpenGL_effect *this,char *param_1,int param_2)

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
  rglOpenGL_effect *prVar16;
  long lVar17;
  long in_FS_OFFSET;
  ulong local_158;
  undefined1 *local_148;
  void *local_128;
  long *local_120;
  long *local_118;
  undefined1 **local_108;
  int local_100;
  undefined4 uStack_fc;
  int local_f8;
  undefined4 uStack_f4;
  long local_f0;
  long local_e8;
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
  
  prVar6 = this + 0x2f8;
  local_78 = local_68;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar11 = (char *)0xffffffffffffffff;
  if (param_1 != (char *)0x0) {
    sVar7 = strlen(param_1);
    pcVar11 = param_1 + sVar7;
  }
  FUN_010e0840(&local_78,param_1,pcVar11);
  this_00 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
             *)(this + 0x2f0);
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
                    /* try { // try from 010e34c3 to 010e34fe has its CatchHandler @ 010e357a */
      local_100 = (*__glewGetUniformLocation)(*(undefined4 *)(p_Var10 + 0x40),param_1);
      local_108 = (undefined1 **)CONCAT44(local_108._4_4_,*(undefined4 *)(p_Var10 + 0x40));
      if (-1 < local_100) {
        local_f8 = param_2;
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
          local_120[2] = CONCAT44(uStack_f4,local_f8);
          local_120[3] = local_f0;
          local_120[4] = local_e8;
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
                    /* try { // try from 010e31a4 to 010e31a8 has its CatchHandler @ 010e3575 */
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
    lVar17 = 0;
    uVar13 = uVar15;
    if (uVar12 != 0) {
      if (0x555555555555555 < uVar12) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 010e3526 to 010e352a has its CatchHandler @ 010e357f */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 010e3287 to 010e328b has its CatchHandler @ 010e357f */
      pvVar9 = ::operator_new(uVar15);
      uVar13 = (long)local_120 - (long)local_128;
      lVar17 = ((long)uVar13 >> 4) * -0x5555555555555555;
    }
    local_48 = uVar15 + (long)pvVar9;
    local_58 = pvVar9;
    if (lVar17 != 0) {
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
                    /* try { // try from 010e33b8 to 010e33bc has its CatchHandler @ 010e3575 */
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
LAB_010e33f8:
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_158 = 0;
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
    if (*(rglOpenGL_effect **)(this + 0x300) == (rglOpenGL_effect *)0x0) {
      prVar8 = prVar6;
LAB_010e2ff0:
      local_108 = &local_78;
                    /* try { // try from 010e3014 to 010e3018 has its CatchHandler @ 010e3573 */
      prVar8 = (rglOpenGL_effect *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (this_00,prVar8,&DAT_01440cb0,&local_108,&local_128);
      puVar14 = local_78;
    }
    else {
      prVar4 = *(rglOpenGL_effect **)(this + 0x300);
      prVar16 = prVar6;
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
          lVar17 = uVar12 - uVar13;
          if ((0x7fffffff < lVar17) || ((-0x80000001 < lVar17 && (-1 < (int)lVar17))))
          goto LAB_010e2c84;
LAB_010e2cc0:
          prVar1 = prVar8 + 0x18;
          prVar4 = *(rglOpenGL_effect **)prVar1;
          prVar8 = prVar16;
          if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_010e2cc9;
        }
        if (iVar5 < 0) goto LAB_010e2cc0;
LAB_010e2c84:
        prVar4 = *(rglOpenGL_effect **)(prVar8 + 0x10);
        prVar16 = prVar8;
      } while (*(rglOpenGL_effect **)(prVar8 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_010e2cc9:
      if (prVar6 == prVar8) goto LAB_010e2ff0;
      uVar12 = *(ulong *)(prVar8 + 0x28);
      uVar15 = uVar13;
      if (uVar12 <= uVar13) {
        uVar15 = uVar12;
      }
      if ((uVar15 == 0) || (iVar5 = memcmp(puVar14,*(void **)(prVar8 + 0x20),uVar15), iVar5 == 0)) {
        lVar17 = uVar13 - uVar12;
        if (lVar17 < 0x80000000) {
          if (lVar17 < -0x80000000) goto LAB_010e2ff0;
          iVar5 = (int)lVar17;
          goto joined_r0x010e2fe1;
        }
      }
      else {
joined_r0x010e2fe1:
        if (iVar5 < 0) goto LAB_010e2ff0;
      }
    }
    lVar17 = *(long *)(prVar8 + 0x48);
    lVar2 = *(long *)(prVar8 + 0x40);
    if (puVar14 != local_68) {
      ::operator_delete(puVar14);
    }
    if ((ulong)((lVar17 - lVar2 >> 4) * -0x5555555555555555) <= local_158) goto LAB_010e33f8;
    pcVar11 = (char *)0xffffffffffffffff;
    local_78 = local_68;
    if (param_1 != (char *)0x0) {
      sVar7 = strlen(param_1);
      pcVar11 = param_1 + sVar7;
    }
    FUN_010e0840(&local_78,param_1,pcVar11);
    uVar13 = local_70;
    puVar14 = local_78;
    if (*(rglOpenGL_effect **)(this + 0x300) == (rglOpenGL_effect *)0x0) {
      prVar8 = prVar6;
LAB_010e3060:
      local_108 = &local_78;
                    /* try { // try from 010e3084 to 010e3088 has its CatchHandler @ 010e3535 */
      prVar8 = (rglOpenGL_effect *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (this_00,prVar8,&DAT_01440cb0,&local_108,&local_128);
      puVar14 = local_78;
    }
    else {
      prVar4 = *(rglOpenGL_effect **)(this + 0x300);
      prVar16 = prVar6;
      do {
        while( true ) {
          prVar8 = prVar4;
          uVar12 = *(ulong *)(prVar8 + 0x28);
          uVar15 = uVar13;
          if (uVar12 <= uVar13) {
            uVar15 = uVar12;
          }
          if ((uVar15 == 0) ||
             (iVar5 = memcmp(*(void **)(prVar8 + 0x20),puVar14,uVar15), iVar5 == 0)) break;
          if (iVar5 < 0) goto LAB_010e2df8;
LAB_010e2db5:
          prVar4 = *(rglOpenGL_effect **)(prVar8 + 0x10);
          prVar16 = prVar8;
          if (*(rglOpenGL_effect **)(prVar8 + 0x10) == (rglOpenGL_effect *)0x0) goto LAB_010e2e02;
        }
        lVar17 = uVar12 - uVar13;
        if ((0x7fffffff < lVar17) || ((-0x80000001 < lVar17 && (-1 < (int)lVar17))))
        goto LAB_010e2db5;
LAB_010e2df8:
        prVar1 = prVar8 + 0x18;
        prVar4 = *(rglOpenGL_effect **)prVar1;
        prVar8 = prVar16;
      } while (*(rglOpenGL_effect **)prVar1 != (rglOpenGL_effect *)0x0);
LAB_010e2e02:
      if (prVar6 == prVar8) goto LAB_010e3060;
      uVar12 = *(ulong *)(prVar8 + 0x28);
      uVar15 = uVar13;
      if (uVar12 <= uVar13) {
        uVar15 = uVar12;
      }
      if ((uVar15 == 0) || (iVar5 = memcmp(puVar14,*(void **)(prVar8 + 0x20),uVar15), iVar5 == 0)) {
        lVar17 = uVar13 - uVar12;
        if (lVar17 < 0x80000000) {
          if (lVar17 < -0x80000000) goto LAB_010e3060;
          iVar5 = (int)lVar17;
          goto joined_r0x010e3051;
        }
      }
      else {
joined_r0x010e3051:
        if (iVar5 < 0) goto LAB_010e3060;
      }
    }
    iVar5 = *(int *)(*(long *)(prVar8 + 0x40) + 8 + local_158 * 0x30);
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
      if (*(rglOpenGL_effect **)(this + 0x300) == (rglOpenGL_effect *)0x0) {
        prVar8 = prVar6;
LAB_010e30d0:
        local_108 = &local_78;
                    /* try { // try from 010e30f4 to 010e30f8 has its CatchHandler @ 010e3530 */
        prVar8 = (rglOpenGL_effect *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (this_00,prVar8,&DAT_01440cb0,&local_108,&local_128);
        local_148 = local_78;
      }
      else {
        local_148 = local_78;
        prVar4 = *(rglOpenGL_effect **)(this + 0x300);
        prVar16 = prVar6;
        do {
          while( true ) {
            prVar8 = prVar4;
            uVar12 = *(ulong *)(prVar8 + 0x28);
            uVar15 = uVar12;
            if (uVar13 <= uVar12) {
              uVar15 = uVar13;
            }
            if ((uVar15 == 0) ||
               (iVar5 = memcmp(*(void **)(prVar8 + 0x20),puVar14,uVar15), iVar5 == 0)) break;
            if (iVar5 < 0) goto LAB_010e2f40;
LAB_010e2efc:
            prVar4 = *(rglOpenGL_effect **)(prVar8 + 0x10);
            prVar16 = prVar8;
            if (*(rglOpenGL_effect **)(prVar8 + 0x10) == (rglOpenGL_effect *)0x0) goto LAB_010e2f49;
          }
          lVar17 = uVar12 - uVar13;
          if ((0x7fffffff < lVar17) || ((-0x80000001 < lVar17 && (-1 < (int)lVar17))))
          goto LAB_010e2efc;
LAB_010e2f40:
          prVar1 = prVar8 + 0x18;
          prVar4 = *(rglOpenGL_effect **)prVar1;
          prVar8 = prVar16;
        } while (*(rglOpenGL_effect **)prVar1 != (rglOpenGL_effect *)0x0);
LAB_010e2f49:
        if (prVar6 == prVar8) goto LAB_010e30d0;
        uVar12 = *(ulong *)(prVar8 + 0x28);
        uVar15 = uVar12;
        if (uVar13 <= uVar12) {
          uVar15 = uVar13;
        }
        if ((uVar15 == 0) || (iVar5 = memcmp(puVar14,*(void **)(prVar8 + 0x20),uVar15), iVar5 == 0))
        {
          lVar17 = uVar13 - uVar12;
          if (lVar17 < 0x80000000) {
            if (lVar17 < -0x80000000) goto LAB_010e30d0;
            iVar5 = (int)lVar17;
            goto joined_r0x010e30c1;
          }
        }
        else {
joined_r0x010e30c1:
          if (iVar5 < 0) goto LAB_010e30d0;
        }
      }
      *(int *)(*(long *)(prVar8 + 0x40) + 0x10 + local_158 * 0x30) = param_2;
      if (local_148 != local_68) {
        ::operator_delete(local_148);
      }
    }
    local_158 = local_158 + 1;
  } while( true );
}

