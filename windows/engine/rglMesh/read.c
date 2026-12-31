// rglMesh::read(rglIO_Stream&, int)  Windows 0x4223f0

/* WARNING: Removing unreachable block (ram,0x004229b7) */
/* WARNING: Removing unreachable block (ram,0x004229cd) */
/* WARNING: Removing unreachable block (ram,0x0042268d) */
/* WARNING: Removing unreachable block (ram,0x00422690) */
/* WARNING: Removing unreachable block (ram,0x0042269f) */
/* WARNING: Removing unreachable block (ram,0x004226a1) */
/* WARNING: Removing unreachable block (ram,0x004226a7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004223f0(float param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint unaff_ESI;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  uint unaff_EDI;
  undefined4 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  float *pfVar14;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  uint uStack_19c;
  undefined4 uStack_18c;
  undefined1 auStack_188 [4];
  undefined4 uStack_184;
  uint uStack_180;
  undefined1 auStack_17c [4];
  uint uStack_178;
  undefined1 auStack_174 [4];
  float fStack_170;
  float fStack_16c;
  float local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined1 auStack_148 [8];
  undefined4 auStack_140 [18];
  undefined4 auStack_f8 [24];
  undefined4 local_98 [37];
  
  uStack_19c = 0x422411;
  local_168 = param_1;
  FUN_00452e40(local_98);
  uStack_19c = (int)param_1 + 4;
  uStack_1a0 = 0x422421;
  (**(code **)(*param_2 + 0x54))();
  uStack_1a0 = (int)param_1 + 0x138;
  (**(code **)(*param_2 + 0x4c))();
  (**(code **)(*param_2 + 0x54))();
  iVar2 = FUN_0043e370((int)param_1 + 0xa4,(int)param_1 + 4);
  *(int *)((int)param_1 + 0x134) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x16c) = *(int *)(iVar2 + 0x16c) + 1;
  }
  pfVar14 = &local_168;
  (**(code **)(*param_2 + 0x4c))(pfVar14);
  FUN_004081f0(fStack_16c,local_168,uStack_164,uStack_160,uStack_15c,uStack_158,fStack_154);
  uStack_184 = 0;
  if (0 < (int)fStack_16c) {
    uStack_19c = 0;
    do {
      iVar2 = *(int *)((int)param_1 + 0x1bc) + uStack_19c;
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))(iVar2);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))(iVar2 + 4);
      (**(code **)(*piVar3 + 0x38))(iVar2 + 8);
      puVar8 = (undefined4 *)(uStack_19c + *(int *)((int)param_1 + 0x1bc));
      puVar8[3] = *puVar8;
      puVar8[4] = puVar8[1];
      puVar8[5] = puVar8[2];
      uStack_184 = uStack_184 + 1;
      uStack_19c = uStack_19c + 0x18;
    } while ((int)uStack_184 < (int)fStack_16c);
  }
  puVar13 = auStack_188;
  (**(code **)(*param_2 + 0x4c))(puVar13);
  iVar2 = *(int *)((int)param_1 + 0x1d0);
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_15c = 0;
  uVar12 = (iVar2 - *(int *)((int)param_1 + 0x1cc)) / 0x14;
  if (uVar12 < uStack_18c) {
    FUN_0040a1c0(iVar2,uStack_18c - uVar12,&fStack_16c);
  }
  else if ((uStack_18c < uVar12) &&
          (iVar5 = *(int *)((int)param_1 + 0x1cc) + uStack_18c * 0x14, iVar5 != iVar2)) {
    uVar4 = FUN_004099b0(iVar2,iVar2,iVar5,uStack_184,uStack_184,unaff_EDI & 0xffffff00);
    FUN_0040a030(uVar4,*(undefined4 *)((int)param_1 + 0x1d0),(int)param_1 + 0x1c8,uStack_184);
    *(undefined4 *)((int)param_1 + 0x1d0) = uVar4;
  }
  iVar2 = 0;
  if (0 < (int)uStack_18c) {
    uStack_1a0 = 0;
    do {
      FUN_0041fbf0(param_2,*(int *)((int)param_1 + 0x1cc) + uStack_1a0);
      uStack_1a0 = uStack_1a0 + 0x14;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uStack_18c);
  }
  _DAT_008b84c4 = fStack_170;
  FUN_004202a0(param_2,(int)param_1 + 0x20c);
  (**(code **)(*param_2 + 0x4c))(auStack_174);
  puVar8 = auStack_f8;
  puVar11 = auStack_140;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar11 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar11 = puVar11 + 1;
  }
  uStack_19c = *(uint *)((int)param_1 + 0x1a0);
  uVar12 = (int)(uStack_19c - *(int *)((int)param_1 + 0x19c)) / 0x48;
  if (uVar12 < uStack_178) {
    FUN_004077c0(uStack_19c,uStack_178 - uVar12,auStack_140);
  }
  else if ((uStack_178 < uVar12) &&
          (uVar12 = *(int *)((int)param_1 + 0x19c) + uStack_178 * 0x48, uVar12 != uStack_19c)) {
    *(uint *)(uStack_180 + 0x1a0) = uVar12;
  }
  if ((param_3 == 1) && ((*(uint *)(uStack_180 + 0x138) & 0x10000) != 0)) {
    uStack_1a0 = CONCAT13(1,(undefined3)uStack_1a0);
LAB_004226e1:
    unaff_ESI = CONCAT13(1,(int3)unaff_ESI);
    if ((*(uint *)(uStack_180 + 0x138) & 0x20000) != 0) goto LAB_004226fc;
  }
  else {
    uStack_1a0 = uStack_1a0 & 0xffffff;
    if (param_3 == 1) goto LAB_004226e1;
  }
  unaff_ESI = unaff_ESI & 0xffffff;
LAB_004226fc:
  uStack_1a4 = 0;
  uStack_18c = 0;
  if ((int)uStack_178 < 1) {
    uVar12 = uStack_180;
    uStack_1a4 = (int)param_1 + 0xa4;
  }
  else {
    do {
      (**(code **)(*param_2 + 0x4c))(auStack_188);
      uVar12 = uStack_184;
      *(undefined2 *)(uStack_1a4 + 0x38 + *(int *)(uStack_184 + 0x19c)) = (undefined2)uStack_18c;
      (**(code **)(*param_2 + 0x44))(uStack_1a4 + 0x3c + *(int *)(uStack_184 + 0x19c));
      *(undefined4 *)(uStack_1a4 + 0x44 + *(int *)(uVar12 + 0x19c)) = 0;
      iVar5 = *(int *)(uVar12 + 0x19c) + uStack_1a4;
      piVar3 = (int *)(**(code **)(*param_2 + 0x38))(iVar5);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))(pfVar14 + 1);
      (**(code **)(*piVar3 + 0x38))(puVar13 + 8);
      iVar2 = uStack_1a4;
      if (uStack_1a0._3_1_ != '\0') {
        iVar2 = uStack_1a4 + 0xc + *(int *)(uVar12 + 0x19c);
        piVar3 = (int *)(**(code **)(*param_2 + 0x38))(iVar2);
        piVar3 = (int *)(**(code **)(*piVar3 + 0x38))(iVar2 + 4);
        (**(code **)(*piVar3 + 0x38))(iVar2 + 8);
        (**(code **)(*param_2 + 0x3c))(auStack_188 + -5);
        pfVar9 = (float *)(*(int *)(uVar12 + 0x19c) + iVar5);
        FUN_0040f340(pfVar9);
        fStack_154 = pfVar9[5] * pfVar9[1] - pfVar9[4] * pfVar9[2];
        fStack_150 = pfVar9[3] * pfVar9[2] - pfVar9[5] * *pfVar9;
        pfVar9[6] = fStack_154;
        pfVar9[7] = fStack_150;
        fStack_14c = *pfVar9 * pfVar9[4] - pfVar9[1] * pfVar9[3];
        pfVar9[8] = fStack_14c;
        if (uStack_184._3_1_ != '\0') {
          fStack_170 = -pfVar9[6];
          fStack_16c = -pfVar9[7];
          pfVar9[6] = fStack_170;
          local_168 = -pfVar9[8];
          pfVar9[7] = fStack_16c;
          pfVar9[8] = local_168;
        }
        iVar2 = iVar5;
      }
      iVar5 = *(int *)(uVar12 + 0x19c) + iVar2;
      *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(*(int *)(uVar12 + 0x19c) + iVar2);
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar2 + *(int *)(uVar12 + 0x19c) + 0x40) =
           *(undefined4 *)(iVar2 + 0x3c + *(int *)(uVar12 + 0x19c));
      if ((char)(unaff_ESI >> 0x18) == '\0') {
        uStack_1a4 = 0;
        do {
          if (uStack_1a4 == 0) {
            uStack_19c = iVar2 + 0x30 + *(int *)(uVar12 + 0x19c);
            piVar3 = (int *)(**(code **)(*param_2 + 0x38))(uStack_19c);
            puVar6 = (undefined1 *)(uStack_1a0 + 4);
          }
          else {
            piVar3 = (int *)(**(code **)(*param_2 + 0x38))(auStack_148);
            puVar6 = auStack_148;
          }
          (**(code **)(*piVar3 + 0x38))(puVar6);
          uStack_1a4 = uStack_1a4 + 1;
        } while (uStack_1a4 < 2);
      }
      else {
        uStack_19c = iVar2 + 0x30 + *(int *)(uVar12 + 0x19c);
        piVar3 = (int *)(**(code **)(*param_2 + 0x38))(uStack_19c);
        (**(code **)(*piVar3 + 0x38))(uStack_1a0 + 4);
      }
      uStack_18c = uStack_18c + 1;
      uStack_1a4 = iVar2 + 0x48;
    } while ((int)uStack_18c < (int)uStack_178);
  }
  (**(code **)(*param_2 + 0x4c))(auStack_17c);
  iVar2 = *(int *)(uVar12 + 0x1e0);
  uStack_1a0 = 0;
  uStack_19c = uStack_19c & 0xffff0000;
  uStack_18c = *(uint *)(uVar12 + 0x1dc);
  uVar7 = (int)(iVar2 - uStack_18c) / 6;
  if (uVar7 < uStack_180) {
    FUN_00407d40(iVar2,uStack_180 - uVar7,&uStack_1a0);
  }
  else if ((uStack_180 < uVar7) && (iVar5 = uStack_18c + uStack_180 * 6, iVar5 != iVar2)) {
    *(int *)(uVar12 + 0x1e0) = iVar5;
  }
  iVar2 = 0;
  if (0 < (int)uStack_180) {
    iVar5 = 0;
    do {
      uStack_1a0 = *(int *)(uVar12 + 0x1dc) + iVar5;
      iVar10 = 0;
      do {
        (**(code **)(*param_2 + 0x4c))(&uStack_18c);
        *(undefined2 *)(uStack_1a0 + iVar10 * 2) = (undefined2)uStack_18c;
        iVar10 = iVar10 + 1;
      } while (iVar10 < 3);
      iVar5 = iVar5 + 6;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uStack_180);
  }
  if (uStack_1a4._3_1_ == '\0') {
    FUN_00421ba0();
  }
  *(undefined4 *)(uVar12 + 0x33c) = 0;
  if (unaff_ESI != 0) {
    piVar3 = *(int **)(uVar12 + 0x1cc);
    uVar7 = unaff_ESI;
    do {
      if (*(int *)(uVar12 + 0x33c) < *piVar3 + 1) {
        *(int *)(uVar12 + 0x33c) = *piVar3 + 1;
      }
      piVar3 = piVar3 + 5;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  if (0x20 < *(int *)(uVar12 + 0x33c)) {
    cVar1 = FUN_00452f30();
    FUN_00455da0("Too many bones in mesh %s",cVar1);
    unaff_ESI = uStack_18c;
  }
  if ((unaff_ESI != 0) ||
     (((*(int *)(uVar12 + 0x134) != 0 &&
       (iVar2 = *(int *)(*(int *)(uVar12 + 0x134) + 0x14c), iVar2 != 0)) &&
      ((*(uint *)(iVar2 + 0xa0) & 0x80000000) != 0)))) {
    FUN_0041fd40();
  }
  FUN_0041f2d0();
  if (*(int *)(uVar12 + 0x28c) != 0) {
    *(undefined4 *)(uVar12 + 0x28c) = 0;
    *(undefined1 *)(uVar12 + 0x375) = 0;
  }
  if (*(int *)(uVar12 + 0x264) != 0) {
    *(undefined4 *)(uVar12 + 0x264) = 0;
    *(undefined1 *)(uVar12 + 0x375) = 0;
  }
  FUN_00452ed0();
  return;
}

