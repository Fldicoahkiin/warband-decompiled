// hkLs_localizedSolveToi(hkpToiResources const&, hkpConstraintSolverResources&, hkpToiEvent&, hkpToiResourceMgr&, hkpWorld*, hkArray<hkpEntity*, hkContainerHeapAllocator>&, hkFixedArray<unsigned char>&, float)  Windows 0x71dac0

undefined4
FUN_0071dac0(undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4,int param_5,
            int *param_6,int *param_7)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  LPVOID pvVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  uint uVar12;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  uint uVar13;
  code *pcVar14;
  undefined4 unaff_EDI;
  bool bVar15;
  undefined4 *puVar16;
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
  undefined4 *puStack_6dc;
  int iStack_6d8;
  int iStack_6d4;
  undefined4 auStack_6d0 [65];
  int *piStack_5cc;
  int iStack_5c8;
  uint uStack_5c4;
  int aiStack_5c0 [63];
  undefined4 *puStack_4c4;
  undefined4 *puStack_4bc;
  uint uStack_4b8;
  uint uStack_4b4;
  undefined1 *local_4b0;
  undefined4 local_4ac;
  undefined4 local_4a8;
  undefined1 local_4a4 [760];
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  uint uStack_1a4;
  undefined4 auStack_1a0 [103];
  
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
  uVar13 = *(uint *)((int)local_80c + 0x4c);
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar5 = (int *)piVar4[8];
  uVar12 = uVar13 * 4 + 0x10 & 0xfffffff0;
  uVar9 = (int)piVar5 + uVar12;
  if ((uint)piVar4[0xb] < uVar9) {
    piVar5 = (int *)(**(code **)(*piVar4 + 0x14))(uVar12);
  }
  else {
    piVar4[8] = uVar9;
  }
  uVar13 = uVar13 | 0x80000000;
  bVar15 = *(char *)(param_3[3] + 0xe8) != '\x05';
  local_814 = piVar5;
  if (bVar15) {
    *piVar5 = param_3[3];
    FUN_00757220(param_3[3] + 0x130,*param_3,param_3[3] + 0xf0);
    *(undefined1 *)((uint)*(ushort *)(param_3[3] + 0xa4) + *param_7) = 2;
  }
  local_81c = (uint)bVar15;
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
    iVar11 = param_3[3];
    if (*(char *)(iVar11 + 0xe8) != '\x05') {
      FUN_006484d0(iVar11 + 0x160);
      local_814 = *(int **)(iVar11 + 0x170);
      fVar2 = *(float *)(iVar11 + 0x174);
      fVar3 = *(float *)(iVar11 + 0x178);
      local_80c = (float)local_814 * *(float *)(iVar11 + 0xf0) + fVar2 * *(float *)(iVar11 + 0x100)
                  + fVar3 * *(float *)(iVar11 + 0x110);
      fStack_808 = *(float *)(iVar11 + 0x114) * fVar3 +
                   *(float *)(iVar11 + 0xf4) * (float)local_814 + *(float *)(iVar11 + 0x104) * fVar2
      ;
      local_804 = (float)local_814 * *(float *)(iVar11 + 0xf8) + *(float *)(iVar11 + 0x108) * fVar2
                  + *(float *)(iVar11 + 0x118) * fVar3;
      *(float *)(iVar11 + 0x120) = *(float *)(iVar11 + 0x140) - local_80c;
      *(float *)(iVar11 + 0x124) = *(float *)(iVar11 + 0x144) - fStack_808;
      *(float *)(iVar11 + 0x128) = *(float *)(iVar11 + 0x148) - local_804;
      *(float *)(iVar11 + 300) = *(float *)(iVar11 + 0x14c) - 0.0;
    }
    iVar11 = param_3[4];
    if (*(char *)(iVar11 + 0xe8) != '\x05') {
      FUN_006484d0(iVar11 + 0x160);
      local_814 = *(int **)(iVar11 + 0x170);
      fVar2 = *(float *)(iVar11 + 0x174);
      fVar3 = *(float *)(iVar11 + 0x178);
      local_80c = (float)local_814 * *(float *)(iVar11 + 0xf0) + fVar2 * *(float *)(iVar11 + 0x100)
                  + fVar3 * *(float *)(iVar11 + 0x110);
      fStack_808 = *(float *)(iVar11 + 0x114) * fVar3 +
                   *(float *)(iVar11 + 0xf4) * (float)local_814 + *(float *)(iVar11 + 0x104) * fVar2
      ;
      local_804 = (float)local_814 * *(float *)(iVar11 + 0xf8) + *(float *)(iVar11 + 0x108) * fVar2
                  + *(float *)(iVar11 + 0x118) * fVar3;
      *(float *)(iVar11 + 0x120) = *(float *)(iVar11 + 0x140) - local_80c;
      *(float *)(iVar11 + 0x124) = *(float *)(iVar11 + 0x144) - fStack_808;
      *(float *)(iVar11 + 0x128) = *(float *)(iVar11 + 0x148) - local_804;
      *(float *)(iVar11 + 300) = *(float *)(iVar11 + 0x14c) - 0.0;
    }
    if (-1 < iStack_7e4) {
      pvVar6 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar6,pfStack_7ec,iStack_7e4 * 4,0x18);
    }
    piVar4 = TlsGetValue(DAT_02dad240);
    piVar4[8] = (int)piVar5;
    if (piVar5 == (int *)piVar4[10]) {
      (**(code **)(*piVar4 + 0x18))(piVar5);
    }
    if (-1 < (int)uStack_824) {
      pvVar6 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar6,unaff_ESI,uStack_824 * 4,0x18);
    }
    if (-1 < (int)uStack_4b4) {
      pvVar6 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar6,puStack_4bc,(uStack_4b4 & 0x3fffffff) * 0xc,0x18);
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
  piStack_5cc = aiStack_5c0;
  iStack_6d4 = -0x7fffffc0;
  uStack_5c4 = 0x80000040;
  puVar16 = (undefined4 *)CONCAT13((char)((uint)unaff_EDI >> 0x18),CONCAT12(1,(short)unaff_EDI));
  iStack_6d8 = 0;
  iStack_5c8 = 0;
  if (0 < (int)local_81c) {
    do {
      while( true ) {
        iStack_5c8 = 0;
        iStack_6d8 = 0;
        local_814 = piStack_810;
        if ((char)((uint)puVar16 >> 0x10) == '\0') break;
LAB_0071df74:
        FUN_0071d5e0(*(undefined4 *)(param_5 + 0x74),*param_1,*param_3,&pfStack_7ec,param_7,
                     &puStack_6dc,&piStack_5cc);
        puVar16 = (undefined4 *)CONCAT13((char)((uint)puVar16 >> 0x18),(uint3)(ushort)puVar16);
        pcVar7 = (char *)FUN_006d6c20(&uStack_7ed,(int)param_2,puStack_6dc,iStack_6d8);
        if ((((*pcVar7 == '\0') ||
             (pcVar7 = (char *)FUN_006d74d0(local_7d4 + -0x59,(int)param_2,piStack_5cc,iStack_5c8),
             *pcVar7 == '\0')) || ((int)param_1[3] < (int)(iStack_5c8 + uStack_4b8))) ||
           (((int)param_1[1] < param_6[1] + iStack_6d8 + unaff_EBX ||
            ((int)param_1[2] < param_6[1] + iStack_7e8)))) {
          iVar11 = 0;
          if (0 < iStack_7e8) {
            do {
              pfVar1 = pfStack_7ec + iVar11;
              iVar11 = iVar11 + 1;
              *(undefined1 *)((uint)*(ushort *)((int)*pfVar1 + 0xa4) + *param_7) = 8;
            } while (iVar11 < iStack_7e8);
          }
          iVar11 = 0;
          if (0 < iStack_6d8) {
            do {
              piVar4 = puStack_6dc + iVar11;
              iVar11 = iVar11 + 1;
              *(undefined1 *)((uint)*(ushort *)(*piVar4 + 0xa4) + *param_7) = 1;
            } while (iVar11 < iStack_6d8);
          }
          iVar11 = (**(code **)(*param_4 + 0x14))();
          if (iVar11 != 2) goto LAB_0071e1fa;
          FUN_0071bb00(*param_3,uVar13,param_7,param_6);
          iVar11 = 0;
          if (0 < param_6[1]) {
            do {
              FUN_006d2be0(*(undefined4 *)(*param_6 + iVar11 * 4),*(undefined4 *)(param_5 + 0x74));
              iVar11 = iVar11 + 1;
            } while (iVar11 < param_6[1]);
          }
          pcVar14 = TlsGetValue_exref;
          param_6[1] = 0;
          if ((int)uStack_5c4 < 0) goto LAB_0071e568;
          uVar9 = uStack_5c4 & 0x3fffffff;
          goto LAB_0071e54d;
        }
        FUN_006d6db0(param_2,puStack_6dc,iStack_6d8);
        FUN_006d71f0(param_2,piStack_5cc,iStack_5c8,&puStack_4bc);
        piStack_810 = local_814;
        iVar8 = 0;
        iVar11 = unaff_EBX;
        if (0 < unaff_EBX) {
          do {
            if (*(char *)((uint)*(ushort *)(unaff_ESI[iVar8] + 0xa4) + *param_7) == '\x10') {
              unaff_EBX = unaff_EBX + -1;
              unaff_ESI[iVar8] = unaff_ESI[unaff_EBX];
              iVar8 = iVar8 + -1;
              iVar11 = unaff_EBX;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < unaff_EBX);
        }
        unaff_EBX = iVar11;
        FUN_0072d580(param_6[1],pfStack_7ec,iStack_7e8);
        iVar11 = iStack_6d8 + unaff_EBX;
        if ((int)(uStack_824 & 0x3fffffff) < iVar11) {
          iVar8 = (uStack_824 & 0x3fffffff) * 2;
          if (iVar11 < iVar8) {
            iVar11 = iVar8;
          }
          FUN_00645390(local_7d4 + -0x58,iVar11,4);
        }
        iVar11 = 0;
        if (0 < iStack_6d8) {
          do {
            if (*(char *)(puStack_6dc[iVar11] + 0xe8) != '\x04') {
              unaff_ESI[unaff_EBX] = puStack_6dc[iVar11];
              unaff_EBX = unaff_EBX + 1;
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iStack_6d8);
        }
        FUN_0071b8b0(&puStack_4bc,&piStack_810,iStack_5c8);
        FUN_0071b960(&puStack_4bc,&piStack_810,param_7);
        FUN_006d6c50(param_2,1);
        if ((iStack_5c8 == 0) && (iStack_6d8 == 0)) goto LAB_0071e1fa;
      }
      if ((int)piStack_810 < (int)uStack_4b8) {
        iStack_7e8 = 0;
        FUN_0071b4e0(param_2,*(undefined4 *)(param_5 + 0x74),&puStack_4bc,&local_814,*param_1,
                     param_7,local_7d4 + -0x58,&pfStack_7ec);
        if (iStack_7e8 != 0) goto LAB_0071df74;
      }
LAB_0071e1fa:
      FUN_006d6c50(param_2,0);
      local_81c = local_81c + -1;
    } while (0 < (int)local_81c);
  }
  if (param_2[0xc] != param_2[0xe]) {
    FUN_0071ba20(param_2,local_7d4 + -0x58);
    FUN_0071bdd0(local_7d4 + -0x5a,param_2,(int *)&puStack_4bc,*(undefined4 *)(param_5 + 0x74),
                 (int *)0x0);
    if ((char)((uint)puVar16 >> 0x10) == '\0') {
      local_81c = param_1[5];
LAB_0071e265:
      local_81c = local_81c + -1;
      if (-1 < (int)local_81c) goto code_r0x0071e270;
      puStack_1ac = auStack_1a0;
      uStack_1a8 = 0;
      uStack_1a4 = 0x80000020;
      FUN_0071bdd0(local_7d4 + -0x59,param_2,(int *)&puStack_4bc,*(undefined4 *)(param_5 + 0x74),
                   (int *)&puStack_1ac);
      iVar11 = (**(code **)(*param_4 + 0x10))(&puStack_1ac);
      if (iVar11 == 2) {
        FUN_0071bb00(*param_3,uVar13,param_7,param_6);
        iVar11 = 0;
        if (0 < param_6[1]) {
          do {
            FUN_006d2be0(*(undefined4 *)(*param_6 + iVar11 * 4),*(undefined4 *)(param_5 + 0x74));
            iVar11 = iVar11 + 1;
          } while (iVar11 < param_6[1]);
        }
        pcVar14 = TlsGetValue_exref;
        param_6[1] = 0;
        if (-1 < (int)uStack_1a4) {
          uVar9 = uStack_1a4 & 0x3fffffff;
          pvVar6 = TlsGetValue(DAT_02dad240);
          FUN_00645b20(pvVar6,puStack_1ac,uVar9 * 0xc,0x18);
        }
        if ((int)uStack_5c4 < 0) goto LAB_0071e568;
        uVar9 = uStack_5c4 & 0x3fffffff;
        goto LAB_0071e54d;
      }
      if (-1 < (int)uStack_1a4) {
        uVar9 = uStack_1a4 & 0x3fffffff;
        pvVar6 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar6,puStack_1ac,uVar9 * 0xc,0x18);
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
    iVar11 = 0;
    do {
      FUN_00757c40(*param_3,*(int *)(*param_6 + iVar11 * 4) + 0xf0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_6[1]);
  }
  FUN_006d7100(param_2[1],*param_2,param_2[3],*param_6,param_6[1]);
  FUN_0071bbe0(uVar13,param_7,param_2);
  iVar11 = 0;
  if (0 < param_6[1]) {
    do {
      FUN_006d2be0(*(undefined4 *)(*param_6 + iVar11 * 4),*(undefined4 *)(param_5 + 0x74));
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_6[1]);
  }
  pcVar14 = TlsGetValue_exref;
  if (-1 < (int)uStack_5c4) {
    uVar9 = uStack_5c4 & 0x3fffffff;
LAB_0071e54d:
    pvVar10 = (void *)(*pcVar14)(DAT_02dad240);
    FUN_00645b20(pvVar10,piStack_5cc,uVar9 * 4,0x18);
  }
LAB_0071e568:
  iVar11 = iStack_6d4;
  if (-1 < iStack_6d4) {
    pvVar10 = (void *)(*pcVar14)(DAT_02dad240);
    FUN_00645b20(pvVar10,puStack_6dc,iVar11 * 4,0x18);
  }
  if (-1 < iStack_7e4) {
    pvVar10 = (void *)(*pcVar14)(DAT_02dad240);
    FUN_00645b20(pvVar10,pfStack_7ec,iStack_7e4 * 4,0x18);
  }
  piVar4 = (int *)(*pcVar14)(DAT_02dad240);
  piVar4[8] = (int)piVar5;
  if (piVar5 == (int *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(piVar5);
  }
  if (-1 < unaff_EBX) {
    pvVar10 = (void *)(*pcVar14)(DAT_02dad240);
    FUN_00645b20(pvVar10,puVar16,unaff_EBX * 4,0x18);
  }
  if (-1 < (int)uStack_4b8) {
    pvVar10 = (void *)(*pcVar14)(DAT_02dad240);
    FUN_00645b20(pvVar10,puStack_4c4,(uStack_4b8 & 0x3fffffff) * 0xc,0x18);
  }
  return 0;
code_r0x0071e270:
  FUN_007944e0(param_2[1],param_2[0xc],param_2[3],param_2[0x10]);
  FUN_0071ba20(param_2,local_7d4 + -0x58);
  pcVar7 = (char *)FUN_0071bdd0(local_7d4 + -0x59,param_2,(int *)&puStack_4bc,
                                *(undefined4 *)(param_5 + 0x74),(int *)0x0);
  if (*pcVar7 != '\0') goto LAB_0071e464;
  goto LAB_0071e265;
}

