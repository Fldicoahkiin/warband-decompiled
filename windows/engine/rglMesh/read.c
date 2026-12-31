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
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint unaff_ESI;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  uint unaff_EDI;
  undefined4 *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  float *pfVar13;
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
  undefined4 auStack_f8 [61];
  
  uStack_19c = 0x422411;
  local_168 = param_1;
  FUN_00452e40();
  uStack_19c = (int)param_1 + 4;
  uStack_1a0 = 0x422421;
  (**(code **)(*param_2 + 0x54))();
  uStack_1a0 = (int)param_1 + 0x138;
  (**(code **)(*param_2 + 0x4c))();
  (**(code **)(*param_2 + 0x54))();
  iVar1 = FUN_0043e370((int)param_1 + 0xa4,(int)param_1 + 4);
  *(int *)((int)param_1 + 0x134) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x16c) = *(int *)(iVar1 + 0x16c) + 1;
  }
  pfVar13 = &local_168;
  (**(code **)(*param_2 + 0x4c))(pfVar13);
  FUN_004081f0(fStack_16c,local_168,uStack_164,uStack_160,uStack_15c,uStack_158,fStack_154);
  uStack_184 = 0;
  if (0 < (int)fStack_16c) {
    uStack_19c = 0;
    do {
      iVar1 = *(int *)((int)param_1 + 0x1bc) + uStack_19c;
      piVar2 = (int *)(**(code **)(*param_2 + 0x38))(iVar1);
      piVar2 = (int *)(**(code **)(*piVar2 + 0x38))(iVar1 + 4);
      (**(code **)(*piVar2 + 0x38))(iVar1 + 8);
      puVar7 = (undefined4 *)(uStack_19c + *(int *)((int)param_1 + 0x1bc));
      puVar7[3] = *puVar7;
      puVar7[4] = puVar7[1];
      puVar7[5] = puVar7[2];
      uStack_184 = uStack_184 + 1;
      uStack_19c = uStack_19c + 0x18;
    } while ((int)uStack_184 < (int)fStack_16c);
  }
  puVar12 = auStack_188;
  (**(code **)(*param_2 + 0x4c))(puVar12);
  iVar1 = *(int *)((int)param_1 + 0x1d0);
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_15c = 0;
  uVar11 = (iVar1 - *(int *)((int)param_1 + 0x1cc)) / 0x14;
  if (uVar11 < uStack_18c) {
    FUN_0040a1c0(iVar1,uStack_18c - uVar11,&fStack_16c);
  }
  else if ((uStack_18c < uVar11) &&
          (iVar3 = *(int *)((int)param_1 + 0x1cc) + uStack_18c * 0x14, iVar3 != iVar1)) {
    uVar4 = FUN_004099b0(iVar1,iVar1,iVar3,uStack_184,uStack_184,unaff_EDI & 0xffffff00);
    FUN_0040a030(uVar4,*(undefined4 *)((int)param_1 + 0x1d0),(int)param_1 + 0x1c8,uStack_184);
    *(undefined4 *)((int)param_1 + 0x1d0) = uVar4;
  }
  iVar1 = 0;
  if (0 < (int)uStack_18c) {
    uStack_1a0 = 0;
    do {
      FUN_0041fbf0(param_2,*(int *)((int)param_1 + 0x1cc) + uStack_1a0);
      uStack_1a0 = uStack_1a0 + 0x14;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)uStack_18c);
  }
  _DAT_008b84c4 = fStack_170;
  FUN_004202a0(param_2,(int)param_1 + 0x20c);
  (**(code **)(*param_2 + 0x4c))(auStack_174);
  puVar7 = auStack_f8;
  puVar10 = auStack_140;
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar10 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 1;
  }
  uStack_19c = *(uint *)((int)param_1 + 0x1a0);
  uVar11 = (int)(uStack_19c - *(int *)((int)param_1 + 0x19c)) / 0x48;
  if (uVar11 < uStack_178) {
    FUN_004077c0(uStack_19c,uStack_178 - uVar11,auStack_140);
  }
  else if ((uStack_178 < uVar11) &&
          (uVar11 = *(int *)((int)param_1 + 0x19c) + uStack_178 * 0x48, uVar11 != uStack_19c)) {
    *(uint *)(uStack_180 + 0x1a0) = uVar11;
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
    uVar11 = uStack_180;
    uStack_1a4 = (int)param_1 + 0xa4;
  }
  else {
    do {
      (**(code **)(*param_2 + 0x4c))(auStack_188);
      uVar11 = uStack_184;
      *(undefined2 *)(uStack_1a4 + 0x38 + *(int *)(uStack_184 + 0x19c)) = (undefined2)uStack_18c;
      (**(code **)(*param_2 + 0x44))(uStack_1a4 + 0x3c + *(int *)(uStack_184 + 0x19c));
      *(undefined4 *)(uStack_1a4 + 0x44 + *(int *)(uVar11 + 0x19c)) = 0;
      iVar3 = *(int *)(uVar11 + 0x19c) + uStack_1a4;
      piVar2 = (int *)(**(code **)(*param_2 + 0x38))(iVar3);
      piVar2 = (int *)(**(code **)(*piVar2 + 0x38))(pfVar13 + 1);
      (**(code **)(*piVar2 + 0x38))(puVar12 + 8);
      iVar1 = uStack_1a4;
      if (uStack_1a0._3_1_ != '\0') {
        iVar1 = uStack_1a4 + 0xc + *(int *)(uVar11 + 0x19c);
        piVar2 = (int *)(**(code **)(*param_2 + 0x38))(iVar1);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x38))(iVar1 + 4);
        (**(code **)(*piVar2 + 0x38))(iVar1 + 8);
        (**(code **)(*param_2 + 0x3c))(auStack_188 + -5);
        pfVar8 = (float *)(*(int *)(uVar11 + 0x19c) + iVar3);
        FUN_0040f340();
        fStack_154 = pfVar8[5] * pfVar8[1] - pfVar8[4] * pfVar8[2];
        fStack_150 = pfVar8[3] * pfVar8[2] - pfVar8[5] * *pfVar8;
        pfVar8[6] = fStack_154;
        pfVar8[7] = fStack_150;
        fStack_14c = *pfVar8 * pfVar8[4] - pfVar8[1] * pfVar8[3];
        pfVar8[8] = fStack_14c;
        if (uStack_184._3_1_ != '\0') {
          fStack_170 = -pfVar8[6];
          fStack_16c = -pfVar8[7];
          pfVar8[6] = fStack_170;
          local_168 = -pfVar8[8];
          pfVar8[7] = fStack_16c;
          pfVar8[8] = local_168;
        }
        iVar1 = iVar3;
      }
      iVar3 = *(int *)(uVar11 + 0x19c) + iVar1;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(*(int *)(uVar11 + 0x19c) + iVar1);
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar3 + 8);
      *(undefined4 *)(iVar1 + *(int *)(uVar11 + 0x19c) + 0x40) =
           *(undefined4 *)(iVar1 + 0x3c + *(int *)(uVar11 + 0x19c));
      if ((char)(unaff_ESI >> 0x18) == '\0') {
        uStack_1a4 = 0;
        do {
          if (uStack_1a4 == 0) {
            uStack_19c = iVar1 + 0x30 + *(int *)(uVar11 + 0x19c);
            piVar2 = (int *)(**(code **)(*param_2 + 0x38))(uStack_19c);
            puVar5 = (undefined1 *)(uStack_1a0 + 4);
          }
          else {
            piVar2 = (int *)(**(code **)(*param_2 + 0x38))(auStack_148);
            puVar5 = auStack_148;
          }
          (**(code **)(*piVar2 + 0x38))(puVar5);
          uStack_1a4 = uStack_1a4 + 1;
        } while (uStack_1a4 < 2);
      }
      else {
        uStack_19c = iVar1 + 0x30 + *(int *)(uVar11 + 0x19c);
        piVar2 = (int *)(**(code **)(*param_2 + 0x38))(uStack_19c);
        (**(code **)(*piVar2 + 0x38))(uStack_1a0 + 4);
      }
      uStack_18c = uStack_18c + 1;
      uStack_1a4 = iVar1 + 0x48;
    } while ((int)uStack_18c < (int)uStack_178);
  }
  (**(code **)(*param_2 + 0x4c))(auStack_17c);
  iVar1 = *(int *)(uVar11 + 0x1e0);
  uStack_1a0 = 0;
  uStack_19c = uStack_19c & 0xffff0000;
  uStack_18c = *(int *)(uVar11 + 0x1dc);
  uVar6 = (int)(iVar1 - uStack_18c) / 6;
  if (uVar6 < uStack_180) {
    FUN_00407d40(iVar1,uStack_180 - uVar6,&uStack_1a0);
  }
  else if ((uStack_180 < uVar6) && (iVar3 = uStack_18c + uStack_180 * 6, iVar3 != iVar1)) {
    *(int *)(uVar11 + 0x1e0) = iVar3;
  }
  iVar1 = 0;
  if (0 < (int)uStack_180) {
    iVar3 = 0;
    do {
      uStack_1a0 = *(int *)(uVar11 + 0x1dc) + iVar3;
      iVar9 = 0;
      do {
        (**(code **)(*param_2 + 0x4c))(&uStack_18c);
        *(undefined2 *)(uStack_1a0 + iVar9 * 2) = (undefined2)uStack_18c;
        iVar9 = iVar9 + 1;
      } while (iVar9 < 3);
      iVar3 = iVar3 + 6;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)uStack_180);
  }
  if (uStack_1a4._3_1_ == '\0') {
    FUN_00421ba0();
  }
  *(undefined4 *)(uVar11 + 0x33c) = 0;
  if (unaff_ESI != 0) {
    piVar2 = *(int **)(uVar11 + 0x1cc);
    uVar6 = unaff_ESI;
    do {
      if (*(int *)(uVar11 + 0x33c) < *piVar2 + 1) {
        *(int *)(uVar11 + 0x33c) = *piVar2 + 1;
      }
      piVar2 = piVar2 + 5;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if (0x20 < *(int *)(uVar11 + 0x33c)) {
    uVar4 = FUN_00452f30();
    FUN_00455da0("Too many bones in mesh %s",uVar4);
  }
  if ((unaff_ESI != 0) ||
     (((*(int *)(uVar11 + 0x134) != 0 &&
       (iVar1 = *(int *)(*(int *)(uVar11 + 0x134) + 0x14c), iVar1 != 0)) &&
      ((*(uint *)(iVar1 + 0xa0) & 0x80000000) != 0)))) {
    FUN_0041fd40();
  }
  FUN_0041f2d0();
  if (*(int *)(uVar11 + 0x28c) != 0) {
    *(undefined4 *)(uVar11 + 0x28c) = 0;
    *(undefined1 *)(uVar11 + 0x375) = 0;
  }
  if (*(int *)(uVar11 + 0x264) != 0) {
    *(undefined4 *)(uVar11 + 0x264) = 0;
    *(undefined1 *)(uVar11 + 0x375) = 0;
  }
  FUN_00452ed0();
  return;
}

