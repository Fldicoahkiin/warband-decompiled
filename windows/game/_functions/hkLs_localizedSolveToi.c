// hkLs_localizedSolveToi(hkpToiResources const&, hkpConstraintSolverResources&, hkpToiEvent&, hkpToiResourceMgr&, hkpWorld*, hkArray<hkpEntity*, hkContainerHeapAllocator>&, hkFixedArray<unsigned char>&, float)  Windows 0x71dac0

undefined4
FUN_0071dac0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4,int param_5,
            int *param_6,int *param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int unaff_EBX;
  int unaff_ESI;
  uint uVar10;
  code *pcVar11;
  undefined2 unaff_DI;
  bool bVar12;
  uint uVar13;
  undefined4 uStack_824;
  uint local_81c;
  int *local_814;
  int *piStack_810;
  float local_80c;
  float fStack_808;
  float local_804;
  undefined1 uStack_7ed;
  float *pfStack_7ec;
  int iStack_7e8;
  int iStack_7e4;
  undefined1 *local_7e0;
  undefined4 local_7dc;
  undefined4 local_7d8;
  undefined1 local_7d4 [248];
  undefined1 *puStack_6dc;
  int iStack_6d8;
  int iStack_6d4;
  undefined1 auStack_6d0 [260];
  undefined1 *puStack_5cc;
  int iStack_5c8;
  uint uStack_5c4;
  undefined1 auStack_5c0 [252];
  undefined4 uStack_4c4;
  undefined4 uStack_4bc;
  uint uStack_4b8;
  uint uStack_4b4;
  undefined1 *local_4b0;
  undefined4 local_4ac;
  undefined4 local_4a8;
  undefined1 local_4a4 [760];
  undefined1 *puStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined1 auStack_1a0 [412];
  
  local_4b0 = local_4a4;
  local_4ac = 0;
  local_4a8 = 0x80000040;
  local_804 = 0.0;
  if (*(char *)(param_3[3] + 0xe8) == '\x05') {
    local_80c = *(float *)(param_3[4] + 200);
  }
  else {
    local_80c = *(float *)(param_3[3] + 200);
  }
  uVar10 = *(uint *)((int)local_80c + 0x4c);
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar5 = (int *)piVar4[8];
  uVar9 = uVar10 * 4 + 0x10 & 0xfffffff0;
  uVar13 = (int)piVar5 + uVar9;
  if ((uint)piVar4[0xb] < uVar13) {
    piVar5 = (int *)(**(code **)(*piVar4 + 0x14))(uVar9);
  }
  else {
    piVar4[8] = uVar13;
  }
  uVar10 = uVar10 | 0x80000000;
  bVar12 = *(char *)(param_3[3] + 0xe8) != '\x05';
  local_814 = piVar5;
  if (bVar12) {
    *piVar5 = param_3[3];
    FUN_00757220(param_3[3] + 0x130,*param_3,param_3[3] + 0xf0);
    *(undefined1 *)((uint)*(ushort *)(param_3[3] + 0xa4) + *param_7) = 2;
  }
  local_81c = (uint)bVar12;
  if (*(char *)(param_3[4] + 0xe8) != '\x05') {
    piVar5[local_81c] = param_3[4];
    FUN_00757220(param_3[4] + 0x130,*param_3,param_3[4] + 0xf0);
    *(undefined1 *)((uint)*(ushort *)(param_3[4] + 0xa4) + *param_7) = 2;
  }
  local_7e0 = local_7d4;
  local_7dc = 0;
  local_7d8 = 0x80000040;
  (**(code **)(*(int *)param_3[5] + 0x44))(param_3,*(undefined4 *)(param_5 + 0xd8),&local_7e0);
  if (iStack_7e8 == 0) {
    iVar8 = param_3[3];
    if (*(char *)(iVar8 + 0xe8) != '\x05') {
      FUN_006484d0(iVar8 + 0x160);
      local_814 = *(int **)(iVar8 + 0x170);
      fVar2 = *(float *)(iVar8 + 0x174);
      fVar3 = *(float *)(iVar8 + 0x178);
      local_80c = (float)local_814 * *(float *)(iVar8 + 0xf0) + fVar2 * *(float *)(iVar8 + 0x100) +
                  fVar3 * *(float *)(iVar8 + 0x110);
      fStack_808 = *(float *)(iVar8 + 0x114) * fVar3 +
                   *(float *)(iVar8 + 0xf4) * (float)local_814 + *(float *)(iVar8 + 0x104) * fVar2;
      local_804 = (float)local_814 * *(float *)(iVar8 + 0xf8) + *(float *)(iVar8 + 0x108) * fVar2 +
                  *(float *)(iVar8 + 0x118) * fVar3;
      *(float *)(iVar8 + 0x120) = *(float *)(iVar8 + 0x140) - local_80c;
      *(float *)(iVar8 + 0x124) = *(float *)(iVar8 + 0x144) - fStack_808;
      *(float *)(iVar8 + 0x128) = *(float *)(iVar8 + 0x148) - local_804;
      *(float *)(iVar8 + 300) = *(float *)(iVar8 + 0x14c) - 0.0;
    }
    iVar8 = param_3[4];
    if (*(char *)(iVar8 + 0xe8) != '\x05') {
      FUN_006484d0(iVar8 + 0x160);
      local_814 = *(int **)(iVar8 + 0x170);
      fVar2 = *(float *)(iVar8 + 0x174);
      fVar3 = *(float *)(iVar8 + 0x178);
      local_80c = (float)local_814 * *(float *)(iVar8 + 0xf0) + fVar2 * *(float *)(iVar8 + 0x100) +
                  fVar3 * *(float *)(iVar8 + 0x110);
      fStack_808 = *(float *)(iVar8 + 0x114) * fVar3 +
                   *(float *)(iVar8 + 0xf4) * (float)local_814 + *(float *)(iVar8 + 0x104) * fVar2;
      local_804 = (float)local_814 * *(float *)(iVar8 + 0xf8) + *(float *)(iVar8 + 0x108) * fVar2 +
                  *(float *)(iVar8 + 0x118) * fVar3;
      *(float *)(iVar8 + 0x120) = *(float *)(iVar8 + 0x140) - local_80c;
      *(float *)(iVar8 + 0x124) = *(float *)(iVar8 + 0x144) - fStack_808;
      *(float *)(iVar8 + 0x128) = *(float *)(iVar8 + 0x148) - local_804;
      *(float *)(iVar8 + 300) = *(float *)(iVar8 + 0x14c) - 0.0;
    }
    if (-1 < iStack_7e4) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(pfStack_7ec,iStack_7e4 * 4,0x18);
    }
    piVar4 = TlsGetValue(DAT_02dad240);
    piVar4[8] = (int)piVar5;
    if (piVar5 == (int *)piVar4[10]) {
      (**(code **)(*piVar4 + 0x18))(piVar5);
    }
    if (-1 < (int)uStack_824) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(unaff_ESI,uStack_824 * 4,0x18);
    }
    if (-1 < (int)uStack_4b4) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(uStack_4bc,(uStack_4b4 & 0x3fffffff) * 0xc,0x18);
    }
    return 1;
  }
  local_80c = *pfStack_7ec;
  if (iStack_7e8 < 2) {
    fStack_808 = 0.0;
  }
  else {
    fStack_808 = pfStack_7ec[1];
  }
  FUN_007906c0();
  FUN_006d6db0(param_2,unaff_ESI,unaff_EBX);
  puStack_6dc = auStack_6d0;
  local_81c = param_1[4];
  puStack_5cc = auStack_5c0;
  iStack_6d4 = -0x7fffffc0;
  uStack_5c4 = 0x80000040;
  uVar13 = (uint)CONCAT12(1,unaff_DI);
  iStack_6d8 = 0;
  iStack_5c8 = 0;
  if (0 < (int)local_81c) {
    do {
      while( true ) {
        iStack_5c8 = 0;
        iStack_6d8 = 0;
        local_814 = piStack_810;
        if ((char)(uVar13 >> 0x10) == '\0') break;
LAB_0071df74:
        FUN_0071d5e0(*(undefined4 *)(param_5 + 0x74),*param_1,*param_3,&pfStack_7ec,param_7,
                     &puStack_6dc,&puStack_5cc);
        uVar13 = uVar13 & 0xffff;
        pcVar6 = (char *)FUN_006d6c20(&uStack_7ed,param_2,puStack_6dc,iStack_6d8);
        if ((((*pcVar6 == '\0') ||
             (pcVar6 = (char *)FUN_006d74d0(local_7d4 + -0x59,param_2,puStack_5cc,iStack_5c8),
             *pcVar6 == '\0')) || ((int)param_1[3] < (int)(iStack_5c8 + uStack_4b8))) ||
           (((int)param_1[1] < param_6[1] + iStack_6d8 + unaff_EBX ||
            ((int)param_1[2] < param_6[1] + iStack_7e8)))) {
          iVar8 = 0;
          if (0 < iStack_7e8) {
            do {
              pfVar1 = pfStack_7ec + iVar8;
              iVar8 = iVar8 + 1;
              *(undefined1 *)((uint)*(ushort *)((int)*pfVar1 + 0xa4) + *param_7) = 8;
            } while (iVar8 < iStack_7e8);
          }
          iVar8 = 0;
          if (0 < iStack_6d8) {
            do {
              iVar7 = iVar8 * 4;
              iVar8 = iVar8 + 1;
              *(undefined1 *)((uint)*(ushort *)(*(int *)(puStack_6dc + iVar7) + 0xa4) + *param_7) =
                   1;
            } while (iVar8 < iStack_6d8);
          }
          iVar8 = (**(code **)(*param_4 + 0x14))();
          if (iVar8 != 2) goto LAB_0071e1fa;
          FUN_0071bb00(*param_3,uVar10,param_7,param_6);
          iVar8 = 0;
          if (0 < param_6[1]) {
            do {
              FUN_006d2be0(*(undefined4 *)(*param_6 + iVar8 * 4),*(undefined4 *)(param_5 + 0x74));
              iVar8 = iVar8 + 1;
            } while (iVar8 < param_6[1]);
          }
          pcVar11 = TlsGetValue_exref;
          param_6[1] = 0;
          if ((int)uStack_5c4 < 0) goto LAB_0071e568;
          uVar10 = uStack_5c4 & 0x3fffffff;
          goto LAB_0071e54d;
        }
        FUN_006d6db0(param_2,puStack_6dc,iStack_6d8);
        FUN_006d71f0(param_2,puStack_5cc,iStack_5c8,&uStack_4bc);
        piStack_810 = local_814;
        iVar7 = 0;
        iVar8 = unaff_EBX;
        if (0 < unaff_EBX) {
          do {
            if (*(char *)((uint)*(ushort *)(*(int *)(unaff_ESI + iVar7 * 4) + 0xa4) + *param_7) ==
                '\x10') {
              unaff_EBX = unaff_EBX + -1;
              *(undefined4 *)(unaff_ESI + iVar7 * 4) = *(undefined4 *)(unaff_ESI + unaff_EBX * 4);
              iVar7 = iVar7 + -1;
              iVar8 = unaff_EBX;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < unaff_EBX);
        }
        unaff_EBX = iVar8;
        FUN_0072d580(param_6[1],pfStack_7ec,iStack_7e8);
        iVar8 = iStack_6d8 + unaff_EBX;
        if ((int)(uStack_824 & 0x3fffffff) < iVar8) {
          iVar7 = (uStack_824 & 0x3fffffff) * 2;
          if (iVar8 < iVar7) {
            iVar8 = iVar7;
          }
          FUN_00645390(local_7d4 + -0x58,iVar8,4);
        }
        iVar8 = 0;
        if (0 < iStack_6d8) {
          do {
            if (*(char *)(*(int *)(puStack_6dc + iVar8 * 4) + 0xe8) != '\x04') {
              *(int *)(unaff_ESI + unaff_EBX * 4) = *(int *)(puStack_6dc + iVar8 * 4);
              unaff_EBX = unaff_EBX + 1;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iStack_6d8);
        }
        FUN_0071b8b0(&uStack_4bc,&piStack_810,iStack_5c8);
        FUN_0071b960(&uStack_4bc,&piStack_810,param_7);
        FUN_006d6c50(param_2,1);
        if ((iStack_5c8 == 0) && (iStack_6d8 == 0)) goto LAB_0071e1fa;
      }
      if ((int)piStack_810 < (int)uStack_4b8) {
        iStack_7e8 = 0;
        FUN_0071b4e0(param_2,*(undefined4 *)(param_5 + 0x74),&uStack_4bc,&local_814,*param_1,param_7
                     ,local_7d4 + -0x58,&pfStack_7ec);
        if (iStack_7e8 != 0) goto LAB_0071df74;
      }
LAB_0071e1fa:
      FUN_006d6c50(param_2,0);
      local_81c = local_81c + -1;
    } while (0 < (int)local_81c);
  }
  if (param_2[0xc] != param_2[0xe]) {
    FUN_0071ba20(param_2,local_7d4 + -0x58);
    FUN_0071bdd0(local_7d4 + -0x5a,param_2,&uStack_4bc,*(undefined4 *)(param_5 + 0x74),0);
    if ((char)(uVar13 >> 0x10) == '\0') {
      local_81c = param_1[5];
LAB_0071e265:
      local_81c = local_81c + -1;
      if (-1 < (int)local_81c) goto code_r0x0071e270;
      puStack_1ac = auStack_1a0;
      uStack_1a8 = 0;
      uStack_1a4 = 0x80000020;
      FUN_0071bdd0(local_7d4 + -0x59,param_2,&uStack_4bc,*(undefined4 *)(param_5 + 0x74),
                   &puStack_1ac);
      iVar8 = (**(code **)(*param_4 + 0x10))(&puStack_1ac);
      if (iVar8 == 2) {
        FUN_0071bb00(*param_3,uVar10,param_7,param_6);
        iVar8 = 0;
        if (0 < param_6[1]) {
          do {
            FUN_006d2be0(*(undefined4 *)(*param_6 + iVar8 * 4),*(undefined4 *)(param_5 + 0x74));
            iVar8 = iVar8 + 1;
          } while (iVar8 < param_6[1]);
        }
        pcVar11 = TlsGetValue_exref;
        param_6[1] = 0;
        if (-1 < (int)uStack_1a4) {
          uVar10 = uStack_1a4 & 0x3fffffff;
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(puStack_1ac,uVar10 * 0xc,0x18);
        }
        if ((int)uStack_5c4 < 0) goto LAB_0071e568;
        uVar10 = uStack_5c4 & 0x3fffffff;
        goto LAB_0071e54d;
      }
      if (-1 < (int)uStack_1a4) {
        uVar9 = uStack_1a4 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_1ac,uVar9 * 0xc,0x18);
      }
    }
  }
LAB_0071e464:
  if (param_6[1] == 0) {
    FUN_0065e2b0(0,&local_80c);
    *(undefined1 *)((uint)*(ushort *)(*(int *)*param_6 + 0xa4) + *param_7) = 0x10;
    if (fStack_808 != 0.0) {
      FUN_0065e2b0(1,&fStack_808);
      *(undefined1 *)((uint)*(ushort *)(*(int *)(*param_6 + 4) + 0xa4) + *param_7) = 0x10;
    }
  }
  if (0 < param_6[1]) {
    iVar8 = 0;
    do {
      FUN_00757c40(*param_3,*(int *)(*param_6 + iVar8 * 4) + 0xf0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_6[1]);
  }
  FUN_006d7100(param_2[1],*param_2,param_2[3],*param_6,param_6[1]);
  FUN_0071bbe0(uVar10,param_7,param_2);
  iVar8 = 0;
  if (0 < param_6[1]) {
    do {
      FUN_006d2be0(*(undefined4 *)(*param_6 + iVar8 * 4),*(undefined4 *)(param_5 + 0x74));
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_6[1]);
  }
  pcVar11 = TlsGetValue_exref;
  if (-1 < (int)uStack_5c4) {
    uVar10 = uStack_5c4 & 0x3fffffff;
LAB_0071e54d:
    (*pcVar11)(DAT_02dad240);
    FUN_00645b20(puStack_5cc,uVar10 * 4,0x18);
  }
LAB_0071e568:
  iVar8 = iStack_6d4;
  if (-1 < iStack_6d4) {
    (*pcVar11)(DAT_02dad240);
    FUN_00645b20(puStack_6dc,iVar8 * 4,0x18);
  }
  if (-1 < iStack_7e4) {
    (*pcVar11)(DAT_02dad240);
    FUN_00645b20(pfStack_7ec,iStack_7e4 * 4,0x18);
  }
  piVar4 = (int *)(*pcVar11)(DAT_02dad240);
  piVar4[8] = (int)piVar5;
  if (piVar5 == (int *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(piVar5);
  }
  if (-1 < unaff_EBX) {
    (*pcVar11)(DAT_02dad240);
    FUN_00645b20(uVar13,unaff_EBX * 4,0x18);
  }
  if (-1 < (int)uStack_4b8) {
    (*pcVar11)(DAT_02dad240);
    FUN_00645b20(uStack_4c4,(uStack_4b8 & 0x3fffffff) * 0xc,0x18);
  }
  return 0;
code_r0x0071e270:
  FUN_007944e0(param_2[1],param_2[0xc],param_2[3],param_2[0x10]);
  FUN_0071ba20(param_2,local_7d4 + -0x58);
  pcVar6 = (char *)FUN_0071bdd0(local_7d4 + -0x59,param_2,&uStack_4bc,
                                *(undefined4 *)(param_5 + 0x74),0);
  if (*pcVar6 != '\0') goto LAB_0071e464;
  goto LAB_0071e265;
}

