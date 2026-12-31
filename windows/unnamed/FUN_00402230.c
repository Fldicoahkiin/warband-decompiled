// FUN_00402230  Windows 0x402230

int __fastcall FUN_00402230(int *param_1)

{
  LONG LVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  LONG *pLVar5;
  int iVar6;
  int *piVar7;
  FILE *_File;
  int *piVar8;
  code *pcVar9;
  uint uVar10;
  tagRECT *lpRect;
  int *piVar11;
  LPCSTR lpString2;
  char *lpString2_00;
  tagRECT tStack_250;
  uint uStack_240;
  int *piStack_23c;
  int *piStack_238;
  int local_224;
  int iStack_220;
  int local_21c;
  LONG LStack_214;
  
  if ((char)param_1[0x12] == '\0') {
    local_21c = param_1[0x21];
  }
  else {
    local_21c = param_1[0x13];
  }
  if ((char)param_1[0x12] == '\0') {
    local_224 = param_1[0x22];
  }
  else {
    local_224 = param_1[0x14];
  }
  iVar6 = local_224;
  *(char *)(param_1 + 0x2d) = (char)param_1[0x12];
  piStack_238 = (int *)0x402282;
  (**(code **)(*param_1 + 8))();
  piStack_238 = (int *)0x402289;
  FUN_00401f40();
  if ((*(uint *)(iVar6 + 0x28) & 0x1000) != 0) {
    piStack_238 = (int *)0x0;
    piStack_23c = (int *)0x8200000d;
    uStack_240 = 0x4022a0;
    FUN_00401550();
  }
  if ((char)param_1[0x12] == '\0') {
    iVar4 = param_1[0x2b];
  }
  else {
    iVar4 = param_1[0x1d];
  }
  if (iVar4 == 0) {
    uVar10 = 0x20;
  }
  else {
    if ((char)param_1[0x12] == '\0') {
      iVar4 = param_1[0x2b];
    }
    else {
      iVar4 = param_1[0x1d];
    }
    if (iVar4 == 1) {
      uVar10 = 0x80;
    }
    else {
      if ((char)param_1[0x12] == '\0') {
        iVar4 = param_1[0x2b];
      }
      else {
        iVar4 = param_1[0x1d];
      }
      if (iVar4 == 2) {
        uVar10 = 0x40;
      }
      else {
        if ((char)param_1[0x12] == '\0') {
          iVar4 = param_1[0x2b];
        }
        else {
          iVar4 = param_1[0x1d];
        }
        uVar10 = (iVar4 != 3) - 1 & 0x50;
      }
    }
  }
  if ((char)param_1[0x12] == '\0') {
    pLVar5 = (LONG *)param_1[0x23];
  }
  else {
    pLVar5 = (LONG *)param_1[0x15];
  }
  iStack_220 = *(int *)(iVar6 + 4);
  LVar1 = *pLVar5;
  piStack_238 = (int *)param_1[3];
  piVar8 = param_1 + 3;
  LStack_214 = LVar1;
  if (piStack_238 != (int *)0x0) {
    piStack_23c = (int *)0x40233d;
    (**(code **)(*piStack_238 + 8))();
    *piVar8 = 0;
  }
  tStack_250.left = param_1[2];
  piStack_23c = param_1 + 0x3e;
  tStack_250.bottom = param_1[0x31];
  tStack_250.right = iStack_220;
  tStack_250.top = LVar1;
  uStack_240 = uVar10;
  piStack_238 = piVar8;
  iVar6 = (**(code **)(*(int *)tStack_250.left + 0x40))();
  if (iVar6 < 0) {
    if (param_1[0x42] == 0) goto LAB_004026c9;
    piVar7 = (int *)*piVar8;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      *piVar8 = 0;
    }
    piVar7 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                              ("WARNING: Could not create DirectX device, retrying.. Code:");
    cVar3 = (char)&piStack_238;
    piVar7 = (int *)(**(code **)(*piVar7 + 0x20))();
    (**(code **)(*piVar7 + 0x28))(&DAT_007bf1fc);
    param_1[0x42] = 0;
    param_1[0x43] = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    DAT_008619e0 = 0;
    DAT_008619e4 = 0;
    _File = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c07e4);
    FUN_00404550(_File);
    _fclose(_File);
    iVar6 = (**(code **)(*(int *)param_1[2] + 0x40))
                      ((int *)param_1[2],piStack_23c,tStack_250.right,param_1[0x31],uVar10,
                       param_1 + 0x3e,piVar8);
    if (iVar6 < 0) {
      FUN_00455da0("Unable to create Direct3D device! Please check your configure and restart the game!"
                   ,cVar3);
      goto LAB_004026c9;
    }
  }
  if ((char)param_1[0x2d] != '\0') {
    SetWindowPos((HWND)param_1[0x30],(HWND)0xfffffffe,param_1[0x34],param_1[0x35],
                 param_1[0x36] - param_1[0x34],param_1[0x37] - param_1[0x35],0x40);
  }
  piVar7 = (int *)*piVar8;
  (**(code **)(*piVar7 + 0x1c))(piVar7,param_1 + 0x4c);
  param_1[0x3d] = uVar10;
  iVar6 = *(int *)(tStack_250.right + 4);
  if (iVar6 == 2) {
    lpString2 = "REF";
LAB_004024ee:
    lstrcpyA((LPSTR)(param_1 + 0xa5),lpString2);
  }
  else {
    if (iVar6 == 1) {
      lpString2 = "HAL";
      goto LAB_004024ee;
    }
    if (iVar6 == 3) {
      lpString2 = "SW";
      goto LAB_004024ee;
    }
  }
  if (((uVar10 & 0x40) == 0) || ((uVar10 & 0x10) == 0)) {
    if ((uVar10 & 0x40) != 0) {
      if (*(int *)(tStack_250.right + 4) == 1) {
        lpString2_00 = " (hw vp)";
      }
      else {
        lpString2_00 = " (simulated hw vp)";
      }
      goto LAB_00402591;
    }
    if ((char)uVar10 < '\0') {
      if (*(int *)(tStack_250.right + 4) == 1) {
        lpString2_00 = " (mixed vp)";
      }
      else {
        lpString2_00 = " (simulated mixed vp)";
      }
      goto LAB_00402591;
    }
    if ((uVar10 & 0x20) != 0) {
      lpString2_00 = " (sw vp)";
      goto LAB_00402591;
    }
  }
  else {
    if (*(int *)(tStack_250.right + 4) == 1) {
      lpString2_00 = " (pure hw vp)";
    }
    else {
      lpString2_00 = " (simulated pure hw vp)";
    }
LAB_00402591:
    lstrcatA((LPSTR)(param_1 + 0xa5),lpString2_00);
  }
  if (*(int *)(tStack_250.right + 4) == 1) {
    piVar11 = param_1 + 0xa5;
    lstrcatA((LPSTR)piVar11,": ");
    FUN_0040ebe0(&local_224,uStack_240 + 0x204,0x200);
    iVar6 = lstrlenA((LPCSTR)piVar11);
    __mbsnbcat((uchar *)piVar11,(uchar *)&local_224,0x59 - iVar6);
  }
  piVar11 = (int *)0x0;
  tStack_250.bottom = 0;
  (**(code **)(*(int *)*piVar8 + 0x48))((int *)*piVar8,0,0,0,&tStack_250.bottom);
  (**(code **)(*piVar7 + 0x30))(piVar7,param_1 + 0x98);
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 8))(piVar11);
  }
  GetClassLongA((HWND)param_1[0x30],-0xc);
  if (DAT_00dd9b8c == 0) {
    uVar2 = 1;
  }
  else {
    piVar8 = (int *)FUN_00407060();
    uVar2 = (**(code **)(*(int *)(&DAT_00dd9af0)[*piVar8] + 0x28))();
  }
  FUN_00459100(uVar2);
  if ((char)param_1[0xd4] != '\0') {
    if ((char)param_1[0x2d] == '\0') {
      GetWindowRect((HWND)param_1[0x30],&tStack_250);
      lpRect = &tStack_250;
    }
    else {
      lpRect = (RECT *)0x0;
    }
    ClipCursor(lpRect);
  }
  iVar6 = (**(code **)(*param_1 + 0x14))();
  if (iVar6 < 0) {
    pcVar9 = *(code **)(*param_1 + 0x30);
  }
  else {
    pcVar9 = *(code **)(*param_1 + 0x18);
    *(undefined1 *)((int)param_1 + 0xb9) = 1;
    iVar6 = (*pcVar9)();
    if (-1 < iVar6) {
      *(undefined1 *)((int)param_1 + 0xba) = 1;
      return 0;
    }
    pcVar9 = *(code **)(*param_1 + 0x28);
  }
  (*pcVar9)();
  FUN_00402150();
LAB_004026c9:
  if (((iVar6 != -0x7dfffff5) && (iVar6 != -0x7ff8fffe)) && (*(int *)(uStack_240 + 4) == 1)) {
    cVar3 = FUN_00401990(0,1);
    if (cVar3 != '\0') {
      pcVar9 = *(code **)(*param_1 + 8);
      *(undefined1 *)(param_1 + 0x2d) = 1;
      (*pcVar9)();
      SetWindowPos((HWND)param_1[0x30],(HWND)0xfffffffe,param_1[0x34],param_1[0x35],
                   param_1[0x36] - param_1[0x34],param_1[0x37] - param_1[0x35],0x40);
      FUN_00401550(iVar6,2);
      FUN_00402230();
      iVar6 = 0;
    }
  }
  return iVar6;
}

