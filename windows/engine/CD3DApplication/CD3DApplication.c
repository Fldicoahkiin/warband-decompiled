// CD3DApplication::CD3DApplication()  Windows 0x401870

undefined4 * __fastcall FUN_00401870(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = CD3DApplication::vftable;
  FUN_0040a9c0();
  param_1[5] = 0;
  DAT_0086bac0 = param_1;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined8 *)(param_1 + 0xa2) = 0;
  param_1[6] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x30] = 0;
  param_1[0xa4] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 1;
  *(undefined1 *)((int)param_1 + 0xb5) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0xb6) = 0;
  *(undefined1 *)((int)param_1 + 0xb7) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)((int)param_1 + 0xb9) = 0;
  *(undefined1 *)((int)param_1 + 0xba) = 0;
  *(undefined1 *)((int)param_1 + 0xbb) = 1;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  *(undefined1 *)(param_1 + 0xa5) = 0;
  *(undefined1 *)((int)param_1 + 0x2ee) = 0;
  param_1[0xd2] = 400;
  param_1[0xd3] = 300;
  *(undefined1 *)((int)param_1 + 0x351) = 0;
  FUN_0040e850();
  if ((DAT_00dd8048 == 0) || (DAT_0086bad0 != 0)) {
    iVar1 = DAT_0086bad0 + 1;
    DAT_0086bad0 = iVar1;
    *(bool *)((int)param_1 + 0xb5) = iVar1 == 0;
    if ((iVar1 == 1) && (*(char *)((int)param_1 + 0xbb) != '\0')) {
      FUN_0040e890(2);
      iVar1 = DAT_0086bad0;
    }
    if ((iVar1 == 0) && (*(char *)((int)param_1 + 0xbb) != '\0')) {
      FUN_0040e890(1);
    }
  }
  *(undefined1 *)(param_1 + 0xd4) = 1;
  return param_1;
}

