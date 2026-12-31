// rglMesh::generate_skin_data()  Windows 0x41fd40

void __fastcall FUN_0041fd40(int param_1)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  size_t _Size;
  bool bVar5;
  void *_Dst;
  void *_Dst_00;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uStack_c4;
  uint uStack_bc;
  void *apvStack_b4 [4];
  undefined1 auStack_a4 [20];
  undefined1 auStack_90 [144];
  
  uVar11 = (*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18;
  _Dst = (void *)FUN_00623e32(-(uint)((int)((ulonglong)uVar11 * 0x10 >> 0x20) != 0) |
                              (uint)((ulonglong)uVar11 * 0x10));
  _Dst_00 = (void *)FUN_00623e32(-(uint)((int)((ulonglong)uVar11 * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)uVar11 * 4));
  apvStack_b4[0] = _Dst_00;
  apvStack_b4[1] =
       (void *)FUN_00623e32(-(uint)((int)((ulonglong)uVar11 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar11 * 4));
  apvStack_b4[2] =
       (void *)FUN_00623e32(-(uint)((int)((ulonglong)uVar11 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar11 * 4));
  apvStack_b4[3] =
       (void *)FUN_00623e32(-(uint)((int)((ulonglong)uVar11 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar11 * 4));
  _memset(_Dst,0,uVar11 * 0x10);
  _Size = uVar11 * 4;
  _memset(_Dst_00,0,_Size);
  _memset(apvStack_b4[1],0,_Size);
  _memset(apvStack_b4[2],0,_Size);
  _memset(apvStack_b4[3],0,_Size);
  bVar5 = false;
  FUN_00452e60(&DAT_007c1a2c);
  iVar6 = FUN_00453bc0(auStack_90,0);
  FUN_00452ed0();
  if ((-1 < iVar6) && (bVar5 = true, 0x14 < *(int *)(param_1 + 0x33c))) {
    *(undefined4 *)(param_1 + 0x33c) = 0x14;
  }
  iVar8 = *(int *)(param_1 + 0x1d0) - *(int *)(param_1 + 0x1cc);
  iVar6 = iVar8 >> 0x1f;
  iVar12 = 0;
  uStack_c4 = 0;
  if (iVar8 / 0x14 + iVar6 != iVar6) {
    do {
      puVar1 = (uint *)(*(int *)(param_1 + 0x1cc) + iVar12);
      uStack_bc = *puVar1;
      if (((!bVar5) || ((int)uStack_bc < 0x14)) &&
         (uVar11 = 0, (int)(puVar1[3] - puVar1[2]) >> 3 != 0)) {
        do {
          iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x1cc) + 8 + iVar12) + uVar11 * 8);
          uVar10 = 0;
          pfVar9 = (float *)(iVar6 * 0x10 + (int)_Dst);
          do {
            if (*pfVar9 <= 1e-05) {
              if (uVar10 < 4) {
                *(uint *)((int)apvStack_b4[uVar10] + iVar6 * 4) = uStack_bc;
                *(undefined4 *)((int)_Dst + (uVar10 + iVar6 * 4) * 4) =
                     *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x1cc) + 8 + iVar12) + 4 + uVar11 * 8);
              }
              break;
            }
            uVar10 = uVar10 + 1;
            pfVar9 = pfVar9 + 1;
          } while (uVar10 < 4);
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uint)(*(int *)(*(int *)(param_1 + 0x1cc) + 0xc + iVar12) -
                                 *(int *)(*(int *)(param_1 + 0x1cc) + 8 + iVar12) >> 3));
      }
      uStack_c4 = uStack_c4 + 1;
      iVar12 = iVar12 + 0x14;
    } while (uStack_c4 < (uint)((*(int *)(param_1 + 0x1d0) - *(int *)(param_1 + 0x1cc)) / 0x14));
  }
  iVar6 = *(int *)(param_1 + 0x1b0);
  uVar11 = (*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48;
  uVar10 = (iVar6 - *(int *)(param_1 + 0x1ac)) / 0x14;
  if (uVar10 < uVar11) {
    FUN_004082a0(iVar6,uVar11 - uVar10,auStack_a4);
  }
  else if ((uVar11 < uVar10) && (iVar8 = *(int *)(param_1 + 0x1ac) + uVar11 * 0x14, iVar8 != iVar6))
  {
    uStack_bc = uStack_bc & 0xffffff00;
    uVar7 = FUN_004a1ff0(iVar6,iVar6,iVar8,uStack_bc,uStack_bc,uStack_bc);
    *(undefined4 *)(param_1 + 0x1b0) = uVar7;
  }
  iVar8 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
  iVar6 = iVar8 >> 0x1f;
  iVar12 = 0;
  uStack_bc = 0;
  if (iVar8 / 0x48 + iVar6 != iVar6) {
    iVar8 = 0;
    iVar6 = 0;
    do {
      *(undefined4 *)(iVar6 + *(int *)(param_1 + 0x1ac)) =
           *(undefined4 *)
            ((uint)*(ushort *)(iVar8 + 0x38 + *(int *)(param_1 + 0x19c)) * 0x10 + (int)_Dst);
      *(undefined1 *)(*(int *)(param_1 + 0x1ac) + 0x10 + iVar12) =
           *(undefined1 *)
            ((int)apvStack_b4[0] + (uint)*(ushort *)(iVar8 + 0x38 + *(int *)(param_1 + 0x19c)) * 4);
      fVar2 = *(float *)(*(int *)(param_1 + 0x1ac) + iVar6);
      *(undefined4 *)(*(int *)(param_1 + 0x1ac) + iVar6 + 4) =
           *(undefined4 *)
            ((uint)*(ushort *)(iVar8 + 0x38 + *(int *)(param_1 + 0x19c)) * 0x10 + 4 + (int)_Dst);
      *(undefined1 *)(*(int *)(param_1 + 0x1ac) + 0x11 + iVar12) =
           *(undefined1 *)
            ((int)apvStack_b4[1] + (uint)*(ushort *)(iVar8 + 0x38 + *(int *)(param_1 + 0x19c)) * 4);
      fVar3 = *(float *)(iVar6 + 4 + *(int *)(param_1 + 0x1ac));
      *(undefined4 *)(*(int *)(param_1 + 0x1ac) + 8 + iVar6) =
           *(undefined4 *)
            ((uint)*(ushort *)(iVar8 + 0x38 + *(int *)(param_1 + 0x19c)) * 0x10 + 8 + (int)_Dst);
      *(undefined1 *)(*(int *)(param_1 + 0x1ac) + 0x12 + iVar12) =
           *(undefined1 *)
            ((int)apvStack_b4[2] + (uint)*(ushort *)(iVar8 + 0x38 + *(int *)(param_1 + 0x19c)) * 4);
      fVar4 = *(float *)(*(int *)(param_1 + 0x1ac) + 8 + iVar6);
      *(undefined4 *)(*(int *)(param_1 + 0x1ac) + 0xc + iVar6) =
           *(undefined4 *)
            ((uint)*(ushort *)(iVar8 + 0x38 + *(int *)(param_1 + 0x19c)) * 0x10 + 0xc + (int)_Dst);
      *(undefined1 *)(*(int *)(param_1 + 0x1ac) + 0x13 + iVar12) =
           *(undefined1 *)
            ((int)apvStack_b4[3] + (uint)*(ushort *)(iVar8 + 0x38 + *(int *)(param_1 + 0x19c)) * 4);
      fVar2 = *(float *)(*(int *)(param_1 + 0x1ac) + 0xc + iVar6) + fVar4 + fVar3 + fVar2 + 0.0;
      if (1.0 <= fVar2) {
        if (1.0005 < fVar2) {
          fVar2 = 1.0 / fVar2;
          pfVar9 = (float *)(*(int *)(param_1 + 0x1ac) + iVar6);
          *pfVar9 = fVar2 * *pfVar9;
          *(float *)(iVar6 + 4 + *(int *)(param_1 + 0x1ac)) =
               *(float *)(iVar6 + 4 + *(int *)(param_1 + 0x1ac)) * fVar2;
          *(float *)(*(int *)(param_1 + 0x1ac) + 8 + iVar6) =
               *(float *)(*(int *)(param_1 + 0x1ac) + 8 + iVar6) * fVar2;
          pfVar9 = (float *)(*(int *)(param_1 + 0x1ac) + 0xc + iVar6);
          *pfVar9 = fVar2 * *pfVar9;
        }
      }
      else {
        pfVar9 = (float *)(*(int *)(param_1 + 0x1ac) + iVar12);
        *pfVar9 = (1.0 - fVar2) + *pfVar9;
      }
      uStack_bc = uStack_bc + 1;
      iVar8 = iVar8 + 0x48;
      iVar12 = iVar12 + 0x14;
      iVar6 = iVar6 + 0x14;
    } while (uStack_bc < (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48));
  }
  FUN_00625b52(_Dst);
  FUN_00625b52(apvStack_b4[0]);
  FUN_00625b52(apvStack_b4[1]);
  FUN_00625b52(apvStack_b4[2]);
  FUN_00625b52(apvStack_b4[3]);
  return;
}

