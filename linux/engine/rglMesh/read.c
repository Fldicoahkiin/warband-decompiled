// rglMesh::read(rglIO_Stream&, int)  Linux 0xe0dd10

/* rglMesh::read(rglIO_Stream&, int) */

void __thiscall rglMesh::read(rglMesh *this,rglIO_Stream *param_1,int param_2)

{
  rglString *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  rglMesh rVar4;
  rglMesh *prVar5;
  bool bVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  void *pvVar10;
  ulong *puVar11;
  ulong *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  ulong uVar15;
  void *__dest;
  undefined4 *puVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  float *pfVar20;
  undefined2 *puVar21;
  undefined2 *puVar22;
  int *piVar23;
  int iVar24;
  long lVar25;
  ulong uVar26;
  int iVar27;
  long lVar28;
  size_t __n;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *this_01;
  long in_FS_OFFSET;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  long local_128;
  long local_120;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  undefined1 local_f8 [4];
  int local_f4;
  int local_f0;
  int local_ec;
  undefined1 local_e8 [4];
  undefined1 local_e4 [12];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_d8);
  this_00 = (rglString *)(this + 8);
                    /* try { // try from 00e0dd5e to 00e0ec18 has its CatchHandler @ 00e0ec1e */
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this_00);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x158);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,(rglString *)(this + 0xb8));
  lVar7 = rglResource_manager::get_material_for_mesh
                    ((rglResource_manager *)rgl_rm,(rglString *)(this + 0xb8),this_00);
  *(long *)(this + 0x150) = lVar7;
  if (lVar7 != 0) {
    *(int *)(lVar7 + 0x1a0) = *(int *)(lVar7 + 0x1a0) + 1;
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_108);
  uVar18 = (ulong)local_108;
  lVar7 = *(long *)(this + 0x1f0) - *(long *)(this + 0x1e8) >> 3;
  uVar8 = lVar7 * -0x5555555555555555;
  if (uVar8 < uVar18) {
    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8),
               uVar18 + lVar7 * 0x5555555555555555);
  }
  else if (uVar18 < uVar8) {
    *(ulong *)(this + 0x1f0) = *(long *)(this + 0x1e8) + uVar18 * 0x18;
  }
  if (0 < local_108) {
    lVar7 = *(long *)(this + 0x1e8);
    lVar25 = 0;
    iVar27 = 0;
    do {
      lVar7 = lVar7 + lVar25;
      plVar9 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar7);
      plVar9 = (long *)(**(code **)(*plVar9 + 0xb0))(plVar9,lVar7 + 4);
      (**(code **)(*plVar9 + 0xb0))(plVar9,lVar7 + 8);
      lVar7 = *(long *)(this + 0x1e8);
      iVar27 = iVar27 + 1;
      puVar19 = (undefined8 *)(lVar7 + lVar25);
      lVar25 = lVar25 + 0x18;
      *(undefined8 *)((long)puVar19 + 0xc) = *puVar19;
      *(undefined4 *)((long)puVar19 + 0x14) = *(undefined4 *)(puVar19 + 1);
    } while (iVar27 < local_108);
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_fc);
  lVar7 = *(long *)(this + 0x208);
  uVar8 = (ulong)local_fc;
  uVar18 = lVar7 - *(long *)(this + 0x200) >> 5;
  if (uVar18 < uVar8) {
    std::vector<rglVertex_group,std::allocator<rglVertex_group>>::_M_default_append
              ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(this + 0x200),
               uVar8 - uVar18);
  }
  else if (uVar8 < uVar18) {
    lVar25 = *(long *)(this + 0x200) + uVar8 * 0x20;
    if (lVar7 != lVar25) {
      lVar28 = lVar25;
      do {
        if (*(void **)(lVar28 + 8) != (void *)0x0) {
          ::operator_delete(*(void **)(lVar28 + 8));
        }
        lVar28 = lVar28 + 0x20;
      } while (lVar7 != lVar28);
    }
    *(long *)(this + 0x208) = lVar25;
  }
  local_128 = 0;
  iVar27 = 0;
  if (0 < local_fc) {
    do {
      lVar7 = local_128 + *(long *)(this + 0x200);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar7);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_f4);
      puVar16 = *(undefined4 **)(lVar7 + 0x10);
      pvVar10 = *(void **)(lVar7 + 8);
      uVar18 = (ulong)local_f4;
      __n = (long)puVar16 - (long)pvVar10;
      uVar8 = (long)__n >> 3;
      if (uVar8 < uVar18) {
        uVar18 = uVar18 - uVar8;
        if ((ulong)(*(long *)(lVar7 + 0x18) - (long)puVar16 >> 3) < uVar18) {
          if (0x1fffffffffffffff - uVar8 < uVar18) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e0ec45 to 00e0ec53 has its CatchHandler @ 00e0ec1e */
            std::__throw_length_error("vector::_M_default_append");
          }
          uVar26 = uVar18;
          if (uVar18 <= uVar8) {
            uVar26 = uVar8;
          }
          uVar15 = uVar8 + uVar26;
          if ((CARRY8(uVar8,uVar26)) || (0x1fffffffffffffff < uVar15)) {
            uVar15 = 0xfffffffffffffff8;
LAB_00e0e97c:
            __dest = ::operator_new(uVar15);
            pvVar10 = *(void **)(lVar7 + 8);
            lVar25 = uVar15 + (long)__dest;
            __n = *(long *)(lVar7 + 0x10) - (long)pvVar10;
            uVar8 = (long)__n >> 3;
          }
          else {
            lVar25 = 0;
            __dest = (void *)0x0;
            if (uVar15 != 0) {
              uVar15 = uVar15 * 8;
              goto LAB_00e0e97c;
            }
          }
          if (uVar8 != 0) {
            __dest = memmove(__dest,pvVar10,__n);
            pvVar10 = *(void **)(lVar7 + 8);
          }
          puVar16 = (undefined4 *)(__n + (long)__dest);
          uVar8 = uVar18;
          do {
            *puVar16 = 0;
            puVar16[1] = 0;
            puVar16 = puVar16 + 2;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
          if (pvVar10 != (void *)0x0) {
            ::operator_delete(pvVar10);
          }
          *(void **)(lVar7 + 8) = __dest;
          *(undefined4 **)(lVar7 + 0x10) = (undefined4 *)(__n + (long)__dest) + uVar18 * 2;
          *(long *)(lVar7 + 0x18) = lVar25;
        }
        else {
          puVar14 = puVar16;
          uVar8 = uVar18;
          do {
            *puVar14 = 0;
            puVar14[1] = 0;
            puVar14 = puVar14 + 2;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
          *(undefined4 **)(lVar7 + 0x10) = puVar16 + uVar18 * 2;
        }
      }
      else if (uVar18 < uVar8) {
        *(void **)(lVar7 + 0x10) = (void *)((long)pvVar10 + uVar18 * 8);
      }
      lVar25 = 0;
      iVar24 = 0;
      if (0 < local_f4) {
        do {
          lVar28 = lVar25 + *(long *)(lVar7 + 8);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar28);
          (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar28 + 4);
          iVar24 = iVar24 + 1;
          lVar25 = lVar25 + 8;
        } while (iVar24 < local_f4);
      }
      iVar27 = iVar27 + 1;
      local_128 = local_128 + 0x20;
    } while (iVar27 < local_fc);
  }
  rgl_num_current_vertices = local_108;
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x270);
  iVar27 = *(int *)(this + 0x270);
  if (iVar27 != 0) {
    if (0x1fc0000000000000 < (ulong)(long)iVar27) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar10 = operator_new__((long)iVar27 * 4);
    uVar8 = (ulong)*(int *)(this + 0x270);
    *(void **)(this + 0x268) = pvVar10;
    uVar18 = 0xffffffffffffffff;
    if (uVar8 < 0x2a8000000000001) {
      uVar18 = uVar8 * 0x30 + 8;
    }
    puVar11 = operator_new__(uVar18);
    uVar18 = 0;
    *puVar11 = uVar8;
    puVar12 = puVar11 + 1;
    if (uVar8 != 0) {
      do {
        uVar18 = uVar18 + 1;
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = 0;
        puVar12[3] = 0;
        puVar12[4] = 0;
        puVar12[5] = 0;
        puVar12 = puVar12 + 6;
      } while (uVar8 != uVar18);
    }
    *(ulong **)(this + 0x260) = puVar11 + 1;
    if (0 < *(int *)(this + 0x270)) {
      local_120 = 0;
      local_128 = 0;
      iVar27 = 0;
      do {
        (**(code **)(*(long *)param_1 + 0x88))(param_1,local_128 + *(long *)(this + 0x268));
        this_01 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                  (local_120 + *(long *)(this + 0x260));
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_f0);
        uVar18 = (ulong)local_f0;
        lVar7 = *(long *)(this_01 + 8) - *(long *)this_01 >> 2;
        uVar8 = lVar7 * -0x5555555555555555;
        if (uVar8 < uVar18) {
          std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                    (this_01,uVar18 + lVar7 * 0x5555555555555555);
        }
        else if (uVar18 < uVar8) {
          *(ulong *)(this_01 + 8) = *(long *)this_01 + uVar18 * 0xc;
        }
        lVar7 = 0;
        iVar24 = 0;
        if (0 < local_f0) {
          do {
            lVar25 = lVar7 + *(long *)this_01;
            plVar9 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar25);
            plVar9 = (long *)(**(code **)(*plVar9 + 0xb0))(plVar9,lVar25 + 4);
            (**(code **)(*plVar9 + 0xb0))(plVar9,lVar25 + 8);
            iVar24 = iVar24 + 1;
            lVar7 = lVar7 + 0xc;
          } while (iVar24 < local_f0);
        }
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_ec);
        uVar18 = (ulong)local_ec;
        lVar7 = *(long *)(this_01 + 0x20) - *(long *)(this_01 + 0x18) >> 2;
        uVar8 = lVar7 * -0x5555555555555555;
        if (uVar8 < uVar18) {
          std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                    (this_01 + 0x18,uVar18 + lVar7 * 0x5555555555555555);
        }
        else if (uVar18 < uVar8) {
          *(ulong *)(this_01 + 0x20) = *(long *)(this_01 + 0x18) + uVar18 * 0xc;
        }
        lVar7 = 0;
        iVar24 = 0;
        if (0 < local_ec) {
          do {
            lVar25 = lVar7 + *(long *)(this_01 + 0x18);
            plVar9 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar25);
            plVar9 = (long *)(**(code **)(*plVar9 + 0xb0))(plVar9,lVar25 + 4);
            (**(code **)(*plVar9 + 0xb0))(plVar9,lVar25 + 8);
            iVar24 = iVar24 + 1;
            lVar7 = lVar7 + 0xc;
          } while (iVar24 < local_ec);
        }
        iVar27 = iVar27 + 1;
        local_128 = local_128 + 4;
        local_120 = local_120 + 0x30;
      } while (iVar27 < *(int *)(this + 0x270));
    }
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_100);
  uVar18 = (ulong)local_100;
  lVar7 = *(long *)(this + 0x1c0) - *(long *)(this + 0x1b8) >> 3;
  uVar8 = lVar7 * -0x71c71c71c71c71c7;
  if (uVar8 < uVar18) {
    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
              ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
               uVar18 + lVar7 * 0x71c71c71c71c71c7);
  }
  else if (uVar18 < uVar8) {
    *(ulong *)(this + 0x1c0) = *(long *)(this + 0x1b8) + uVar18 * 0x48;
  }
  local_128._0_1_ = 0;
  if (param_2 == 1) {
    bVar6 = true;
    local_128._0_1_ = (byte)(*(uint *)(this + 0x158) >> 0x10) & 1;
    if ((*(uint *)(this + 0x158) & 0x20000) == 0) goto LAB_00e0e2c1;
  }
  else {
LAB_00e0e2c1:
    bVar6 = false;
  }
  if (0 < local_100) {
    lVar7 = 0;
    iVar27 = 0;
    do {
      while( true ) {
        (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_ec);
        lVar25 = *(long *)(this + 0x1b8);
        *(short *)(lVar7 + lVar25 + 0x38) = (short)local_ec;
        (**(code **)(*(long *)param_1 + 0x98))(param_1,lVar7 + lVar25 + 0x3c);
        lVar28 = lVar7 + *(long *)(this + 0x1b8);
        lVar25 = *(long *)param_1;
        *(undefined4 *)(lVar28 + 0x44) = 0;
        plVar9 = (long *)(**(code **)(lVar25 + 0xb0))(param_1,lVar28);
        plVar9 = (long *)(**(code **)(*plVar9 + 0xb0))(plVar9,lVar28 + 4);
        (**(code **)(*plVar9 + 0xb0))(plVar9,lVar28 + 8);
        if ((byte)local_128 != 0) {
          lVar25 = lVar7 + *(long *)(this + 0x1b8);
          plVar9 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar25 + 0xc);
          plVar9 = (long *)(**(code **)(*plVar9 + 0xb0))(plVar9,lVar25 + 0x10);
          (**(code **)(*plVar9 + 0xb0))(plVar9,lVar25 + 0x14);
          (**(code **)(*(long *)param_1 + 0xa8))(param_1,&local_f0);
          pfVar20 = (float *)(lVar7 + *(long *)(this + 0x1b8));
          fVar30 = pfVar20[2] * pfVar20[2] + pfVar20[1] * pfVar20[1] + *pfVar20 * *pfVar20;
          fVar29 = SQRT(fVar30);
          if (NAN(fVar29)) {
            fVar29 = sqrtf(fVar30);
          }
          if (1e-10 < fVar29) {
            fVar29 = 1.0 / fVar29;
            fVar31 = *pfVar20 * fVar29;
            fVar30 = pfVar20[1] * fVar29;
            fVar29 = fVar29 * pfVar20[2];
            *pfVar20 = fVar31;
            pfVar20[1] = fVar30;
            pfVar20[2] = fVar29;
          }
          else {
            fVar29 = 0.0;
            fVar30 = 1.0;
            pfVar20[1] = 1.0;
            *pfVar20 = 0.0;
            fVar31 = 0.0;
            pfVar20[2] = 0.0;
          }
          fVar32 = pfVar20[4] * fVar31 - pfVar20[3] * fVar30;
          pfVar20[8] = fVar32;
          fVar31 = pfVar20[3] * fVar29 - fVar31 * pfVar20[5];
          fVar29 = fVar30 * pfVar20[5] - fVar29 * pfVar20[4];
          pfVar20[7] = fVar31;
          pfVar20[6] = fVar29;
          if ((char)local_f0 != '\0') {
            pfVar20[6] = -fVar29;
            pfVar20[7] = -fVar31;
            pfVar20[8] = -fVar32;
          }
        }
        puVar19 = (undefined8 *)(lVar7 + *(long *)(this + 0x1b8));
        iVar24 = 0;
        *(undefined8 *)((long)puVar19 + 0x24) = *puVar19;
        *(undefined4 *)((long)puVar19 + 0x2c) = *(undefined4 *)(puVar19 + 1);
        *(undefined4 *)(puVar19 + 8) = *(undefined4 *)((long)puVar19 + 0x3c);
        if (bVar6) break;
        do {
          if (iVar24 == 0) {
            lVar25 = *(long *)(this + 0x1b8);
            plVar9 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar7 + lVar25 + 0x30);
            (**(code **)(*plVar9 + 0xb0))(plVar9,lVar7 + lVar25 + 0x34);
          }
          else {
            plVar9 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,local_e8);
            (**(code **)(*plVar9 + 0xb0))(plVar9,local_e4);
          }
          iVar24 = iVar24 + 1;
        } while (iVar24 != 2);
        iVar27 = iVar27 + 1;
        lVar7 = lVar7 + 0x48;
        if (local_100 <= iVar27) goto LAB_00e0e53b;
      }
      plVar9 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,puVar19 + 6);
      (**(code **)(*plVar9 + 0xb0))(plVar9,(long)puVar19 + 0x34);
      iVar27 = iVar27 + 1;
      lVar7 = lVar7 + 0x48;
    } while (iVar27 < local_100);
  }
LAB_00e0e53b:
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_104);
  uVar18 = (ulong)local_104;
  lVar7 = *(long *)(this + 0x220) - *(long *)(this + 0x218) >> 1;
  uVar8 = lVar7 * -0x5555555555555555;
  if (uVar8 < uVar18) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218),
               uVar18 + lVar7 * 0x5555555555555555);
  }
  else if (uVar18 < uVar8) {
    *(ulong *)(this + 0x220) = *(long *)(this + 0x218) + uVar18 * 6;
  }
  lVar7 = 0;
  iVar27 = 0;
  if (0 < local_104) {
    do {
      lVar25 = *(long *)(this + 0x218);
      puVar21 = (undefined2 *)(lVar7 + lVar25);
      do {
        (**(code **)(*(long *)param_1 + 0x88))(param_1,local_f8);
        puVar22 = puVar21 + 1;
        *puVar21 = local_f8._0_2_;
        puVar21 = puVar22;
      } while (puVar22 != (undefined2 *)(lVar7 + lVar25) + 3);
      iVar27 = iVar27 + 1;
      lVar7 = lVar7 + 6;
    } while (iVar27 < local_104);
  }
  if ((byte)local_128 == 0) {
    compute_tangents(this);
  }
  *(undefined4 *)(this + 0x390) = 0;
  if (local_fc < 1) {
LAB_00e0ea23:
    if ((local_fc == 0) &&
       (((*(long *)(this + 0x150) == 0 ||
         (lVar7 = *(long *)(*(long *)(this + 0x150) + 0x168), lVar7 == 0)) ||
        (-1 < *(int *)(lVar7 + 0xac))))) goto LAB_00e0e64b;
  }
  else {
    piVar13 = *(int **)(this + 0x200);
    iVar27 = 0;
    piVar23 = piVar13 + ((ulong)(local_fc - 1) + 1) * 8;
    do {
      if (iVar27 <= *piVar13) {
        iVar27 = *piVar13 + 1;
        *(int *)(this + 0x390) = iVar27;
      }
      piVar13 = piVar13 + 8;
    } while (piVar23 != piVar13);
    if (0x20 < iVar27) {
      uVar17 = rglString::char_p(this_00);
      rgl_error("Too many bones in mesh %s",uVar17);
      goto LAB_00e0ea23;
    }
  }
  generate_skin_data(this);
LAB_00e0e64b:
  rVar4 = this[0x231];
  *(undefined4 *)(this + 0x394) = 0x4cbebc20;
  *(undefined4 *)(this + 0x398) = 0x4cbebc20;
  *(undefined4 *)(this + 0x39c) = 0x4cbebc20;
  *(undefined4 *)(this + 0x3a4) = 0xccbebc20;
  *(undefined4 *)(this + 0x3a8) = 0xccbebc20;
  *(undefined4 *)(this + 0x3ac) = 0xccbebc20;
  *(undefined4 *)(this + 0x3c4) = 0;
  *(undefined4 *)(this + 0x3b4) = 0;
  *(undefined4 *)(this + 0x3b8) = 0;
  *(undefined4 *)(this + 0x3bc) = 0;
  prVar5 = this;
  while (rVar4 == (rglMesh)0x0) {
    prVar5 = *(rglMesh **)(prVar5 + 0xb0);
    rVar4 = prVar5[0x231];
  }
  lVar7 = *(long *)(prVar5 + 0x1e8);
  uVar8 = (*(long *)(prVar5 + 0x1f0) - lVar7 >> 3) * -0x5555555555555555;
  if (uVar8 != 0) {
    fVar33 = -1e+08;
    uVar18 = 0;
    fVar31 = 1e+08;
    fVar34 = -1e+08;
    fVar32 = -1e+08;
    fVar30 = 1e+08;
    fVar29 = 1e+08;
    while( true ) {
      pfVar20 = (float *)(lVar7 + uVar18 * 0x18);
      fVar1 = *pfVar20;
      fVar2 = pfVar20[1];
      fVar3 = pfVar20[2];
      if (fVar1 < fVar29) {
        *(float *)(this + 0x394) = fVar1;
      }
      if (fVar2 < fVar30) {
        *(float *)(this + 0x398) = fVar2;
      }
      if (fVar3 < fVar31) {
        *(float *)(this + 0x39c) = fVar3;
      }
      if (fVar32 < fVar1) {
        *(float *)(this + 0x3a4) = fVar1;
      }
      if (fVar34 < fVar2) {
        *(float *)(this + 0x3a8) = fVar2;
      }
      if (fVar33 < fVar3) {
        *(float *)(this + 0x3ac) = fVar3;
      }
      uVar18 = (ulong)((int)uVar18 + 1);
      if (uVar8 <= uVar18) break;
      fVar29 = *(float *)(this + 0x394);
      fVar30 = *(float *)(this + 0x398);
      fVar31 = *(float *)(this + 0x39c);
      fVar32 = *(float *)(this + 0x3a4);
      fVar34 = *(float *)(this + 0x3a8);
      fVar33 = *(float *)(this + 0x3ac);
    }
    fVar29 = *(float *)(this + 0x3a4);
    if (*(float *)(this + 0x394) <= fVar29) {
      fVar30 = (*(float *)(this + 0x394) + fVar29) * 0.5;
      fVar31 = (*(float *)(this + 0x398) + *(float *)(this + 0x3a8)) * 0.5;
      fVar29 = fVar29 - fVar30;
      *(float *)(this + 0x3b4) = fVar30;
      fVar32 = (*(float *)(this + 0x39c) + *(float *)(this + 0x3ac)) * 0.5;
      fVar30 = *(float *)(this + 0x3a8) - fVar31;
      *(float *)(this + 0x3b8) = fVar31;
      fVar31 = *(float *)(this + 0x3ac) - fVar32;
      *(float *)(this + 0x3bc) = fVar32;
      fVar30 = fVar29 * fVar29 + fVar30 * fVar30 + fVar31 * fVar31;
      fVar29 = SQRT(fVar30);
      if (NAN(fVar29)) {
        fVar29 = sqrtf(fVar30);
      }
      *(float *)(this + 0x3c4) = fVar29;
    }
  }
  if (*(int *)(this + 0x2e4) != 0) {
    *(undefined4 *)(this + 0x2e4) = 0;
    this[0x3c9] = (rglMesh)0x0;
  }
  if (*(int *)(this + 0x2c4) != 0) {
    *(undefined4 *)(this + 0x2c4) = 0;
    this[0x3c9] = (rglMesh)0x0;
  }
  rglString::~rglString(local_d8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

