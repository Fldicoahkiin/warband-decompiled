// rglManifold::get_path_bwn_faces(int, int, int*, rglVec3*, int&, int&, float const&, int, int, int, int, int, bool const&)  Linux 0xe7a1f0

/* rglManifold::get_path_bwn_faces(int, int, int*, rglVec3*, int&, int&, float const&, int, int,
   int, int, int, bool const&) */

undefined8 __thiscall
rglManifold::get_path_bwn_faces
          (rglManifold *this,int param_1,int param_2,int *param_3,rglVec3 *param_4,int *param_5,
          int *param_6,float *param_7,int param_8,int param_9,int param_10,int param_11,int param_12
          ,bool *param_13)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  rglVec3 *prVar18;
  rglVec3 *prVar19;
  int iVar20;
  ulong *puVar21;
  long lVar22;
  int iVar23;
  long in_FS_OFFSET;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  long local_8108;
  float local_80e8;
  undefined8 local_8088;
  float local_8080;
  int local_8078;
  float fStack_8074;
  float local_8070;
  undefined8 local_8068;
  undefined4 local_8060;
  int local_8058 [8198];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  bVar4 = (byte)((uint)param_12 >> 0x18);
  bVar5 = (byte)((uint)param_11 >> 0x18);
  if (((char)(~(byte)((uint)param_9 >> 0x18) | ~(byte)((uint)param_10 >> 0x18)) < '\0') ||
     (-1 < param_8)) {
    bVar4 = ~bVar4 | ~bVar5;
    if ((((param_8 < 0) ||
         (local_8108 = (long)param_2 * 0x90,
         param_8 != *(int *)(*(long *)(this + 0x18) + 0x24 + local_8108))) &&
        ((param_9 < 0 ||
         (local_8108 = (long)param_2 * 0x90,
         param_9 != *(int *)(*(long *)(this + 0x18) + 0x24 + local_8108))))) &&
       ((uVar13 = 0, param_10 < 0 ||
        (local_8108 = (long)param_2 * 0x90,
        param_10 != *(int *)(*(long *)(this + 0x18) + 0x24 + local_8108))))) goto LAB_00e7a320;
    bVar6 = true;
  }
  else {
    bVar6 = false;
    bVar4 = ~bVar5 | ~bVar4;
    local_8108 = (long)param_2 * 0x90;
  }
  if (((-1 < param_11) &&
      (uVar13 = 0, param_11 == *(int *)(*(long *)(this + 0x18) + 0x24 + local_8108))) ||
     ((-1 < param_12 &&
      (uVar13 = 0, param_12 == *(int *)(*(long *)(this + 0x18) + 0x24 + local_8108)))))
  goto LAB_00e7a320;
  lVar8 = *(long *)(this + 0x50);
  puVar12 = *(undefined8 **)(this + 0x48);
  lVar16 = lVar8 - (long)puVar12;
  while ((lVar16 >> 2) * -0x5555555555555555 != 0) {
    if (0x17 < lVar16) {
      local_8060 = *(undefined4 *)(lVar8 + -4);
      local_8068 = *(undefined8 *)(lVar8 + -0xc);
      *(undefined8 *)(lVar8 + -0xc) = *puVar12;
      *(undefined4 *)(lVar8 + -4) = *(undefined4 *)(puVar12 + 1);
      std::
      __adjust_heap<__gnu_cxx::__normal_iterator<que_element*,std::vector<que_element,std::allocator<que_element>>>,long,que_element,__gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element>>>
                (local_8060,puVar12,0,((lVar8 + -0xc) - (long)puVar12 >> 2) * -0x5555555555555555);
      puVar12 = *(undefined8 **)(this + 0x48);
    }
    lVar8 = *(long *)(this + 0x50) + -0xc;
    *(long *)(this + 0x50) = lVar8;
    lVar16 = lVar8 - (long)puVar12;
  }
  if (*(int *)(this + 0x88) < 0x3b9aca01) {
    lVar16 = *(long *)(this + 0x18);
    iVar7 = *(int *)(this + 0x88) + 3;
  }
  else {
    lVar8 = *(long *)(this + 0x20);
    lVar16 = *(long *)(this + 0x18);
    lVar15 = lVar16;
    if ((lVar8 - lVar16 >> 4) * -0x71c71c71c71c71c7 != 0) {
      do {
        *(undefined4 *)(lVar15 + 0x6c) = 0;
        lVar15 = lVar15 + 0x90;
      } while (lVar15 != lVar8);
    }
    iVar7 = 3;
  }
  lVar22 = (long)param_1;
  *(int *)(this + 0x88) = iVar7;
  lVar8 = lVar22 * 0x90;
  lVar15 = lVar8 + lVar16;
  fVar24 = *(float *)(lVar16 + local_8108 + 0x78) - *(float *)(lVar15 + 0x78);
  fVar26 = *(float *)(lVar16 + local_8108 + 0x74) - *(float *)(lVar15 + 0x74);
  fVar24 = fVar24 * fVar24 + fVar26 * fVar26;
  if (fVar24 < 0.0) {
    if (NAN(SQRT(fVar24))) {
      sqrtf(fVar24);
      lVar16 = *(long *)(this + 0x18);
    }
    iVar7 = *(int *)(this + 0x88);
    lVar15 = lVar16 + lVar8;
  }
  local_8080 = 0.0;
  *(int *)(lVar15 + 0x6c) = iVar7 + 1;
  *(int *)(lVar15 + 0x70) = param_1;
  local_8088 = (ulong)(uint)param_1;
  puVar9 = *(ulong **)(this + 0x50);
  if (puVar9 == *(ulong **)(this + 0x58)) {
    std::vector<que_element,std::allocator<que_element>>::_M_emplace_back_aux<que_element>
              ((vector<que_element,std::allocator<que_element>> *)(this + 0x48),
               (que_element *)&local_8088);
    lVar16 = *(long *)(this + 0x50);
  }
  else {
    if (puVar9 != (ulong *)0x0) {
      *puVar9 = local_8088;
      *(undefined4 *)(puVar9 + 1) = 0;
    }
    lVar16 = (long)puVar9 + 0xc;
    *(long *)(this + 0x50) = lVar16;
  }
  local_8060 = *(undefined4 *)(lVar16 + -4);
  local_8068 = *(undefined8 *)(lVar16 + -0xc);
  FUN_00e6b3a0(local_8060,*(long *)(this + 0x48),
               (lVar16 - *(long *)(this + 0x48) >> 2) * -0x5555555555555555 + -1,0);
  fVar24 = 1e+06;
  *param_6 = 0;
  if (*param_13 == false) {
    fVar24 = 10000.0;
  }
  lVar16 = *(long *)(this + 0x18);
  if (*(int *)(lVar16 + 0x6c + local_8108) <= *(int *)(this + 0x88)) {
    puVar9 = *(ulong **)(this + 0x50);
    puVar21 = *(ulong **)(this + 0x48);
    if ((puVar21 != puVar9) && (local_8080 < fVar24)) {
      iVar7 = 0;
      fVar26 = 0.0;
      do {
        *param_6 = iVar7 + 1;
        local_8088 = *puVar21;
        local_8080 = *(float *)(puVar21 + 1);
        if (0x17 < (long)puVar9 - (long)puVar21) {
          local_8060 = *(undefined4 *)((long)puVar9 + -4);
          local_8068 = *(undefined8 *)((long)puVar9 + -0xc);
          *(ulong *)((long)puVar9 + -0xc) = *puVar21;
          *(int *)((long)puVar9 + -4) = (int)puVar21[1];
          std::
          __adjust_heap<__gnu_cxx::__normal_iterator<que_element*,std::vector<que_element,std::allocator<que_element>>>,long,que_element,__gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element>>>
                    (local_8060,puVar21,0,
                     (((long)puVar9 + -0xc) - (long)puVar21 >> 2) * -0x5555555555555555);
          puVar9 = *(ulong **)(this + 0x50);
          lVar16 = *(long *)(this + 0x18);
        }
        local_80e8 = 0.8;
        *(long *)(this + 0x50) = (long)puVar9 + -0xc;
        if (*param_13 == false) {
          local_80e8 = 0.25;
        }
        uVar10 = (ulong)(int)local_8088;
        piVar11 = (int *)(uVar10 * 0x90 + lVar16);
        iVar7 = *(int *)(this + 0x88);
        if (0 < *piVar11) {
          iVar23 = 0;
          do {
            iVar20 = piVar11[(long)iVar23 + 10];
            if ((iVar20 != -1) &&
               (lVar15 = (long)iVar20 * 0x90 + lVar16, *(int *)(lVar15 + 0x6c) <= iVar7)) {
              *(int *)(lVar15 + 0x70) = (int)uVar10;
              *(int *)(lVar15 + 0x6c) = iVar7 + 1;
              fVar29 = (float)piVar11[(long)iVar23 + 0xe];
              if ((((!bVar6) || ((-1 < param_8 && (param_8 == *(int *)(lVar15 + 0x24))))) ||
                  ((-1 < param_9 && (param_9 == *(int *)(lVar15 + 0x24))))) ||
                 ((-1 < param_10 && (param_10 == *(int *)(lVar15 + 0x24))))) {
                if (((-1 < param_11) && (param_11 == *(int *)(lVar15 + 0x24))) ||
                   ((-1 < param_12 && (param_12 == *(int *)(lVar15 + 0x24))))) {
                  fVar29 = fVar29 + 10000.0;
                }
                if (fVar29 <= 1000.0) {
                  if (((char)bVar4 < '\0') || (bVar6)) goto LAB_00e7a79d;
                  lVar1 = lVar16 + local_8108;
                  lVar16 = lVar16 + lVar8;
                  fVar28 = *(float *)(lVar1 + 0x7c) - *(float *)(lVar15 + 0x7c);
                  fVar25 = *(float *)(lVar16 + 0x7c) - *(float *)(lVar15 + 0x7c);
                  fVar31 = *(float *)(lVar1 + 0x78) - *(float *)(lVar15 + 0x78);
                  fVar27 = *(float *)(lVar16 + 0x78) - *(float *)(lVar15 + 0x78);
                  fVar30 = *(float *)(lVar16 + 0x74) - *(float *)(lVar15 + 0x74);
                  fVar32 = *(float *)(lVar1 + 0x74) - *(float *)(lVar15 + 0x74);
                  fVar25 = fVar25 * fVar25 + fVar27 * fVar27 + fVar30 * fVar30;
                  fVar27 = SQRT(fVar25);
                  if (NAN(fVar27)) {
                    fVar27 = sqrtf(fVar25);
                  }
                  fVar28 = fVar28 * fVar28 + fVar31 * fVar31 + fVar32 * fVar32;
                  fVar25 = SQRT(fVar28);
                  if (NAN(fVar25)) {
                    fVar25 = sqrtf(fVar28);
                  }
                  fStack_8074 = fVar29 + local_8088._4_4_;
                  puVar12 = *(undefined8 **)(this + 0x50);
                  fVar29 = local_8088._4_4_;
                  if (local_8088._4_4_ <= fVar26) {
                    fVar29 = fVar26;
                  }
                  local_8070 = fStack_8074 + (fVar25 / fVar27) * (1.0 - local_80e8) * fStack_8074;
                  fVar26 = fVar29;
                  if (puVar12 == *(undefined8 **)(this + 0x58)) goto LAB_00e7aad8;
LAB_00e7a845:
                  if (puVar12 != (undefined8 *)0x0) {
                    *puVar12 = CONCAT44(fStack_8074,iVar20);
                    *(float *)(puVar12 + 1) = local_8070;
                  }
                  lVar16 = (long)puVar12 + 0xc;
                  *(long *)(this + 0x50) = lVar16;
                  local_8078 = iVar20;
LAB_00e7a867:
                  local_8068 = *(undefined8 *)(lVar16 + -0xc);
                  local_8060 = *(undefined4 *)(lVar16 + -4);
                  FUN_00e6b3a0(local_8060,*(long *)(this + 0x48),
                               (lVar16 - *(long *)(this + 0x48) >> 2) * -0x5555555555555555 + -1,0);
                  iVar7 = *(int *)(this + 0x88);
                  lVar16 = *(long *)(this + 0x18);
                  uVar10 = local_8088 & 0xffffffff;
                }
              }
              else if (fVar29 + 10000.0 <= 1000.0) {
LAB_00e7a79d:
                fVar27 = *(float *)(lVar16 + local_8108 + 0x78) - *(float *)(lVar15 + 0x78);
                fVar25 = (float)piVar11[0x1e] - *(float *)(lVar15 + 0x78);
                fVar28 = (float)piVar11[0x1d] - *(float *)(lVar15 + 0x74);
                fVar29 = local_8088._4_4_;
                fVar30 = *(float *)(lVar16 + local_8108 + 0x74) - *(float *)(lVar15 + 0x74);
                fVar28 = fVar28 * fVar28 + fVar25 * fVar25;
                fVar25 = SQRT(fVar28);
                if (NAN(fVar25)) {
                  fVar25 = sqrtf(fVar28);
                }
                fVar28 = local_8088._4_4_;
                if (local_8088._4_4_ <= fVar26) {
                  fVar28 = fVar26;
                }
                fVar29 = fVar29 + fVar25;
                fVar25 = fVar27 * fVar27 + fVar30 * fVar30;
                fVar26 = SQRT(fVar25);
                if (NAN(fVar26)) {
                  fVar26 = sqrtf(fVar25);
                }
                local_8070 = fVar26 + fVar29;
                puVar12 = *(undefined8 **)(this + 0x50);
                fStack_8074 = fVar29;
                fVar26 = fVar28;
                if (puVar12 != *(undefined8 **)(this + 0x58)) goto LAB_00e7a845;
LAB_00e7aad8:
                local_8078 = iVar20;
                std::vector<que_element,std::allocator<que_element>>::
                _M_emplace_back_aux<que_element>
                          ((vector<que_element,std::allocator<que_element>> *)(this + 0x48),
                           (que_element *)&local_8078);
                lVar16 = *(long *)(this + 0x50);
                goto LAB_00e7a867;
              }
            }
            iVar23 = iVar23 + 1;
            piVar11 = (int *)((long)(int)uVar10 * 0x90 + lVar16);
          } while (iVar23 < *piVar11);
        }
        piVar11[0x1b] = iVar7 + 2;
        if (iVar7 < *(int *)(lVar16 + 0x6c + local_8108)) {
          uVar13 = CONCAT71((int7)((ulong)piVar11 >> 8),fVar26 < 10000.0);
          goto LAB_00e7ab60;
        }
        puVar9 = *(ulong **)(this + 0x50);
        puVar21 = *(ulong **)(this + 0x48);
        if ((puVar9 == puVar21) || (fVar24 <= local_8080)) break;
        iVar7 = *param_6;
      } while( true );
    }
    *param_5 = 0;
    uVar13 = 0;
    goto LAB_00e7a320;
  }
  uVar13 = 1;
LAB_00e7ab60:
  if (param_2 == param_1) {
    local_8058[0] = param_2;
    iVar23 = 0;
    iVar7 = 1;
  }
  else {
    piVar11 = local_8058;
    iVar20 = 0;
    while( true ) {
      *piVar11 = param_2;
      iVar23 = iVar20 + 1;
      param_2 = *(int *)(lVar16 + 0x70 + (long)param_2 * 0x90);
      piVar11 = piVar11 + 1;
      if (param_1 == param_2 || 0x1fff < iVar23) break;
      iVar20 = iVar23;
    }
    local_8058[iVar23] = param_1;
    iVar7 = 0x400;
    if (iVar20 + 2 < 0x400) {
      *param_5 = iVar20 + 2;
      goto LAB_00e7abd8;
    }
  }
  *param_5 = iVar7;
LAB_00e7abd8:
  lVar8 = *(long *)(this + 0x30);
  lVar15 = 0;
  iVar7 = 0;
  do {
    iVar20 = local_8058[iVar23 - iVar7];
    piVar11 = (int *)(lVar22 * 0x90 + lVar16);
    *(int *)((long)param_3 + lVar15) = iVar20;
    if (*piVar11 < 1) {
LAB_00e7ac31:
      iVar14 = 0;
    }
    else {
      iVar14 = 0;
      piVar17 = piVar11 + 0xb;
      if (iVar20 == piVar11[10]) goto LAB_00e7ac31;
      do {
        iVar14 = iVar14 + 1;
        if (iVar14 == *piVar11) goto LAB_00e7ac31;
        iVar2 = *piVar17;
        piVar17 = piVar17 + 1;
      } while (iVar20 != iVar2);
    }
    iVar7 = iVar7 + 1;
    uVar3 = *(undefined8 *)(lVar8 + 0x1c + (long)piVar11[(long)iVar14 + 5] * 0x24);
    iVar2 = *param_5;
    *(undefined8 *)(param_4 + lVar15 * 4) =
         *(undefined8 *)(lVar8 + 0x14 + (long)piVar11[(long)iVar14 + 5] * 0x24);
    *(undefined8 *)(param_4 + lVar15 * 4 + 8) = uVar3;
    lVar15 = lVar15 + 4;
    if (iVar2 <= iVar7) break;
    lVar22 = (long)iVar20;
  } while( true );
  if (1 < iVar2) {
    prVar18 = param_4 + 0x10;
    do {
      prVar19 = prVar18 + 0x10;
      *(undefined8 *)(prVar18 + -0x10) = *(undefined8 *)prVar18;
      *(undefined8 *)(prVar18 + -8) = *(undefined8 *)(prVar18 + 8);
      prVar18 = prVar19;
    } while (param_4 + ((ulong)(iVar2 - 2) + 2) * 0x10 != prVar19);
  }
  lVar8 = (long)iVar2 * 0x10;
  uVar3 = *(undefined8 *)(lVar16 + 0x74 + (long)param_3[(long)iVar2 + -1] * 0x90);
  *(undefined8 *)(param_4 + lVar8 + -8) =
       *(undefined8 *)(lVar16 + 0x7c + (long)param_3[(long)iVar2 + -1] * 0x90);
  *(undefined8 *)(param_4 + lVar8 + -0x10) = uVar3;
LAB_00e7a320:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13;
}

