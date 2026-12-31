// Face_instance::read(rglIO_Stream&)  Linux 0xf508e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Face_instance::read(rglIO_Stream&) */

void __thiscall Face_instance::read(Face_instance *this,rglIO_Stream *param_1)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  ulong uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  long lVar12;
  ulong *puVar13;
  long lVar14;
  float *pfVar15;
  long lVar16;
  void *pvVar17;
  float *pfVar18;
  void *pvVar19;
  uint *puVar20;
  int iVar21;
  long lVar22;
  float *pfVar23;
  float *pfVar24;
  long lVar25;
  ulong uVar26;
  rglString *prVar27;
  rglString *prVar28;
  int iVar29;
  size_t sVar30;
  int iVar31;
  byte bVar32;
  ulong uVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  int iVar37;
  rglString *prVar38;
  Face_instance *pFVar39;
  rglString *prVar40;
  float *pfVar41;
  long in_FS_OFFSET;
  float fVar42;
  float fVar43;
  rglString *local_460;
  long local_458;
  long *local_450;
  ulong local_448;
  int local_440;
  int local_43c;
  long local_438;
  Face_instance *local_430;
  int local_40c;
  int local_408;
  uint local_404;
  int local_400;
  uint local_3fc;
  rglString local_3f8 [20];
  int local_3e4;
  rglString local_358 [160];
  rglString local_2b8 [160];
  rglString local_218 [160];
  rglString local_178 [160];
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_3f8);
                    /* try { // try from 00f5091d to 00f50aae has its CatchHandler @ 00f51740 */
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this);
  (**(code **)(*(long *)param_1 + 0x98))(param_1,this + 0x98);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,local_3f8);
  uVar9 = rglResource_manager::get_reference_meta_mesh((rglResource_manager *)rgl_rm,local_3f8);
  *(undefined8 *)(this + 0xa0) = uVar9;
  (**(code **)(*(long *)param_1 + 0x78))(param_1,local_3f8);
  uVar9 = rglResource_manager::get_reference_meta_mesh((rglResource_manager *)rgl_rm,local_3f8);
  *(undefined8 *)(this + 0xb8) = uVar9;
  pcVar10 = (char *)rglString::operator[](local_3f8,local_3e4 - 1);
  if (*pcVar10 == 'l') {
    puVar11 = (undefined1 *)rglString::operator[](local_3f8,local_3e4 - 1U);
    *puVar11 = 0x72;
  }
  else {
    puVar11 = (undefined1 *)rglString::operator[](local_3f8,local_3e4 - 1U);
    *puVar11 = 0x52;
  }
  uVar9 = rglResource_manager::get_reference_meta_mesh((rglResource_manager *)rgl_rm,local_3f8);
  *(undefined8 *)(this + 0xc0) = uVar9;
  (**(code **)(*(long *)param_1 + 0x78))(param_1,local_3f8);
  uVar9 = rglResource_manager::get_reference_meta_mesh((rglResource_manager *)rgl_rm,local_3f8);
  *(undefined8 *)(this + 0xa8) = uVar9;
  pcVar10 = (char *)rglString::operator[](local_3f8,local_3e4 - 1);
  if (*pcVar10 == 'l') {
    puVar11 = (undefined1 *)rglString::operator[](local_3f8,local_3e4 - 1U);
    *puVar11 = 0x72;
  }
  else {
    puVar11 = (undefined1 *)rglString::operator[](local_3f8,local_3e4 - 1U);
    *puVar11 = 0x52;
  }
  uVar9 = rglResource_manager::get_reference_meta_mesh((rglResource_manager *)rgl_rm,local_3f8);
  *(undefined8 *)(this + 0xb0) = uVar9;
  prVar38 = (rglString *)(this + 200);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,prVar38);
  lVar12 = rglResource_manager::get_reference_meta_mesh((rglResource_manager *)rgl_rm,prVar38);
  iVar29 = *(int *)(lVar12 + 0xc0);
  *(long *)(this + 0x160) = lVar12;
  if (iVar29 == 0) {
                    /* try { // try from 00f5171a to 00f5174c has its CatchHandler @ 00f51740 */
    uVar9 = rglString::char_p(prVar38);
    rgl_error("Unable to find face mesh: %s",uVar9);
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x168);
  uVar26 = (ulong)*(int *)(this + 0x168);
  uVar33 = 0xffffffffffffffff;
  if (uVar26 < 0x63000000000001) {
    uVar33 = uVar26 * 0x148 + 8;
  }
  puVar13 = operator_new__(uVar33);
  lVar12 = uVar26 - 1;
  *puVar13 = uVar26;
  local_460 = (rglString *)(puVar13 + 1);
  if (lVar12 != -1) {
    prVar38 = local_460;
    do {
                    /* try { // try from 00f50ace to 00f50ad2 has its CatchHandler @ 00f51755 */
      rglString::rglString(prVar38);
                    /* try { // try from 00f50adb to 00f50adf has its CatchHandler @ 00f517da */
      rglString::rglString(prVar38 + 0x98);
      lVar12 = lVar12 + -1;
      *(undefined8 *)(prVar38 + 0x140) = 0;
      prVar38 = prVar38 + 0x148;
    } while (lVar12 != -1);
  }
  *(rglString **)(this + 0x170) = local_460;
  if (0 < *(int *)(this + 0x168)) {
    lVar12 = 0;
    iVar29 = 0;
    do {
      local_460 = local_460 + lVar12;
                    /* try { // try from 00f50b3c to 00f50ddc has its CatchHandler @ 00f51740 */
      (**(code **)(*(long *)param_1 + 0x78))(param_1,local_460 + 0x98);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,local_460 + 0x130);
      (**(code **)(*(long *)param_1 + 0x98))(param_1,local_460 + 0x13c);
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,local_460 + 0x134);
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,local_460 + 0x138);
      (**(code **)(*(long *)param_1 + 0x78))(param_1,local_460);
      rglString::replace_underscores_with_spaces(local_460);
      lVar14 = **(long **)(*(long *)(this + 0x160) + 0x48);
      if (*(char *)(lVar14 + 0x231) == '\0') {
        do {
          lVar14 = *(long *)(lVar14 + 0xb0);
        } while (*(char *)(lVar14 + 0x231) == '\0');
      }
      lVar14 = *(long *)(lVar14 + 0x1f0) - *(long *)(lVar14 + 0x1e8) >> 3;
      if (0xaa0000000000000 < (ulong)(lVar14 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pfVar15 = operator_new__(lVar14 * 4);
      local_460 = *(rglString **)(this + 0x170);
      lVar14 = *(long *)(this + 0x160);
      *(float **)(local_460 + lVar12 + 0x140) = pfVar15;
      lVar14 = **(long **)(lVar14 + 0x48);
      lVar16 = *(long *)(lVar14 + 0x1e8);
      lVar22 = *(long *)(lVar14 + 0x1f0) - lVar16 >> 3;
      pfVar18 = pfVar15;
      if (lVar22 * -0x5555555555555555 != 0) {
        do {
          *pfVar18 = 0.0;
          pfVar18[1] = 0.0;
          pfVar23 = pfVar18 + 3;
          pfVar18[2] = 0.0;
          pfVar18 = pfVar23;
        } while (pfVar15 + lVar22 != pfVar23);
      }
      iVar7 = *(int *)(lVar14 + 0x270);
      if (0 < iVar7) {
        uVar33 = (ulong)(iVar7 - 1);
        lVar34 = *(long *)(lVar14 + 0x268);
        lVar35 = 0;
        iVar37 = iVar7 + -2;
        while( true ) {
          iVar21 = (int)lVar35;
          iVar31 = (int)uVar33;
          if (iVar37 <= iVar21) break;
          uVar6 = iVar31 + iVar21 >> 1;
          if ((float)*(int *)(lVar34 + (long)(int)uVar6 * 4) <=
              (float)*(int *)(local_460 + lVar12 + 0x130)) {
            lVar35 = (long)(int)uVar6;
          }
          else {
            iVar37 = uVar6 - 1;
            uVar33 = (ulong)uVar6;
          }
        }
        iVar37 = *(int *)(lVar34 + (long)iVar21 * 4);
        if (0.5 <= ((float)*(int *)(local_460 + lVar12 + 0x130) - (float)iVar37) /
                   (float)(*(int *)(lVar34 + (long)iVar31 * 4) - iVar37)) {
          bVar32 = iVar31 < iVar7 & (byte)~(byte)(uVar33 >> 0x18) >> 7;
          lVar35 = (long)iVar31;
        }
        else {
          bVar32 = iVar21 < iVar7 & (byte)~(byte)((ulong)lVar35 >> 0x18) >> 7;
        }
        if ((bVar32 != 0) && (lVar22 * -0x5555555555555555 != 0)) {
          pfVar18 = *(float **)(lVar35 * 0x30 + *(long *)(lVar14 + 0x260));
          pfVar23 = pfVar18;
          pfVar41 = (float *)(lVar16 + 8);
          do {
            pfVar24 = pfVar23 + 3;
            fVar43 = pfVar23[1];
            fVar42 = *pfVar23;
            fVar1 = pfVar41[-1];
            fVar2 = pfVar41[-2];
            pfVar15[2] = pfVar23[2] - *pfVar41;
            pfVar15[1] = fVar43 - fVar1;
            *pfVar15 = fVar42 - fVar2;
            pfVar15 = pfVar15 + 3;
            pfVar23 = pfVar24;
            pfVar41 = pfVar41 + 6;
          } while (pfVar18 + lVar22 != pfVar24);
        }
      }
      iVar29 = iVar29 + 1;
      lVar12 = lVar12 + 0x148;
    } while (iVar29 < *(int *)(this + 0x168));
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 1000);
  iVar29 = 0;
  pFVar39 = this + 0x1e8;
  if (*(int *)(this + 1000) < 1) {
    iVar7 = *(int *)(this + 1000);
  }
  else {
    do {
      rglString::rglString((rglString *)&local_d8);
                    /* try { // try from 00f50de6 to 00f50dfa has its CatchHandler @ 00f517e2 */
      (**(code **)(*(long *)param_1 + 0x78))(param_1,(rglString *)&local_d8);
      if (iVar29 < 0x40) {
        uVar9 = rglResource_manager::get_reference_meta_mesh
                          ((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
        *(undefined8 *)pFVar39 = uVar9;
      }
      iVar29 = iVar29 + 1;
      pFVar39 = pFVar39 + 8;
      rglString::~rglString((rglString *)&local_d8);
      iVar7 = *(int *)(this + 1000);
    } while (iVar29 < iVar7);
    if (0x40 < iVar7) {
      *(undefined4 *)(this + 1000) = 0x40;
      uVar33 = 0x40;
      iVar7 = 0x40;
      goto LAB_00f50e25;
    }
  }
  uVar33 = (ulong)iVar7;
LAB_00f50e25:
  prVar38 = *(rglString **)(this + 0x1a0);
  lVar12 = (long)prVar38 - *(long *)(this + 0x198) >> 4;
  uVar26 = lVar12 * 0x2e8ba2e8ba2e8ba3;
  if (uVar26 < uVar33) {
    std::vector<Vertex_map_rec_group,std::allocator<Vertex_map_rec_group>>::_M_default_append
              ((vector<Vertex_map_rec_group,std::allocator<Vertex_map_rec_group>> *)(this + 0x198),
               uVar33 + lVar12 * -0x2e8ba2e8ba2e8ba3);
    iVar7 = *(int *)(this + 1000);
  }
  else if (uVar33 < uVar26) {
    prVar40 = (rglString *)(*(long *)(this + 0x198) + uVar33 * 0xb0);
    if (prVar38 != prVar40) {
      prVar28 = prVar40;
      do {
        if (*(void **)(prVar28 + 0x98) != (void *)0x0) {
          ::operator_delete(*(void **)(prVar28 + 0x98));
        }
        prVar27 = prVar28 + 0xb0;
        rglString::~rglString(prVar28);
        prVar28 = prVar27;
      } while (prVar38 != prVar27);
      iVar7 = *(int *)(this + 1000);
    }
    *(rglString **)(this + 0x1a0) = prVar40;
  }
  local_430 = this + 0x1e8;
  local_438 = 0;
  local_43c = 0;
  if (0 < iVar7) {
    do {
      prVar38 = (rglString *)(local_438 + *(long *)(this + 0x198));
      lVar12 = *(long *)local_430;
                    /* try { // try from 00f50ef5 to 00f50f72 has its CatchHandler @ 00f51740 */
      rglString::operator=(prVar38,(rglString *)(lVar12 + 0x110));
      if (0 < *(int *)(lVar12 + 0xc0)) {
        local_450 = (long *)(lVar12 + 0x48);
        local_440 = 0;
        do {
          local_448 = 0;
          lVar14 = (long)local_440;
          if (local_450[1] - *local_450 >> 3 != 0) {
            do {
              lVar16 = *(long *)(*local_450 + local_448 * 8);
              lVar22 = *(long *)(lVar16 + 0xb0);
              if (lVar22 == 0) {
                lVar22 = lVar16;
              }
              prVar40 = ::operator_new(0xd8);
                    /* try { // try from 00f50f7e to 00f50f82 has its CatchHandler @ 00f518f8 */
              rglString::rglString(prVar40);
              lVar16 = 0;
              do {
                *(undefined8 *)(prVar40 + lVar16 * 2 + 0xb0) = 0;
                *(undefined4 *)(prVar40 + lVar16 + 0x98) = 0;
                lVar16 = lVar16 + 4;
              } while (lVar16 != 0x14);
                    /* try { // try from 00f50fb2 to 00f51483 has its CatchHandler @ 00f51740 */
              rglString::operator=(prVar40,(rglString *)(lVar22 + 8));
              lVar16 = **(long **)(*(long *)(this + 0x160) + 0x48);
              iVar29 = (int)(*(long *)(lVar16 + 0x1f0) - *(long *)(lVar16 + 0x1e8) >> 3) *
                       -0x55555555;
              cVar5 = *(char *)(lVar22 + 0x231);
              lVar34 = lVar22;
              while (cVar5 == '\0') {
                lVar34 = *(long *)(lVar34 + 0xb0);
                cVar5 = *(char *)(lVar34 + 0x231);
              }
              iVar7 = (int)(*(long *)(lVar34 + 0x1f0) - *(long *)(lVar34 + 0x1e8) >> 3) *
                      -0x55555555;
              *(int *)(prVar40 + lVar14 * 4 + 0x98) = iVar7;
              if (0x1fc0000000000000 < (ulong)(long)iVar7) {
                    /* WARNING: Subroutine does not return */
                __cxa_throw_bad_array_new_length();
              }
              pvVar17 = operator_new__((long)iVar7 * 4);
              lVar35 = 0;
              *(void **)(prVar40 + lVar14 * 8 + 0xb0) = pvVar17;
              iVar7 = *(int *)(prVar40 + lVar14 * 4 + 0x98);
              lVar34 = 0;
              if (0 < iVar7) {
                do {
                  if (iVar29 < 1) {
                    iVar37 = 0;
                  }
                  else {
                    iVar37 = 0;
                    fVar43 = 100000.0;
                    pfVar15 = (float *)(*(long *)(lVar16 + 0x1e8) + 8);
                    iVar31 = 0;
                    do {
                      lVar36 = lVar22;
                      if (*(char *)(lVar22 + 0x231) == '\0') {
                        do {
                          lVar36 = *(long *)(lVar36 + 0xb0);
                        } while (*(char *)(lVar36 + 0x231) == '\0');
                      }
                      pfVar18 = (float *)(lVar34 + *(long *)(lVar36 + 0x1e8));
                      fVar42 = *pfVar18;
                      if (fVar42 < 0.0) {
                        fVar42 = -fVar42;
                      }
                      fVar42 = (pfVar18[2] - *pfVar15) * (pfVar18[2] - *pfVar15) +
                               (fVar42 - pfVar15[-2]) * (fVar42 - pfVar15[-2]) +
                               (pfVar18[1] - pfVar15[-1]) * (pfVar18[1] - pfVar15[-1]);
                      if (fVar42 < fVar43) {
                        fVar43 = fVar42;
                        iVar37 = iVar31;
                      }
                      iVar31 = iVar31 + 1;
                      pfVar15 = pfVar15 + 6;
                    } while (iVar29 != iVar31);
                  }
                  *(int *)((long)pvVar17 + lVar35 * 4) = iVar37;
                  lVar35 = lVar35 + 1;
                  lVar34 = lVar34 + 0x18;
                } while ((int)lVar35 < iVar7);
              }
              puVar3 = *(undefined8 **)(prVar38 + 0xa0);
              if (puVar3 == *(undefined8 **)(prVar38 + 0xa8)) {
                pvVar17 = *(void **)(prVar38 + 0x98);
                sVar30 = (long)puVar3 - (long)pvVar17;
                uVar33 = (long)sVar30 >> 3;
                if (uVar33 == 0) {
                  uVar33 = 8;
LAB_00f51833:
                    /* try { // try from 00f51836 to 00f51954 has its CatchHandler @ 00f51740 */
                  pvVar19 = ::operator_new(uVar33);
                  pvVar17 = *(void **)(prVar38 + 0x98);
                  lVar16 = uVar33 + (long)pvVar19;
                  sVar30 = *(long *)(prVar38 + 0xa0) - (long)pvVar17;
                }
                else {
                  uVar26 = uVar33 * 2;
                  if ((uVar26 < uVar33) || (0x1fffffffffffffff < uVar26)) {
                    uVar33 = 0xfffffffffffffff8;
                    goto LAB_00f51833;
                  }
                  if (uVar26 != 0) {
                    uVar33 = uVar33 << 4;
                    goto LAB_00f51833;
                  }
                  lVar16 = 0;
                  pvVar19 = (void *)0x0;
                }
                if ((undefined8 *)((long)pvVar19 + sVar30) != (undefined8 *)0x0) {
                  *(undefined8 *)((long)pvVar19 + sVar30) = prVar40;
                  pvVar17 = *(void **)(prVar38 + 0x98);
                  sVar30 = *(long *)(prVar38 + 0xa0) - (long)pvVar17;
                }
                if ((long)sVar30 >> 3 != 0) {
                  memmove(pvVar19,pvVar17,sVar30);
                  pvVar17 = *(void **)(prVar38 + 0x98);
                }
                if (pvVar17 != (void *)0x0) {
                  ::operator_delete(pvVar17);
                }
                *(void **)(prVar38 + 0x98) = pvVar19;
                *(size_t *)(prVar38 + 0xa0) = (long)pvVar19 + sVar30 + 8;
                *(long *)(prVar38 + 0xa8) = lVar16;
              }
              else {
                if (puVar3 != (undefined8 *)0x0) {
                  *puVar3 = prVar40;
                }
                *(long *)(prVar38 + 0xa0) = *(long *)(prVar38 + 0xa0) + 8;
              }
              local_448 = local_448 + 1;
            } while (local_448 < (ulong)(local_450[1] - *local_450 >> 3));
          }
          local_440 = local_440 + 1;
          local_450 = local_450 + 3;
        } while (local_440 < *(int *)(lVar12 + 0xc0));
      }
      local_43c = local_43c + 1;
      local_430 = local_430 + 8;
      local_438 = local_438 + 0xb0;
    } while (local_43c < *(int *)(this + 1000));
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x1e0);
  uVar33 = (ulong)*(int *)(this + 0x1e0);
  if (*(int *)(this + 0x1e0) != 0) {
    uVar26 = 0xffffffffffffffff;
    if (uVar33 < 0xba000000000001) {
      uVar26 = uVar33 * 0xb0 + 8;
    }
    puVar13 = operator_new__(uVar26);
    lVar12 = uVar33 - 1;
    *puVar13 = uVar33;
    prVar38 = (rglString *)(puVar13 + 1);
    do {
                    /* try { // try from 00f5196b to 00f5196f has its CatchHandler @ 00f524b9 */
      rglString::rglString(prVar38);
      lVar12 = lVar12 + -1;
      prVar38[0xa8] = (rglString)0x0;
      *(undefined8 *)(prVar38 + 0xa0) = 0;
      prVar38 = prVar38 + 0xb0;
    } while (lVar12 != -1);
    *(rglString **)(this + 0x178) = (rglString *)(puVar13 + 1);
    prVar38 = *(rglString **)(this + 0x188);
    iVar29 = *(int *)(this + 0x1e0);
    uVar33 = (ulong)iVar29;
    lVar12 = (long)prVar38 - *(long *)(this + 0x180) >> 4;
    uVar26 = lVar12 * 0x2e8ba2e8ba2e8ba3;
    if (uVar26 < uVar33) {
      std::vector<Vertex_map_rec_group,std::allocator<Vertex_map_rec_group>>::_M_default_append
                ((vector<Vertex_map_rec_group,std::allocator<Vertex_map_rec_group>> *)(this + 0x180)
                 ,uVar33 + lVar12 * -0x2e8ba2e8ba2e8ba3);
      iVar29 = *(int *)(this + 0x1e0);
    }
    else if (uVar33 < uVar26) {
      prVar40 = (rglString *)(*(long *)(this + 0x180) + uVar33 * 0xb0);
      if (prVar38 != prVar40) {
        prVar28 = prVar40;
        do {
          if (*(void **)(prVar28 + 0x98) != (void *)0x0) {
            ::operator_delete(*(void **)(prVar28 + 0x98));
          }
          prVar27 = prVar28 + 0xb0;
          rglString::~rglString(prVar28);
          prVar28 = prVar27;
        } while (prVar38 != prVar27);
        iVar29 = *(int *)(this + 0x1e0);
      }
      *(rglString **)(this + 0x188) = prVar40;
    }
    if (0 < iVar29) {
      lVar12 = 0;
      local_43c = 0;
      do {
                    /* try { // try from 00f51a4f to 00f51a73 has its CatchHandler @ 00f51740 */
        (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar12 + *(long *)(this + 0x178));
        *(undefined1 *)(*(long *)(this + 0x178) + 0xa8 + lVar12) = 0;
        rglString::rglString(local_358,"accessory_");
                    /* try { // try from 00f51a86 to 00f51a8a has its CatchHandler @ 00f51f77 */
        cVar5 = rglString::begins_with((rglString *)(lVar12 + *(long *)(this + 0x178)),local_358);
        rglString::~rglString(local_358);
        if (cVar5 == '\0') {
          prVar38 = (rglString *)(lVar12 + *(long *)(this + 0x178));
        }
        else {
          prVar38 = (rglString *)(lVar12 + *(long *)(this + 0x178));
          prVar38[0xa8] = (rglString)0x1;
        }
                    /* try { // try from 00f51ab4 to 00f51b9b has its CatchHandler @ 00f51740 */
        uVar9 = rglResource_manager::get_reference_meta_mesh((rglResource_manager *)rgl_rm,prVar38);
        *(undefined8 *)(prVar38 + 0xa0) = uVar9;
        if (*(int *)(*(long *)(this + 0x160) + 0xc0) == 0) {
          prVar38 = (rglString *)(lVar12 + *(long *)(this + 0x178));
LAB_00f51f44:
          uVar9 = rglString::char_p(prVar38);
          rgl_error("Unable to find beard mesh: %s",uVar9);
          lVar14 = *(long *)(this + 0x178);
        }
        else {
          lVar14 = *(long *)(this + 0x178);
          prVar38 = (rglString *)(lVar14 + lVar12);
          if (*(long *)(*(long *)(prVar38 + 0xa0) + 0x50) -
              *(long *)(*(long *)(prVar38 + 0xa0) + 0x48) >> 3 == 0) goto LAB_00f51f44;
        }
        lVar14 = *(long *)(lVar14 + 0xa0 + lVar12);
        prVar38 = (rglString *)(lVar12 + *(long *)(this + 0x180));
        rglString::operator=(prVar38,(rglString *)(lVar14 + 0x110));
        if (0 < *(int *)(lVar14 + 0xc0)) {
          local_450 = (long *)(lVar14 + 0x48);
          local_440 = 0;
          do {
            lVar16 = (long)local_440;
            local_448 = 0;
            if (local_450[1] - *local_450 >> 3 != 0) {
              do {
                lVar22 = *(long *)(*local_450 + local_448 * 8);
                lVar34 = *(long *)(lVar22 + 0xb0);
                if (lVar34 != 0) {
                  lVar22 = lVar34;
                }
                prVar40 = ::operator_new(0xd8);
                    /* try { // try from 00f51ba7 to 00f51bab has its CatchHandler @ 00f51f35 */
                rglString::rglString(prVar40);
                lVar34 = 0;
                do {
                  *(undefined8 *)(prVar40 + lVar34 * 2 + 0xb0) = 0;
                  *(undefined4 *)(prVar40 + lVar34 + 0x98) = 0;
                  lVar34 = lVar34 + 4;
                } while (lVar34 != 0x14);
                    /* try { // try from 00f51bdb to 00f52010 has its CatchHandler @ 00f51740 */
                rglString::operator=(prVar40,(rglString *)(lVar22 + 8));
                lVar34 = **(long **)(*(long *)(this + 0x160) + 0x48);
                iVar29 = (int)(*(long *)(lVar34 + 0x1f0) - *(long *)(lVar34 + 0x1e8) >> 3) *
                         -0x55555555;
                cVar5 = *(char *)(lVar22 + 0x231);
                lVar35 = lVar22;
                while (cVar5 == '\0') {
                  lVar35 = *(long *)(lVar35 + 0xb0);
                  cVar5 = *(char *)(lVar35 + 0x231);
                }
                iVar7 = (int)(*(long *)(lVar35 + 0x1f0) - *(long *)(lVar35 + 0x1e8) >> 3) *
                        -0x55555555;
                *(int *)(prVar40 + lVar16 * 4 + 0x98) = iVar7;
                if (0x1fc0000000000000 < (ulong)(long)iVar7) {
                    /* WARNING: Subroutine does not return */
                  __cxa_throw_bad_array_new_length();
                }
                pvVar17 = operator_new__((long)iVar7 * 4);
                lVar36 = 0;
                *(void **)(prVar40 + lVar16 * 8 + 0xb0) = pvVar17;
                iVar7 = *(int *)(prVar40 + lVar16 * 4 + 0x98);
                lVar35 = 0;
                if (0 < iVar7) {
                  do {
                    if (iVar29 < 1) {
                      iVar37 = 0;
                    }
                    else {
                      iVar37 = 0;
                      fVar43 = 100000.0;
                      pfVar15 = (float *)(*(long *)(lVar34 + 0x1e8) + 8);
                      iVar31 = 0;
                      do {
                        lVar25 = lVar22;
                        if (*(char *)(lVar22 + 0x231) == '\0') {
                          do {
                            lVar25 = *(long *)(lVar25 + 0xb0);
                          } while (*(char *)(lVar25 + 0x231) == '\0');
                        }
                        pfVar18 = (float *)(lVar35 + *(long *)(lVar25 + 0x1e8));
                        fVar42 = *pfVar18;
                        if (fVar42 < 0.0) {
                          fVar42 = -fVar42;
                        }
                        fVar42 = (pfVar18[2] - *pfVar15) * (pfVar18[2] - *pfVar15) +
                                 (fVar42 - pfVar15[-2]) * (fVar42 - pfVar15[-2]) +
                                 (pfVar18[1] - pfVar15[-1]) * (pfVar18[1] - pfVar15[-1]);
                        if (fVar42 < fVar43) {
                          fVar43 = fVar42;
                          iVar37 = iVar31;
                        }
                        iVar31 = iVar31 + 1;
                        pfVar15 = pfVar15 + 6;
                      } while (iVar29 != iVar31);
                    }
                    *(int *)((long)pvVar17 + lVar36 * 4) = iVar37;
                    lVar36 = lVar36 + 1;
                    lVar35 = lVar35 + 0x18;
                  } while ((int)lVar36 < iVar7);
                }
                puVar3 = *(undefined8 **)(prVar38 + 0xa0);
                if (puVar3 == *(undefined8 **)(prVar38 + 0xa8)) {
                  pvVar17 = *(void **)(prVar38 + 0x98);
                  sVar30 = (long)puVar3 - (long)pvVar17;
                  uVar33 = (long)sVar30 >> 3;
                  if (uVar33 == 0) {
                    uVar26 = 8;
LAB_00f51e63:
                    pvVar19 = ::operator_new(uVar26);
                    pvVar17 = *(void **)(prVar38 + 0x98);
                    lVar22 = uVar26 + (long)pvVar19;
                    sVar30 = *(long *)(prVar38 + 0xa0) - (long)pvVar17;
                  }
                  else {
                    uVar4 = uVar33 * 2;
                    uVar26 = 0xfffffffffffffff8;
                    if ((uVar4 < uVar33) || (0x1fffffffffffffff < uVar4)) goto LAB_00f51e63;
                    if (uVar4 != 0) {
                      uVar26 = uVar33 << 4;
                      goto LAB_00f51e63;
                    }
                    lVar22 = 0;
                    pvVar19 = (void *)0x0;
                  }
                  if ((undefined8 *)((long)pvVar19 + sVar30) != (undefined8 *)0x0) {
                    *(undefined8 *)((long)pvVar19 + sVar30) = prVar40;
                    pvVar17 = *(void **)(prVar38 + 0x98);
                    sVar30 = *(long *)(prVar38 + 0xa0) - (long)pvVar17;
                  }
                  if ((long)sVar30 >> 3 != 0) {
                    pvVar19 = memmove(pvVar19,pvVar17,sVar30);
                    pvVar17 = *(void **)(prVar38 + 0x98);
                  }
                  if (pvVar17 != (void *)0x0) {
                    ::operator_delete(pvVar17);
                  }
                  *(void **)(prVar38 + 0x98) = pvVar19;
                  *(size_t *)(prVar38 + 0xa0) = (long)pvVar19 + sVar30 + 8;
                  *(long *)(prVar38 + 0xa8) = lVar22;
                }
                else {
                  if (puVar3 != (undefined8 *)0x0) {
                    *puVar3 = prVar40;
                  }
                  *(long *)(prVar38 + 0xa0) = *(long *)(prVar38 + 0xa0) + 8;
                }
                local_448 = local_448 + 1;
              } while (local_448 < (ulong)(local_450[1] - *local_450 >> 3));
            }
            local_440 = local_440 + 1;
            local_450 = local_450 + 3;
          } while (local_440 < *(int *)(lVar14 + 0xc0));
        }
        local_43c = local_43c + 1;
        lVar12 = lVar12 + 0xb0;
      } while (local_43c < *(int *)(this + 0x1e0));
    }
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x3f0);
  prVar38 = *(rglString **)(this + 0x400);
  iVar29 = *(int *)(this + 0x3f0);
  uVar33 = (ulong)iVar29;
  lVar12 = (long)prVar38 - *(long *)(this + 0x3f8) >> 3;
  uVar26 = lVar12 * -0x79435e50d79435e5;
  if (uVar26 < uVar33) {
    std::vector<rglString,std::allocator<rglString>>::_M_default_append
              ((vector<rglString,std::allocator<rglString>> *)(this + 0x3f8),
               uVar33 + lVar12 * 0x79435e50d79435e5);
    iVar29 = *(int *)(this + 0x3f0);
  }
  else if (uVar33 < uVar26) {
    prVar40 = (rglString *)(*(long *)(this + 0x3f8) + uVar33 * 0x98);
    if (prVar38 != prVar40) {
      prVar28 = prVar40;
      do {
        prVar27 = prVar28 + 0x98;
        rglString::~rglString(prVar28);
        prVar28 = prVar27;
      } while (prVar38 != prVar27);
      iVar29 = *(int *)(this + 0x3f0);
    }
    *(rglString **)(this + 0x400) = prVar40;
  }
  lVar12 = 0;
  iVar7 = 0;
  if (0 < iVar29) {
    do {
      (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar12 + *(long *)(this + 0x3f8));
      iVar7 = iVar7 + 1;
      lVar12 = lVar12 + 0x98;
    } while (iVar7 < *(int *)(this + 0x3f0));
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x3f4);
  prVar38 = *(rglString **)(this + 0x418);
  iVar29 = *(int *)(this + 0x3f4);
  uVar33 = (ulong)iVar29;
  lVar12 = (long)prVar38 - *(long *)(this + 0x410) >> 3;
  uVar26 = lVar12 * -0x79435e50d79435e5;
  if (uVar26 < uVar33) {
    std::vector<rglString,std::allocator<rglString>>::_M_default_append
              ((vector<rglString,std::allocator<rglString>> *)(this + 0x410),
               uVar33 + lVar12 * 0x79435e50d79435e5);
    iVar29 = *(int *)(this + 0x3f4);
  }
  else if (uVar33 < uVar26) {
    prVar40 = (rglString *)(*(long *)(this + 0x410) + uVar33 * 0x98);
    if (prVar38 != prVar40) {
      prVar28 = prVar40;
      do {
        prVar27 = prVar28 + 0x98;
        rglString::~rglString(prVar28);
        prVar28 = prVar27;
      } while (prVar38 != prVar27);
      iVar29 = *(int *)(this + 0x3f4);
    }
    *(rglString **)(this + 0x418) = prVar40;
  }
  lVar12 = 0;
  iVar7 = 0;
  if (0 < iVar29) {
    do {
      (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar12 + *(long *)(this + 0x410));
      iVar7 = iVar7 + 1;
      lVar12 = lVar12 + 0x98;
    } while (iVar7 < *(int *)(this + 0x3f4));
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x3ec);
  prVar38 = *(rglString **)(this + 0x430);
  iVar29 = *(int *)(this + 0x3ec);
  uVar33 = (ulong)iVar29;
  lVar12 = (long)prVar38 - *(long *)(this + 0x428) >> 4;
  uVar26 = lVar12 * -0x30c30c30c30c30c3;
  if (uVar26 < uVar33) {
                    /* try { // try from 00f52491 to 00f524ac has its CatchHandler @ 00f51740 */
    std::vector<Face_texture,std::allocator<Face_texture>>::_M_default_append
              ((vector<Face_texture,std::allocator<Face_texture>> *)(this + 0x428),
               uVar33 + lVar12 * 0x30c30c30c30c30c3);
    iVar29 = *(int *)(this + 0x3ec);
  }
  else if (uVar33 < uVar26) {
    prVar40 = (rglString *)(*(long *)(this + 0x428) + uVar33 * 0x150);
    if (prVar38 != prVar40) {
      prVar28 = prVar40;
      do {
        if (*(void **)(prVar28 + 0xb0) != (void *)0x0) {
          ::operator_delete(*(void **)(prVar28 + 0xb0));
        }
        prVar27 = prVar28 + 0x150;
        rglString::~rglString(prVar28);
        prVar28 = prVar27;
      } while (prVar38 != prVar27);
      iVar29 = *(int *)(this + 0x3ec);
    }
    *(rglString **)(this + 0x430) = prVar40;
  }
  if (0 < iVar29) {
    lVar12 = 0;
    iVar29 = 0;
    do {
      (**(code **)(*(long *)param_1 + 0x78))(param_1,lVar12 + *(long *)(this + 0x428));
      lVar14 = *(long *)(this + 0x428);
      uVar9 = rglResource_manager::get_material
                        ((rglResource_manager *)rgl_rm,(rglString *)(lVar12 + lVar14));
      *(undefined8 *)((rglString *)(lVar12 + lVar14) + 0x98) = uVar9;
      lVar14 = *(long *)(this + 0x428);
      rglString::rglString(local_2b8,".LOD");
                    /* try { // try from 00f5149e to 00f514a2 has its CatchHandler @ 00f52033 */
      rglString::operator+(local_218,(rglString *)(lVar12 + *(long *)(this + 0x428)),local_2b8);
                    /* try { // try from 00f514b0 to 00f514b4 has its CatchHandler @ 00f52471 */
      uVar9 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,local_218);
      *(undefined8 *)(lVar12 + lVar14 + 0xa0) = uVar9;
      rglString::~rglString(local_218);
      rglString::~rglString(local_2b8);
                    /* try { // try from 00f514ed to 00f51629 has its CatchHandler @ 00f51740 */
      (**(code **)(*(long *)param_1 + 0x98))(param_1,lVar12 + *(long *)(this + 0x428) + 0xa8);
      if (rgl_HLSL_mode != 0) {
        lVar14 = *(long *)(this + 0x428);
        uVar6 = *(uint *)(lVar12 + lVar14 + 0xa8);
        local_d8 = (float)(uVar6 >> 0x10 & 0xff) / 255.0;
        local_d4 = (float)(uVar6 >> 8 & 0xff) / 255.0;
        local_d0 = (float)(uVar6 & 0xff) / 255.0;
        local_cc = (float)(uVar6 >> 0x18) / 255.0;
        local_d8 = local_d8 * local_d8;
        local_d4 = local_d4 * local_d4;
        local_d0 = local_d0 * local_d0;
        uVar8 = rgl_vec4_to_argb((rglVec3 *)&local_d8);
        *(undefined4 *)(lVar12 + lVar14 + 0xa8) = uVar8;
      }
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_40c);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_400);
      if (1 < local_400) {
        *(int *)(*(long *)(this + 0x428) + 0x148 + lVar12) = local_400;
      }
      if (0 < local_40c) {
        iVar7 = 0;
        do {
          rglString::rglString((rglString *)&local_d8);
                    /* try { // try from 00f51638 to 00f5168f has its CatchHandler @ 00f5246c */
          (**(code **)(*(long *)param_1 + 0x78))(param_1,&local_d8);
          lVar14 = *(long *)(this + 0x3f8);
          local_3fc = 0xffffffff;
          if ((*(long *)(this + 0x400) - lVar14 >> 3) * -0x79435e50d79435e5 != 0) {
            local_458 = 0;
            uVar33 = 0;
            do {
              cVar5 = rglString::same_as((rglString *)(lVar14 + local_458),(rglString *)&local_d8);
              if (cVar5 != '\0') {
                lVar14 = lVar12 + *(long *)(this + 0x428);
                local_3fc = (uint)uVar33;
                puVar20 = *(uint **)(lVar14 + 0xb8);
                if (puVar20 == *(uint **)(lVar14 + 0xc0)) {
                    /* try { // try from 00f52029 to 00f5202d has its CatchHandler @ 00f5246c */
                  std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                            ((vector<int,std::allocator<int>> *)(lVar14 + 0xb0),(int *)&local_3fc);
                }
                else {
                  if (puVar20 != (uint *)0x0) {
                    *puVar20 = local_3fc;
                  }
                  *(uint **)(lVar14 + 0xb8) = puVar20 + 1;
                }
              }
              if (local_3fc != 0xffffffff) break;
              lVar14 = *(long *)(this + 0x3f8);
              uVar33 = uVar33 + 1;
              local_458 = local_458 + 0x98;
            } while (uVar33 < (ulong)((*(long *)(this + 0x400) - lVar14 >> 3) * -0x79435e50d79435e5)
                    );
          }
          rglString::~rglString((rglString *)&local_d8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_40c);
      }
      iVar7 = 0;
      if (0 < local_400) {
        do {
                    /* try { // try from 00f52054 to 00f52121 has its CatchHandler @ 00f51740 */
          (**(code **)(*(long *)param_1 + 0x98))(param_1,&local_3fc);
          lVar14 = (long)iVar7;
          iVar7 = iVar7 + 1;
          lVar14 = (lVar14 + 0xc) * 0x10 + lVar12 + *(long *)(this + 0x428);
          *(float *)(lVar14 + 8) = (float)(local_3fc >> 0x10 & 0xff) / 255.0;
          *(float *)(lVar14 + 0xc) = (float)(local_3fc >> 8 & 0xff) / 255.0;
          *(float *)(lVar14 + 0x10) = (float)(local_3fc & 0xff) / 255.0;
          *(float *)(lVar14 + 0x14) = (float)(local_3fc >> 0x18) / 255.0;
        } while (iVar7 < local_400);
      }
      iVar29 = iVar29 + 1;
      lVar12 = lVar12 + 0x150;
    } while (iVar29 < *(int *)(this + 0x3ec));
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_408);
  rglString::rglString(local_178);
  iVar29 = 0;
  if (0 < local_408) {
    do {
                    /* try { // try from 00f52138 to 00f52177 has its CatchHandler @ 00f52374 */
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_404);
      (**(code **)(*(long *)param_1 + 0x78))(param_1,local_178);
      lVar12 = (long)(int)local_404;
      if (local_404 < 8) {
        lVar14 = 0;
        for (iVar7 = 0; iVar7 < game_sounds; iVar7 = iVar7 + 1) {
                    /* try { // try from 00f52356 to 00f5235a has its CatchHandler @ 00f52374 */
          cVar5 = rglString::same_as((rglString *)(lVar14 + _DAT_03114508),local_178);
          if (cVar5 != '\0') goto LAB_00f52363;
          lVar14 = lVar14 + 0x1a0;
        }
        iVar7 = -1;
LAB_00f52363:
        *(int *)(this + lVar12 * 4 + 0x440) = iVar7;
      }
      iVar29 = iVar29 + 1;
    } while (iVar29 < local_408);
  }
  rglString::rglString((rglString *)&local_d8);
                    /* try { // try from 00f52181 to 00f522f1 has its CatchHandler @ 00f52429 */
  (**(code **)(*(long *)param_1 + 0x78))(param_1,(rglString *)&local_d8);
  uVar9 = rglResource_manager::get_skeleton_model
                    ((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  *(undefined8 *)(this + 0x460) = uVar9;
  (**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x468);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x46c);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x470);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_400);
  uVar33 = (ulong)local_400;
  lVar12 = *(long *)(this + 0x1d0) - *(long *)(this + 0x1c8) >> 2;
  uVar26 = lVar12 * -0x7f01fc07f01fc07f;
  if (uVar26 < uVar33) {
                    /* try { // try from 00f52382 to 00f523b9 has its CatchHandler @ 00f52429 */
    std::vector<Face_key_constraint,std::allocator<Face_key_constraint>>::_M_default_append
              ((vector<Face_key_constraint,std::allocator<Face_key_constraint>> *)(this + 0x1c8),
               uVar33 + lVar12 * 0x7f01fc07f01fc07f);
  }
  else if (uVar33 < uVar26) {
    *(ulong *)(this + 0x1d0) = uVar33 * 0x204 + *(long *)(this + 0x1c8);
  }
  if (0 < local_400) {
    lVar12 = 0;
    iVar29 = 0;
    do {
      (**(code **)(*(long *)param_1 + 0xb0))(param_1,lVar12 + *(long *)(this + 0x1c8) + 0x200);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar12 + *(long *)(this + 0x1c8) + 0x1fc);
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_3fc);
      puVar20 = (uint *)(lVar12 + *(long *)(this + 0x1c8));
      if ((int)local_3fc < 0x3f) {
        *puVar20 = local_3fc;
        uVar6 = local_3fc;
        if (0 < (int)local_3fc) goto LAB_00f522ad;
      }
      else {
        *puVar20 = 0x3f;
        uVar6 = 0x3f;
LAB_00f522ad:
        iVar7 = 0;
        while( true ) {
          if (iVar7 < (int)uVar6) {
            (**(code **)(*(long *)param_1 + 0xb0))(param_1,puVar20 + (long)iVar7 * 2 + 1);
            (**(code **)(*(long *)param_1 + 0x88))
                      (param_1,lVar12 + *(long *)(this + 0x1c8) + 8 + (long)iVar7 * 8);
          }
          else {
            (**(code **)(*(long *)param_1 + 0xb0))(param_1,puVar20 + 1);
            (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar12 + *(long *)(this + 0x1c8) + 8);
          }
          iVar7 = iVar7 + 1;
          if ((int)local_3fc <= iVar7) break;
          uVar6 = *(uint *)(*(long *)(this + 0x1c8) + lVar12);
          puVar20 = (uint *)(*(long *)(this + 0x1c8) + lVar12);
        }
      }
      iVar29 = iVar29 + 1;
      lVar12 = lVar12 + 0x204;
    } while (iVar29 < local_400);
  }
  rglString::~rglString((rglString *)&local_d8);
  rglString::~rglString(local_178);
  rglString::~rglString(local_3f8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

