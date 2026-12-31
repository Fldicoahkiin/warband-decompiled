// FUN_004e2a50  Windows 0x4e2a50

undefined4 __fastcall FUN_004e2a50(void *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)((int)param_1 + 0x2040);
  iVar3 = -1;
  if ((-1 < iVar1) && (iVar3 = iVar1, *(char *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) != '\n')) {
    iVar3 = *(int *)((int)param_1 + 0x2048);
  }
  FUN_004a1540(param_1,&local_8);
  if (((-1 < iVar3) && (-1 < local_8)) && (local_8 < DAT_008b8558)) {
    if (local_8 < 0) {
      local_4 = 0;
    }
    else {
      local_4 = local_4 >> 0x18;
    }
    cVar2 = FUN_004e0f80(local_4);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

