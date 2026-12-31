// CD3DApplication::Reset3DEnvironment()  Windows 0x402790

int __fastcall FUN_00402790(int *param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  RECT *lpRect;
  int *piVar4;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_24;
  undefined1 local_15 [21];
  
  if (DAT_008613dd != '\0') {
    uStack_24 = (int *)0x1;
    FUN_0046b610();
  }
  uStack_24 = (int *)0x1;
  FUN_0043e2f0();
  if (*(char *)((int)param_1 + 0xba) != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x2c);
    *(undefined1 *)((int)param_1 + 0xba) = 0;
    uStack_24 = (int *)0x4027d0;
    (*pcVar1)();
  }
  if (DAT_008613dd != '\0') {
    uStack_24 = (int *)local_15;
    local_15[0] = 0;
    FUN_00608b10();
  }
  if ((char)param_1[0x12] == '\0') {
    iVar3 = param_1[0x29];
  }
  else {
    iVar3 = param_1[0x1b];
  }
  if ((iVar3 == 0) || ((DAT_008b8043 == '\0' && (DAT_008b8042 == '\0')))) {
    param_1[0x42] = iVar3;
  }
  else {
    param_1[0x42] = 0;
  }
  uStack_24 = (int *)param_1[3];
  param_1[0x43] = 0;
  iVar3 = (**(code **)(*uStack_24 + 0xc))();
  if (iVar3 == -0x7789f798) {
    Sleep(1);
    *(undefined1 *)(param_1 + 4) = 1;
    if (DAT_008613dd != '\0') {
      FUN_0046b630();
    }
    return 0;
  }
  if (DAT_008b8270 != 0) {
    (**(code **)(*DAT_008b84b4 + 0x114))();
    piStack_30 = (int *)0x402883;
    (**(code **)(*DAT_00a6e09c + 0x114))();
    piStack_30 = DAT_00a6e0a0;
    piStack_34 = (int *)0x402893;
    (**(code **)(*DAT_00a6e0a0 + 0x114))();
  }
  piStack_30 = (int *)0x40289f;
  Sleep(500);
  piStack_30 = (int *)param_1[3];
  piStack_34 = (int *)0x4028b1;
  iVar3 = (**(code **)(*piStack_30 + 0x40))();
  if (-1 < iVar3) {
    if (DAT_008b8270 != 0) {
      piStack_34 = DAT_008b84b4;
      piStack_38 = (int *)0x4028d3;
      (**(code **)(*DAT_008b84b4 + 0x118))();
      piStack_38 = DAT_00a6e09c;
      (**(code **)(*DAT_00a6e09c + 0x118))();
      (**(code **)(*DAT_00a6e0a0 + 0x118))(DAT_00a6e0a0);
    }
    piStack_34 = (int *)(local_15 + -0xb);
    piStack_38 = (int *)0x0;
    piVar4 = (int *)0x0;
    (**(code **)(*(int *)param_1[3] + 0x48))((int *)param_1[3],0);
    (**(code **)(*piStack_34 + 0x30))(piStack_34,param_1 + 0x98);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
    }
    GetClassLongA((HWND)param_1[0x30],-0xc);
    if (DAT_00dd9b8c != 0) {
      piVar4 = (int *)FUN_00407060();
      uVar2 = (**(code **)(*(int *)(&DAT_00dd9af0)[*piVar4] + 0x28))();
      FUN_00459100(uVar2);
    }
    if ((char)param_1[0xd4] != '\0') {
      if ((char)param_1[0x2d] == '\0') {
        GetWindowRect((HWND)param_1[0x30],(LPRECT)&piStack_38);
        lpRect = (RECT *)&piStack_38;
      }
      else {
        lpRect = (RECT *)0x0;
      }
      ClipCursor(lpRect);
    }
    iVar3 = (**(code **)(*param_1 + 0x1c))();
    if (iVar3 < 0) {
      piStack_34 = (int *)0x4029b4;
      (**(code **)(*param_1 + 0x2c))();
    }
    else {
      if (DAT_008613dd != '\0') {
        piStack_34 = (int *)((int)&uStack_24 + 3);
        uStack_24 = (int *)((uint)uStack_24 & 0xffffff);
        piStack_38 = (int *)0x4029cc;
        FUN_00608b10();
      }
      *(undefined1 *)((int)param_1 + 0xba) = 1;
      if (*(char *)((int)param_1 + 0xbb) == '\0') {
        piStack_34 = (int *)0x1;
        *(undefined1 *)(param_1 + 0x2f) = 1;
        piStack_38 = (int *)0x4029ec;
        FUN_0040e890();
        piStack_34 = (int *)0x2;
        piStack_38 = (int *)0x4029f5;
        FUN_0040e890();
      }
      piStack_34 = (int *)0x0;
      piStack_38 = (int *)0x4029fd;
      FUN_0056d2f0();
    }
  }
  if (DAT_008613dd != '\0') {
    piStack_34 = (int *)0x1;
    piStack_38 = (int *)0x402a14;
    FUN_0046b630();
  }
  return iVar3;
}

