// rglTexture::init_Imp(int, rglString const&)  Windows 0x454b80

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int __thiscall FUN_00454b80(int param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  void *_Dst;
  undefined4 uVar5;
  HANDLE pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint local_12f4;
  undefined1 auStack_12f0 [432];
  char acStack_1140 [1024];
  CHAR aCStack_d40 [1024];
  _WIN32_FIND_DATAA _Stack_940;
  char acStack_800 [1024];
  CHAR aCStack_400 [1020];
  undefined4 uStack_4;
  
  uStack_4 = 0x454b8a;
  iVar8 = 0;
  iVar9 = 0;
  if ((*(char *)(param_1 + 0xa0) != '\0') ||
     ((uVar2 = *(uint *)(param_1 + 0xac), (uVar2 & 0x44) != 0 && (DAT_008b8270 == 0)))) {
    return 0;
  }
  if (DAT_008b8043 == '\0') {
    if ((uVar2 & 0x20) != 0) {
      return 0;
    }
  }
  else if ((uVar2 & 0x10) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xa8) == 0) {
    local_12f4 = FUN_0043b3c0(*(undefined4 *)(param_1 + 0xa4));
    FUN_00454900();
    uVar2 = *(uint *)(param_1 + 0xac);
    if ((uVar2 & 0x10000000) != 0) {
      local_12f4 = 7;
    }
    if ((uVar2 & 3) != 0) {
      local_12f4 = 0;
    }
    bVar10 = (uVar2 & 0xf000000) != 0;
    *(undefined4 *)(param_1 + 0xb0) = 1;
    if (bVar10) {
      *(uint *)(param_1 + 0xb0) = ((int)uVar2 >> 0x18 & 0xfU) * 4;
    }
    lVar3 = (ulonglong)*(uint *)(param_1 + 0xb0) * 4;
    _Dst = (void *)FUN_00623e32(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
    *(void **)(param_1 + 0xcc) = _Dst;
    _memset(_Dst,0,*(int *)(param_1 + 0xb0) * 4);
    if (0 < *(int *)(param_1 + 0xb0)) {
      do {
        if (bVar10) {
          uVar5 = FUN_00452f30(iVar8);
          uVar5 = FUN_0056d320(uVar5);
          FUN_00404380(acStack_1140,0x400,"%sTextures/%s_%d.dds",uVar5);
          uVar5 = FUN_00452f30(iVar8);
          uVar5 = FUN_00452f30(uVar5);
          FUN_00404380(aCStack_d40,0x400,"%sTextures/%s_%d.dds",uVar5);
          if ((*(byte *)(param_1 + 0xac) & 8) != 0) {
            FUN_004536e0(&DAT_008e23d0);
            uVar5 = FUN_00452f30(iVar8);
            uVar5 = FUN_00452f30(uVar5);
            uVar5 = FUN_0056d320(uVar5);
            FUN_00404380(acStack_800,0x400,"%sTextures/languages/%s/%s_%d.dds",uVar5);
            goto LAB_00454e11;
          }
        }
        else {
          uVar5 = FUN_00452f30();
          uVar5 = FUN_0056d320(uVar5);
          FUN_00404380(acStack_1140,0x400,"%sTextures/%s",uVar5);
          uVar5 = FUN_00452f30();
          uVar5 = FUN_0056d320(uVar5);
          FUN_00404380(aCStack_400,0x400,"%sTexturesHD/%s",uVar5);
          uVar5 = FUN_00452f30();
          uVar5 = FUN_00452f30(uVar5);
          FUN_00404380(aCStack_d40,0x400,"%sTextures/%s",uVar5);
          if ((*(byte *)(param_1 + 0xac) & 8) != 0) {
            FUN_004536e0(&DAT_008e23d0);
            uVar5 = FUN_00452f30();
            uVar5 = FUN_00452f30(uVar5);
            uVar5 = FUN_0056d320(uVar5);
            FUN_00404380(acStack_800,0x400,"%sTextures/languages/%s/%s",uVar5);
LAB_00454e11:
            FUN_00452ed0();
          }
        }
        *(undefined4 *)(param_1 + 0xdc) = 0;
        if (param_2 != 0) {
          if (((*(byte *)(param_1 + 0xac) & 8) != 0) &&
             (cVar4 = FUN_00432090(acStack_800,0), cVar4 != '\0')) {
            iVar9 = 0;
            do {
              pcVar1 = acStack_800 + iVar9;
              acStack_1140[iVar9] = *pcVar1;
              iVar9 = iVar9 + 1;
            } while (*pcVar1 != '\0');
          }
          pvVar6 = FindFirstFileA(aCStack_400,&_Stack_940);
          if (pvVar6 != (HANDLE)0xffffffff) {
            FindClose(pvVar6);
            iVar9 = 0;
            do {
              pcVar1 = aCStack_400 + iVar9;
              acStack_1140[iVar9] = *pcVar1;
              iVar9 = iVar9 + 1;
            } while (*pcVar1 != '\0');
            *(undefined1 *)(param_1 + 0xe0) = 1;
          }
          pvVar6 = FindFirstFileA(aCStack_d40,&_Stack_940);
          if (pvVar6 == (HANDLE)0xffffffff) {
            if (param_2 == 2) {
              uVar5 = FUN_00452f30();
              FUN_00404380(aCStack_d40,0x400,&DAT_007c48d8,uVar5);
              cVar4 = FUN_00432090(aCStack_d40,0);
              if (cVar4 != '\0') {
                iVar9 = 0;
                do {
                  pcVar1 = aCStack_d40 + iVar9;
                  acStack_1140[iVar9] = *pcVar1;
                  iVar9 = iVar9 + 1;
                } while (*pcVar1 != '\0');
              }
            }
          }
          else {
            FindClose(pvVar6);
            cVar4 = FUN_00432090(acStack_1140,0);
            if (cVar4 != '\0') {
              *(undefined4 *)(param_1 + 0xdc) = 1;
            }
            iVar9 = 0;
            do {
              pcVar1 = aCStack_d40 + iVar9;
              acStack_1140[iVar9] = *pcVar1;
              iVar9 = iVar9 + 1;
            } while (*pcVar1 != '\0');
          }
        }
        FUN_00452e40();
        bVar11 = false;
        if ((DAT_00a6f32c != 0) && ((*(uint *)(param_1 + 0xac) & 0x10000000) != 0)) {
          uVar20 = 0x2e;
          uVar5 = FUN_00452e60(acStack_1140);
          uVar5 = FUN_00454280(auStack_12f0,uVar5,uVar20);
          FUN_00452fb0(uVar5);
          FUN_00452ed0();
          FUN_00452ed0();
          FUN_00452e60("_degraded_.dds");
          FUN_00453740(auStack_12f0);
          FUN_00452ed0();
        }
        if ((*(uint *)(param_1 + 0xac) & 0x40) == 0) {
          if ((DAT_00a6f32c != 0) && ((*(uint *)(param_1 + 0xac) & 0x10000000) != 0)) {
            uVar5 = FUN_00452f30(0);
            cVar4 = FUN_00432090(uVar5);
            if (cVar4 != '\0') {
              iVar9 = *(int *)(param_1 + 0xcc) + iVar8 * 4;
              uVar19 = 0;
              uVar18 = 5;
              uVar17 = 0x80004;
              uVar16 = 1;
              uVar15 = 0;
              uVar14 = 0;
              uVar13 = 0xfffffffd;
              uVar12 = 0xffffffff;
              uVar20 = 0xffffffff;
              uVar5 = FUN_00452f30(0xffffffff,0xffffffff,0xfffffffd,0,0,1,0x80004,5,0,iVar9);
              iVar9 = FUN_0041cf20(uVar5,uVar20,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,
                                   uVar19,iVar9);
              bVar11 = -1 < iVar9;
              if (bVar11) goto LAB_004550fc;
            }
          }
          iVar9 = FUN_0041cf20(acStack_1140,0xffffffff,0xffffffff,0xfffffffd,0,0,1,0x80004,
                               (local_12f4 & 0x1f) << 0x1a | 5,0,
                               *(int *)(param_1 + 0xcc) + iVar8 * 4);
        }
        else {
          iVar9 = D3DXCreateCubeTextureFromFileExA
                            (DAT_00a6ed00,acStack_1140,0xffffffff,0xfffffffd,0,0,1,0x80004,
                             (local_12f4 & 0x1f) << 0x1a | 5,0,0,0,param_1 + 0xd8);
        }
LAB_004550fc:
        if (iVar9 < 0) {
          FUN_00455b50("Unable to open texture file %s",acStack_1140);
          *(undefined4 *)(*(int *)(param_1 + 0xcc) + iVar8 * 4) = 0;
        }
        else if ((((DAT_00a6f32c != 0) && (DAT_008619a4 != 0)) &&
                 ((*(uint *)(param_1 + 0xac) & 0x10000000) != 0)) && (!bVar11)) {
          uVar5 = FUN_00452f30(4,*(undefined4 *)(*(int *)(param_1 + 0xcc) + iVar8 * 4),0);
          iVar7 = D3DXSaveTextureToFileA(uVar5);
          if (iVar7 != 0) {
            uVar5 = FUN_00452f30();
            FUN_00455b50("Could not save degraded texture: %s",uVar5);
          }
        }
        FUN_00452ed0();
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(param_1 + 0xb0));
    }
  }
  *(undefined1 *)(param_1 + 0xa0) = 1;
  return iVar9;
}

