// rglMesh::generate_skin_data()  Windows 0x41fd40

void __fastcall FUN_0041fd40(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  size_t _Size;
  bool bVar7;
  void *_Dst;
  void *_Dst_00;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uStack_c4;
  uint uStack_bc;
  void *apvStack_b4 [4];
  undefined1 auStack_a4 [20];
  undefined1 auStack_90 [144];
  
  iVar8 = (*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18;
  _Dst = (void *)FUN_00623e32();
  _Dst_00 = (void *)FUN_00623e32();
  apvStack_b4[0] = _Dst_00;
  apvStack_b4[1] = (void *)FUN_00623e32();
  apvStack_b4[2] = (void *)FUN_00623e32();
  apvStack_b4[3] = (void *)FUN_00623e32();
  _memset(_Dst,0,iVar8 * 0x10);
  _Size = iVar8 * 4;
  _memset(_Dst_00,0,_Size);
  _memset(apvStack_b4[1],0,_Size);
  _memset(apvStack_b4[2],0,_Size);
  _memset(apvStack_b4[3],0,_Size);
  bVar7 = false;
  FUN_00452e60(&DAT_007c1a2c);
  iVar8 = FUN_00453bc0(auStack_90,0);
  FUN_00452ed0();
  if ((-1 < iVar8) && (bVar7 = true, 0x14 < *(int *)(param_1 + 0x33c))) {
    *(undefined4 *)(param_1 + 0x33c) = 0x14;
  }
  iVar10 = *(int *)(param_1 + 0x1d0) - *(int *)(param_1 + 0x1cc);
  iVar8 = iVar10 >> 0x1f;
  iVar14 = 0;
  uStack_c4 = 0;
  if (iVar10 / 0x14 + iVar8 != iVar8) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x1cc) + iVar14);
      iVar8 = *piVar1;
      if (((!bVar7) || (iVar8 < 0x14)) && (uVar13 = 0, piVar1[3] - piVar1[2] >> 3 != 0)) {
        do {
          iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0x1cc) + 8 + iVar14) + uVar13 * 8);
          uVar12 = 0;
          pfVar11 = (float *)(iVar10 * 0x10 + (int)_Dst);
          do {
            if (*pfVar11 <= 1e-05) {
              if (uVar12 < 4) {
                *(int *)((int)apvStack_b4[uVar12] + iVar10 * 4) = iVar8;
                *(undefined4 *)((int)_Dst + (uVar12 + iVar10 * 4) * 4) =
                     *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x1cc) + 8 + iVar14) + 4 + uVar13 * 8);
              }
              break;
            }
            uVar12 = uVar12 + 1;
            pfVar11 = pfVar11 + 1;
          } while (uVar12 < 4);
          uVar13 = uVar13 + 1;
        } while (uVar13 < (uint)(*(int *)(*(int *)(param_1 + 0x1cc) + 0xc + iVar14) -
                                 *(int *)(*(int *)(param_1 + 0x1cc) + 8 + iVar14) >> 3));
      }
      uStack_c4 = uStack_c4 + 1;
      iVar14 = iVar14 + 0x14;
    } while (uStack_c4 < (uint)((*(int *)(param_1 + 0x1d0) - *(int *)(param_1 + 0x1cc)) / 0x14));
  }
  puVar6 = *(undefined4 **)(param_1 + 0x1b0);
  uVar13 = (*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48;
  uVar12 = ((int)puVar6 - *(int *)(param_1 + 0x1ac)) / 0x14;
  if (uVar12 < uVar13) {
    FUN_004082a0(puVar6,uVar13 - uVar12,auStack_a4);
  }
  else if ((uVar13 < uVar12) &&
          (puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1ac) + uVar13 * 0x14), puVar2 != puVar6)) {
    uVar9 = FUN_004a1ff0(puVar6,puVar6,puVar2);
    *(undefined4 *)(param_1 + 0x1b0) = uVar9;
  }
  iVar10 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
  iVar8 = iVar10 >> 0x1f;
  iVar14 = 0;
  uStack_bc = 0;
  if (iVar10 / 0x48 + iVar8 != iVar8) {
    iVar10 = 0;
    iVar8 = 0;
    do {
      *(undefined4 *)(iVar8 + *(int *)(param_1 + 0x1ac)) =
           *(undefined4 *)
            ((uint)*(ushort *)(iVar10 + 0x38 + *(int *)(param_1 + 0x19c)) * 0x10 + (int)_Dst);
      *(undefined1 *)(*(int *)(param_1 + 0x1ac) + 0x10 + iVar14) =
           *(undefined1 *)
            ((int)apvStack_b4[0] + (uint)*(ushort *)(iVar10 + 0x38 + *(int *)(param_1 + 0x19c)) * 4)
      ;
      fVar3 = *(float *)(*(int *)(param_1 + 0x1ac) + iVar8);
      *(undefined4 *)(*(int *)(param_1 + 0x1ac) + iVar8 + 4) =
           *(undefined4 *)
            ((uint)*(ushort *)(iVar10 + 0x38 + *(int *)(param_1 + 0x19c)) * 0x10 + 4 + (int)_Dst);
      *(undefined1 *)(*(int *)(param_1 + 0x1ac) + 0x11 + iVar14) =
           *(undefined1 *)
            ((int)apvStack_b4[1] + (uint)*(ushort *)(iVar10 + 0x38 + *(int *)(param_1 + 0x19c)) * 4)
      ;
      fVar4 = *(float *)(iVar8 + 4 + *(int *)(param_1 + 0x1ac));
      *(undefined4 *)(*(int *)(param_1 + 0x1ac) + 8 + iVar8) =
           *(undefined4 *)
            ((uint)*(ushort *)(iVar10 + 0x38 + *(int *)(param_1 + 0x19c)) * 0x10 + 8 + (int)_Dst);
      *(undefined1 *)(*(int *)(param_1 + 0x1ac) + 0x12 + iVar14) =
           *(undefined1 *)
            ((int)apvStack_b4[2] + (uint)*(ushort *)(iVar10 + 0x38 + *(int *)(param_1 + 0x19c)) * 4)
      ;
      fVar5 = *(float *)(*(int *)(param_1 + 0x1ac) + 8 + iVar8);
      *(undefined4 *)(*(int *)(param_1 + 0x1ac) + 0xc + iVar8) =
           *(undefined4 *)
            ((uint)*(ushort *)(iVar10 + 0x38 + *(int *)(param_1 + 0x19c)) * 0x10 + 0xc + (int)_Dst);
      *(undefined1 *)(*(int *)(param_1 + 0x1ac) + 0x13 + iVar14) =
           *(undefined1 *)
            ((int)apvStack_b4[3] + (uint)*(ushort *)(iVar10 + 0x38 + *(int *)(param_1 + 0x19c)) * 4)
      ;
      fVar3 = *(float *)(*(int *)(param_1 + 0x1ac) + 0xc + iVar8) + fVar5 + fVar4 + fVar3 + 0.0;
      if (1.0 <= fVar3) {
        if (1.0005 < fVar3) {
          fVar3 = 1.0 / fVar3;
          pfVar11 = (float *)(*(int *)(param_1 + 0x1ac) + iVar8);
          *pfVar11 = fVar3 * *pfVar11;
          *(float *)(iVar8 + 4 + *(int *)(param_1 + 0x1ac)) =
               *(float *)(iVar8 + 4 + *(int *)(param_1 + 0x1ac)) * fVar3;
          *(float *)(*(int *)(param_1 + 0x1ac) + 8 + iVar8) =
               *(float *)(*(int *)(param_1 + 0x1ac) + 8 + iVar8) * fVar3;
          pfVar11 = (float *)(*(int *)(param_1 + 0x1ac) + 0xc + iVar8);
          *pfVar11 = fVar3 * *pfVar11;
        }
      }
      else {
        pfVar11 = (float *)(*(int *)(param_1 + 0x1ac) + iVar14);
        *pfVar11 = (1.0 - fVar3) + *pfVar11;
      }
      uStack_bc = uStack_bc + 1;
      iVar10 = iVar10 + 0x48;
      iVar14 = iVar14 + 0x14;
      iVar8 = iVar8 + 0x14;
    } while (uStack_bc < (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48));
  }
  FUN_00625b52(_Dst);
  FUN_00625b52(apvStack_b4[0]);
  FUN_00625b52(apvStack_b4[1]);
  FUN_00625b52(apvStack_b4[2]);
  FUN_00625b52(apvStack_b4[3]);
  return;
}

