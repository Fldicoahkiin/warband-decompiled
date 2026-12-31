// rglOpenGL_effect::SetScriptShaderParam(char const*, rglMatrix_frame*)  Linux 0x10e4030

/* rglOpenGL_effect::SetScriptShaderParam(char const*, rglMatrix_frame*) */

void __thiscall
rglOpenGL_effect::SetScriptShaderParam
          (rglOpenGL_effect *this,char *param_1,rglMatrix_frame *param_2)

{
  rglOpenGL_effect *prVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  void *pvVar5;
  int iVar6;
  rglOpenGL_effect *prVar7;
  size_t sVar8;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
  *this_00;
  rglOpenGL_effect *prVar9;
  void *pvVar10;
  _Rb_tree_node_base *p_Var11;
  char *pcVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  rglOpenGL_effect *prVar16;
  ulong uVar17;
  rglOpenGL_effect *prVar18;
  long in_FS_OFFSET;
  ulong local_158;
  undefined1 *local_150;
  void *local_128;
  long *local_120;
  long *local_118;
  undefined1 **local_108;
  int local_100;
  undefined4 uStack_fc;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined8 *local_e0;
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
  
  prVar7 = this + 0x388;
  pcVar12 = (char *)0xffffffffffffffff;
  local_78 = local_68;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 != (char *)0x0) {
    sVar8 = strlen(param_1);
    pcVar12 = param_1 + sVar8;
  }
  FUN_010e0840(&local_78,param_1,pcVar12);
  this_00 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
             *)(this + 0x380);
  prVar9 = (rglOpenGL_effect *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
           ::find(this_00,(string *)&local_78);
  if (local_78 != local_68) {
    ::operator_delete(local_78);
  }
  if (prVar9 == prVar7) {
    local_128 = (void *)0x0;
    local_120 = (long *)0x0;
    local_118 = (long *)0x0;
    for (p_Var11 = *(_Rb_tree_node_base **)(this + 0x80);
        p_Var11 != (_Rb_tree_node_base *)(this + 0x70);
        p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var11)) {
                    /* try { // try from 010e4a33 to 010e4abe has its CatchHandler @ 010e4b3d */
      local_100 = (*__glewGetUniformLocation)(*(undefined4 *)(p_Var11 + 0x40),param_1);
      local_108 = (undefined1 **)CONCAT44(local_108._4_4_,*(undefined4 *)(p_Var11 + 0x40));
      if (-1 < local_100) {
        local_e0 = operator_new__(0x40);
        *local_e0 = *(undefined8 *)param_2;
        local_e0[1] = *(undefined8 *)(param_2 + 8);
        local_e0[2] = *(undefined8 *)(param_2 + 0x10);
        local_e0[3] = *(undefined8 *)(param_2 + 0x18);
        local_e0[4] = *(undefined8 *)(param_2 + 0x20);
        local_e0[5] = *(undefined8 *)(param_2 + 0x28);
        local_e0[6] = *(undefined8 *)(param_2 + 0x30);
        local_e0[7] = *(undefined8 *)(param_2 + 0x38);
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
          local_120[4] = local_e8;
          local_120[5] = (long)local_e0;
        }
        local_120 = local_120 + 6;
      }
    }
    local_b8 = local_a8;
    local_b0 = 0;
    local_a8[0] = 0;
    local_98 = (void *)0x0;
    pcVar12 = (char *)0xffffffffffffffff;
    local_d8 = local_c8;
    local_90 = 0;
    local_88 = 0;
    if (param_1 != (char *)0x0) {
      sVar8 = strlen(param_1);
      pcVar12 = param_1 + sVar8;
    }
                    /* try { // try from 010e4717 to 010e471b has its CatchHandler @ 010e4b38 */
    FUN_010e0840(&local_d8,param_1,pcVar12);
    local_70 = local_d0;
    local_78 = local_68;
    if (local_d8 == local_c8) {
      local_60 = local_c0;
    }
    else {
      local_78 = local_d8;
    }
    pvVar10 = (void *)0x0;
    local_d0 = 0;
    local_c8[0] = 0;
    local_58 = (void *)0x0;
    local_d8 = local_c8;
    local_50 = (void *)0x0;
    uVar17 = (long)local_120 - (long)local_128;
    local_48 = 0;
    uVar13 = ((long)uVar17 >> 4) * -0x5555555555555555;
    lVar15 = 0;
    uVar14 = uVar17;
    if (uVar13 != 0) {
      if (0x555555555555555 < uVar13) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 010e4ae9 to 010e4aed has its CatchHandler @ 010e4b42 */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 010e47fa to 010e47fe has its CatchHandler @ 010e4b42 */
      pvVar10 = ::operator_new(uVar17);
      uVar14 = (long)local_120 - (long)local_128;
      lVar15 = ((long)uVar14 >> 4) * -0x5555555555555555;
    }
    local_48 = uVar17 + (long)pvVar10;
    local_58 = pvVar10;
    if (lVar15 != 0) {
      local_50 = pvVar10;
      pvVar10 = memmove(pvVar10,local_128,uVar14);
    }
    local_50 = (void *)(uVar14 + (long)pvVar10);
    std::__cxx11::string::swap(&local_b8,(string *)&local_78);
    local_88 = local_48;
    local_90 = (long)local_50;
    pvVar5 = local_58;
    pvVar10 = local_98;
    local_58 = (void *)0x0;
    local_98 = pvVar5;
    local_50 = (void *)0x0;
    local_48 = 0;
    if ((pvVar10 != (void *)0x0) && (::operator_delete(pvVar10), local_58 != (void *)0x0)) {
      ::operator_delete(local_58);
    }
    if (local_78 != local_68) {
      ::operator_delete(local_78);
    }
    if (local_d8 != local_c8) {
      ::operator_delete(local_d8);
    }
                    /* try { // try from 010e492b to 010e492f has its CatchHandler @ 010e4b38 */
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
LAB_010e496b:
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_158 = 0;
  do {
    pcVar12 = (char *)0xffffffffffffffff;
    local_78 = local_68;
    if (param_1 != (char *)0x0) {
      sVar8 = strlen(param_1);
      pcVar12 = param_1 + sVar8;
    }
    FUN_010e0840(&local_78,param_1,pcVar12);
    uVar14 = local_70;
    puVar4 = local_78;
    if (*(rglOpenGL_effect **)(this + 0x390) == (rglOpenGL_effect *)0x0) {
      prVar9 = prVar7;
LAB_010e4570:
      local_108 = &local_78;
                    /* try { // try from 010e4594 to 010e4598 has its CatchHandler @ 010e4b36 */
      prVar9 = (rglOpenGL_effect *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (this_00,prVar9,&DAT_01440cb0,&local_108,&local_128);
      local_150 = local_78;
    }
    else {
      local_150 = local_78;
      prVar16 = *(rglOpenGL_effect **)(this + 0x390);
      prVar18 = prVar7;
      do {
        while( true ) {
          prVar9 = prVar16;
          uVar13 = *(ulong *)(prVar9 + 0x28);
          uVar17 = uVar14;
          if (uVar13 <= uVar14) {
            uVar17 = uVar13;
          }
          if ((uVar17 != 0) && (iVar6 = memcmp(*(void **)(prVar9 + 0x20),puVar4,uVar17), iVar6 != 0)
             ) break;
          lVar15 = uVar13 - uVar14;
          if ((0x7fffffff < lVar15) || ((-0x80000001 < lVar15 && (-1 < (int)lVar15))))
          goto LAB_010e4194;
LAB_010e41d0:
          prVar1 = prVar9 + 0x18;
          prVar16 = *(rglOpenGL_effect **)prVar1;
          prVar9 = prVar18;
          if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_010e41d9;
        }
        if (iVar6 < 0) goto LAB_010e41d0;
LAB_010e4194:
        prVar16 = *(rglOpenGL_effect **)(prVar9 + 0x10);
        prVar18 = prVar9;
      } while (*(rglOpenGL_effect **)(prVar9 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_010e41d9:
      if (prVar7 == prVar9) goto LAB_010e4570;
      uVar13 = *(ulong *)(prVar9 + 0x28);
      uVar17 = uVar14;
      if (uVar13 <= uVar14) {
        uVar17 = uVar13;
      }
      if ((uVar17 == 0) || (iVar6 = memcmp(puVar4,*(void **)(prVar9 + 0x20),uVar17), iVar6 == 0)) {
        lVar15 = uVar14 - uVar13;
        if (lVar15 < 0x80000000) {
          if (lVar15 < -0x80000000) goto LAB_010e4570;
          iVar6 = (int)lVar15;
          goto joined_r0x010e4569;
        }
      }
      else {
joined_r0x010e4569:
        if (iVar6 < 0) goto LAB_010e4570;
      }
    }
    lVar15 = *(long *)(prVar9 + 0x48);
    lVar2 = *(long *)(prVar9 + 0x40);
    if (local_150 != local_68) {
      ::operator_delete(local_150);
    }
    if ((ulong)((lVar15 - lVar2 >> 4) * -0x5555555555555555) <= local_158) goto LAB_010e496b;
    pcVar12 = (char *)0xffffffffffffffff;
    local_78 = local_68;
    if (param_1 != (char *)0x0) {
      sVar8 = strlen(param_1);
      pcVar12 = param_1 + sVar8;
    }
    FUN_010e0840(&local_78,param_1,pcVar12);
    uVar14 = local_70;
    puVar4 = local_78;
    if (*(rglOpenGL_effect **)(this + 0x390) == (rglOpenGL_effect *)0x0) {
      prVar9 = prVar7;
LAB_010e45e0:
      local_108 = &local_78;
                    /* try { // try from 010e4604 to 010e4608 has its CatchHandler @ 010e4af8 */
      prVar9 = (rglOpenGL_effect *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (this_00,prVar9,&DAT_01440cb0,&local_108,&local_128);
      local_150 = local_78;
    }
    else {
      local_150 = local_78;
      prVar16 = *(rglOpenGL_effect **)(this + 0x390);
      prVar18 = prVar7;
      do {
        while( true ) {
          prVar9 = prVar16;
          uVar13 = *(ulong *)(prVar9 + 0x28);
          uVar17 = uVar14;
          if (uVar13 <= uVar14) {
            uVar17 = uVar13;
          }
          if ((uVar17 != 0) && (iVar6 = memcmp(*(void **)(prVar9 + 0x20),puVar4,uVar17), iVar6 != 0)
             ) break;
          lVar15 = uVar13 - uVar14;
          if ((0x7fffffff < lVar15) || ((-0x80000001 < lVar15 && (-1 < (int)lVar15))))
          goto LAB_010e42e4;
LAB_010e4320:
          prVar1 = prVar9 + 0x18;
          prVar16 = *(rglOpenGL_effect **)prVar1;
          prVar9 = prVar18;
          if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_010e4329;
        }
        if (iVar6 < 0) goto LAB_010e4320;
LAB_010e42e4:
        prVar16 = *(rglOpenGL_effect **)(prVar9 + 0x10);
        prVar18 = prVar9;
      } while (*(rglOpenGL_effect **)(prVar9 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_010e4329:
      if (prVar7 == prVar9) goto LAB_010e45e0;
      uVar13 = *(ulong *)(prVar9 + 0x28);
      uVar17 = uVar14;
      if (uVar13 <= uVar14) {
        uVar17 = uVar13;
      }
      if ((uVar17 == 0) || (iVar6 = memcmp(puVar4,*(void **)(prVar9 + 0x20),uVar17), iVar6 == 0)) {
        lVar15 = uVar14 - uVar13;
        if (lVar15 < 0x80000000) {
          if (lVar15 < -0x80000000) goto LAB_010e45e0;
          iVar6 = (int)lVar15;
          goto joined_r0x010e45d1;
        }
      }
      else {
joined_r0x010e45d1:
        if (iVar6 < 0) goto LAB_010e45e0;
      }
    }
    iVar6 = *(int *)(*(long *)(prVar9 + 0x40) + 8 + local_158 * 0x30);
    if (local_150 != local_68) {
      ::operator_delete(local_150);
    }
    if (-1 < iVar6) {
      pcVar12 = (char *)0xffffffffffffffff;
      local_78 = local_68;
      if (param_1 != (char *)0x0) {
        sVar8 = strlen(param_1);
        pcVar12 = param_1 + sVar8;
      }
      FUN_010e0840(&local_78,param_1,pcVar12);
      uVar14 = local_70;
      puVar4 = local_78;
      if (*(rglOpenGL_effect **)(this + 0x390) == (rglOpenGL_effect *)0x0) {
        prVar9 = prVar7;
LAB_010e4650:
        local_108 = &local_78;
                    /* try { // try from 010e4674 to 010e4678 has its CatchHandler @ 010e4af3 */
        prVar9 = (rglOpenGL_effect *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                           (this_00,prVar9,&DAT_01440cb0,&local_108,&local_128);
      }
      else {
        prVar16 = prVar7;
        prVar18 = *(rglOpenGL_effect **)(this + 0x390);
        do {
          while( true ) {
            prVar9 = prVar18;
            uVar13 = *(ulong *)(prVar9 + 0x28);
            uVar17 = uVar13;
            if (uVar14 <= uVar13) {
              uVar17 = uVar14;
            }
            if ((uVar17 == 0) ||
               (iVar6 = memcmp(*(void **)(prVar9 + 0x20),puVar4,uVar17), iVar6 == 0)) break;
            if (iVar6 < 0) goto LAB_010e4480;
LAB_010e443c:
            prVar16 = prVar9;
            prVar18 = *(rglOpenGL_effect **)(prVar9 + 0x10);
            if (*(rglOpenGL_effect **)(prVar9 + 0x10) == (rglOpenGL_effect *)0x0) goto LAB_010e4489;
          }
          lVar15 = uVar13 - uVar14;
          if ((0x7fffffff < lVar15) || ((-0x80000001 < lVar15 && (-1 < (int)lVar15))))
          goto LAB_010e443c;
LAB_010e4480:
          prVar1 = prVar9 + 0x18;
          prVar9 = prVar16;
          prVar18 = *(rglOpenGL_effect **)prVar1;
        } while (*(rglOpenGL_effect **)prVar1 != (rglOpenGL_effect *)0x0);
LAB_010e4489:
        if (prVar7 == prVar9) goto LAB_010e4650;
        uVar13 = *(ulong *)(prVar9 + 0x28);
        uVar17 = uVar13;
        if (uVar14 <= uVar13) {
          uVar17 = uVar14;
        }
        if ((uVar17 == 0) || (iVar6 = memcmp(puVar4,*(void **)(prVar9 + 0x20),uVar17), iVar6 == 0))
        {
          lVar15 = uVar14 - uVar13;
          if (lVar15 < 0x80000000) {
            if (lVar15 < -0x80000000) goto LAB_010e4650;
            iVar6 = (int)lVar15;
            goto joined_r0x010e4641;
          }
        }
        else {
joined_r0x010e4641:
          if (iVar6 < 0) goto LAB_010e4650;
        }
      }
      puVar3 = *(undefined8 **)(*(long *)(prVar9 + 0x40) + 0x28 + local_158 * 0x30);
      *puVar3 = *(undefined8 *)param_2;
      puVar3[1] = *(undefined8 *)(param_2 + 8);
      puVar3[2] = *(undefined8 *)(param_2 + 0x10);
      puVar3[3] = *(undefined8 *)(param_2 + 0x18);
      puVar3[4] = *(undefined8 *)(param_2 + 0x20);
      puVar3[5] = *(undefined8 *)(param_2 + 0x28);
      puVar3[6] = *(undefined8 *)(param_2 + 0x30);
      puVar3[7] = *(undefined8 *)(param_2 + 0x38);
      if (local_78 != local_68) {
        ::operator_delete(local_78);
      }
    }
    local_158 = local_158 + 1;
  } while( true );
}

