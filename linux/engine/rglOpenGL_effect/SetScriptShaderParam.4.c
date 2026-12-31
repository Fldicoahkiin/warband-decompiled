// rglOpenGL_effect::SetScriptShaderParam(char const*, rglVec3 const&)  Linux 0x10e4ba0

/* rglOpenGL_effect::SetScriptShaderParam(char const*, rglVec3 const&) */

void __thiscall
rglOpenGL_effect::SetScriptShaderParam(rglOpenGL_effect *this,char *param_1,rglVec3 *param_2)

{
  rglOpenGL_effect *prVar1;
  undefined1 *puVar2;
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
  long lVar14;
  rglOpenGL_effect *prVar15;
  ulong uVar16;
  long lVar17;
  long in_FS_OFFSET;
  undefined1 *local_158;
  ulong local_150;
  undefined1 *local_148;
  void *local_128;
  long *local_120;
  long *local_118;
  undefined1 **local_108;
  int local_100;
  undefined4 uStack_fc;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined4 *local_e0;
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
  
  prVar6 = this + 0x358;
  local_78 = local_68;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar11 = (char *)0xffffffffffffffff;
  if (param_1 != (char *)0x0) {
    sVar7 = strlen(param_1);
    pcVar11 = param_1 + sVar7;
  }
  FUN_010e0840(&local_78,param_1,pcVar11);
  this_00 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
             *)(this + 0x350);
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
                    /* try { // try from 010e5a83 to 010e5af3 has its CatchHandler @ 010e5af9 */
      local_100 = (*__glewGetUniformLocation)(*(undefined4 *)(p_Var10 + 0x40),param_1);
      local_108 = (undefined1 **)CONCAT44(local_108._4_4_,*(undefined4 *)(p_Var10 + 0x40));
      if (-1 < local_100) {
        local_e0 = operator_new__(0x10);
        *local_e0 = *(undefined4 *)param_2;
        local_e0[1] = *(undefined4 *)(param_2 + 4);
        local_e0[2] = *(undefined4 *)(param_2 + 8);
        local_e0[3] = *(undefined4 *)(param_2 + 0xc);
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
    pcVar11 = (char *)0xffffffffffffffff;
    local_d8 = local_c8;
    local_90 = 0;
    local_88 = 0;
    if (param_1 != (char *)0x0) {
      sVar7 = strlen(param_1);
      pcVar11 = param_1 + sVar7;
    }
                    /* try { // try from 010e576c to 010e5770 has its CatchHandler @ 010e5bb3 */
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
    uVar16 = (long)local_120 - (long)local_128;
    local_48 = 0;
    uVar12 = ((long)uVar16 >> 4) * -0x5555555555555555;
    lVar14 = 0;
    uVar13 = uVar16;
    if (uVar12 != 0) {
      if (0x555555555555555 < uVar12) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 010e5b89 to 010e5b8d has its CatchHandler @ 010e5b81 */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 010e584f to 010e5853 has its CatchHandler @ 010e5b81 */
      pvVar9 = ::operator_new(uVar16);
      uVar13 = (long)local_120 - (long)local_128;
      lVar14 = ((long)uVar13 >> 4) * -0x5555555555555555;
    }
    local_48 = uVar16 + (long)pvVar9;
    local_58 = pvVar9;
    if (lVar14 != 0) {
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
                    /* try { // try from 010e5980 to 010e5984 has its CatchHandler @ 010e5bb3 */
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
LAB_010e59c0:
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_150 = 0;
  do {
    pcVar11 = (char *)0xffffffffffffffff;
    local_78 = local_68;
    if (param_1 != (char *)0x0) {
      sVar7 = strlen(param_1);
      pcVar11 = param_1 + sVar7;
    }
    FUN_010e0840(&local_78,param_1,pcVar11);
    uVar13 = local_70;
    puVar2 = local_78;
    if (*(rglOpenGL_effect **)(this + 0x360) == (rglOpenGL_effect *)0x0) {
      prVar8 = prVar6;
LAB_010e5450:
      local_108 = &local_78;
                    /* try { // try from 010e5474 to 010e5478 has its CatchHandler @ 010e5b7f */
      prVar8 = (rglOpenGL_effect *)
               std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::vector<GLSLConstantMap,std::allocator<GLSLConstantMap>>>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                         (this_00,prVar8,&DAT_01440cb0,&local_108,&local_128);
      local_158 = local_78;
    }
    else {
      local_158 = local_78;
      prVar15 = prVar6;
      prVar4 = *(rglOpenGL_effect **)(this + 0x360);
      do {
        while( true ) {
          prVar8 = prVar4;
          uVar12 = *(ulong *)(prVar8 + 0x28);
          uVar16 = uVar13;
          if (uVar12 <= uVar13) {
            uVar16 = uVar12;
          }
          if ((uVar16 != 0) && (iVar5 = memcmp(*(void **)(prVar8 + 0x20),puVar2,uVar16), iVar5 != 0)
             ) break;
          lVar14 = uVar12 - uVar13;
          if ((0x7fffffff < lVar14) || ((-0x80000001 < lVar14 && (-1 < (int)lVar14))))
          goto LAB_010e4cf4;
LAB_010e4d30:
          prVar1 = prVar8 + 0x18;
          prVar8 = prVar15;
          prVar4 = *(rglOpenGL_effect **)prVar1;
          if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_010e4d39;
        }
        if (iVar5 < 0) goto LAB_010e4d30;
LAB_010e4cf4:
        prVar15 = prVar8;
        prVar4 = *(rglOpenGL_effect **)(prVar8 + 0x10);
      } while (*(rglOpenGL_effect **)(prVar8 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_010e4d39:
      if (prVar6 == prVar8) goto LAB_010e5450;
      uVar12 = *(ulong *)(prVar8 + 0x28);
      uVar16 = uVar13;
      if (uVar12 <= uVar13) {
        uVar16 = uVar12;
      }
      if ((uVar16 == 0) || (iVar5 = memcmp(puVar2,*(void **)(prVar8 + 0x20),uVar16), iVar5 == 0)) {
        lVar14 = uVar13 - uVar12;
        if (lVar14 < 0x80000000) {
          if (lVar14 < -0x80000000) goto LAB_010e5450;
          iVar5 = (int)lVar14;
          goto joined_r0x010e5449;
        }
      }
      else {
joined_r0x010e5449:
        if (iVar5 < 0) goto LAB_010e5450;
      }
    }
    lVar14 = *(long *)(prVar8 + 0x48);
    lVar17 = *(long *)(prVar8 + 0x40);
    if (local_158 != local_68) {
      ::operator_delete(local_158);
    }
    if ((ulong)((lVar14 - lVar17 >> 4) * -0x5555555555555555) <= local_150) goto LAB_010e59c0;
    pcVar11 = (char *)0xffffffffffffffff;
    local_78 = local_68;
    if (param_1 != (char *)0x0) {
      sVar7 = strlen(param_1);
      pcVar11 = param_1 + sVar7;
    }
    FUN_010e0840(&local_78,param_1,pcVar11);
    uVar13 = local_70;
    puVar2 = local_78;
    if (*(rglOpenGL_effect **)(this + 0x360) == (rglOpenGL_effect *)0x0) {
      prVar8 = prVar6;
LAB_010e54c0:
      local_108 = &local_78;
                    /* try { // try from 010e54e4 to 010e54e8 has its CatchHandler @ 010e5b7d */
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
      prVar15 = prVar6;
      prVar4 = *(rglOpenGL_effect **)(this + 0x360);
      do {
        while( true ) {
          prVar8 = prVar4;
          uVar12 = *(ulong *)(prVar8 + 0x28);
          uVar16 = uVar13;
          if (uVar12 <= uVar13) {
            uVar16 = uVar12;
          }
          if ((uVar16 == 0) || (iVar5 = memcmp(*(void **)(prVar8 + 0x20),puVar2,uVar16), iVar5 == 0)
             ) break;
          if (iVar5 < 0) goto LAB_010e4e80;
LAB_010e4e3c:
          prVar15 = prVar8;
          prVar4 = *(rglOpenGL_effect **)(prVar8 + 0x10);
          if (*(rglOpenGL_effect **)(prVar8 + 0x10) == (rglOpenGL_effect *)0x0) goto LAB_010e4e89;
        }
        lVar14 = uVar12 - uVar13;
        if ((0x7fffffff < lVar14) || ((-0x80000001 < lVar14 && (-1 < (int)lVar14))))
        goto LAB_010e4e3c;
LAB_010e4e80:
        prVar1 = prVar8 + 0x18;
        prVar8 = prVar15;
        prVar4 = *(rglOpenGL_effect **)prVar1;
      } while (*(rglOpenGL_effect **)prVar1 != (rglOpenGL_effect *)0x0);
LAB_010e4e89:
      if (prVar6 == prVar8) goto LAB_010e54c0;
      uVar12 = *(ulong *)(prVar8 + 0x28);
      uVar16 = uVar13;
      if (uVar12 <= uVar13) {
        uVar16 = uVar12;
      }
      if ((uVar16 == 0) || (iVar5 = memcmp(puVar2,*(void **)(prVar8 + 0x20),uVar16), iVar5 == 0)) {
        lVar14 = uVar13 - uVar12;
        if (lVar14 < 0x80000000) {
          if (lVar14 < -0x80000000) goto LAB_010e54c0;
          iVar5 = (int)lVar14;
          goto joined_r0x010e54b1;
        }
      }
      else {
joined_r0x010e54b1:
        if (iVar5 < 0) goto LAB_010e54c0;
      }
    }
    lVar14 = local_150 * 0x30;
    iVar5 = *(int *)(*(long *)(prVar8 + 0x40) + 8 + lVar14);
    if (local_148 != local_68) {
      ::operator_delete(local_148);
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
      puVar2 = local_78;
      if (*(rglOpenGL_effect **)(this + 0x360) == (rglOpenGL_effect *)0x0) {
        prVar8 = prVar6;
LAB_010e5530:
        local_108 = &local_78;
                    /* try { // try from 010e5554 to 010e5558 has its CatchHandler @ 010e5b79 */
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
        prVar15 = prVar6;
        prVar4 = *(rglOpenGL_effect **)(this + 0x360);
        do {
          while( true ) {
            prVar8 = prVar4;
            uVar12 = *(ulong *)(prVar8 + 0x28);
            uVar16 = uVar13;
            if (uVar12 <= uVar13) {
              uVar16 = uVar12;
            }
            if ((uVar16 != 0) &&
               (iVar5 = memcmp(*(void **)(prVar8 + 0x20),puVar2,uVar16), iVar5 != 0)) break;
            lVar17 = uVar12 - uVar13;
            if ((0x7fffffff < lVar17) || ((-0x80000001 < lVar17 && (-1 < (int)lVar17))))
            goto LAB_010e4f94;
LAB_010e4fd0:
            prVar1 = prVar8 + 0x18;
            prVar8 = prVar15;
            prVar4 = *(rglOpenGL_effect **)prVar1;
            if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_010e4fd9;
          }
          if (iVar5 < 0) goto LAB_010e4fd0;
LAB_010e4f94:
          prVar15 = prVar8;
          prVar4 = *(rglOpenGL_effect **)(prVar8 + 0x10);
        } while (*(rglOpenGL_effect **)(prVar8 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_010e4fd9:
        if (prVar6 == prVar8) goto LAB_010e5530;
        uVar12 = *(ulong *)(prVar8 + 0x28);
        uVar16 = uVar13;
        if (uVar12 <= uVar13) {
          uVar16 = uVar12;
        }
        if ((uVar16 == 0) || (iVar5 = memcmp(puVar2,*(void **)(prVar8 + 0x20),uVar16), iVar5 == 0))
        {
          lVar17 = uVar13 - uVar12;
          if (lVar17 < 0x80000000) {
            if (lVar17 < -0x80000000) goto LAB_010e5530;
            iVar5 = (int)lVar17;
            goto joined_r0x010e5521;
          }
        }
        else {
joined_r0x010e5521:
          if (iVar5 < 0) goto LAB_010e5530;
        }
      }
      **(undefined4 **)(*(long *)(prVar8 + 0x40) + 0x28 + lVar14) = *(undefined4 *)param_2;
      if (local_148 != local_68) {
        ::operator_delete(local_148);
      }
      pcVar11 = (char *)0xffffffffffffffff;
      local_78 = local_68;
      if (param_1 != (char *)0x0) {
        sVar7 = strlen(param_1);
        pcVar11 = param_1 + sVar7;
      }
      FUN_010e0840(&local_78,param_1,pcVar11);
      uVar13 = local_70;
      puVar2 = local_78;
      if (*(rglOpenGL_effect **)(this + 0x360) == (rglOpenGL_effect *)0x0) {
        prVar8 = prVar6;
LAB_010e5610:
        local_108 = &local_78;
                    /* try { // try from 010e5634 to 010e5638 has its CatchHandler @ 010e5b5b */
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
        prVar15 = prVar6;
        prVar4 = *(rglOpenGL_effect **)(this + 0x360);
        do {
          while( true ) {
            prVar8 = prVar4;
            uVar12 = *(ulong *)(prVar8 + 0x28);
            uVar16 = uVar13;
            if (uVar12 <= uVar13) {
              uVar16 = uVar12;
            }
            if ((uVar16 != 0) &&
               (iVar5 = memcmp(*(void **)(prVar8 + 0x20),puVar2,uVar16), iVar5 != 0)) break;
            lVar17 = uVar12 - uVar13;
            if ((0x7fffffff < lVar17) || ((-0x80000001 < lVar17 && (-1 < (int)lVar17))))
            goto LAB_010e50d4;
LAB_010e5110:
            prVar1 = prVar8 + 0x18;
            prVar8 = prVar15;
            prVar4 = *(rglOpenGL_effect **)prVar1;
            if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_010e5119;
          }
          if (iVar5 < 0) goto LAB_010e5110;
LAB_010e50d4:
          prVar15 = prVar8;
          prVar4 = *(rglOpenGL_effect **)(prVar8 + 0x10);
        } while (*(rglOpenGL_effect **)(prVar8 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_010e5119:
        if (prVar6 == prVar8) goto LAB_010e5610;
        uVar12 = *(ulong *)(prVar8 + 0x28);
        uVar16 = uVar13;
        if (uVar12 <= uVar13) {
          uVar16 = uVar12;
        }
        if ((uVar16 == 0) || (iVar5 = memcmp(puVar2,*(void **)(prVar8 + 0x20),uVar16), iVar5 == 0))
        {
          lVar17 = uVar13 - uVar12;
          if (lVar17 < 0x80000000) {
            if (lVar17 < -0x80000000) goto LAB_010e5610;
            iVar5 = (int)lVar17;
            goto joined_r0x010e5601;
          }
        }
        else {
joined_r0x010e5601:
          if (iVar5 < 0) goto LAB_010e5610;
        }
      }
      *(undefined4 *)(*(long *)(*(long *)(prVar8 + 0x40) + 0x28 + lVar14) + 4) =
           *(undefined4 *)(param_2 + 4);
      if (local_148 != local_68) {
        ::operator_delete(local_148);
      }
      pcVar11 = (char *)0xffffffffffffffff;
      local_78 = local_68;
      if (param_1 != (char *)0x0) {
        sVar7 = strlen(param_1);
        pcVar11 = param_1 + sVar7;
      }
      FUN_010e0840(&local_78,param_1,pcVar11);
      uVar13 = local_70;
      puVar2 = local_78;
      if (*(rglOpenGL_effect **)(this + 0x360) == (rglOpenGL_effect *)0x0) {
        prVar8 = prVar6;
LAB_010e5680:
        local_108 = &local_78;
                    /* try { // try from 010e56a4 to 010e56a8 has its CatchHandler @ 010e5b7b */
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
        prVar15 = prVar6;
        prVar4 = *(rglOpenGL_effect **)(this + 0x360);
        do {
          while( true ) {
            prVar8 = prVar4;
            uVar12 = *(ulong *)(prVar8 + 0x28);
            uVar16 = uVar13;
            if (uVar12 <= uVar13) {
              uVar16 = uVar12;
            }
            if ((uVar16 != 0) &&
               (iVar5 = memcmp(*(void **)(prVar8 + 0x20),puVar2,uVar16), iVar5 != 0)) break;
            lVar17 = uVar12 - uVar13;
            if ((0x7fffffff < lVar17) || ((-0x80000001 < lVar17 && (-1 < (int)lVar17))))
            goto LAB_010e5214;
LAB_010e5250:
            prVar1 = prVar8 + 0x18;
            prVar8 = prVar15;
            prVar4 = *(rglOpenGL_effect **)prVar1;
            if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_010e5259;
          }
          if (iVar5 < 0) goto LAB_010e5250;
LAB_010e5214:
          prVar15 = prVar8;
          prVar4 = *(rglOpenGL_effect **)(prVar8 + 0x10);
        } while (*(rglOpenGL_effect **)(prVar8 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_010e5259:
        if (prVar6 == prVar8) goto LAB_010e5680;
        uVar12 = *(ulong *)(prVar8 + 0x28);
        uVar16 = uVar13;
        if (uVar12 <= uVar13) {
          uVar16 = uVar12;
        }
        if ((uVar16 == 0) || (iVar5 = memcmp(puVar2,*(void **)(prVar8 + 0x20),uVar16), iVar5 == 0))
        {
          lVar17 = uVar13 - uVar12;
          if (lVar17 < 0x80000000) {
            if (lVar17 < -0x80000000) goto LAB_010e5680;
            iVar5 = (int)lVar17;
            goto joined_r0x010e5671;
          }
        }
        else {
joined_r0x010e5671:
          if (iVar5 < 0) goto LAB_010e5680;
        }
      }
      *(undefined4 *)(*(long *)(*(long *)(prVar8 + 0x40) + 0x28 + lVar14) + 8) =
           *(undefined4 *)(param_2 + 8);
      if (local_148 != local_68) {
        ::operator_delete(local_148);
      }
      pcVar11 = (char *)0xffffffffffffffff;
      local_78 = local_68;
      if (param_1 != (char *)0x0) {
        sVar7 = strlen(param_1);
        pcVar11 = param_1 + sVar7;
      }
      FUN_010e0840(&local_78,param_1,pcVar11);
      uVar13 = local_70;
      puVar2 = local_78;
      if (*(rglOpenGL_effect **)(this + 0x360) == (rglOpenGL_effect *)0x0) {
        prVar8 = prVar6;
LAB_010e55a0:
        local_108 = &local_78;
                    /* try { // try from 010e55c4 to 010e55c8 has its CatchHandler @ 010e5b60 */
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
        prVar15 = prVar6;
        prVar4 = *(rglOpenGL_effect **)(this + 0x360);
        do {
          while( true ) {
            prVar8 = prVar4;
            uVar12 = *(ulong *)(prVar8 + 0x28);
            uVar16 = uVar13;
            if (uVar12 <= uVar13) {
              uVar16 = uVar12;
            }
            if ((uVar16 != 0) &&
               (iVar5 = memcmp(*(void **)(prVar8 + 0x20),puVar2,uVar16), iVar5 != 0)) break;
            lVar17 = uVar12 - uVar13;
            if ((0x7fffffff < lVar17) || ((-0x80000001 < lVar17 && (-1 < (int)lVar17))))
            goto LAB_010e5354;
LAB_010e5390:
            prVar1 = prVar8 + 0x18;
            prVar8 = prVar15;
            prVar4 = *(rglOpenGL_effect **)prVar1;
            if (*(rglOpenGL_effect **)prVar1 == (rglOpenGL_effect *)0x0) goto LAB_010e5399;
          }
          if (iVar5 < 0) goto LAB_010e5390;
LAB_010e5354:
          prVar15 = prVar8;
          prVar4 = *(rglOpenGL_effect **)(prVar8 + 0x10);
        } while (*(rglOpenGL_effect **)(prVar8 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_010e5399:
        if (prVar6 == prVar8) goto LAB_010e55a0;
        uVar12 = *(ulong *)(prVar8 + 0x28);
        uVar16 = uVar13;
        if (uVar12 <= uVar13) {
          uVar16 = uVar12;
        }
        if ((uVar16 == 0) || (iVar5 = memcmp(puVar2,*(void **)(prVar8 + 0x20),uVar16), iVar5 == 0))
        {
          lVar17 = uVar13 - uVar12;
          if (lVar17 < 0x80000000) {
            if (lVar17 < -0x80000000) goto LAB_010e55a0;
            iVar5 = (int)lVar17;
            goto joined_r0x010e5591;
          }
        }
        else {
joined_r0x010e5591:
          if (iVar5 < 0) goto LAB_010e55a0;
        }
      }
      *(undefined4 *)(*(long *)(*(long *)(prVar8 + 0x40) + 0x28 + lVar14) + 0xc) =
           *(undefined4 *)(param_2 + 0xc);
      if (local_148 != local_68) {
        ::operator_delete(local_148);
      }
    }
    local_150 = local_150 + 1;
  } while( true );
}

