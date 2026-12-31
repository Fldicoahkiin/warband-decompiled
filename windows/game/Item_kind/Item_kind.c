// Item_kind::Item_kind()  Windows 0x5ac9d0

/* WARNING: Removing unreachable block (ram,0x005acaa5) */

int __fastcall FUN_005ac9d0(int param_1)

{
  int iVar1;
  
  FUN_00452e40();
  FUN_00452e40();
  FUN_00452e40();
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  iVar1 = 0xf;
  do {
    FUN_00452e40();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *(undefined4 *)(param_1 + 0xc2c) = 0;
  *(undefined4 *)(param_1 + 0xc30) = 0;
  *(undefined4 *)(param_1 + 0xc34) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xc20) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xbd0) = 0;
  *(undefined4 *)(param_1 + 0xc28) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xbd4) = 0;
  *(undefined4 *)(param_1 + 0xbe0) = 10;
  *(undefined4 *)(param_1 + 0xbe8) = 0;
  *(undefined4 *)(param_1 + 0xbec) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0xc24) = 100;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  if (*(int *)(param_1 + 0x1f8) != *(int *)(param_1 + 0x1fc)) {
    *(int *)(param_1 + 0x1fc) = *(int *)(param_1 + 0x1f8);
  }
  _memset((void *)(param_1 + 0x20c),0,0x40);
  return param_1;
}

