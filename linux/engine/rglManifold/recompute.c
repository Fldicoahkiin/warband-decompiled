// rglManifold::recompute()  Linux 0xf28a70

/* rglManifold::recompute() */

void __thiscall rglManifold::recompute(rglManifold *this)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  bool bVar9;
  bool bVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  void *pvVar15;
  void *pvVar16;
  void *pvVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  undefined8 *puVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  undefined8 *puVar28;
  int *piVar29;
  ulong uVar30;
  long in_FS_OFFSET;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  int *local_110;
  int local_100;
  ulong local_f8;
  bool local_dd;
  int local_dc;
  undefined8 local_d8;
  undefined4 local_d0;
  int iStack_cc;
  int local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar14 = *(long *)(this + 8) - *(long *)this >> 2;
  if (0x1fc0000000000000 < (ulong)(lVar14 * -0x71c71c71c71c71c7)) {
LAB_00f293b6:
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pvVar15 = operator_new__(lVar14 * 0x38e38e38e38e38e4);
  lVar14 = *(long *)(this + 8) - *(long *)this >> 2;
  if (0xfe0000000000000 < (ulong)(lVar14 * -0x71c71c71c71c71c7)) goto LAB_00f293b6;
  uVar30 = 0;
  pvVar16 = operator_new__(lVar14 * 0x71c71c71c71c71c8);
  if ((*(long *)(this + 8) - *(long *)this >> 2) * -0x71c71c71c71c71c7 != 0) {
    do {
      pvVar17 = operator_new__(0x80);
      *(void **)((long)pvVar16 + uVar30 * 8) = pvVar17;
      lVar14 = *(long *)(this + 8);
      lVar25 = *(long *)this;
      *(undefined4 *)((long)pvVar15 + uVar30 * 4) = 0;
      uVar30 = uVar30 + 1;
    } while (uVar30 < (ulong)((lVar14 - lVar25 >> 2) * -0x71c71c71c71c71c7));
  }
  local_110 = *(int **)(this + 0x18);
  if ((*(long *)(this + 0x20) - (long)local_110 >> 4) * -0x71c71c71c71c71c7 == 0) {
    puVar28 = *(undefined8 **)(this + 0x38);
    lVar14 = *(long *)(this + 0x30);
    lVar25 = 0;
  }
  else {
    puVar28 = *(undefined8 **)(this + 0x38);
    local_f8 = 0;
    bVar10 = false;
    do {
      local_100 = local_110[local_f8 * 0x24];
      piVar29 = local_110 + local_f8 * 0x24;
      iVar12 = 0;
      if (0 < local_100) {
        do {
          iVar13 = iVar12 + 1;
          iVar20 = piVar29[(long)iVar12 + 1];
          piVar19 = (int *)((long)pvVar15 + (long)iVar20 * 4);
          iVar6 = piVar29[(long)(iVar13 % local_100) + 1];
          if (*piVar19 < 1) {
LAB_00f29000:
            iStack_cc = iVar20;
            local_c8 = iVar6;
            if (*(undefined8 **)(this + 0x40) == puVar28) {
              std::vector<rglManifold_edge,std::allocator<rglManifold_edge>>::
              _M_emplace_back_aux<rglManifold_edge>
                        ((vector<rglManifold_edge,std::allocator<rglManifold_edge>> *)(this + 0x30),
                         (rglManifold_edge *)&local_d8);
              puVar28 = *(undefined8 **)(this + 0x38);
            }
            else {
              if (puVar28 != (undefined8 *)0x0) {
                *puVar28 = local_d8;
                puVar28[1] = CONCAT44(iVar20,local_d0);
                puVar28[2] = CONCAT44(uStack_c4,iVar6);
                puVar28[3] = local_c0;
                *(undefined4 *)(puVar28 + 4) = local_b8;
              }
              puVar28 = (undefined8 *)((long)puVar28 + 0x24);
              *(undefined8 **)(this + 0x38) = puVar28;
            }
            piVar29 = (int *)((long)pvVar15 + (long)iVar6 * 4);
            if (*piVar29 < 0x20) {
              lVar14 = *(long *)(this + 0x30);
              iVar20 = (int)((long)puVar28 - lVar14 >> 2) * 0x38e38e39 + -1;
              *(int *)(*(long *)((long)pvVar16 + (long)iVar6 * 8) + (long)*piVar29 * 4) = iVar20;
              *piVar29 = *piVar29 + 1;
              puVar4 = (undefined4 *)(lVar14 + (long)iVar20 * 0x24);
              puVar4[1] = (int)local_f8;
              puVar4[2] = 0xffffffff;
              *puVar4 = 1;
              local_110 = *(int **)(this + 0x18);
              piVar29 = local_110 + local_f8 * 0x24;
              local_100 = *piVar29;
              piVar29[(long)iVar12 + 5] = iVar20;
            }
            else if (bVar10) {
              local_110 = *(int **)(this + 0x18);
              local_100 = local_110[local_f8 * 0x24];
              piVar29 = local_110 + local_f8 * 0x24;
            }
            else {
              local_dc = -0x7778;
              rglString::rglString
                        ((rglString *)&local_d8,
                         "WARNING: neighbour faces exceeds the maximum in manifold");
              local_dd = false;
                    /* try { // try from 00f29116 to 00f2911a has its CatchHandler @ 00f29420 */
              rglWindow_manager::post_message_line
                        ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_d8,&local_dc,
                         &local_dd);
              rglString::~rglString((rglString *)&local_d8);
              local_110 = *(int **)(this + 0x18);
              puVar28 = *(undefined8 **)(this + 0x38);
              bVar10 = true;
              local_100 = local_110[local_f8 * 0x24];
              piVar29 = local_110 + local_f8 * 0x24;
            }
          }
          else {
            lVar14 = *(long *)(this + 0x30);
            iVar22 = 0;
            bVar9 = false;
            piVar18 = *(int **)((long)pvVar16 + (long)iVar20 * 8);
            do {
              while( true ) {
                lVar25 = lVar14 + (long)*piVar18 * 0x24;
                if ((iVar6 != *(int *)(lVar25 + 0x10)) && (iVar6 == *(int *)(lVar25 + 0xc))) break;
LAB_00f28c30:
                iVar22 = iVar22 + 1;
                piVar18 = piVar18 + 1;
                if (*piVar19 <= iVar22) goto LAB_00f28ca0;
              }
              piVar29[(long)iVar12 + 5] = *piVar18;
              bVar9 = true;
              *(int *)(lVar14 + 8 + (long)*piVar18 * 0x24) = (int)local_f8;
              piVar1 = (int *)(lVar14 + (long)*piVar18 * 0x24);
              *piVar1 = *piVar1 + 1;
              piVar1 = (int *)(lVar14 + (long)*piVar18 * 0x24);
              if (*piVar1 < 3) goto LAB_00f28c30;
              *piVar1 = 2;
              iVar22 = iVar22 + 1;
              piVar18 = piVar18 + 1;
            } while (iVar22 < *piVar19);
LAB_00f28ca0:
            if (!bVar9) goto LAB_00f29000;
          }
          iVar12 = iVar13;
        } while (iVar13 < local_100);
      }
      lVar26 = *(long *)(this + 0x20);
      local_f8 = local_f8 + 1;
      lVar27 = lVar26 - (long)local_110;
      uVar30 = (lVar27 >> 4) * -0x71c71c71c71c71c7;
    } while (local_f8 < uVar30);
    lVar14 = *(long *)(this + 0x30);
    lVar25 = 0;
    if (uVar30 != 0) {
      iVar12 = 0;
      piVar29 = local_110;
      do {
        iVar20 = *piVar29;
        if (0 < iVar20) {
          piVar19 = piVar29 + 10;
          do {
            while( true ) {
              lVar25 = lVar14 + (long)piVar19[-5] * 0x24;
              iVar6 = *(int *)(lVar25 + 4);
              if (iVar6 != iVar12) break;
              piVar18 = piVar19 + 1;
              *piVar19 = *(int *)(lVar25 + 8);
              piVar19 = piVar18;
              if (piVar18 == piVar29 + (ulong)(iVar20 - 1) + 0xb) goto LAB_00f28d4b;
            }
            *piVar19 = iVar6;
            piVar19 = piVar19 + 1;
          } while (piVar19 != piVar29 + (ulong)(iVar20 - 1) + 0xb);
        }
LAB_00f28d4b:
        iVar12 = iVar12 + 1;
        piVar29 = piVar29 + 0x24;
      } while (iVar12 != (int)uVar30);
      lVar25 = 0;
      piVar29 = local_110 + 0x1d;
      do {
        *piVar29 = 0;
        piVar29[1] = 0;
        piVar29[2] = 0;
        local_110 = *(int **)(this + 0x18);
        piVar19 = (int *)((long)local_110 + lVar25);
        iVar12 = *piVar19;
        if (iVar12 < 1) {
          fVar33 = (float)piVar19[0x1d];
          fVar32 = (float)piVar19[0x1e];
          fVar31 = (float)piVar19[0x1f];
        }
        else {
          lVar7 = *(long *)this;
          fVar33 = (float)piVar19[0x1d];
          fVar32 = (float)piVar19[0x1e];
          lVar23 = 0;
          fVar31 = (float)piVar19[0x1f];
          do {
            lVar11 = lVar23 + 1;
            lVar23 = lVar23 + 1;
            pfVar2 = (float *)(lVar7 + (long)piVar19[lVar11] * 0x24);
            fVar33 = fVar33 + *pfVar2;
            fVar32 = fVar32 + pfVar2[1];
            fVar31 = fVar31 + pfVar2[2];
            piVar19[0x1e] = (int)fVar32;
            piVar19[0x1d] = (int)fVar33;
            piVar19[0x1f] = (int)fVar31;
          } while ((int)lVar23 < iVar12);
        }
        lVar25 = lVar25 + 0x90;
        piVar29 = piVar29 + 0x24;
        fVar37 = 1.0 / (float)iVar12;
        piVar19[0x1d] = (int)(fVar33 * fVar37);
        piVar19[0x1e] = (int)(fVar32 * fVar37);
        piVar19[0x1f] = (int)(fVar31 * fVar37);
      } while (lVar25 != lVar27);
      lVar25 = (lVar26 - (long)local_110 >> 4) * -0x71c71c71c71c71c7;
    }
  }
  if (((long)puVar28 - lVar14 >> 2) * -0x71c71c71c71c71c7 == 0) {
    puVar21 = *(undefined8 **)this;
  }
  else {
    puVar21 = *(undefined8 **)this;
    lVar26 = lVar14;
    do {
      lVar27 = lVar26 + 0x24;
      pfVar2 = (float *)((long)puVar21 + (long)*(int *)(lVar26 + 0xc) * 0x24);
      pfVar3 = (float *)((long)puVar21 + (long)*(int *)(lVar26 + 0x10) * 0x24);
      fVar33 = pfVar2[1];
      fVar32 = *pfVar2;
      fVar31 = pfVar3[1];
      fVar37 = *pfVar3;
      *(float *)(lVar26 + 0x1c) = (pfVar2[2] + pfVar3[2]) * 0.5;
      *(float *)(lVar26 + 0x18) = (fVar33 + fVar31) * 0.5;
      *(float *)(lVar26 + 0x14) = (fVar32 + fVar37) * 0.5;
      lVar26 = lVar27;
    } while (lVar27 != lVar14 + ((long)puVar28 - lVar14));
  }
  uVar30 = 0;
  if (lVar25 == 0) {
    lVar14 = (*(long *)(this + 8) - (long)puVar21 >> 2) * -0x71c71c71c71c71c7;
    if (lVar14 == 0) goto LAB_00f2924f;
    uVar8 = puVar21[1];
    uVar24 = 0;
    *(undefined8 *)(this + 0x68) = *puVar21;
    *(undefined8 *)(this + 0x70) = uVar8;
    uVar8 = puVar21[1];
    *(undefined8 *)(this + 0x78) = *puVar21;
    *(undefined8 *)(this + 0x80) = uVar8;
LAB_00f291bf:
    puVar28 = (undefined8 *)((long)puVar21 + lVar14 * 0x24);
    do {
      lVar14 = 0;
      do {
        fVar33 = *(float *)((long)puVar21 + lVar14);
        if (fVar33 < *(float *)(this + lVar14 + 0x68)) {
          *(float *)(this + lVar14 + 0x68) = fVar33;
          fVar33 = *(float *)((long)puVar21 + lVar14);
        }
        if (*(float *)(this + lVar14 + 0x78) <= fVar33 && fVar33 != *(float *)(this + lVar14 + 0x78)
           ) {
          *(float *)(this + lVar14 + 0x78) = fVar33;
        }
        lVar14 = lVar14 + 4;
      } while (lVar14 != 0xc);
      puVar21 = (undefined8 *)((long)puVar21 + 0x24);
    } while (puVar28 != puVar21);
  }
  else {
    do {
      local_110 = local_110 + uVar30 * 0x24;
      if (*local_110 < 3) {
        local_110 = *(int **)(this + 0x18);
      }
      else {
        pfVar2 = (float *)((long)puVar21 + (long)local_110[1] * 0x24);
        pfVar3 = (float *)((long)puVar21 + (long)local_110[2] * 0x24);
        fVar33 = *pfVar3 - *pfVar2;
        fVar31 = pfVar3[1] - pfVar2[1];
        fVar34 = pfVar3[2] - pfVar2[2];
        pfVar3 = (float *)((long)puVar21 + (long)local_110[3] * 0x24);
        fVar37 = *pfVar3 - *pfVar2;
        fVar32 = pfVar3[1] - pfVar2[1];
        fVar35 = pfVar3[2] - pfVar2[2];
        local_110[0x15] = (int)(fVar35 * fVar31 - fVar32 * fVar34);
        local_110[0x16] = (int)(fVar34 * fVar37 - fVar35 * fVar33);
        local_110[0x17] = (int)(fVar33 * fVar32 - fVar31 * fVar37);
        fVar33 = (float)rglVec3::normalize((rglVec3 *)(local_110 + 0x15));
        local_110 = *(int **)(this + 0x18);
        piVar29 = local_110 + uVar30 * 0x24;
        piVar29[0x19] = (int)(ABS(fVar33) * 0.5);
        if (3 < *piVar29) {
          lVar14 = *(long *)this;
          pfVar2 = (float *)(lVar14 + (long)piVar29[1] * 0x24);
          pfVar3 = (float *)(lVar14 + (long)piVar29[3] * 0x24);
          pfVar5 = (float *)(lVar14 + (long)piVar29[4] * 0x24);
          fVar33 = *pfVar3 - *pfVar2;
          fVar35 = *pfVar5 - *pfVar2;
          fVar34 = pfVar3[1] - pfVar2[1];
          fVar37 = pfVar5[1] - pfVar2[1];
          fVar36 = pfVar5[2] - pfVar2[2];
          fVar32 = pfVar3[2] - pfVar2[2];
          fVar31 = fVar36 * fVar34 - fVar37 * fVar32;
          fVar32 = fVar32 * fVar35 - fVar36 * fVar33;
          fVar33 = fVar33 * fVar37 - fVar34 * fVar35;
          fVar32 = fVar32 * fVar32 + fVar31 * fVar31 + fVar33 * fVar33;
          fVar33 = SQRT(fVar32);
          if (NAN(fVar33)) {
            fVar33 = sqrtf(fVar32);
            local_110 = *(int **)(this + 0x18);
          }
          local_110[uVar30 * 0x24 + 0x19] =
               (int)(ABS(fVar33) * 0.5 + (float)local_110[uVar30 * 0x24 + 0x19]);
        }
        puVar21 = *(undefined8 **)this;
      }
      uVar30 = uVar30 + 1;
      uVar24 = (*(long *)(this + 0x20) - (long)local_110 >> 4) * -0x71c71c71c71c71c7;
    } while (uVar30 < uVar24);
    lVar14 = (*(long *)(this + 8) - (long)puVar21 >> 2) * -0x71c71c71c71c71c7;
    if (lVar14 != 0) {
      uVar8 = puVar21[1];
      *(undefined8 *)(this + 0x68) = *puVar21;
      *(undefined8 *)(this + 0x70) = uVar8;
      uVar8 = puVar21[1];
      *(undefined8 *)(this + 0x78) = *puVar21;
      *(undefined8 *)(this + 0x80) = uVar8;
      goto LAB_00f291bf;
    }
  }
  if (uVar24 != 0) {
    piVar29 = local_110 + uVar24 * 0x24;
    do {
      iVar12 = *local_110;
      if (0 < iVar12) {
        piVar19 = local_110 + 10;
        do {
          if (*piVar19 != -1) {
            piVar19[4] = 0x3f800000;
          }
          piVar19 = piVar19 + 1;
        } while (piVar19 != local_110 + (ulong)(iVar12 - 1) + 0xb);
      }
      local_110 = local_110 + 0x24;
    } while (local_110 != piVar29);
  }
LAB_00f2924f:
  uVar30 = 0;
  operator_delete__(pvVar15);
  lVar14 = *(long *)(this + 8);
  if ((lVar14 - *(long *)this >> 2) * -0x71c71c71c71c71c7 != 0) {
    do {
      pvVar15 = *(void **)((long)pvVar16 + uVar30 * 8);
      if (pvVar15 != (void *)0x0) {
        operator_delete__(pvVar15);
        lVar14 = *(long *)(this + 8);
      }
      uVar30 = uVar30 + 1;
    } while (uVar30 < (ulong)((lVar14 - *(long *)this >> 2) * -0x71c71c71c71c71c7));
  }
  operator_delete__(pvVar16);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

