// CD3DApplication::Render3DEnvironment()  Windows 0x403cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00403cd0(int *param_1)

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  double dStack_18;
  
  if (DAT_008613dd == '\0') {
    FUN_00403c10();
    if (DAT_008b85a8 != 0) {
      FUN_0056d6d0();
    }
  }
  else {
    DVar2 = WaitForSingleObject(DAT_008b8258,5000);
    if (DVar2 == 0x102) {
      FUN_00403af0();
      WaitForSingleObject(DAT_008b8258,5000);
    }
    FUN_00403c10();
    if (DAT_008b85a8 != 0) {
      FUN_0056d6d0();
    }
    ResetEvent(DAT_008b8258);
    FUN_0046b610(1);
  }
  if ((char)param_1[4] == '\0') goto LAB_00403e63;
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
    FUN_0046b610(1);
    FUN_0046b610(1);
  }
  bVar5 = false;
  iVar3 = (**(code **)(*(int *)param_1[3] + 0xc))((int *)param_1[3]);
  if (iVar3 < 0) {
    if (iVar3 == -0x7789f798) {
      iVar3 = 0;
      goto LAB_00403e23;
    }
    if (iVar3 != -0x7789f797) goto LAB_00403e23;
    if ((char)param_1[0x2d] != '\0') {
      if ((char)param_1[0x12] == '\0') {
        puVar4 = (undefined4 *)param_1[0x21];
      }
      else {
        puVar4 = (undefined4 *)param_1[0x13];
      }
      (**(code **)(*(int *)param_1[2] + 0x20))((int *)param_1[2],*puVar4,param_1 + 0x16);
      param_1[0x40] = param_1[0x19];
    }
    FUN_0046b630(DAT_008613dd);
    iVar3 = FUN_00402790();
    bVar5 = iVar3 < 0;
    FUN_0046b610(DAT_008613dd);
    if (!bVar5) goto LAB_00403e23;
  }
  else {
LAB_00403e23:
    Sleep(1);
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  if (bVar5) {
    FUN_0046b630(DAT_008613dd);
    return iVar3;
  }
LAB_00403e63:
  cVar1 = FUN_0056d300();
  if (cVar1 != '\0') {
    FUN_0046b630(DAT_008613dd);
    iVar3 = FUN_00402790();
    return iVar3;
  }
  fVar6 = (float10)FUN_0040e890(5);
  fVar7 = (float10)FUN_0040e890(6);
  dStack_18 = (double)fVar7;
  if (fVar7 == (float10)0.0) {
    if (*(char *)((int)param_1 + 0xbb) != '\0') {
      if (DAT_008613dd == '\0') {
        return 0;
      }
      FUN_0046b630(DAT_008613dd);
      SetEvent(DAT_008b8260);
      return 0;
    }
  }
  else if ((*(char *)((int)param_1 + 0xbb) != '\0') && ((float)fVar7 < (float)param_1[5])) {
    do {
      fVar8 = (float10)FUN_0040e890(6);
      fVar7 = (float10)dStack_18;
      dStack_18 = (double)(fVar8 + fVar7);
    } while ((float)(fVar8 + fVar7) < (float)param_1[5]);
  }
  if (DAT_008613dd != '\0') {
    FUN_0046b610(1);
    FUN_00453200();
    FUN_004532a0();
    (**(code **)(PTR_vftable_00861668 + 0x2c))(&DAT_008615d4);
    FUN_0046b630(1);
  }
  FUN_00453200();
  FUN_004532a0();
  if ((*(char *)((int)param_1 + 0xbb) != '\0') || ((char)param_1[0x2f] != '\0')) {
    *(double *)(param_1 + 0xa0) = (double)fVar6;
    *(double *)(param_1 + 0xa2) = dStack_18;
    if (DAT_008e2508 == 0) {
      if (DAT_008e249c != 0) {
        _DAT_0085f0b4 = _DAT_0085f0b4 + 0.005;
      }
      if (DAT_008e24a0 != 0) {
        _DAT_0085f0b8 = _DAT_0085f0b8 + 0.005;
      }
      if (DAT_008e24a4 != 0) {
        _DAT_0085f0bc = _DAT_0085f0bc + 0.005;
      }
      if (DAT_008e24a8 != 0) {
        _DAT_0085f0c0 = _DAT_0085f0c0 + 0.005;
      }
      if (DAT_008e24ac != 0) {
        _DAT_0085f0b4 = _DAT_0085f0b4 - 0.005;
      }
      if (DAT_008e24b0 != 0) {
        _DAT_0085f0b8 = _DAT_0085f0b8 - 0.005;
      }
      if (DAT_008e24b4 != 0) {
        _DAT_0085f0bc = _DAT_0085f0bc - 0.005;
      }
      if (DAT_008e24b8 != 0) {
        _DAT_0085f0c0 = _DAT_0085f0c0 - 0.005;
      }
    }
    FUN_0040a700();
    iVar3 = (**(code **)(*param_1 + 0x20))();
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_00463990();
    *(undefined1 *)(param_1 + 0x2f) = 0;
  }
  FUN_0046b630(DAT_008613dd);
  iVar3 = (**(code **)(*param_1 + 0x24))();
  if (iVar3 < 0) {
    return iVar3;
  }
  (**(code **)(*param_1 + 4))();
  return 0;
}

