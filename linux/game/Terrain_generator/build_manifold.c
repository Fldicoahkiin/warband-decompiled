// Terrain_generator::build_manifold()  Linux 0xf486f0

/* Terrain_generator::build_manifold() */

void __thiscall Terrain_generator::build_manifold(Terrain_generator *this)

{
  int iVar1;
  vector<int,std::allocator<int>> *this_00;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  vector<rglManifold_vertex,std::allocator<rglManifold_vertex>> *this_01;
  long *plVar6;
  ulong uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  Terrain_generator *pTVar13;
  long lVar14;
  float *pfVar15;
  float *pfVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  int iVar21;
  undefined8 *puVar22;
  Terrain_generator *pTVar23;
  undefined8 *puVar24;
  int iVar25;
  long lVar26;
  Terrain_generator *pTVar27;
  long *plVar28;
  int iVar29;
  long lVar30;
  int iVar31;
  int iVar32;
  long in_FS_OFFSET;
  bool bVar33;
  byte bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  int *local_218;
  int local_200;
  float local_1f8;
  Terrain_generator *local_1f0;
  long local_1e0;
  long local_1d8;
  Terrain_generator *local_1d0;
  int local_1c0;
  float local_168;
  float fStack_164;
  float fStack_160;
  float local_158;
  float local_154;
  float local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  int local_118 [16];
  float local_d8 [9];
  undefined4 local_b4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_74;
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined8 local_50;
  long local_40;
  
  bVar34 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 0xfb8870) = *(undefined8 *)(this + 0xfb8868);
  *(undefined8 *)(this + 0xfb8888) = *(undefined8 *)(this + 0xfb8880);
  this_01 = ::operator_new(0x90);
  *(undefined8 *)this_01 = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 0x18) = 0;
  *(undefined8 *)(this_01 + 0x20) = 0;
  *(undefined8 *)(this_01 + 0x28) = 0;
  *(undefined8 *)(this_01 + 0x30) = 0;
  *(undefined8 *)(this_01 + 0x38) = 0;
  *(undefined8 *)(this_01 + 0x40) = 0;
  *(undefined8 *)(this_01 + 0x48) = 0;
  *(undefined8 *)(this_01 + 0x50) = 0;
  *(undefined8 *)(this_01 + 0x58) = 0;
  std::
  __make_heap<__gnu_cxx::__normal_iterator<que_element*,std::vector<que_element,std::allocator<que_element>>>,__gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element>>>
            (0,0);
  *(undefined4 *)(this_01 + 0x68) = 0;
  *(undefined4 *)(this_01 + 0x6c) = 0;
  *(undefined4 *)(this_01 + 0x70) = 0;
  *(undefined4 *)(this_01 + 0x78) = 0;
  *(undefined4 *)(this_01 + 0x7c) = 0;
  *(undefined4 *)(this_01 + 0x80) = 0;
  *(undefined4 *)(this_01 + 0x88) = 0;
  lVar30 = *(long *)(this + 0xf9321c);
  lVar14 = *(long *)(this + 0xf93224);
  plVar6 = ::operator_new(0x28);
  uVar2 = *(undefined4 *)(this + 0xf921b0);
  *plVar6 = 0;
  plVar6[1] = lVar30;
  *(undefined4 *)(plVar6 + 4) = uVar2;
  plVar6[2] = lVar14;
  iVar29 = *(int *)(this + 0xb60);
  uVar2 = *(undefined4 *)(this + 0xb64);
  *(int *)(plVar6 + 3) = iVar29;
  *(undefined4 *)((long)plVar6 + 0x1c) = uVar2;
  uVar7 = (ulong)(iVar29 + 1);
  if (0xfe0000000000000 < uVar7) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 00f4885a to 00f4890b has its CatchHandler @ 00f48994 */
  pvVar8 = operator_new__(uVar7 * 8);
  *plVar6 = (long)pvVar8;
  if (-1 < (int)plVar6[3]) {
    uVar7 = (ulong)(*(int *)((long)plVar6 + 0x1c) + 1);
    if (uVar7 < 0x7f0000000000001) {
      lVar30 = 0;
      iVar29 = 0;
      do {
        pvVar8 = operator_new__(uVar7 << 4);
        uVar12 = 0;
        puVar18 = (undefined4 *)((long)pvVar8 + 4);
        if (uVar7 != 0) {
          do {
            uVar12 = uVar12 + 1;
            *puVar18 = 0;
            puVar18[1] = 0xffffffff;
            puVar18[2] = 0xffffffff;
            puVar18 = puVar18 + 4;
          } while (uVar7 != uVar12);
        }
        iVar29 = iVar29 + 1;
        lVar14 = plVar6[3];
        *(void **)(*plVar6 + lVar30) = pvVar8;
        if ((int)lVar14 < iVar29) goto LAB_00f4890c;
        lVar30 = lVar30 + 8;
        uVar7 = (ulong)(*(int *)((long)plVar6 + 0x1c) + 1);
      } while (uVar7 < 0x7f0000000000001);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
LAB_00f4890c:
  iVar29 = *(int *)(this + 0xb64);
  if (iVar29 < 0) {
    uVar4 = *(uint *)(this + 0xb60);
  }
  else {
    uVar4 = *(uint *)(this + 0xb60);
    pTVar27 = this + 0xb84;
    lVar30 = 0;
    do {
      if (-1 < (int)uVar4) {
        plVar28 = (long *)*plVar6;
        pTVar13 = pTVar27;
        do {
          lVar14 = *plVar28;
          *(undefined4 *)pTVar13 = 0xffffffff;
          pTVar23 = pTVar13 + 0x911c;
          plVar28 = plVar28 + 1;
          *(undefined4 *)(lVar14 + lVar30) = *(undefined4 *)(pTVar13 + -0xc);
          pTVar13 = pTVar23;
        } while (pTVar27 + (ulong)uVar4 * 0x911c + 0x911c != pTVar23);
      }
      lVar30 = lVar30 + 0x10;
      pTVar27 = pTVar27 + 0x94;
    } while (((long)iVar29 + 1) * 0x10 != lVar30);
  }
  uVar7 = (ulong)(int)((iVar29 + 1) * (uVar4 + 1) * 2);
  if (0x1c71c71c71c71c7 < uVar7) {
LAB_00f48f52:
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar9 = *(undefined8 **)(this_01 + 0x18);
  if ((ulong)((*(long *)(this_01 + 0x28) - (long)puVar9 >> 4) * -0x71c71c71c71c71c7) < uVar7) {
    puVar10 = *(undefined8 **)(this_01 + 0x20);
    lVar30 = (long)puVar10 - (long)puVar9;
    if (uVar7 == 0) {
      puVar11 = (undefined8 *)0x0;
      uVar7 = 0;
      puVar20 = puVar11;
      puVar19 = puVar9;
    }
    else {
      uVar7 = uVar7 * 0x90;
      puVar11 = ::operator_new(uVar7);
      puVar20 = puVar11;
      puVar19 = *(undefined8 **)(this_01 + 0x18);
    }
    for (; puVar9 != puVar10; puVar9 = puVar9 + 0x12) {
      if (puVar11 != (undefined8 *)0x0) {
        puVar22 = puVar9;
        puVar24 = puVar11;
        for (lVar14 = 0x12; lVar14 != 0; lVar14 = lVar14 + -1) {
          *puVar24 = *puVar22;
          puVar22 = puVar22 + (ulong)bVar34 * -2 + 1;
          puVar24 = puVar24 + (ulong)bVar34 * -2 + 1;
        }
      }
      puVar11 = puVar11 + 0x12;
    }
    if (puVar19 != (undefined8 *)0x0) {
      ::operator_delete(puVar19);
    }
    *(undefined8 **)(this_01 + 0x18) = puVar20;
    *(ulong *)(this_01 + 0x28) = uVar7 + (long)puVar20;
    *(long *)(this_01 + 0x20) = lVar30 + (long)puVar20;
  }
  uVar7 = (ulong)(int)((iVar29 + 2) * (uVar4 + 2));
  if (0x71c71c71c71c71c < uVar7) goto LAB_00f48f52;
  puVar9 = *(undefined8 **)this_01;
  if ((ulong)((*(long *)(this_01 + 0x10) - (long)puVar9 >> 2) * -0x71c71c71c71c71c7) < uVar7) {
    puVar10 = *(undefined8 **)(this_01 + 8);
    lVar30 = (long)puVar10 - (long)puVar9;
    if (uVar7 == 0) {
      puVar11 = (undefined8 *)0x0;
      uVar7 = 0;
      puVar20 = puVar11;
      puVar19 = puVar9;
    }
    else {
      uVar7 = uVar7 * 0x24;
      puVar11 = ::operator_new(uVar7);
      puVar20 = puVar11;
      puVar19 = *(undefined8 **)this_01;
    }
    for (; puVar9 != puVar10; puVar9 = (undefined8 *)((long)puVar9 + 0x24)) {
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = *puVar9;
        puVar11[1] = puVar9[1];
        puVar11[2] = puVar9[2];
        puVar11[3] = puVar9[3];
        *(undefined4 *)(puVar11 + 4) = *(undefined4 *)(puVar9 + 4);
      }
      puVar11 = (undefined8 *)((long)puVar11 + 0x24);
    }
    if (puVar19 != (undefined8 *)0x0) {
      ::operator_delete(puVar19);
    }
    *(undefined8 **)this_01 = puVar20;
    *(long *)(this_01 + 8) = lVar30 + (long)puVar20;
    *(ulong *)(this_01 + 0x10) = (long)puVar20 + uVar7;
  }
  if (0 < *(int *)(this + 0xb64)) {
    local_1d0 = this + 0x8e51e4;
    local_1e0 = 0;
    iVar29 = 1;
    do {
      iVar1 = iVar29 + -1;
      if (0 < *(int *)(this + 0xb60)) {
        local_1d8 = 0;
        local_1f0 = local_1d0;
        this_00 = (vector<int,std::allocator<int>> *)(this + 0xfb8880);
        iVar31 = 0;
LAB_00f48afc:
        iVar5 = iVar31 + 1;
        pfVar15 = &local_168;
        iVar32 = 0;
        piVar17 = local_118;
        do {
          if (*(int *)local_1f0 == 0) {
            *piVar17 = iVar5;
            piVar17[1] = iVar1;
            if (iVar32 == 0) {
              piVar17[2] = iVar31;
              piVar17[3] = iVar29;
              piVar17[4] = iVar31;
              piVar17[5] = iVar1;
            }
            else {
              piVar17[2] = iVar5;
LAB_00f48cee:
              piVar17[3] = iVar29;
              piVar17[4] = iVar31;
              piVar17[5] = iVar29;
            }
          }
          else {
            *piVar17 = iVar31;
            piVar17[1] = iVar1;
            piVar17[2] = iVar5;
            if (iVar32 != 0) goto LAB_00f48cee;
            piVar17[3] = iVar1;
            piVar17[4] = iVar5;
            piVar17[5] = iVar29;
          }
          iVar32 = iVar32 + 1;
          pTVar27 = this + (long)*piVar17 * 0x911c + 0xb70 + (long)piVar17[1] * 0x94;
          pTVar13 = this + (long)piVar17[2] * 0x911c + 0xb70 + (long)piVar17[3] * 0x94;
          fVar35 = *(float *)pTVar13 - *(float *)pTVar27;
          fVar39 = *(float *)(pTVar13 + 4) - *(float *)(pTVar27 + 4);
          fVar37 = *(float *)(pTVar13 + 8) - *(float *)(pTVar27 + 8);
          pTVar13 = this + (long)piVar17[4] * 0x911c + 0xb70 + (long)piVar17[5] * 0x94;
          fVar36 = *(float *)(pTVar13 + 4) - *(float *)(pTVar27 + 4);
          fVar40 = *(float *)(pTVar13 + 8) - *(float *)(pTVar27 + 8);
          fVar38 = *(float *)pTVar13 - *(float *)pTVar27;
          local_d8[0] = fVar39 * fVar40 - fVar37 * fVar36;
          local_d8[2] = fVar36 * fVar35 - fVar39 * fVar38;
          local_d8[1] = fVar37 * fVar38 - fVar40 * fVar35;
          rglVec3::normalize((rglVec3 *)local_d8);
          uVar3 = CONCAT44(local_d8[3],local_d8[2]);
          *(ulong *)pfVar15 = CONCAT44(local_d8[1],local_d8[0]);
          *(undefined8 *)(pfVar15 + 2) = uVar3;
          pfVar15 = pfVar15 + 4;
          piVar17 = piVar17 + 8;
        } while (iVar32 != 2);
        if (fStack_160 * local_150 + fStack_164 * local_154 + local_168 * local_158 <= 0.999) {
          piVar17 = local_118;
          iVar25 = 1;
          iVar21 = 0;
          iVar32 = *(int *)local_1f0;
          do {
            if (iVar32 == 0) {
              *piVar17 = iVar5;
              piVar17[1] = iVar1;
              if (iVar21 == 0) {
                piVar17[2] = iVar31;
                piVar17[3] = iVar29;
                piVar17[4] = iVar31;
                piVar17[5] = iVar1;
              }
              else {
                piVar17[2] = iVar5;
LAB_00f4966c:
                piVar17[3] = iVar29;
                piVar17[4] = iVar31;
                piVar17[5] = iVar29;
                if (iVar25 == 2) goto code_r0x00f4967c;
              }
            }
            else {
              *piVar17 = iVar31;
              piVar17[1] = iVar1;
              piVar17[2] = iVar5;
              if (iVar21 != 0) goto LAB_00f4966c;
              piVar17[3] = iVar1;
              piVar17[4] = iVar5;
              piVar17[5] = iVar29;
            }
            iVar21 = iVar21 + 1;
            iVar25 = iVar25 + 1;
            piVar17 = piVar17 + 8;
          } while( true );
        }
        local_118[0] = iVar31;
        local_118[6] = iVar31;
        local_200 = 1;
        local_1f8 = 5.60519e-45;
        local_118[2] = iVar5;
        local_118[4] = iVar5;
        local_118[1] = iVar1;
        local_118[3] = iVar1;
        local_118[5] = iVar29;
        local_118[7] = iVar29;
        goto LAB_00f49010;
      }
LAB_00f48d51:
      local_1e0 = local_1e0 + 0x10;
      local_1d0 = local_1d0 + 0x70;
      bVar33 = iVar29 < *(int *)(this + 0xb64);
      iVar29 = iVar29 + 1;
    } while (bVar33);
  }
  rglManifold::recompute((rglManifold *)this_01);
  puVar9 = *(undefined8 **)this_01;
  lVar30 = *(long *)(this_01 + 8) - (long)puVar9 >> 2;
  if (lVar30 * -0x71c71c71c71c71c7 != 0) {
    uVar3 = puVar9[1];
    *(undefined8 *)(this_01 + 0x68) = *puVar9;
    *(undefined8 *)(this_01 + 0x70) = uVar3;
    uVar3 = puVar9[1];
    *(undefined8 *)(this_01 + 0x78) = *puVar9;
    puVar10 = (undefined8 *)((long)puVar9 + lVar30 * 4);
    *(undefined8 *)(this_01 + 0x80) = uVar3;
    do {
      lVar30 = 0;
      do {
        fVar35 = *(float *)((long)puVar9 + lVar30);
        if (fVar35 < *(float *)(this_01 + lVar30 + 0x68)) {
          *(float *)(this_01 + lVar30 + 0x68) = fVar35;
          fVar35 = *(float *)((long)puVar9 + lVar30);
        }
        if (*(float *)(this_01 + lVar30 + 0x78) <= fVar35 &&
            fVar35 != *(float *)(this_01 + lVar30 + 0x78)) {
          *(float *)(this_01 + lVar30 + 0x78) = fVar35;
        }
        lVar30 = lVar30 + 4;
      } while (lVar30 != 0xc);
      puVar9 = (undefined8 *)((long)puVar9 + 0x24);
    } while (puVar9 != puVar10);
  }
  rglScene::insert_manifold(*(rglScene **)(this + 0xf921a8),(rglManifold *)this_01);
  lVar30 = *(long *)(this + 0xf921a8);
  plVar28 = *(long **)(lVar30 + 0x98);
  if (plVar28 == (long *)0x0) goto LAB_00f48e72;
  pvVar8 = (void *)*plVar28;
  if (pvVar8 != (void *)0x0) {
    if (-1 < (int)plVar28[3]) {
      lVar14 = 0;
      iVar29 = 0;
      do {
        if (*(void **)((long)pvVar8 + lVar14) != (void *)0x0) {
          operator_delete__(*(void **)((long)pvVar8 + lVar14));
          pvVar8 = (void *)*plVar28;
        }
        iVar29 = iVar29 + 1;
        lVar14 = lVar14 + 8;
      } while (iVar29 <= (int)plVar28[3]);
      if (pvVar8 == (void *)0x0) goto LAB_00f48e6a;
    }
    operator_delete__(pvVar8);
  }
LAB_00f48e6a:
  ::operator_delete(plVar28);
LAB_00f48e72:
  *(long **)(lVar30 + 0x98) = plVar6;
  lVar30 = *(long *)(this + 0xf921a8);
  bVar33 = rgl_HLSL_mode != 0;
  puVar10 = *(undefined8 **)(lVar30 + 0x130);
  puVar9 = (undefined8 *)*puVar10;
  if (puVar9 < (undefined8 *)puVar10[1]) {
    do {
      if (*(float *)(puVar9 + 4) <= -0.1 && *(float *)(puVar9 + 4) != -0.1) {
        rglScene::get_lighting_at_point
                  (*puVar9,puVar9[1],puVar9[2],puVar9[3],0x3f800000,lVar30,&local_148,local_d8,
                   bVar33);
        puVar10 = *(undefined8 **)(lVar30 + 0x130);
        *(float *)(puVar9 + 4) = (local_d8[0] + local_d8[1] + local_d8[2]) * 0.33;
      }
      puVar9 = (undefined8 *)((long)puVar9 + 0x24);
    } while (puVar9 < (undefined8 *)puVar10[1]);
  }
  lVar30 = *(long *)(in_FS_OFFSET + 0x28);
  *(vector<rglManifold_vertex,std::allocator<rglManifold_vertex>> **)(this + 0xfb8860) = this_01;
  if (local_40 != lVar30) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
code_r0x00f4967c:
  lVar30 = local_1e0 + *(long *)(*plVar6 + local_1d8);
  uVar4 = *(uint *)(lVar30 + 4);
  *(uint *)(lVar30 + 4) = uVar4 | 1;
  if (iVar32 != 0) {
    *(uint *)(lVar30 + 4) = uVar4 | 3;
  }
  local_200 = 2;
  local_1f8 = 4.2039e-45;
LAB_00f49010:
  iVar31 = 0;
  iVar21 = local_118[1];
  iVar32 = local_118[0];
  local_218 = local_118;
  do {
    pfVar15 = local_d8;
    fVar35 = 0.0;
    local_b4 = 0;
    local_6c = 0;
    local_68 = 0;
    local_1c0 = (int)(*(long *)(this_01 + 0x20) - *(long *)(this_01 + 0x18) >> 4) * 0x38e38e39;
    local_70 = 0;
    local_50 = 0;
    local_74 = 0x3f800000;
    local_90 = 0xffffffff;
    local_8c = 0xffffffff;
    local_88 = 0xffffffff;
    local_d8[0] = local_1f8;
    piVar17 = local_218;
    while( true ) {
      lVar26 = (long)iVar32;
      lVar14 = (long)iVar21;
      lVar30 = lVar26 * 0x911c + lVar14 * 0x94;
      fVar36 = *(float *)(this + lVar30 + 0xb84);
      if (fVar36 == -NAN) {
        puVar9 = *(undefined8 **)(this_01 + 8);
        local_128 = 0x3f800000;
        puVar10 = *(undefined8 **)(this_01 + 0x10);
        *(int *)(this + lVar30 + 0xb84) = (int)((long)puVar9 - *(long *)this_01 >> 2) * 0x38e38e39;
        local_140 = *(undefined8 *)(this + lVar30 + 0xb78);
        local_148 = *(undefined8 *)(this + lVar30 + 0xb70);
        if (puVar9 == puVar10) {
          std::vector<rglManifold_vertex,std::allocator<rglManifold_vertex>>::
          _M_emplace_back_aux<rglManifold_vertex_const&>(this_01,(rglManifold_vertex *)&local_148);
        }
        else {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = local_148;
            puVar9[1] = local_140;
            puVar9[2] = local_138;
            puVar9[3] = local_130;
            *(undefined4 *)(puVar9 + 4) = 0x3f800000;
          }
          *(long *)(this_01 + 8) = (long)puVar9 + 0x24;
        }
        puVar9 = *(undefined8 **)(this + 0xfb8870);
        if (puVar9 == *(undefined8 **)(this + 0xfb8878)) {
          std::vector<rglVec3,std::allocator<rglVec3>>::_M_emplace_back_aux<rglVec3>
                    ((vector<rglVec3,std::allocator<rglVec3>> *)(this + 0xfb8868),
                     (rglVec3 *)&local_148);
        }
        else {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = local_148;
            puVar9[1] = local_140;
          }
          *(undefined8 **)(this + 0xfb8870) = puVar9 + 2;
        }
        fVar36 = *(float *)(this + lVar26 * 0x911c + lVar14 * 0x94 + 0xb84);
      }
      pTVar13 = this + lVar26 * 0x911c + 0xbf0 + lVar14 * 0x94;
      pTVar27 = this + 0xb30;
      fVar37 = 1.0;
      do {
        if (*(int *)pTVar27 < 0) {
          fVar38 = *(float *)pTVar13;
        }
        else {
          fVar38 = *(float *)pTVar13;
          if ((ground_specs[(long)*(int *)pTVar27 * 0xc0 + 0xbc] & 2) != 0) {
            fVar35 = fVar35 + fVar38 * fVar37;
          }
        }
        pTVar27 = pTVar27 + -0xc0;
        pTVar13 = pTVar13 + -4;
        fVar37 = fVar37 * (1.0 - fVar38);
      } while (this + -0x10 != pTVar27);
      pfVar15[1] = fVar36;
      if (local_d8 + ((int)local_1f8 - 1) == pfVar15) break;
      iVar32 = piVar17[2];
      iVar21 = piVar17[3];
      pfVar15 = pfVar15 + 1;
      piVar17 = piVar17 + 2;
    }
    if (1.5 < fVar35) {
      puVar9 = *(undefined8 **)(this_01 + 0x20);
      local_70 = local_70 | 0x4010;
      if (puVar9 == *(undefined8 **)(this_01 + 0x28)) goto LAB_00f493f5;
LAB_00f492da:
      if (puVar9 != (undefined8 *)0x0) {
        pfVar15 = local_d8;
        puVar10 = puVar9;
        for (lVar30 = 0x12; lVar30 != 0; lVar30 = lVar30 + -1) {
          *puVar10 = *(undefined8 *)pfVar15;
          pfVar15 = pfVar15 + ((ulong)bVar34 * -2 + 1) * 2;
          puVar10 = puVar10 + (ulong)bVar34 * -2 + 1;
        }
      }
      *(undefined8 **)(this_01 + 0x20) = puVar9 + 0x12;
    }
    else {
      puVar9 = *(undefined8 **)(this_01 + 0x20);
      local_70 = local_70 | 0x10;
      if (puVar9 != *(undefined8 **)(this_01 + 0x28)) goto LAB_00f492da;
LAB_00f493f5:
      std::vector<rglManifold_face,std::allocator<rglManifold_face>>::
      _M_emplace_back_aux<rglManifold_face_const&>
                ((vector<rglManifold_face,std::allocator<rglManifold_face>> *)(this_01 + 0x18),
                 (rglManifold_face *)local_d8);
    }
    pfVar15 = *(float **)(this + 0xfb8888);
    pfVar16 = *(float **)(this + 0xfb8890);
    if (pfVar15 == pfVar16) {
      std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>(this_00,(int *)(local_d8 + 1));
      pfVar15 = *(float **)(this + 0xfb8888);
      pfVar16 = *(float **)(this + 0xfb8890);
    }
    else {
      if (pfVar15 != (float *)0x0) {
        *pfVar15 = local_d8[1];
      }
      pfVar15 = pfVar15 + 1;
      *(float **)(this + 0xfb8888) = pfVar15;
    }
    if (pfVar15 == pfVar16) {
      std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>(this_00,(int *)(local_d8 + 2));
      pfVar15 = *(float **)(this + 0xfb8888);
      pfVar16 = *(float **)(this + 0xfb8890);
    }
    else {
      if (pfVar15 != (float *)0x0) {
        *pfVar15 = local_d8[2];
      }
      pfVar15 = pfVar15 + 1;
      *(float **)(this + 0xfb8888) = pfVar15;
    }
    if (pfVar15 == pfVar16) {
      std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>(this_00,(int *)(local_d8 + 3));
    }
    else {
      if (pfVar15 != (float *)0x0) {
        *pfVar15 = local_d8[3];
      }
      *(float **)(this + 0xfb8888) = pfVar15 + 1;
    }
    if (local_d8[0] == 5.60519e-45) {
      pfVar16 = *(float **)(this + 0xfb8888);
      pfVar15 = *(float **)(this + 0xfb8890);
      if (pfVar16 == pfVar15) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  (this_00,(int *)(local_d8 + 1));
        pfVar16 = *(float **)(this + 0xfb8888);
        pfVar15 = *(float **)(this + 0xfb8890);
        if (pfVar16 == pfVar15) goto LAB_00f4972d;
LAB_00f49539:
        if (pfVar16 != (float *)0x0) {
          *pfVar16 = local_d8[3];
        }
        pfVar16 = pfVar16 + 1;
        *(float **)(this + 0xfb8888) = pfVar16;
        if (pfVar16 == pfVar15) {
LAB_00f49768:
          std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                    (this_00,(int *)(local_d8 + 4));
          goto LAB_00f4937f;
        }
      }
      else {
        if (pfVar16 != (float *)0x0) {
          *pfVar16 = local_d8[1];
        }
        pfVar16 = pfVar16 + 1;
        *(float **)(this + 0xfb8888) = pfVar16;
        if (pfVar16 != pfVar15) goto LAB_00f49539;
LAB_00f4972d:
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  (this_00,(int *)(local_d8 + 3));
        pfVar16 = *(float **)(this + 0xfb8888);
        if (pfVar16 == *(float **)(this + 0xfb8890)) goto LAB_00f49768;
      }
      if (pfVar16 != (float *)0x0) {
        *pfVar16 = local_d8[4];
      }
      *(float **)(this + 0xfb8888) = pfVar16 + 1;
    }
LAB_00f4937f:
    lVar30 = local_1e0 + *(long *)(*plVar6 + local_1d8);
    *(int *)(lVar30 + 8 + (long)iVar31 * 4) = local_1c0;
    if (local_200 == 1) {
      *(int *)(lVar30 + 0xc) = local_1c0;
    }
    iVar31 = iVar31 + 1;
    if (iVar31 == local_200) break;
    iVar32 = local_218[8];
    iVar21 = local_218[9];
    local_218 = local_218 + 8;
  } while( true );
  local_1d8 = local_1d8 + 8;
  local_1f0 = local_1f0 + 28000;
  iVar31 = iVar5;
  if (*(int *)(this + 0xb60) <= iVar5) goto LAB_00f48d51;
  goto LAB_00f48afc;
}

