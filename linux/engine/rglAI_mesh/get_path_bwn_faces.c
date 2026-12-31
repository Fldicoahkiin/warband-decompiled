// rglAI_mesh::get_path_bwn_faces(rglAI_mesh_face*, rglAI_mesh_face*, rglAI_mesh_face**, rglPath_edge*, int&, int&, int const&, float const&)  Linux 0x10d6b70

/* rglAI_mesh::get_path_bwn_faces(rglAI_mesh_face*, rglAI_mesh_face*, rglAI_mesh_face**,
   rglPath_edge*, int&, int&, int const&, float const&) */

undefined8 __thiscall
rglAI_mesh::get_path_bwn_faces
          (rglAI_mesh *this,rglAI_mesh_face *param_1,rglAI_mesh_face *param_2,
          rglAI_mesh_face **param_3,rglPath_edge *param_4,int *param_5,int *param_6,int *param_7,
          float *param_8)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  rglAI_mesh_face *prVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  rglAI_mesh_face *prVar12;
  rglPath_edge *prVar13;
  rglPath_edge *prVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 *puVar17;
  rglAI_mesh_face *prVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  undefined8 *puVar23;
  rglAI_mesh_face **pprVar24;
  long in_FS_OFFSET;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  rglAI_mesh_face *prStack_10088;
  long lStack_10080;
  long lStack_10078;
  float fStack_10070;
  float fStack_1006c;
  undefined8 auStack_10068 [8199];
  
  pvVar3 = *(void **)(this + 8);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  lVar4 = *(long *)(in_FS_OFFSET + 0x28);
  if (pvVar3 != (void *)0x0) {
    ::operator_delete(pvVar3);
  }
  if (*(int *)this < 0x3b9aca01) {
    iVar21 = *(int *)this + 3;
  }
  else {
    for (lVar20 = *(long *)(this + 0x88); lVar20 != 0; lVar20 = *(long *)(lVar20 + 0x20)) {
      *(undefined4 *)(lVar20 + 0x28) = 0;
    }
    iVar21 = 3;
  }
  *(int *)this = iVar21;
  fVar26 = (*(float *)(param_2 + 0x3c) - *(float *)(param_1 + 0x3c)) *
           (*(float *)(param_2 + 0x3c) - *(float *)(param_1 + 0x3c)) +
           (*(float *)(param_2 + 0x38) - *(float *)(param_1 + 0x38)) *
           (*(float *)(param_2 + 0x38) - *(float *)(param_1 + 0x38));
  fVar25 = SQRT(fVar26);
  if (NAN(fVar25)) {
    fVar25 = sqrtf(fVar26);
  }
  iVar21 = *(int *)this;
  *(rglAI_mesh_face **)(param_1 + 0x30) = param_1;
  lStack_10080 = (ulong)(uint)fVar25 << 0x20;
  *(int *)(param_1 + 0x28) = iVar21 + 1;
  puVar17 = *(undefined8 **)(this + 0x10);
  prStack_10088 = param_1;
  if (puVar17 == *(undefined8 **)(this + 0x18)) {
    std::vector<rglAIque_element,std::allocator<rglAIque_element>>::
    _M_emplace_back_aux<rglAIque_element>
              ((vector<rglAIque_element,std::allocator<rglAIque_element>> *)(this + 8),
               (rglAIque_element *)&prStack_10088);
    puVar17 = *(undefined8 **)(this + 0x10);
  }
  else {
    if (puVar17 != (undefined8 *)0x0) {
      *puVar17 = param_1;
      puVar17[1] = lStack_10080;
    }
    puVar17 = puVar17 + 2;
    *(undefined8 **)(this + 0x10) = puVar17;
  }
  FUN_0107d4e0(puVar17[-1],*(long *)(this + 8),((long)puVar17 - *(long *)(this + 8) >> 4) + -1,0);
  *param_6 = 0;
  if (*(int *)this < *(int *)(param_2 + 0x28)) {
LAB_010d6f46:
    if (param_1 == param_2) {
      lVar20 = 0;
      lVar16 = 0;
      iVar21 = 0;
      iVar19 = 1;
    }
    else {
      puVar17 = auStack_10068;
      iVar19 = 0;
      while( true ) {
        *puVar17 = param_2;
        param_2 = *(rglAI_mesh_face **)(param_2 + 0x30);
        iVar21 = iVar19 + 1;
        puVar17 = puVar17 + 1;
        if (param_1 == param_2 || 0x1fff < iVar21) break;
        iVar19 = iVar21;
      }
      iVar19 = iVar19 + 2;
      auStack_10068[iVar21] = param_1;
      if (iVar19 < 0x400) {
        lVar20 = (long)iVar19 * 8 + -8;
        lVar16 = (long)iVar19 * 0x18 + -0x18;
      }
      else {
        lVar20 = 0x1ff8;
        lVar16 = 0x5fe8;
        iVar19 = 0x400;
      }
    }
    iVar22 = iVar21 - iVar19;
    *param_5 = iVar19;
    prVar12 = param_1;
    prVar13 = param_4 + 0x10;
    pprVar24 = param_3;
    do {
      iVar21 = iVar21 + -1;
      iVar1 = *(int *)(prVar12 + 0x70);
      *pprVar24 = param_1;
      if (iVar1 < 1) {
LAB_010d7002:
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        prVar18 = prVar12 + 0x80;
        if (*(rglAI_mesh_face **)(prVar12 + 0x78) == param_1) goto LAB_010d7002;
        do {
          iVar10 = iVar10 + 1;
          if (iVar10 == iVar1) goto LAB_010d7002;
          prVar7 = *(rglAI_mesh_face **)prVar18;
          prVar18 = prVar18 + 8;
        } while (prVar7 != param_1);
      }
      fVar25 = *param_8;
      lVar8 = *(long *)(prVar12 + (long)iVar10 * 8);
      *(long *)prVar13 = lVar8;
      lVar9 = *(long *)(lVar8 + 8);
      lVar8 = *(long *)(lVar8 + 0x10);
      fVar26 = *(float *)(lVar9 + 0xc);
      fVar27 = *(float *)(lVar9 + 8);
      fVar28 = *(float *)(lVar8 + 0xc);
      fVar29 = *(float *)(lVar8 + 8);
      *(float *)(prVar13 + -8) =
           (*(float *)(lVar8 + 0x10) - *(float *)(lVar9 + 0x10)) * fVar25 + *(float *)(lVar9 + 0x10)
      ;
      *(float *)(prVar13 + -0xc) = fVar26 + (fVar28 - fVar26) * fVar25;
      *(float *)(prVar13 + -0x10) = fVar27 + fVar25 * (fVar29 - fVar27);
      prVar12 = *pprVar24;
      if (iVar22 == iVar21) goto LAB_010d70f6;
      param_1 = (rglAI_mesh_face *)auStack_10068[iVar21];
      prVar13 = prVar13 + 0x18;
      pprVar24 = pprVar24 + 1;
    } while( true );
  }
  puVar17 = *(undefined8 **)(this + 0x10);
  puVar23 = *(undefined8 **)(this + 8);
  if ((puVar17 != puVar23) && ((float)lStack_10080 < 1e+06)) {
    iVar21 = 0;
    while( true ) {
      lStack_10080 = puVar23[1];
      prStack_10088 = (rglAI_mesh_face *)*puVar23;
      *param_6 = iVar21 + 1;
      if (0x1f < (long)puVar17 - (long)puVar23) {
        uVar15 = puVar17[-1];
        uVar5 = puVar23[1];
        uVar6 = puVar17[-2];
        puVar17[-2] = *puVar23;
        puVar17[-1] = uVar5;
        std::
        __adjust_heap<__gnu_cxx::__normal_iterator<rglAIque_element*,std::vector<rglAIque_element,std::allocator<rglAIque_element>>>,long,rglAIque_element,__gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element>>>
                  (uVar15,puVar23,0,(long)(puVar17 + -2) - (long)puVar23 >> 4,uVar6);
        puVar17 = *(undefined8 **)(this + 0x10);
      }
      iVar21 = *(int *)this;
      *(undefined8 **)(this + 0x10) = puVar17 + -2;
      prVar12 = prStack_10088;
      if (0 < *(int *)(prStack_10088 + 0x70)) {
        iVar19 = 0;
        do {
          lVar16 = (long)iVar19;
          lVar20 = *(long *)(prVar12 + lVar16 * 8 + 0x78);
          if (((lVar20 != 0) && (*(char *)(lVar20 + 0xa4) != '\0')) &&
             (*(int *)(lVar20 + 0x28) <= iVar21)) {
            *(rglAI_mesh_face **)(lVar20 + 0x30) = prVar12;
            *(int *)(lVar20 + 0x28) = iVar21 + 1;
            fVar28 = *(float *)(param_2 + 0x3c) - *(float *)(lVar20 + 0x3c);
            fVar26 = *(float *)(prVar12 + 0x3c) - *(float *)(lVar20 + 0x3c);
            fVar29 = *(float *)(param_2 + 0x38) - *(float *)(lVar20 + 0x38);
            fVar27 = *(float *)(prVar12 + 0x38) - *(float *)(lVar20 + 0x38);
            fVar25 = (float)lStack_10080;
            if (lVar20 == *(long *)(*(long *)(prVar12 + lVar16 * 8) + 0x18)) {
              fVar26 = fVar26 * fVar26 + fVar27 * fVar27;
              fVar27 = SQRT(fVar26);
              if (NAN(fVar27)) {
                fVar27 = sqrtf(fVar26);
                prVar12 = prStack_10088;
              }
              fVar25 = fVar27 + fVar25 +
                       *(float *)(*(long *)(prVar12 + lVar16 * 8) + 0x38 + (long)*param_7 * 4);
            }
            else {
              fVar26 = fVar26 * fVar26 + fVar27 * fVar27;
              fVar27 = SQRT(fVar26);
              if (NAN(fVar27)) {
                fVar27 = sqrtf(fVar26);
                prVar12 = prStack_10088;
              }
              fVar25 = fVar25 + fVar27 +
                       *(float *)(*(long *)(prVar12 + lVar16 * 8) + 0x40 + (long)*param_7 * 4);
            }
            fVar27 = fVar28 * fVar28 + fVar29 * fVar29;
            fVar26 = SQRT(fVar27);
            if (NAN(fVar26)) {
              fVar26 = sqrtf(fVar27);
            }
            plVar11 = *(long **)(this + 0x10);
            fStack_1006c = fVar25 + fVar26;
            lStack_10078 = lVar20;
            fStack_10070 = fVar25;
            if (plVar11 == *(long **)(this + 0x18)) {
              std::vector<rglAIque_element,std::allocator<rglAIque_element>>::
              _M_emplace_back_aux<rglAIque_element>
                        ((vector<rglAIque_element,std::allocator<rglAIque_element>> *)(this + 8),
                         (rglAIque_element *)&lStack_10078);
              plVar11 = *(long **)(this + 0x10);
            }
            else {
              if (plVar11 != (long *)0x0) {
                *plVar11 = lVar20;
                plVar11[1] = CONCAT44(fStack_1006c,fVar25);
              }
              plVar11 = plVar11 + 2;
              *(long **)(this + 0x10) = plVar11;
            }
            FUN_0107d4e0(plVar11[-1],*(long *)(this + 8),
                         ((long)plVar11 - *(long *)(this + 8) >> 4) + -1,0);
            iVar21 = *(int *)this;
            prVar12 = prStack_10088;
          }
          iVar19 = iVar19 + 1;
        } while (iVar19 < *(int *)(prVar12 + 0x70));
      }
      *(int *)(prVar12 + 0x28) = iVar21 + 2;
      if (iVar21 < *(int *)(param_2 + 0x28)) goto LAB_010d6f46;
      puVar17 = *(undefined8 **)(this + 0x10);
      puVar23 = *(undefined8 **)(this + 8);
      if ((puVar17 == puVar23) || (1e+06 <= (float)lStack_10080)) break;
      iVar21 = *param_6;
    }
  }
  *param_5 = 0;
  uVar15 = 0;
LAB_010d6f10:
  if (lVar4 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar15;
LAB_010d70f6:
  if (iVar19 != 1) {
    prVar13 = param_4 + 0x28;
    do {
      prVar14 = prVar13 + 0x18;
      *(undefined8 *)(prVar13 + -0x18) = *(undefined8 *)prVar13;
      *(undefined8 *)(prVar13 + -0x28) = *(undefined8 *)(prVar13 + -0x10);
      *(undefined4 *)(prVar13 + -0x20) = *(undefined4 *)(prVar13 + -8);
      prVar13 = prVar14;
    } while (param_4 + (ulong)(iVar19 - 2) * 0x18 + 0x40 != prVar14);
  }
  uVar2 = *(undefined4 *)(*(long *)((long)param_3 + lVar20) + 0x40);
  *(undefined8 *)(param_4 + lVar16) = *(undefined8 *)(*(long *)((long)param_3 + lVar20) + 0x38);
  *(undefined4 *)(param_4 + lVar16 + 8) = uVar2;
  uVar15 = 1;
  goto LAB_010d6f10;
}

