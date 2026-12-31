// Item::accuracy() const  Windows 0x4e10f0

int __fastcall FUN_004e10f0(int *param_1)

{
  int iVar1;
  
  if (*param_1 < 0) {
    return 100;
  }
  iVar1 = *(int *)(*param_1 * 0xc38 + 0xc08 + DAT_008b8554);
  if (iVar1 == 0) {
    iVar1 = 99;
  }
  return iVar1;
}

