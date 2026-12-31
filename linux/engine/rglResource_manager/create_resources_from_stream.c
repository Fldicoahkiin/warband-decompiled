// rglResource_manager::create_resources_from_stream(rglIO_Stream&, rglString const&, int const&, bool)  Linux 0xe3cb10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* rglResource_manager::create_resources_from_stream(rglIO_Stream&, rglString const&, int const&,
   bool) */

rglIO_Stream * __thiscall
rglResource_manager::create_resources_from_stream
          (rglResource_manager *this,rglIO_Stream *param_1,rglString *param_2,int *param_3,
          bool param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  long lVar15;
  float *pfVar16;
  undefined4 uVar17;
  char cVar18;
  uint uVar19;
  ulong uVar20;
  ulong *puVar21;
  _List_node_base *p_Var22;
  rglTexture *prVar23;
  long lVar24;
  long *plVar25;
  code *pcVar26;
  ulong *puVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined8 uVar31;
  void *pvVar32;
  long *plVar33;
  float *pfVar34;
  float *pfVar35;
  rglTexture *prVar36;
  ulong uVar37;
  uint uVar38;
  undefined8 *puVar39;
  int iVar40;
  int iVar41;
  rglMesh *prVar42;
  undefined8 *puVar43;
  ulong uVar44;
  int iVar45;
  rglMesh *this_00;
  rglString *prVar46;
  rglResource *prVar47;
  rglTexture *prVar48;
  rglTexture *prVar49;
  long lVar50;
  rglString *prVar51;
  int *piVar52;
  undefined8 *puVar53;
  long in_FS_OFFSET;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  ulong *local_438;
  uint local_428;
  uint local_418;
  ulong local_400;
  ulong local_3f8;
  ulong local_3f0;
  ulong local_3e8;
  uint local_3d4;
  int local_3d0;
  int local_3cc;
  float local_3c8;
  float local_3c4;
  undefined8 local_3c0;
  float local_3b8;
  float local_3b4;
  undefined8 local_3b0;
  float local_3a8;
  float local_3a4;
  undefined8 local_3a0;
  float local_398;
  float fStack_394;
  undefined8 local_390;
  float local_388;
  float fStack_384;
  undefined8 local_380;
  float local_378;
  float fStack_374;
  undefined8 local_370;
  float local_368;
  float fStack_364;
  undefined8 local_360;
  rglString local_358 [160];
  rglString local_2b8 [160];
  rglString local_218 [160];
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_358);
                    /* try { // try from 00e3cb5e to 00e3cb62 has its CatchHandler @ 00e3f8e9 */
  rglString::rglString(local_2b8);
  local_3d0 = 0;
                    /* try { // try from 00e3cb79 to 00e3cc0f has its CatchHandler @ 00e3f8c4 */
  (**(code **)(*(long *)param_1 + 0x78))(param_1,local_358);
  if ((param_1[0xac] != (rglIO_Stream)0x0) &&
     (cVar18 = rglString::operator==(local_358,"rfver "), cVar18 != '\0')) {
    (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_3d0);
    goto LAB_00e3d145;
  }
  do {
    cVar18 = rglString::operator!=(local_358,"end");
    if (cVar18 == '\0') {
      rglString::~rglString(local_2b8);
      rglString::~rglString(local_358);
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return param_1;
    }
    cVar18 = rglString::operator==(local_358,"mesh");
    if (cVar18 == '\0') {
      cVar18 = rglString::operator==(local_358,"texture");
      if (cVar18 == '\0') {
        cVar18 = rglString::operator==(local_358,"shader");
        if (cVar18 == '\0') {
          cVar18 = rglString::operator==(local_358,"material");
          if (cVar18 == '\0') {
            cVar18 = rglString::operator==(local_358,"body");
            if (cVar18 == '\0') {
              cVar18 = rglString::operator==(local_358,"skeleton");
              if (cVar18 == '\0') {
                cVar18 = rglString::operator==(local_358,"skeleton_anim");
                if (cVar18 == '\0') {
                  uVar31 = rglString::char_p(local_358);
                  rgl_error("Unrecognized resource type %s",uVar31);
                }
                else {
                  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_3d4);
                  uVar20 = (ulong)(int)local_3d4;
                  if (local_3d4 != 0) {
                    uVar44 = 0xffffffffffffffff;
                    if (uVar20 < 0x8c000000000001) {
                      uVar44 = uVar20 * 0xe8 + 8;
                    }
                    puVar21 = operator_new__(uVar44);
                    *puVar21 = uVar20;
                    local_438 = (ulong *)(uVar20 - 1);
                    prVar51 = (rglString *)(puVar21 + 2);
                    do {
                      *(undefined ***)(prVar51 + -8) = &PTR__rglResource_01417340;
                    /* try { // try from 00e3eefe to 00e3ef02 has its CatchHandler @ 00e3fad7 */
                      rglString::rglString(prVar51);
                      local_438 = (ulong *)((long)local_438 + -1);
                      *(undefined4 *)(prVar51 + 0x98) = 0;
                      *(undefined4 *)(prVar51 + 0x9c) = 0xffffffff;
                      *(undefined4 *)(prVar51 + 0xa0) = 0;
                      *(undefined ***)(prVar51 + -8) = &PTR__rglSkeleton_anim_0141c0b0;
                      *(undefined8 *)(prVar51 + 0xa8) = 0;
                      *(undefined8 *)(prVar51 + 0xb0) = 0;
                      *(undefined8 *)(prVar51 + 0xb8) = 0;
                      *(undefined4 *)(prVar51 + 0xd8) = 0;
                      *(undefined8 *)(prVar51 + 200) = 0;
                      *(undefined8 *)(prVar51 + 0xd0) = 0;
                      prVar51 = prVar51 + 0xe8;
                    } while (local_438 != (ulong *)0xffffffffffffffff);
                    /* try { // try from 00e3ef8b to 00e3f392 has its CatchHandler @ 00e3f8c4 */
                    p_Var22 = ::operator_new(0x18);
                    *(undefined8 *)p_Var22 = 0;
                    *(undefined8 *)(p_Var22 + 8) = 0;
                    *(ulong **)(p_Var22 + 0x10) = puVar21 + 1;
                    std::__detail::_List_node_base::_M_hook(p_Var22);
                    *(long *)(this + 0x560) = *(long *)(this + 0x560) + 1;
                    if (0 < (int)local_3d4) {
                      iVar40 = 0;
                      do {
                        local_438 = puVar21 + 0x1d;
                        (**(code **)(*(long *)param_1 + 0x78))(param_1,puVar21 + 2);
                        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_3cc);
                        if (local_3cc < 0x10000) {
                          *(int *)(puVar21 + 0x1a) = 0;
                        }
                        else {
                          *(int *)(puVar21 + 0x1a) = local_3cc;
                          (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_3cc);
                        }
                        uVar44 = (ulong)local_3cc;
                        puVar39 = (undefined8 *)puVar21[0x18];
                        uVar20 = puVar21[0x17];
                        lVar50 = (long)((long)puVar39 - uVar20) >> 3;
                        uVar37 = lVar50 * 0x6db6db6db6db6db7;
                        if (uVar37 < uVar44) {
                          std::vector<rglBone_anim,std::allocator<rglBone_anim>>::_M_default_append
                                    ((vector<rglBone_anim,std::allocator<rglBone_anim>> *)
                                     (puVar21 + 0x17),uVar44 + lVar50 * -0x6db6db6db6db6db7);
                          uVar20 = puVar21[0x17];
                          uVar37 = ((long)(puVar21[0x18] - uVar20) >> 3) * 0x6db6db6db6db6db7;
                        }
                        else if (uVar44 < uVar37) {
                          puVar53 = (undefined8 *)(uVar44 * 0x38 + uVar20);
                          if (puVar39 != puVar53) {
                            puVar43 = puVar53;
                            do {
                              if ((void *)puVar43[3] != (void *)0x0) {
                                operator_delete__((void *)puVar43[3]);
                              }
                              if ((void *)puVar43[4] == (void *)0x0) {
                                pvVar32 = (void *)*puVar43;
                              }
                              else {
                                operator_delete__((void *)puVar43[4]);
                                pvVar32 = (void *)*puVar43;
                              }
                              if (pvVar32 != (void *)0x0) {
                                operator_delete__(pvVar32);
                              }
                              if ((void *)puVar43[1] != (void *)0x0) {
                                operator_delete__((void *)puVar43[1]);
                              }
                              puVar43 = puVar43 + 7;
                            } while (puVar39 != puVar43);
                            uVar20 = puVar21[0x17];
                          }
                          puVar21[0x18] = (ulong)puVar53;
                          uVar37 = ((long)((long)puVar53 - uVar20) >> 3) * 0x6db6db6db6db6db7;
                        }
                        uVar44 = 0;
                        uVar19 = 0;
                        if (uVar37 != 0) {
                          do {
                            plVar25 = (long *)(uVar20 + uVar44 * 0x38);
                            if ((*(byte *)((long)puVar21 + 0xd2) & 1) == 0) {
                              *(undefined4 *)(plVar25 + 6) = 0;
                            }
                            else {
                              (**(code **)(*(long *)param_1 + 0x88))(param_1,plVar25 + 6);
                              if ((int)plVar25[6] != 0) {
                                (**(code **)(*(long *)param_1 + 0x88))(param_1,plVar25 + 5);
                                iVar41 = (int)plVar25[5];
                                if (iVar41 != 0) {
                                  if (0x1fc0000000000000 < (ulong)(long)iVar41) {
                    /* WARNING: Subroutine does not return */
                                    __cxa_throw_bad_array_new_length();
                                  }
                                  pvVar32 = operator_new__((long)iVar41 * 4);
                                  plVar25[4] = (long)pvVar32;
                                  if (0x7f0000000000000 < (ulong)(long)(int)plVar25[5]) {
                    /* WARNING: Subroutine does not return */
                                    __cxa_throw_bad_array_new_length();
                                  }
                                  pvVar32 = operator_new__((long)(int)plVar25[5] << 4);
                                  plVar25[3] = (long)pvVar32;
                                  if (0 < (int)plVar25[5]) {
                                    lVar50 = 0;
                                    iVar41 = 0;
                                    do {
                                      (**(code **)(*(long *)param_1 + 0x88))
                                                (param_1,lVar50 + plVar25[4]);
                                      lVar24 = plVar25[3] + lVar50 * 4;
                                      plVar33 = (long *)(**(code **)(*(long *)param_1 + 0xb0))
                                                                  (param_1,lVar24);
                                      plVar33 = (long *)(**(code **)(*plVar33 + 0xb0))
                                                                  (plVar33,lVar24 + 4);
                                      (**(code **)(*plVar33 + 0xb0))(plVar33,lVar24 + 8);
                                      iVar41 = iVar41 + 1;
                                      lVar50 = lVar50 + 4;
                                    } while (iVar41 < (int)plVar25[5]);
                                  }
                                }
                              }
                            }
                            (**(code **)(*(long *)param_1 + 0x88))(param_1,plVar25 + 2);
                            iVar41 = (int)plVar25[2];
                            if (iVar41 != 0) {
                              if (0x1fc0000000000000 < (ulong)(long)iVar41) {
                    /* WARNING: Subroutine does not return */
                                __cxa_throw_bad_array_new_length();
                              }
                              pvVar32 = operator_new__((long)iVar41 * 4);
                              plVar25[1] = (long)pvVar32;
                              if (0x7f0000000000000 < (ulong)(long)(int)plVar25[2]) {
                    /* WARNING: Subroutine does not return */
                                __cxa_throw_bad_array_new_length();
                              }
                              pvVar32 = operator_new__((long)(int)plVar25[2] << 4);
                              *plVar25 = (long)pvVar32;
                              if (0 < (int)plVar25[2]) {
                                lVar50 = 0;
                                iVar41 = 0;
                                do {
                                  (**(code **)(*(long *)param_1 + 0x88))
                                            (param_1,lVar50 + plVar25[1]);
                                  lVar24 = *plVar25 + lVar50 * 4;
                                  plVar33 = (long *)(**(code **)(*(long *)param_1 + 0xb0))
                                                              (param_1,lVar24 + 4);
                                  plVar33 = (long *)(**(code **)(*plVar33 + 0xb0))
                                                              (plVar33,lVar24 + 8);
                                  plVar33 = (long *)(**(code **)(*plVar33 + 0xb0))
                                                              (plVar33,lVar24 + 0xc);
                                  (**(code **)(*plVar33 + 0xb0))(plVar33,lVar24);
                                  iVar45 = (int)plVar25[2];
                                  iVar41 = iVar41 + 1;
                                  lVar50 = lVar50 + 4;
                                } while (iVar41 < iVar45);
                                if (0 < iVar45) {
                                  pfVar16 = (float *)*plVar25;
                                  if (1 < iVar45) {
                                    pfVar34 = pfVar16 + 5;
                                    fVar55 = pfVar16[2];
                                    fVar57 = pfVar16[1];
                                    fVar58 = pfVar16[3];
                                    fVar54 = *pfVar16;
                                    do {
                                      while( true ) {
                                        fVar2 = *pfVar34;
                                        fVar3 = pfVar34[1];
                                        fVar4 = pfVar34[2];
                                        fVar5 = pfVar34[-1];
                                        if (0.0 <= fVar57 * fVar2 + fVar55 * fVar3 + fVar58 * fVar4
                                                   + fVar54 * fVar5) break;
                                        pfVar35 = pfVar34 + 4;
                                        *pfVar34 = -fVar2;
                                        pfVar34[1] = -fVar3;
                                        pfVar34[2] = -fVar4;
                                        pfVar34[-1] = -fVar5;
                                        pfVar34 = pfVar35;
                                        fVar55 = -fVar3;
                                        fVar57 = -fVar2;
                                        fVar58 = -fVar4;
                                        fVar54 = -fVar5;
                                        if (pfVar16 + (ulong)(iVar45 - 2) * 4 + 9 == pfVar35)
                                        goto LAB_00e3f260;
                                      }
                                      pfVar34 = pfVar34 + 4;
                                      fVar55 = fVar3;
                                      fVar57 = fVar2;
                                      fVar58 = fVar4;
                                      fVar54 = fVar5;
                                    } while (pfVar16 + (ulong)(iVar45 - 2) * 4 + 9 != pfVar34);
                                  }
                                }
                              }
                            }
LAB_00e3f260:
                            uVar19 = uVar19 + 1;
                            uVar44 = (ulong)uVar19;
                            uVar20 = puVar21[0x17];
                          } while (uVar44 < (ulong)(((long)(puVar21[0x18] - uVar20) >> 3) *
                                                   0x6db6db6db6db6db7));
                        }
                        (**(code **)(*(long *)param_1 + 0x88))(param_1,local_438);
                        iVar41 = (int)*local_438;
                        if (iVar41 != 0) {
                          if (0x1fc0000000000000 < (ulong)(long)iVar41) {
                    /* WARNING: Subroutine does not return */
                            __cxa_throw_bad_array_new_length();
                          }
                          pvVar32 = operator_new__((long)iVar41 * 4);
                          puVar21[0x1c] = (ulong)pvVar32;
                          if (0x7f0000000000000 < (ulong)(long)(int)*local_438) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e3fb22 to 00e3fbdc has its CatchHandler @ 00e3f8c4 */
                            __cxa_throw_bad_array_new_length();
                          }
                          pvVar32 = operator_new__((long)(int)*local_438 << 4);
                          puVar21[0x1b] = (ulong)pvVar32;
                          if (0 < (int)*local_438) {
                            lVar50 = 0;
                            iVar41 = 0;
                            do {
                              (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar50 + puVar21[0x1c])
                              ;
                              lVar24 = puVar21[0x1b] + lVar50 * 4;
                              plVar25 = (long *)(**(code **)(*(long *)param_1 + 0xb0))
                                                          (param_1,lVar24);
                              plVar25 = (long *)(**(code **)(*plVar25 + 0xb0))(plVar25,lVar24 + 4);
                              (**(code **)(*plVar25 + 0xb0))(plVar25,lVar24 + 8);
                              iVar41 = iVar41 + 1;
                              lVar50 = lVar50 + 4;
                            } while (iVar41 < (int)*local_438);
                          }
                        }
                        register_resource(this,(rglResource *)(puVar21 + 1),param_2,param_3);
                        iVar40 = iVar40 + 1;
                        puVar21 = local_438;
                      } while (iVar40 < (int)local_3d4);
                    }
                  }
                }
              }
              else {
                (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_3d4);
                uVar20 = (ulong)(int)local_3d4;
                if (local_3d4 != 0) {
                  uVar44 = 0xffffffffffffffff;
                  if (uVar20 < 0x92000000000001) {
                    uVar44 = uVar20 * 0xe0 + 8;
                  }
                  puVar27 = operator_new__(uVar44);
                  lVar50 = uVar20 - 1;
                  *puVar27 = uVar20;
                  puVar21 = puVar27 + 1;
                  do {
                    *puVar21 = (ulong)&PTR__rglResource_01417340;
                    /* try { // try from 00e3e31e to 00e3e322 has its CatchHandler @ 00e3f8ee */
                    rglString::rglString((rglString *)(puVar21 + 1));
                    *(undefined4 *)(puVar21 + 0x14) = 0;
                    *(undefined4 *)((long)puVar21 + 0xa4) = 0xffffffff;
                    *(undefined4 *)(puVar21 + 0x15) = 0;
                    *puVar21 = (ulong)&PTR__rglSkeleton_model_0141c088;
                    *(undefined4 *)(puVar21 + 0x19) = 0x20;
                    /* try { // try from 00e3e358 to 00e3e35c has its CatchHandler @ 00e3fb2c */
                    puVar28 = operator_new__(0x200);
                    puVar21[0x18] = (ulong)puVar28;
                    puVar29 = puVar28;
                    do {
                      *puVar29 = 0;
                      puVar29[1] = 0;
                      puVar30 = puVar29 + 4;
                      puVar29[2] = 0;
                      puVar29[3] = 0;
                      puVar29 = puVar30;
                    } while (puVar30 != puVar28 + 0x80);
                    lVar50 = lVar50 + -1;
                    *(undefined4 *)((long)puVar21 + 0xac) = 0;
                    *(undefined4 *)(puVar21 + 0x1a) = 0;
                    *(undefined4 *)((long)puVar21 + 0xd4) = 0;
                    *(undefined4 *)(puVar21 + 0x1b) = 0;
                    puVar21 = puVar21 + 0x1c;
                  } while (lVar50 != -1);
                    /* try { // try from 00e3e3dd to 00e3e492 has its CatchHandler @ 00e3f8c4 */
                  p_Var22 = ::operator_new(0x18);
                  *(undefined8 *)p_Var22 = 0;
                  *(undefined8 *)(p_Var22 + 8) = 0;
                  *(ulong **)(p_Var22 + 0x10) = puVar27 + 1;
                  std::__detail::_List_node_base::_M_hook(p_Var22);
                  *(long *)(this + 0x560) = *(long *)(this + 0x560) + 1;
                  if (0 < (int)local_3d4) {
                    iVar40 = 0;
                    piVar52 = (int *)((long)puVar27 + 0xb4);
                    do {
                      (**(code **)(*(long *)param_1 + 0x78))(param_1,(rglString *)(piVar52 + -0x29))
                      ;
                      (**(code **)(*(long *)param_1 + 0x88))(param_1,piVar52);
                      uVar20 = (ulong)*piVar52;
                      uVar44 = 0xffffffffffffffff;
                      if (uVar20 < 0x49000000000001) {
                        uVar44 = uVar20 * 0x1c0 + 8;
                      }
                      puVar27 = operator_new__(uVar44);
                      puVar21 = puVar27 + 1;
                      *puVar27 = uVar20;
                      puVar27 = puVar21;
                      while (uVar20 = uVar20 - 1, uVar20 != 0xffffffffffffffff) {
                    /* try { // try from 00e3e4bf to 00e3e4c3 has its CatchHandler @ 00e3fb44 */
                        rglString::rglString((rglString *)(puVar27 + 0x12));
                        puVar27[0x2f] = 0;
                        puVar27[0x30] = 0;
                        puVar27[0x31] = 0;
                        puVar27[0x32] = 0;
                        puVar27[0x33] = 0;
                        puVar27[0x34] = 0;
                        puVar27[0x35] = 0;
                        puVar27[0x36] = 0;
                        puVar27[0x37] = 0;
                        *(undefined4 *)puVar27 = 0;
                        *(undefined4 *)(puVar27 + 0x25) = 0x40000000;
                        *(undefined4 *)((long)puVar27 + 300) = 0;
                        *(undefined4 *)(puVar27 + 0x26) = 0;
                        *(undefined4 *)((long)puVar27 + 0x144) = 0;
                        *(undefined4 *)(puVar27 + 0x29) = 0x3f800000;
                        *(undefined4 *)((long)puVar27 + 0x14c) = 0;
                        *(undefined4 *)((long)puVar27 + 0x134) = 0;
                        *(undefined4 *)(puVar27 + 0x27) = 0;
                        *(undefined4 *)((long)puVar27 + 0x13c) = 0;
                        *(undefined4 *)((long)puVar27 + 0x154) = 0;
                        *(undefined4 *)(puVar27 + 0x2b) = 0;
                        *(undefined4 *)((long)puVar27 + 0x15c) = 0x3f800000;
                        *(undefined4 *)(puVar27 + 0x2c) = 0;
                        *(undefined4 *)((long)puVar27 + 0x164) = 0;
                        *(undefined4 *)((long)puVar27 + 0x16c) = 0x3f800000;
                        *(undefined4 *)(puVar27 + 0x2e) = 0xbf800000;
                        puVar27 = puVar27 + 0x38;
                      }
                      iVar41 = *piVar52;
                      *(ulong **)(piVar52 + 3) = puVar21;
                      if (0 < iVar41) {
                        lVar50 = 0;
                        iVar45 = 0;
                        while( true ) {
                    /* try { // try from 00e3e5e2 to 00e3eb9d has its CatchHandler @ 00e3f8c4 */
                          (**(code **)(*(long *)param_1 + 0x88))(param_1,(long)puVar21 + lVar50 + 4)
                          ;
                          (**(code **)(*(long *)param_1 + 0x78))
                                    (param_1,(long)puVar21 + lVar50 + 0x90);
                          (**(code **)(*(long *)param_1 + 0x98))(param_1,(long)puVar21 + lVar50 + 8)
                          ;
                          plVar25 = (long *)(**(code **)(*(long *)param_1 + 0xb0))
                                                      (param_1,(long)puVar21 + lVar50 + 0xc);
                          plVar25 = (long *)(**(code **)(*plVar25 + 0xb0))
                                                      (plVar25,(long)puVar21 + lVar50 + 0x10);
                          (**(code **)(*plVar25 + 0xb0))(plVar25,(long)puVar21 + lVar50 + 0x14);
                          plVar25 = (long *)(**(code **)(*(long *)param_1 + 0xb0))
                                                      (param_1,(long)puVar21 + lVar50 + 0x1c);
                          plVar25 = (long *)(**(code **)(*plVar25 + 0xb0))
                                                      (plVar25,(long)puVar21 + lVar50 + 0x20);
                          (**(code **)(*plVar25 + 0xb0))(plVar25,(long)puVar21 + lVar50 + 0x24);
                          plVar25 = (long *)(**(code **)(*(long *)param_1 + 0xb0))
                                                      (param_1,(long)puVar21 + lVar50 + 0x2c);
                          plVar25 = (long *)(**(code **)(*plVar25 + 0xb0))
                                                      (plVar25,(long)puVar21 + lVar50 + 0x30);
                          (**(code **)(*plVar25 + 0xb0))(plVar25,(long)puVar21 + lVar50 + 0x34);
                          plVar25 = (long *)(**(code **)(*(long *)param_1 + 0xb0))
                                                      (param_1,(long)puVar21 + lVar50 + 0x3c);
                          plVar25 = (long *)(**(code **)(*plVar25 + 0xb0))
                                                      (plVar25,(long)puVar21 + lVar50 + 0x40);
                          (**(code **)(*plVar25 + 0xb0))();
                          iVar41 = *piVar52;
                          iVar45 = iVar45 + 1;
                          lVar50 = lVar50 + 0x1c0;
                          if (iVar41 <= iVar45) break;
                          puVar21 = *(ulong **)(piVar52 + 3);
                        }
                        if (0 < iVar41) {
                          lVar50 = 0;
                          lVar24 = 0;
                          iVar45 = 0;
                          do {
                            lVar15 = *(long *)(piVar52 + 3) + lVar24;
                            if (*(int *)(lVar15 + 4) < 0) {
                              *(undefined8 *)(lVar15 + 0x4c) = *(undefined8 *)(lVar15 + 0xc);
                              *(undefined8 *)(lVar15 + 0x54) = *(undefined8 *)(lVar15 + 0x14);
                              *(undefined8 *)(lVar15 + 0x5c) = *(undefined8 *)(lVar15 + 0x1c);
                              *(undefined8 *)(lVar15 + 100) = *(undefined8 *)(lVar15 + 0x24);
                              *(undefined8 *)(lVar15 + 0x6c) = *(undefined8 *)(lVar15 + 0x2c);
                              *(undefined8 *)(lVar15 + 0x74) = *(undefined8 *)(lVar15 + 0x34);
                              *(undefined8 *)(lVar15 + 0x7c) = *(undefined8 *)(lVar15 + 0x3c);
                              *(undefined8 *)(lVar15 + 0x84) = *(undefined8 *)(lVar15 + 0x44);
                            }
                            else {
                              fVar55 = *(float *)(lVar15 + 0x3c);
                              fVar57 = *(float *)(lVar15 + 0x40);
                              lVar1 = *(long *)(piVar52 + 3) + (long)*(int *)(lVar15 + 4) * 0x1c0;
                              fVar58 = *(float *)(lVar15 + 0x44);
                              fVar54 = *(float *)(lVar1 + 0x54);
                              local_400 = local_400 & 0xffffffff00000000;
                              fVar2 = *(float *)(lVar1 + 100);
                              local_3f8 = local_3f8 & 0xffffffff00000000;
                              local_3f0 = local_3f0 & 0xffffffff00000000;
                              local_3e8 = local_3e8 & 0xffffffff00000000;
                              fVar3 = *(float *)(lVar1 + 0x74);
                              fVar4 = *(float *)(lVar1 + 0x50);
                              fVar5 = *(float *)(lVar1 + 0x4c);
                              fVar6 = *(float *)(lVar1 + 0x5c);
                              fVar7 = *(float *)(lVar1 + 0x6c);
                              fVar8 = *(float *)(lVar15 + 0x2c);
                              fVar9 = *(float *)(lVar1 + 0x60);
                              fVar10 = *(float *)(lVar1 + 0x84);
                              fVar11 = *(float *)(lVar1 + 0x70);
                              fVar56 = *(float *)(lVar15 + 0x34);
                              local_368 = fVar58 * fVar7 + fVar57 * fVar6 + fVar55 * fVar5 +
                                          *(float *)(lVar1 + 0x7c);
                              fStack_364 = fVar57 * fVar9 + fVar55 * fVar4 + fVar58 * fVar11 +
                                           *(float *)(lVar1 + 0x80);
                              fVar12 = *(float *)(lVar15 + 0x30);
                              fVar59 = fVar2 * fVar12 + fVar54 * fVar8 + fVar3 * fVar56;
                              fVar13 = *(float *)(lVar15 + 0x1c);
                              local_3a4 = fVar9 * fVar12 + fVar4 * fVar8 + fVar11 * fVar56;
                              local_3a8 = fVar8 * fVar5 + fVar12 * fVar6 + fVar56 * fVar7;
                              fVar8 = *(float *)(lVar15 + 0x20);
                              fVar56 = *(float *)(lVar15 + 0x24);
                              fVar60 = fVar2 * fVar8 + fVar54 * fVar13 + fVar3 * fVar56;
                              fVar12 = *(float *)(lVar15 + 0x14);
                              local_3b4 = fVar4 * fVar13 + fVar9 * fVar8 + fVar11 * fVar56;
                              fVar14 = *(float *)(lVar15 + 0xc);
                              local_3b8 = fVar13 * fVar5 + fVar8 * fVar6 + fVar56 * fVar7;
                              fVar8 = *(float *)(lVar15 + 0x10);
                              fVar56 = fVar2 * fVar8 + fVar54 * fVar14 + fVar3 * fVar12;
                              local_3c4 = fVar4 * fVar14 + fVar9 * fVar8 + fVar11 * fVar12;
                              local_3c8 = fVar12 * fVar7 + fVar8 * fVar6 + fVar14 * fVar5;
                              local_3c0._4_4_ = (undefined4)(local_3e8 >> 0x20);
                              local_3c0 = CONCAT44(local_3c0._4_4_,fVar56);
                              local_3b0._4_4_ = (undefined4)(local_3f0 >> 0x20);
                              local_3b0 = CONCAT44(local_3b0._4_4_,fVar60);
                              local_3a0._4_4_ = (undefined4)(local_3f8 >> 0x20);
                              local_3a0 = CONCAT44(local_3a0._4_4_,fVar59);
                              local_390 = CONCAT44(local_3c0._4_4_,fVar56);
                              *(ulong *)(lVar15 + 0x4c) = CONCAT44(local_3c4,local_3c8);
                              local_380 = CONCAT44(local_3b0._4_4_,fVar60);
                              *(undefined8 *)(lVar15 + 0x54) = local_390;
                              local_370 = CONCAT44(local_3a0._4_4_,fVar59);
                              local_360 = CONCAT44((int)(local_400 >> 0x20),
                                                   fVar2 * fVar57 + fVar54 * fVar55 + fVar3 * fVar58
                                                   + fVar10);
                              *(ulong *)(lVar15 + 0x5c) = CONCAT44(local_3b4,local_3b8);
                              *(undefined8 *)(lVar15 + 100) = local_380;
                              *(ulong *)(lVar15 + 0x6c) = CONCAT44(local_3a4,local_3a8);
                              *(undefined8 *)(lVar15 + 0x74) = local_370;
                              *(ulong *)(lVar15 + 0x7c) = CONCAT44(fStack_364,local_368);
                              *(undefined8 *)(lVar15 + 0x84) = local_360;
                              local_398 = local_3c8;
                              fStack_394 = local_3c4;
                              local_388 = local_3b8;
                              fStack_384 = local_3b4;
                              local_378 = local_3a8;
                              fStack_374 = local_3a4;
                            }
                            puVar39 = (undefined8 *)(lVar50 + *(long *)(piVar52 + 5));
                            iVar45 = iVar45 + 1;
                            uVar31 = *(undefined8 *)(lVar15 + 0x84);
                            lVar24 = lVar24 + 0x1c0;
                            lVar50 = lVar50 + 0x10;
                            *puVar39 = *(undefined8 *)(lVar15 + 0x7c);
                            puVar39[1] = uVar31;
                            *(undefined4 *)((long)puVar39 + 0xc) = 0;
                            iVar41 = *piVar52;
                          } while (iVar45 < iVar41);
                        }
                      }
                      piVar52[7] = iVar41;
                      cVar18 = rglString::operator==((rglString *)(piVar52 + -0x29),"skel_horse");
                      if (cVar18 == '\0') {
                        uVar19 = (uint)DAT_019dc748 | (uint)_rgl_two_to_the_power_table |
                                 DAT_019dc750 | (uint)DAT_019dc758 | DAT_019dc760 |
                                 (uint)DAT_019dc768 | (uint)DAT_019dc770;
                        piVar52[9] = uVar19;
                        uVar19 = (uint)DAT_019dc780 | DAT_019dc778 | (uint)DAT_019dc788 |
                                 _DAT_019dc7b8 | _DAT_019dc7c0 | _DAT_019dc7c8 | DAT_019dc7d0 |
                                 _DAT_019dc7d8 | uVar19;
                        uVar38 = (uint)DAT_019dc798 | DAT_019dc790 | _DAT_019dc7a0;
                        piVar52[10] = uVar19;
                        piVar52[0xb] = uVar19 | uVar38 | DAT_019dc7a8;
                      }
                      else {
                        uVar38 = (uint)DAT_019dc768 | DAT_019dc760 | (uint)DAT_019dc770 |
                                 DAT_019dc778;
                        uVar19 = (uint)DAT_019dc748 | (uint)_rgl_two_to_the_power_table |
                                 DAT_019dc750 | (uint)DAT_019dc758 | (uint)DAT_019dc780 |
                                 (uint)DAT_019dc788 | DAT_019dc790 | (uint)DAT_019dc798 |
                                 _DAT_019dc7a0 | DAT_019dc7a8 | _DAT_019dc7b0 | _DAT_019dc7b8 |
                                 _DAT_019dc7c0 | _DAT_019dc7c8 | DAT_019dc7d0 | _DAT_019dc7d8 |
                                 _DAT_019dc7e0 | _DAT_019dc7e8 | (uint)PTR_Elf64_Ehdr_019dc7f0 |
                                 _DAT_019dc7f8 | _DAT_019dc800 | (uint)PTR_DAT_019dc808 |
                                 (uint)PTR_DAT_019dc810 | _DAT_019dc818;
                        piVar52[9] = uVar19;
                        uVar19 = uVar19 | uVar38;
                        piVar52[10] = uVar19;
                        piVar52[0xb] = uVar19;
                      }
                      register_resource(this,(rglResource *)(piVar52 + -0x2b),param_2,param_3);
                      iVar40 = iVar40 + 1;
                      piVar52 = piVar52 + 0x38;
                    } while (iVar40 < (int)local_3d4);
                  }
                }
              }
            }
            else {
              (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_3d4);
              uVar20 = (ulong)(int)local_3d4;
              if (local_3d4 != 0) {
                uVar44 = 0xffffffffffffffff;
                if (uVar20 < 0xb2000000000001) {
                  uVar44 = uVar20 * 0xb8 + 8;
                }
                puVar21 = operator_new__(uVar44);
                prVar47 = (rglResource *)(puVar21 + 1);
                lVar50 = uVar20 - 1;
                *puVar21 = uVar20;
                prVar51 = (rglString *)(puVar21 + 2);
                do {
                  *(undefined ***)(prVar51 + -8) = &PTR__rglResource_01417340;
                    /* try { // try from 00e3deca to 00e3dece has its CatchHandler @ 00e3fbf2 */
                  rglString::rglString(prVar51);
                  lVar50 = lVar50 + -1;
                  *(undefined4 *)(prVar51 + 0x98) = 0;
                  *(undefined4 *)(prVar51 + 0x9c) = 0xffffffff;
                  *(undefined4 *)(prVar51 + 0xa0) = 0;
                  *(undefined ***)(prVar51 + -8) = &PTR__rglBody_0141c248;
                  *(undefined8 *)(prVar51 + 0xa8) = 0;
                  prVar51 = prVar51 + 0xb8;
                } while (lVar50 != -1);
                    /* try { // try from 00e3df1a to 00e3df1e has its CatchHandler @ 00e3f8c4 */
                p_Var22 = ::operator_new(0x18);
                *(undefined8 *)p_Var22 = 0;
                *(undefined8 *)(p_Var22 + 8) = 0;
                *(rglResource **)(p_Var22 + 0x10) = prVar47;
                std::__detail::_List_node_base::_M_hook(p_Var22);
                *(long *)(this + 0x560) = *(long *)(this + 0x560) + 1;
                if (0 < (int)local_3d4) {
                  iVar40 = 0;
                  do {
                    rglString::rglString(local_d8);
                    /* try { // try from 00e3e040 to 00e3e1d7 has its CatchHandler @ 00e3fbdd */
                    (**(code **)(*(long *)param_1 + 0x78))(param_1,prVar47 + 8);
                    (**(code **)(*(long *)param_1 + 0x78))(param_1,local_d8);
                    cVar18 = rglString::operator==(local_d8,"composite");
                    if (cVar18 == '\0') {
                      cVar18 = rglString::operator==(local_d8,"sphere");
                      if (cVar18 == '\0') {
                        cVar18 = rglString::operator==(local_d8,"capsule");
                        if (cVar18 == '\0') {
                          cVar18 = rglString::operator==(local_d8,"face");
                          if (cVar18 == '\0') {
                    /* try { // try from 00e3ec54 to 00e3ec6a has its CatchHandler @ 00e3fbdd */
                            cVar18 = rglString::operator==(local_d8,"manifold");
                            if (cVar18 == '\0') {
                    /* try { // try from 00e3f3bc to 00e3f3cf has its CatchHandler @ 00e3fbdd */
                              uVar31 = rglString::char_p(local_d8);
                              rgl_error("unrecognized body part %s \n",uVar31);
                              plVar25 = *(long **)(prVar47 + 0xb0);
                              pcVar26 = *(code **)(*plVar25 + 0x20);
                            }
                            else {
                              plVar25 = ::operator_new(0x98);
                              *(undefined4 *)(plVar25 + 1) = 0xffffffff;
                              *(undefined4 *)((long)plVar25 + 0xc) = 8;
                              *(undefined4 *)(plVar25 + 2) = 0xffffffff;
                              *(undefined4 *)((long)plVar25 + 0x14) = 100000000;
                              *(undefined4 *)(plVar25 + 3) = 100000000;
                              *(undefined4 *)((long)plVar25 + 0x1c) = 0xfa0a1f00;
                              *(undefined4 *)(plVar25 + 4) = 0xfa0a1f00;
                              *(undefined4 *)(plVar25 + 6) = 0;
                              *(undefined4 *)((long)plVar25 + 0x34) = 0;
                              *(undefined4 *)(plVar25 + 7) = 0;
                              *(undefined4 *)(plVar25 + 8) = 0;
                              *(undefined4 *)((long)plVar25 + 0x44) = 0;
                              *(undefined4 *)(plVar25 + 9) = 0;
                              plVar25[5] = 0;
                              *plVar25 = (long)&PTR__rglManifold_body_0141c198;
                              plVar25[10] = 0;
                              plVar25[0xb] = 0;
                              plVar25[0xc] = 0;
                              plVar25[0xd] = 0;
                              plVar25[0xe] = 0;
                              plVar25[0xf] = 0;
                              plVar25[0x10] = 0;
                              plVar25[0x11] = 0;
                              plVar25[0x12] = 0;
                              *(long **)(prVar47 + 0xb0) = plVar25;
                              pcVar26 = rglManifold_body::read;
                            }
                          }
                          else {
                            plVar25 = ::operator_new(0x128);
                            *(undefined4 *)(plVar25 + 1) = 0xffffffff;
                            *(undefined4 *)((long)plVar25 + 0xc) = 8;
                            *(undefined4 *)(plVar25 + 2) = 0xffffffff;
                            *(undefined4 *)((long)plVar25 + 0x14) = 100000000;
                            *(undefined4 *)(plVar25 + 3) = 100000000;
                            *(undefined4 *)((long)plVar25 + 0x1c) = 0xfa0a1f00;
                            *(undefined4 *)(plVar25 + 4) = 0xfa0a1f00;
                            *(undefined4 *)(plVar25 + 6) = 0;
                            *(undefined4 *)((long)plVar25 + 0x34) = 0;
                            *(undefined4 *)(plVar25 + 7) = 0;
                            *(undefined4 *)(plVar25 + 8) = 0;
                            *(undefined4 *)((long)plVar25 + 0x44) = 0;
                            *(undefined4 *)(plVar25 + 9) = 0;
                            plVar25[5] = 0;
                            *plVar25 = (long)&PTR__rglQuad_01419ad8;
                            *(undefined4 *)(plVar25 + 0x24) = 0;
                            *(undefined4 *)((long)plVar25 + 0x124) = 0xffffffff;
                            *(long **)(prVar47 + 0xb0) = plVar25;
                            pcVar26 = rglQuad::read;
                          }
                        }
                        else {
                          plVar25 = ::operator_new(0x98);
                          *(undefined4 *)(plVar25 + 1) = 0xffffffff;
                          *(undefined4 *)((long)plVar25 + 0xc) = 8;
                          *(undefined4 *)(plVar25 + 2) = 0xffffffff;
                          *(undefined4 *)((long)plVar25 + 0x14) = 100000000;
                          *(undefined4 *)(plVar25 + 3) = 100000000;
                          *(undefined4 *)((long)plVar25 + 0x1c) = 0xfa0a1f00;
                          *(undefined4 *)(plVar25 + 4) = 0xfa0a1f00;
                          *(undefined4 *)(plVar25 + 6) = 0;
                          *(undefined4 *)((long)plVar25 + 0x34) = 0;
                          *(undefined4 *)(plVar25 + 7) = 0;
                          *(undefined4 *)(plVar25 + 8) = 0;
                          *(undefined4 *)((long)plVar25 + 0x44) = 0;
                          *(undefined4 *)(plVar25 + 9) = 0;
                          plVar25[5] = 0;
                          *plVar25 = (long)&PTR__rglCapsule_01419a20;
                          *(long **)(prVar47 + 0xb0) = plVar25;
                          pcVar26 = rglCapsule::read;
                        }
                      }
                      else {
                        plVar25 = ::operator_new(0x78);
                        *(undefined4 *)(plVar25 + 1) = 0xffffffff;
                        *(undefined4 *)((long)plVar25 + 0xc) = 8;
                        *(undefined4 *)(plVar25 + 2) = 0xffffffff;
                        *(undefined4 *)((long)plVar25 + 0x14) = 100000000;
                        *(undefined4 *)(plVar25 + 3) = 100000000;
                        *(undefined4 *)((long)plVar25 + 0x1c) = 0xfa0a1f00;
                        *(undefined4 *)(plVar25 + 4) = 0xfa0a1f00;
                        *(undefined4 *)(plVar25 + 6) = 0;
                        *(undefined4 *)((long)plVar25 + 0x34) = 0;
                        *(undefined4 *)(plVar25 + 7) = 0;
                        *(undefined4 *)(plVar25 + 8) = 0;
                        *(undefined4 *)((long)plVar25 + 0x44) = 0;
                        *(undefined4 *)(plVar25 + 9) = 0;
                        plVar25[5] = 0;
                        *plVar25 = (long)&PTR__rglSphere_01419970;
                        *(long **)(prVar47 + 0xb0) = plVar25;
                        pcVar26 = rglSphere::read;
                      }
                    }
                    else {
                    /* try { // try from 00e3df5f to 00e3dff1 has its CatchHandler @ 00e3fbdd */
                      plVar25 = ::operator_new(0x60);
                      *(undefined4 *)(plVar25 + 1) = 0xffffffff;
                      *(undefined4 *)((long)plVar25 + 0xc) = 8;
                      *(undefined4 *)(plVar25 + 2) = 0xffffffff;
                      *(undefined4 *)((long)plVar25 + 0x14) = 100000000;
                      *(undefined4 *)(plVar25 + 3) = 100000000;
                      *(undefined4 *)((long)plVar25 + 0x1c) = 0xfa0a1f00;
                      *(undefined4 *)(plVar25 + 4) = 0xfa0a1f00;
                      *(undefined4 *)(plVar25 + 6) = 0;
                      *(undefined4 *)((long)plVar25 + 0x34) = 0;
                      *(undefined4 *)(plVar25 + 7) = 0;
                      *(undefined4 *)(plVar25 + 8) = 0;
                      *(undefined4 *)((long)plVar25 + 0x44) = 0;
                      *(undefined4 *)(plVar25 + 9) = 0;
                      plVar25[5] = 0;
                      *plVar25 = (long)&PTR__rglComposite_body_0141cd10;
                      plVar25[10] = 0;
                      *(undefined4 *)(plVar25 + 0xb) = 0;
                      *(long **)(prVar47 + 0xb0) = plVar25;
                      pcVar26 = rglComposite_body::read;
                    }
                    (*pcVar26)(plVar25,param_1);
                    rglString::~rglString(local_d8);
                    /* try { // try from 00e3e00f to 00e3e034 has its CatchHandler @ 00e3f8c4 */
                    register_resource(this,prVar47,param_2,param_3);
                    iVar40 = iVar40 + 1;
                    prVar47 = prVar47 + 0xb8;
                  } while (iVar40 < (int)local_3d4);
                }
              }
            }
          }
          else {
            (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_3d4);
            uVar20 = (ulong)(int)local_3d4;
            if (local_3d4 != 0) {
              uVar44 = 0xffffffffffffffff;
              if (uVar20 < 0x4b000000000001) {
                uVar44 = uVar20 * 0x1b0 + 8;
              }
              puVar21 = operator_new__(uVar44);
              *puVar21 = uVar20;
              lVar50 = uVar20 - 1;
              prVar36 = (rglTexture *)(puVar21 + 1);
              prVar48 = prVar36;
              do {
                *(undefined ***)prVar48 = &PTR__rglResource_01417340;
                    /* try { // try from 00e3da8f to 00e3da93 has its CatchHandler @ 00e3fcad */
                rglString::rglString((rglString *)(prVar48 + 8));
                *(undefined4 *)(prVar48 + 0xa0) = 0;
                *(undefined4 *)(prVar48 + 0xa4) = 0xffffffff;
                *(undefined4 *)(prVar48 + 0xa8) = 0;
                *(undefined ***)prVar48 = &PTR__rglMaterial_0141c160;
                    /* try { // try from 00e3dac1 to 00e3dac5 has its CatchHandler @ 00e3fc4d */
                rglString::rglString((rglString *)(prVar48 + 0xb8));
                lVar50 = lVar50 + -1;
                *(undefined4 *)(prVar48 + 0xac) = 0;
                *(undefined4 *)(prVar48 + 0xb0) = 0;
                *(undefined4 *)(prVar48 + 0x198) = 0xffffffff;
                *(undefined4 *)(prVar48 + 0x19c) = 0xffffffff;
                *(undefined4 *)(prVar48 + 0x1a0) = 0;
                *(ulong *)(prVar48 + 0x170) = 0;
                *(ulong *)(prVar48 + 0x178) = 0;
                *(ulong *)(prVar48 + 0x180) = 0;
                *(ulong *)(prVar48 + 0x188) = 0;
                *(ulong *)(prVar48 + 400) = 0;
                *(ulong *)(prVar48 + 0x168) = 0;
                *(ulong *)(prVar48 + 0x1a8) = 0;
                *(undefined4 *)(prVar48 + 0x150) = 0;
                *(undefined4 *)(prVar48 + 0x154) = 0;
                *(undefined4 *)(prVar48 + 0x158) = 0;
                *(undefined4 *)(prVar48 + 0x160) = 0x3f800000;
                prVar48 = prVar48 + 0x1b0;
              } while (lVar50 != -1);
              if ((int)local_3d4 < 1) {
                local_418 = 0;
              }
              else {
                local_418 = 0;
                iVar40 = 0;
                prVar51 = (rglString *)(puVar21 + 2);
                do {
                  if (*(code **)(*(long *)(prVar51 + -8) + 0x18) == rglMaterial::read) {
                    /* try { // try from 00e3dbaa to 00e3dbae has its CatchHandler @ 00e3f8c4 */
                    rglString::rglString(local_178);
                    /* try { // try from 00e3dbb8 to 00e3dc7b has its CatchHandler @ 00e3fc38 */
                    (**(code **)(*(long *)param_1 + 0x78))(param_1,prVar51);
                    (**(code **)(*(long *)param_1 + 0x98))(param_1,prVar51 + 0xa8);
                    (**(code **)(*(long *)param_1 + 0x78))(param_1,prVar51 + 0xb0);
                    prVar46 = prVar51 + 0x168;
                    do {
                      (**(code **)(*(long *)param_1 + 0x78))(param_1,local_178);
                      cVar18 = rglString::operator==(local_178,"none");
                      if (cVar18 == '\0') {
                    /* try { // try from 00e3dd2a to 00e3dd2e has its CatchHandler @ 00e3fc38 */
                        uVar31 = get_texture((rglResource_manager *)rgl_rm,local_178,true);
                        *(undefined8 *)prVar46 = uVar31;
                      }
                      else {
                        *(undefined8 *)prVar46 = 0;
                      }
                      prVar46 = prVar46 + 8;
                    } while (prVar51 + 400 != prVar46);
                    plVar25 = (long *)(**(code **)(*(long *)param_1 + 0xb0))
                                                (param_1,prVar51 + 0x158);
                    plVar25 = (long *)(**(code **)(*plVar25 + 0xb0))(plVar25,prVar51 + 0x148);
                    plVar25 = (long *)(**(code **)(*plVar25 + 0xb0))(plVar25,prVar51 + 0x14c);
                    (**(code **)(*plVar25 + 0xb0))(plVar25,prVar51 + 0x150);
                    rglString::~rglString(local_178);
                  }
                  else {
                    (**(code **)(*(long *)(prVar51 + -8) + 0x18))
                              ((rglResource *)(prVar51 + -8),param_1);
                  }
                  if ((rgl_config._196_4_ != 0) && (param_4)) {
                    lVar24 = *(long *)(this + 0x4e0);
                    lVar50 = *(long *)(this + 0x4d8);
                    if (lVar24 - lVar50 >> 3 != 0) {
                      uVar20 = 0;
LAB_00e3dcdb:
                      lVar15 = *(long *)(lVar50 + uVar20 * 8);
                      if (*(int *)(lVar15 + 0x1c) == 0) goto LAB_00e3dcc8;
                    /* try { // try from 00e3dcf7 to 00e3dcfb has its CatchHandler @ 00e3f8c4 */
                      cVar18 = rglString::same_as((rglString *)(lVar15 + 8),prVar51);
                      if (cVar18 == '\0') {
                        lVar50 = *(long *)(this + 0x4d8);
                        lVar24 = *(long *)(this + 0x4e0);
                        goto LAB_00e3dcc8;
                      }
                      lVar50 = *(long *)(*(long *)(this + 0x4d8) + uVar20 * 8);
                      *(undefined4 *)(lVar50 + 0xb0) = *(undefined4 *)(prVar51 + 0xa8);
                      rglString::operator=((rglString *)(lVar50 + 0xb8),prVar51 + 0xb0);
                      uVar31 = *(undefined8 *)(prVar51 + 0x150);
                      *(undefined8 *)(lVar50 + 0x150) = *(undefined8 *)(prVar51 + 0x148);
                      *(undefined8 *)(lVar50 + 0x158) = uVar31;
                      lVar24 = 0;
                      *(undefined4 *)(lVar50 + 0x160) = *(undefined4 *)(prVar51 + 0x158);
                      do {
                        *(undefined8 *)(lVar50 + 0x170 + lVar24) =
                             *(undefined8 *)(prVar51 + lVar24 + 0x168);
                        lVar24 = lVar24 + 8;
                      } while (lVar24 != 0x28);
                      uVar31 = get_working_shader((rglResource_manager *)rgl_rm,
                                                  (rglString *)(lVar50 + 0xb8));
                      *(undefined8 *)(lVar50 + 0x168) = uVar31;
                      local_418 = local_418 + 1;
                      goto LAB_00e3dd55;
                    }
                  }
LAB_00e3dd40:
                    /* try { // try from 00e3dd50 to 00e3deaa has its CatchHandler @ 00e3f8c4 */
                  register_resource(this,(rglResource *)(prVar51 + -8),param_2,param_3);
LAB_00e3dd55:
                  iVar40 = iVar40 + 1;
                  prVar51 = prVar51 + 0x1b0;
                } while (iVar40 < (int)local_3d4);
              }
              uVar19 = local_3d4;
              if (local_3d4 != local_418) {
                p_Var22 = ::operator_new(0x18);
                *(undefined8 *)p_Var22 = 0;
                *(undefined8 *)(p_Var22 + 8) = 0;
                goto LAB_00e3d412;
              }
                    /* try { // try from 00e3f3ee to 00e3f8be has its CatchHandler @ 00e3f8c4 */
              rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
              rglCritical_section::enter((rglCritical_section *)directx_cs,true);
              rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
              if (prVar36 != (rglTexture *)0x0) {
                prVar48 = prVar36 + *puVar21 * 0x1b0;
                while (prVar36 != prVar48) {
                  prVar49 = prVar48 + -0x1b0;
                  if ((code *)**(undefined8 **)prVar49 == rglMaterial::~rglMaterial) {
                    *(undefined ***)prVar49 = &PTR__rglMaterial_0141c160;
                    rglString::~rglString((rglString *)(prVar48 + -0xf8));
                    *(undefined ***)prVar49 = &PTR__rglResource_01417340;
                    rglString::~rglString((rglString *)(prVar48 + -0x1a8));
                    prVar48 = prVar49;
                  }
                  else {
                    (*(code *)**(undefined8 **)prVar49)(prVar49);
                    prVar48 = prVar49;
                  }
                }
                operator_delete__(puVar21);
              }
              rglCritical_section::leave((rglCritical_section *)directx_cs,true);
              uVar31 = rglString::char_p((rglString *)(param_1 + 8));
              rgl_post_warning_line("Updated %d materials on %s",(ulong)uVar19,uVar31);
            }
          }
        }
        else {
          (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_3d4);
          uVar20 = (ulong)(int)local_3d4;
          if (local_3d4 != 0) {
            uVar44 = 0xffffffffffffffff;
            if (uVar20 < 0x24000000000001) {
              uVar44 = uVar20 * 0x388 + 8;
            }
            puVar21 = operator_new__(uVar44);
            prVar36 = (rglTexture *)(puVar21 + 1);
            *puVar21 = uVar20;
            lVar50 = uVar20 - 1;
            prVar48 = prVar36;
            do {
              *(undefined ***)prVar48 = &PTR__rglResource_01417340;
                    /* try { // try from 00e3d4f4 to 00e3d4f8 has its CatchHandler @ 00e3fac2 */
              rglString::rglString((rglString *)(prVar48 + 8));
              *(undefined4 *)(prVar48 + 0xa0) = 0;
              *(undefined4 *)(prVar48 + 0xa4) = 0xffffffff;
              *(undefined4 *)(prVar48 + 0xa8) = 0;
              *(undefined ***)prVar48 = &PTR__rglShader_0141c128;
                    /* try { // try from 00e3d529 to 00e3d52d has its CatchHandler @ 00e3fabb */
              rglString::rglString((rglString *)(prVar48 + 0xc0));
                    /* try { // try from 00e3d535 to 00e3d539 has its CatchHandler @ 00e3fab4 */
              rglString::rglString((rglString *)(prVar48 + 0x158));
                    /* try { // try from 00e3d541 to 00e3d545 has its CatchHandler @ 00e3fa77 */
              rglString::rglString((rglString *)(prVar48 + 0x1f0));
                    /* try { // try from 00e3d550 to 00e3d554 has its CatchHandler @ 00e3f9ff */
              rglString::rglString((rglString *)(prVar48 + 0x288));
              prVar48[0x380] = (rglTexture)0x0;
              *(undefined4 *)(prVar48 + 0xac) = 0;
              *(undefined4 *)(prVar48 + 0xb4) = 0;
              *(undefined4 *)(prVar48 + 0x370) = 0;
              *(undefined4 *)(prVar48 + 0xb8) = 0;
              prVar49 = prVar48 + 800;
              do {
                *(undefined4 *)prVar49 = 0xffffffff;
                *(undefined4 *)(prVar49 + 0xc) = 0;
                prVar23 = prVar49 + 0x14;
                *(undefined4 *)(prVar49 + 4) = 1;
                *(undefined4 *)(prVar49 + 8) = 1;
                prVar49 = prVar23;
              } while (prVar48 + 0x370 != prVar23);
              lVar50 = lVar50 + -1;
              *(undefined4 *)(prVar48 + 0x374) = 0;
              *(ulong *)(prVar48 + 0x378) = 0;
              *(undefined4 *)(prVar48 + 0xb0) = 0;
              prVar48 = prVar48 + 0x388;
            } while (lVar50 != -1);
            if ((int)local_3d4 < 1) {
              local_428 = 0;
            }
            else {
              local_428 = 0;
              iVar40 = 0;
              prVar51 = (rglString *)(puVar21 + 2);
              do {
                if (*(code **)(*(long *)(prVar51 + -8) + 0x18) == rglShader::read) {
                    /* try { // try from 00e3d630 to 00e3d634 has its CatchHandler @ 00e3f8c4 */
                  rglString::rglString(local_218);
                    /* try { // try from 00e3d63e to 00e3d73e has its CatchHandler @ 00e3f9dd */
                  (**(code **)(*(long *)param_1 + 0x78))(param_1,prVar51);
                  (**(code **)(*(long *)param_1 + 0x98))(param_1,prVar51 + 0xa4);
                  (**(code **)(*(long *)param_1 + 0x98))(param_1,prVar51 + 0xac);
                  (**(code **)(*(long *)param_1 + 0x78))(param_1,prVar51 + 0x280);
                  (**(code **)(*(long *)param_1 + 0x88))(param_1,prVar51 + 0xb0);
                  if (3 < *(int *)(prVar51 + 0x368)) {
                    /* try { // try from 00e3d863 to 00e3d8a3 has its CatchHandler @ 00e3f9dd */
                    uVar31 = rglString::char_p(prVar51);
                    rgl_error("Number of elternatives exceeds %d for material %s.",3,uVar31);
                  }
                  iVar41 = 0;
                  prVar46 = prVar51 + 0xb8;
                  if (0 < *(int *)(prVar51 + 0xb0)) {
                    do {
                      (**(code **)(*(long *)param_1 + 0x78))(param_1,prVar46);
                      iVar41 = iVar41 + 1;
                      prVar46 = prVar46 + 0x98;
                    } while (iVar41 < *(int *)(prVar51 + 0xb0));
                  }
                  (**(code **)(*(long *)param_1 + 0x88))(param_1,prVar51 + 0x368);
                  iVar41 = *(int *)(prVar51 + 0x368);
                  if (4 < iVar41) {
                    uVar31 = rglString::char_p(prVar51);
                    rgl_error("Number of stages exceeds %d for material %s.",4,uVar31);
                    iVar41 = *(int *)(prVar51 + 0x368);
                  }
                  iVar45 = 0;
                  prVar46 = prVar51 + 0x318;
                  if (0 < iVar41) {
                    do {
                      (**(code **)(*(long *)param_1 + 0x88))(param_1,prVar46);
                      (**(code **)(*(long *)param_1 + 0x98))(param_1,prVar46 + 4);
                      (**(code **)(*(long *)param_1 + 0x98))(param_1,prVar46 + 8);
                      (**(code **)(*(long *)param_1 + 0x98))(param_1,prVar46 + 0xc);
                      iVar45 = iVar45 + 1;
                      prVar46 = prVar46 + 0x14;
                    } while (iVar45 < *(int *)(prVar51 + 0x368));
                  }
                  if (((*(uint *)(prVar51 + 0xa4) & 0x2000) != 0) &&
                     ((int)*(uint *)(prVar51 + 0xa4) < 0)) {
                    /* try { // try from 00e3d8c4 to 00e3d8c8 has its CatchHandler @ 00e3f9dd */
                    rgl_warning(
                               "Only non-skinned HLSL shaders could have rgl_shf_uses_instancing flag, it will be ignored!"
                               );
                    *(uint *)(prVar51 + 0xa4) = *(uint *)(prVar51 + 0xa4) & 0xffffdfff;
                  }
                  rglString::~rglString(local_218);
                }
                else {
                    /* try { // try from 00e3d8b6 to 00e3d8b7 has its CatchHandler @ 00e3f8c4 */
                  (**(code **)(*(long *)(prVar51 + -8) + 0x18))
                            ((rglResource *)(prVar51 + -8),param_1);
                }
                if ((rgl_config._196_4_ != 0) && (param_4)) {
                  lVar24 = *(long *)(this + 0x4b0);
                  lVar50 = *(long *)(this + 0x4a8);
                  if (lVar24 - lVar50 >> 3 != 0) {
                    uVar20 = 0;
LAB_00e3d7bb:
                    lVar15 = *(long *)(lVar50 + uVar20 * 8);
                    if (*(int *)(lVar15 + 0x1c) == 0) goto LAB_00e3d7a8;
                    /* try { // try from 00e3d7d5 to 00e3d843 has its CatchHandler @ 00e3f8c4 */
                    cVar18 = rglString::same_as((rglString *)(lVar15 + 8),prVar51);
                    if (cVar18 == '\0') {
                      lVar50 = *(long *)(this + 0x4a8);
                      lVar24 = *(long *)(this + 0x4b0);
                      goto LAB_00e3d7a8;
                    }
                    lVar50 = *(long *)(*(long *)(this + 0x4a8) + uVar20 * 8);
                    /* try { // try from 00e3d8ee to 00e3da65 has its CatchHandler @ 00e3f8c4 */
                    rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
                    rglCritical_section::enter((rglCritical_section *)directx_cs,true);
                    rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
                    *(undefined4 *)(lVar50 + 0xb4) = *(undefined4 *)(prVar51 + 0xac);
                    *(undefined4 *)(lVar50 + 0xb8) = *(undefined4 *)(prVar51 + 0xb0);
                    rglString::operator=((rglString *)(lVar50 + 0xc0),prVar51 + 0xb8);
                    rglString::operator=((rglString *)(lVar50 + 0x158),prVar51 + 0x150);
                    rglString::operator=((rglString *)(lVar50 + 0x1f0),prVar51 + 0x1e8);
                    rglString::operator=((rglString *)(lVar50 + 0x288),prVar51 + 0x280);
                    *(undefined4 *)(lVar50 + 0x370) = *(undefined4 *)(prVar51 + 0x368);
                    lVar24 = 0;
                    do {
                      *(undefined8 *)(lVar50 + 800 + lVar24) =
                           *(undefined8 *)(prVar51 + lVar24 + 0x318);
                      *(undefined8 *)(lVar50 + 0x328 + lVar24) =
                           *(undefined8 *)(prVar51 + lVar24 + 800);
                      *(undefined4 *)(lVar50 + 0x330 + lVar24) =
                           *(undefined4 *)(prVar51 + lVar24 + 0x328);
                      iVar41 = rgl_HLSL_mode;
                      lVar24 = lVar24 + 0x14;
                    } while (lVar24 != 0x50);
                    *(undefined1 *)(lVar50 + 0x380) = 0;
                    if ((iVar41 == 0) || ((*(byte *)(lVar50 + 0xaf) & 0x20) == 0)) {
LAB_00e3d9e2:
                      *(undefined1 *)(lVar50 + 0x380) = 1;
                    }
                    else {
                    /* try { // try from 00e3e273 to 00e3e2f6 has its CatchHandler @ 00e3f8c4 */
                      uVar31 = add_technique((rglResource_manager *)rgl_rm,
                                             (rglString *)(lVar50 + 0x288));
                      *(undefined8 *)(lVar50 + 0x378) = uVar31;
                      if (*(char *)(lVar50 + 0x380) == '\0') goto LAB_00e3d9e2;
                    }
                    rglCritical_section::leave((rglCritical_section *)directx_cs,true);
                    local_428 = local_428 + 1;
                    goto LAB_00e3d80d;
                  }
                }
LAB_00e3d7f8:
                register_resource(this,(rglResource *)(prVar51 + -8),param_2,param_3);
LAB_00e3d80d:
                iVar40 = iVar40 + 1;
                prVar51 = prVar51 + 0x388;
              } while (iVar40 < (int)local_3d4);
            }
            uVar19 = local_3d4;
            if (local_3d4 != local_428) {
              p_Var22 = ::operator_new(0x18);
              *(undefined8 *)p_Var22 = 0;
              *(undefined8 *)(p_Var22 + 8) = 0;
              goto LAB_00e3d412;
            }
                    /* try { // try from 00e3ed8b to 00e3eeda has its CatchHandler @ 00e3f8c4 */
            rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
            rglCritical_section::enter((rglCritical_section *)directx_cs,true);
            rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
            if (prVar36 != (rglTexture *)0x0) {
              prVar48 = prVar36 + *puVar21 * 0x388;
              while (prVar36 != prVar48) {
                prVar49 = prVar48 + -0x388;
                if ((code *)**(undefined8 **)prVar49 == rglShader::~rglShader) {
                  prVar51 = (rglString *)(prVar48 + -0x100);
                  *(undefined ***)prVar49 = &PTR__rglShader_0141c128;
                  rglString::~rglString(prVar51);
                  do {
                    prVar51 = prVar51 + -0x98;
                    rglString::~rglString(prVar51);
                  } while (prVar51 != (rglString *)(prVar48 + -0x2c8));
                  *(undefined ***)prVar49 = &PTR__rglResource_01417340;
                  rglString::~rglString((rglString *)(prVar48 + -0x380));
                  prVar48 = prVar49;
                }
                else {
                  (*(code *)**(undefined8 **)prVar49)(prVar49);
                  prVar48 = prVar49;
                }
              }
              operator_delete__(puVar21);
            }
            rglCritical_section::leave((rglCritical_section *)directx_cs,true);
            uVar31 = rglString::char_p((rglString *)(param_1 + 8));
            rgl_post_warning_line("Updated %d shaders on %s",(ulong)uVar19,uVar31);
          }
        }
      }
      else {
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_3d4);
        uVar20 = (ulong)(int)local_3d4;
        if (local_3d4 != 0) {
          uVar44 = 0xffffffffffffffff;
          if (uVar20 < 0x75000000000001) {
            uVar44 = uVar20 * 0x118 + 8;
          }
          puVar21 = operator_new__(uVar44);
          *puVar21 = uVar20;
          lVar50 = uVar20 - 1;
          prVar36 = (rglTexture *)(puVar21 + 1);
          prVar48 = prVar36;
          do {
            *(undefined ***)prVar48 = &PTR__rglResource_01417340;
                    /* try { // try from 00e3d1dc to 00e3d1e0 has its CatchHandler @ 00e3f975 */
            rglString::rglString((rglString *)(prVar48 + 8));
            lVar50 = lVar50 + -1;
            *(undefined4 *)(prVar48 + 0xa0) = 0;
            *(undefined4 *)(prVar48 + 0xa4) = 0xffffffff;
            *(undefined4 *)(prVar48 + 0xa8) = 0;
            *(undefined ***)prVar48 = &PTR__rglTexture_0141c100;
            prVar48[0xac] = (rglTexture)0x0;
            *(undefined4 *)(prVar48 + 0xb0) = 0xffffffff;
            *(undefined4 *)(prVar48 + 0xb4) = 0;
            *(ulong *)(prVar48 + 0xd8) = 0;
            *(undefined4 *)(prVar48 + 0xe0) = 0xffffffff;
            *(undefined4 *)(prVar48 + 0xe4) = 0xffffffff;
            *(undefined4 *)(prVar48 + 0xe8) = 0xffffffff;
            *(undefined4 *)(prVar48 + 0xbc) = 0;
            *(undefined4 *)(prVar48 + 0xc0) = 0x80;
            *(undefined4 *)(prVar48 + 0xc4) = 0x80;
            *(undefined4 *)(prVar48 + 0xd0) = 0;
            *(undefined4 *)(prVar48 + 0xcc) = 0;
            *(undefined4 *)(prVar48 + 0x10c) = 0;
            *(undefined4 *)(prVar48 + 0x110) = 0xffffffff;
            *(undefined4 *)(prVar48 + 200) = 0;
            *(undefined4 *)(prVar48 + 0xd4) = 0;
            *(undefined4 *)(prVar48 + 0xf4) = 0;
            *(undefined4 *)(prVar48 + 0xf8) = 0;
            *(ulong *)(prVar48 + 0x100) = 0;
            *(undefined4 *)(prVar48 + 0xec) = 0;
            *(undefined4 *)(prVar48 + 0xb8) = 0;
            prVar48[0xf0] = (rglTexture)0x0;
            prVar48 = prVar48 + 0x118;
          } while (lVar50 != -1);
          if ((int)local_3d4 < 1) {
            local_418 = 0;
          }
          else {
            local_418 = 0;
            iVar40 = 0;
            puVar27 = puVar21 + 0x18;
            do {
                    /* try { // try from 00e3d30e to 00e3d4c0 has its CatchHandler @ 00e3f8c4 */
              (**(code **)(*(long *)param_1 + 0x78))(param_1,(rglString *)(puVar27 + -0x16));
              (**(code **)(*(long *)param_1 + 0x88))(param_1,puVar27);
              uVar17 = rgl_config._196_4_;
              *(uint *)puVar27 = (uint)*puVar27 & 0xefffffff;
              if ((uVar17 != 0) && (param_4)) {
                lVar24 = *(long *)(this + 0x480);
                lVar50 = *(long *)(this + 0x478);
                if (lVar24 - lVar50 >> 3 != 0) {
                  uVar20 = 0;
                  do {
                    lVar15 = *(long *)(lVar50 + uVar20 * 8);
                    if (*(int *)(lVar15 + 0x1c) != 0) {
                      cVar18 = rglString::same_as((rglString *)(lVar15 + 8),
                                                  (rglString *)(puVar27 + -0x16));
                      if (cVar18 != '\0') {
                        rglTexture::update(*(rglTexture **)(*(long *)(this + 0x478) + uVar20 * 8),
                                           (rglTexture *)(puVar27 + -0x17),*param_3,
                                           (rglString *)(this + 0x610));
                        local_418 = local_418 + 1;
                        goto LAB_00e3d3c7;
                      }
                      lVar50 = *(long *)(this + 0x478);
                      lVar24 = *(long *)(this + 0x480);
                    }
                    uVar20 = uVar20 + 1;
                  } while (uVar20 < (ulong)(lVar24 - lVar50 >> 3));
                }
              }
              register_resource(this,(rglResource *)(puVar27 + -0x17),param_2,param_3);
LAB_00e3d3c7:
              iVar40 = iVar40 + 1;
              puVar27 = puVar27 + 0x23;
            } while (iVar40 < (int)local_3d4);
          }
          uVar19 = local_3d4;
          if (local_3d4 == local_418) {
            rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
            rglCritical_section::enter((rglCritical_section *)directx_cs,true);
            rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
            if (prVar36 != (rglTexture *)0x0) {
              prVar48 = prVar36 + *puVar21 * 0x118;
              while (prVar49 = prVar48, prVar36 != prVar48) {
                while( true ) {
                  prVar48 = prVar49 + -0x118;
                  if ((code *)**(undefined8 **)prVar48 == rglTexture::~rglTexture) break;
                  (*(code *)**(undefined8 **)prVar48)(prVar48);
                  prVar49 = prVar48;
                  if (prVar36 == prVar48) goto LAB_00e3ec0f;
                }
                *(undefined ***)prVar48 = &PTR__rglTexture_0141c100;
                rglTexture::_delete_Imp(prVar48);
                *(undefined ***)prVar48 = &PTR__rglResource_01417340;
                rglString::~rglString((rglString *)(prVar49 + -0x110));
              }
LAB_00e3ec0f:
              operator_delete__(puVar21);
            }
                    /* try { // try from 00e3ec23 to 00e3ec41 has its CatchHandler @ 00e3f8c4 */
            rglCritical_section::leave((rglCritical_section *)directx_cs,true);
            uVar31 = rglString::char_p((rglString *)(param_1 + 8));
            rgl_post_warning_line("Updated %d textures on %s",(ulong)uVar19,uVar31);
          }
          else {
            p_Var22 = ::operator_new(0x18);
            *(undefined8 *)p_Var22 = 0;
            *(undefined8 *)(p_Var22 + 8) = 0;
LAB_00e3d412:
            *(rglTexture **)(p_Var22 + 0x10) = prVar36;
            std::__detail::_List_node_base::_M_hook(p_Var22);
            *(long *)(this + 0x560) = *(long *)(this + 0x560) + 1;
          }
        }
      }
    }
    else {
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_3d4);
      uVar20 = (ulong)(int)local_3d4;
      if (local_3d4 != 0) {
        uVar44 = 0xffffffffffffffff;
        if (uVar20 < 0x21800000000001) {
          uVar44 = uVar20 * 0x3d0 + 8;
        }
        puVar21 = operator_new__(uVar44);
        this_00 = (rglMesh *)(puVar21 + 1);
        lVar50 = uVar20 - 1;
        *puVar21 = uVar20;
        prVar42 = this_00;
        do {
          *(undefined ***)prVar42 = &PTR__rglResource_01417340;
                    /* try { // try from 00e3cc3f to 00e3cc43 has its CatchHandler @ 00e3f93a */
          rglString::rglString((rglString *)(prVar42 + 8));
          *(undefined4 *)(prVar42 + 0xa0) = 0;
          *(undefined4 *)(prVar42 + 0xa4) = 0xffffffff;
          *(undefined4 *)(prVar42 + 0xa8) = 0;
          *(undefined ***)prVar42 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00e3cc71 to 00e3cc75 has its CatchHandler @ 00e3f9c5 */
          rglString::rglString((rglString *)(prVar42 + 0xb8));
          lVar50 = lVar50 + -1;
          *(ulong *)(prVar42 + 0x1b8) = 0;
          *(ulong *)(prVar42 + 0x1c0) = 0;
          *(ulong *)(prVar42 + 0x1c8) = 0;
          *(ulong *)(prVar42 + 0x1d0) = 0;
          *(ulong *)(prVar42 + 0x1d8) = 0;
          *(ulong *)(prVar42 + 0x1e0) = 0;
          *(ulong *)(prVar42 + 0x1e8) = 0;
          *(ulong *)(prVar42 + 0x1f0) = 0;
          *(ulong *)(prVar42 + 0x1f8) = 0;
          *(ulong *)(prVar42 + 0x200) = 0;
          *(ulong *)(prVar42 + 0x208) = 0;
          *(ulong *)(prVar42 + 0x210) = 0;
          *(ulong *)(prVar42 + 0x218) = 0;
          *(ulong *)(prVar42 + 0x220) = 0;
          *(ulong *)(prVar42 + 0x228) = 0;
          *(ulong *)(prVar42 + 0x238) = 0;
          *(ulong *)(prVar42 + 0x240) = 0;
          *(ulong *)(prVar42 + 0x248) = 0;
          *(undefined4 *)(prVar42 + 0x270) = 0;
          *(ulong *)(prVar42 + 0x260) = 0;
          *(ulong *)(prVar42 + 0x268) = 0;
          *(undefined4 *)(prVar42 + 700) = 0xffffffff;
          *(undefined4 *)(prVar42 + 0x2c0) = 0xffffffff;
          *(undefined4 *)(prVar42 + 0x2c4) = 0;
          *(undefined4 *)(prVar42 + 0x2c8) = 2;
          prVar42[0x2cc] = (rglMesh)0x1;
          *(undefined4 *)(prVar42 + 0x2d0) = 0;
          *(undefined4 *)(prVar42 + 0x2d4) = 0;
          *(undefined4 *)(prVar42 + 0x2dc) = 0xffffffff;
          *(undefined4 *)(prVar42 + 0x2e0) = 0xffffffff;
          *(undefined4 *)(prVar42 + 0x2e4) = 0;
          *(undefined4 *)(prVar42 + 0x2e8) = 2;
          prVar42[0x2ec] = (rglMesh)0x1;
          *(undefined4 *)(prVar42 + 0x2f0) = 0;
          *(undefined4 *)(prVar42 + 0x2f4) = 0;
          *(undefined4 *)(prVar42 + 0x3c4) = 0;
          *(undefined4 *)(prVar42 + 0x394) = 0;
          *(undefined4 *)(prVar42 + 0x398) = 0;
          *(undefined4 *)(prVar42 + 0x39c) = 0;
          *(undefined4 *)(prVar42 + 0x3a4) = 0;
          *(undefined4 *)(prVar42 + 0x3a8) = 0;
          *(undefined4 *)(prVar42 + 0x3ac) = 0;
          *(undefined4 *)(prVar42 + 0x3b4) = 0;
          *(undefined4 *)(prVar42 + 0x3b8) = 0;
          *(undefined4 *)(prVar42 + 0x3bc) = 0;
          *(ulong *)(prVar42 + 0xb0) = 0;
          prVar42[0x230] = (rglMesh)0x1;
          prVar42[0x231] = (rglMesh)0x1;
          *(undefined4 *)(prVar42 + 0x170) = 0;
          *(ulong *)(prVar42 + 0x150) = 0;
          *(undefined4 *)(prVar42 + 0x158) = 0;
          *(undefined4 *)(prVar42 + 0x15c) = 0;
          prVar42[0x160] = (rglMesh)0x0;
          *(undefined4 *)(prVar42 + 0x164) = 0xffffffff;
          *(undefined4 *)(prVar42 + 0x168) = 0xffffffff;
          *(undefined4 *)(prVar42 + 600) = 0xbf800000;
          *(undefined4 *)(prVar42 + 0x25c) = 0xbf800000;
          *(undefined4 *)(prVar42 + 0x278) = 0x3f800000;
          *(undefined4 *)(prVar42 + 0x27c) = 0;
          *(undefined4 *)(prVar42 + 0x280) = 0;
          *(undefined4 *)(prVar42 + 0x288) = 0;
          *(undefined4 *)(prVar42 + 0x28c) = 0x3f800000;
          *(undefined4 *)(prVar42 + 0x290) = 0;
          *(undefined4 *)(prVar42 + 0x298) = 0;
          *(undefined4 *)(prVar42 + 0x29c) = 0;
          *(undefined4 *)(prVar42 + 0x2a0) = 0x3f800000;
          *(undefined4 *)(prVar42 + 0x2a8) = 0;
          *(undefined4 *)(prVar42 + 0x2ac) = 0;
          *(undefined4 *)(prVar42 + 0x2b0) = 0;
          *(undefined4 *)(prVar42 + 0x33c) = 0x3f800000;
          *(undefined4 *)(prVar42 + 0x340) = 0;
          *(undefined4 *)(prVar42 + 0x344) = 0;
          *(undefined4 *)(prVar42 + 0x34c) = 0;
          *(undefined4 *)(prVar42 + 0x350) = 0x3f800000;
          *(undefined4 *)(prVar42 + 0x354) = 0;
          *(undefined4 *)(prVar42 + 0x35c) = 0;
          *(undefined4 *)(prVar42 + 0x360) = 0;
          *(undefined4 *)(prVar42 + 0x364) = 0x3f800000;
          *(undefined4 *)(prVar42 + 0x36c) = 0;
          *(undefined4 *)(prVar42 + 0x370) = 0;
          *(undefined4 *)(prVar42 + 0x374) = 0;
          *(undefined4 *)(prVar42 + 0x2b8) = 0xffff;
          *(undefined4 *)(prVar42 + 0x2fc) = 0x3f800000;
          *(undefined4 *)(prVar42 + 0x300) = 0;
          *(undefined4 *)(prVar42 + 0x304) = 0;
          *(undefined4 *)(prVar42 + 0x30c) = 0;
          *(undefined4 *)(prVar42 + 0x310) = 0x3f800000;
          *(undefined4 *)(prVar42 + 0x314) = 0;
          *(undefined4 *)(prVar42 + 0x31c) = 0;
          *(undefined4 *)(prVar42 + 800) = 0;
          *(undefined4 *)(prVar42 + 0x324) = 0x3f800000;
          *(undefined4 *)(prVar42 + 0x32c) = 0;
          *(undefined4 *)(prVar42 + 0x330) = 0;
          *(undefined4 *)(prVar42 + 0x334) = 0;
          prVar42[0x174] = (rglMesh)0x0;
          *(undefined4 *)(prVar42 + 0x178) = 0x3f800000;
          *(undefined4 *)(prVar42 + 0x17c) = 0;
          *(undefined4 *)(prVar42 + 0x180) = 0;
          *(undefined4 *)(prVar42 + 0x188) = 0;
          *(undefined4 *)(prVar42 + 0x18c) = 0x3f800000;
          *(undefined4 *)(prVar42 + 400) = 0;
          *(undefined4 *)(prVar42 + 0x198) = 0;
          *(undefined4 *)(prVar42 + 0x19c) = 0;
          *(undefined4 *)(prVar42 + 0x1a0) = 0x3f800000;
          *(undefined4 *)(prVar42 + 0x1a8) = 0;
          *(undefined4 *)(prVar42 + 0x1ac) = 0;
          *(undefined4 *)(prVar42 + 0x1b0) = 0;
          *(undefined4 *)(prVar42 + 0x16c) = 0;
          *(undefined4 *)(prVar42 + 0x37c) = 0x80;
          *(ulong *)(prVar42 + 0x388) = 0;
          *(undefined4 *)(prVar42 + 0x390) = 0;
          prVar42[0x3c8] = (rglMesh)0x0;
          *(ulong *)(prVar42 + 0x250) = 0;
          prVar42[0x3c9] = (rglMesh)0x0;
          *(undefined4 *)(prVar42 + 0x234) = 0xffffffff;
          prVar42 = prVar42 + 0x3d0;
        } while (lVar50 != -1);
                    /* try { // try from 00e3d0d0 to 00e3d1b5 has its CatchHandler @ 00e3f8c4 */
        p_Var22 = ::operator_new(0x18);
        *(undefined8 *)p_Var22 = 0;
        *(undefined8 *)(p_Var22 + 8) = 0;
        *(rglMesh **)(p_Var22 + 0x10) = this_00;
        std::__detail::_List_node_base::_M_hook(p_Var22);
        *(long *)(this + 0x560) = *(long *)(this + 0x560) + 1;
        if (0 < (int)local_3d4) {
          iVar40 = 0;
          do {
            rglMesh::read(this_00,param_1,local_3d0);
            this_00[0x3c8] = (rglMesh)0x1;
            register_resource(this,(rglResource *)this_00,param_2,param_3);
            iVar40 = iVar40 + 1;
            this_00 = this_00 + 0x3d0;
          } while (iVar40 < (int)local_3d4);
        }
      }
    }
LAB_00e3d145:
    (**(code **)(*(long *)param_1 + 0x78))(param_1,local_358);
  } while( true );
LAB_00e3dcc8:
  uVar20 = uVar20 + 1;
  if ((ulong)(lVar24 - lVar50 >> 3) <= uVar20) goto LAB_00e3dd40;
  goto LAB_00e3dcdb;
LAB_00e3d7a8:
  uVar20 = uVar20 + 1;
  if ((ulong)(lVar24 - lVar50 >> 3) <= uVar20) goto LAB_00e3d7f8;
  goto LAB_00e3d7bb;
}

