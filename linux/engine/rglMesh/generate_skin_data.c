// rglMesh::generate_skin_data()  Linux 0xde1090

/* rglMesh::generate_skin_data() */

void __thiscall rglMesh::generate_skin_data(rglMesh *this)

{
  uint *puVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  void *__s;
  void *__s_00;
  void *__s_01;
  void *__s_02;
  void *__s_03;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  void *pvVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long in_FS_OFFSET;
  float fVar19;
  void *local_f8 [4];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar18 = (ulong)(uint)((int)(*(long *)(this + 0x1f0) - *(long *)(this + 0x1e8) >> 3) * -0x55555555
                        );
  uVar17 = uVar18 << 2;
  uVar18 = uVar18 << 4;
  __s = operator_new__(uVar18);
  __s_00 = operator_new__(uVar17);
  local_f8[0] = __s_00;
  __s_01 = operator_new__(uVar17);
  local_f8[1] = __s_01;
  __s_02 = operator_new__(uVar17);
  local_f8[2] = __s_02;
  __s_03 = operator_new__(uVar17);
  local_f8[3] = __s_03;
  memset(__s,0,uVar18);
  memset(__s_00,0,uVar17);
  memset(__s_01,0,uVar17);
  memset(__s_02,0,uVar17);
  memset(__s_03,0,uVar17);
  rglString::rglString(local_d8,"_fem");
                    /* try { // try from 00de118c to 00de1190 has its CatchHandler @ 00de148d */
  iVar4 = rglString::search_string((rglString *)(this + 8),local_d8,0);
  bVar3 = false;
  rglString::~rglString(local_d8);
  if ((-1 < iVar4) && (bVar3 = true, 0x14 < *(int *)(this + 0x390))) {
    *(undefined4 *)(this + 0x390) = 0x14;
  }
  lVar12 = *(long *)(this + 0x200);
  uVar17 = 0;
  uVar18 = *(long *)(this + 0x208) - lVar12 >> 5;
  if (uVar18 != 0) {
    do {
      piVar5 = (int *)(uVar17 * 0x20 + lVar12);
      iVar4 = *piVar5;
      if ((iVar4 < 0x14) || (!bVar3)) {
        lVar8 = *(long *)(piVar5 + 2);
        uVar16 = *(long *)(piVar5 + 4) - lVar8 >> 3;
        if (uVar16 != 0) {
          uVar6 = 0;
          do {
            puVar1 = (uint *)(lVar8 + uVar6 * 8);
            uVar7 = 0;
            uVar14 = (ulong)*puVar1;
            do {
              if (*(float *)((long)__s + uVar7 * 4 + uVar14 * 0x10) <= 1e-05) {
                pvVar15 = local_f8[uVar7 & 0xffffffff];
                *(uint *)((long)__s + (uVar7 & 0xffffffff) * 4 + uVar14 * 0x10) = puVar1[1];
                *(int *)((long)pvVar15 + uVar14 * 4) = iVar4;
                break;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 != 4);
            uVar6 = (ulong)((int)uVar6 + 1);
          } while (uVar6 < uVar16);
        }
      }
      uVar17 = (ulong)((int)uVar17 + 1);
    } while (uVar17 < uVar18);
  }
  lVar12 = *(long *)(this + 0x1b8);
  lVar8 = *(long *)(this + 0x1c0) - lVar12 >> 3;
  lVar13 = *(long *)(this + 0x1d8) - *(long *)(this + 0x1d0) >> 2;
  uVar18 = lVar8 * -0x71c71c71c71c71c7;
  uVar17 = lVar13 * -0x3333333333333333;
  if (uVar17 < uVar18) {
    std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::_M_default_append
              ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)(this + 0x1d0),
               uVar18 + lVar13 * 0x3333333333333333);
    lVar12 = *(long *)(this + 0x1b8);
    uVar18 = (*(long *)(this + 0x1c0) - lVar12 >> 3) * -0x71c71c71c71c71c7;
  }
  else if (uVar18 < uVar17) {
    *(long *)(this + 0x1d8) = *(long *)(this + 0x1d0) + lVar8 * 0x1c71c71c71c71c74;
  }
  if (uVar18 != 0) {
    lVar8 = *(long *)(this + 0x1d0);
    uVar18 = 0;
    do {
      fVar19 = 0.0;
      uVar17 = 0;
      pfVar9 = (float *)(lVar8 + uVar18 * 0x14);
      pvVar15 = __s_00;
      while( true ) {
        uVar16 = (ulong)*(ushort *)(lVar12 + 0x38 + uVar18 * 0x48);
        uVar6 = uVar17 & 0xffffffff;
        uVar2 = *(undefined4 *)((long)pvVar15 + uVar16 * 4);
        lVar12 = (long)(int)uVar17;
        uVar17 = uVar17 + 1;
        pfVar9[lVar12] = *(float *)((long)__s + uVar6 * 4 + uVar16 * 0x10);
        *(char *)((long)pfVar9 + lVar12 + 0x10) = (char)uVar2;
        lVar8 = *(long *)(this + 0x1d0);
        pfVar9 = (float *)(lVar8 + uVar18 * 0x14);
        fVar19 = fVar19 + pfVar9[lVar12];
        if (uVar17 == 4) break;
        pvVar15 = local_f8[uVar17];
        lVar12 = *(long *)(this + 0x1b8);
      }
      if (fVar19 < 1.0) {
        *pfVar9 = *pfVar9 + (1.0 - fVar19);
      }
      else if (1.0005 < fVar19) {
        pfVar10 = pfVar9;
        do {
          pfVar11 = pfVar10 + 1;
          *pfVar10 = *pfVar10 * (1.0 / fVar19);
          pfVar10 = pfVar11;
        } while (pfVar9 + 4 != pfVar11);
      }
      lVar12 = *(long *)(this + 0x1b8);
      uVar18 = (ulong)((int)uVar18 + 1);
    } while (uVar18 < (ulong)((*(long *)(this + 0x1c0) - lVar12 >> 3) * -0x71c71c71c71c71c7));
  }
  operator_delete__(__s);
  operator_delete__(__s_00);
  operator_delete__(__s_01);
  operator_delete__(__s_02);
  operator_delete__(__s_03);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

