// Network_player::reset()  Windows 0x48b100

/* WARNING: Removing unreachable block (ram,0x0048b24c) */
/* WARNING: Removing unreachable block (ram,0x0048b250) */
/* WARNING: Removing unreachable block (ram,0x0048b1e9) */
/* WARNING: Removing unreachable block (ram,0x0048b220) */
/* WARNING: Removing unreachable block (ram,0x0048b2bb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0048b100(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_004761b0();
  param_1[0x3c1c] = 0;
  FUN_00453000("UNASSIGNED");
  param_1[0x3c65] = 0;
  param_1[0x3c66] = -1;
  if (*param_1 == 1) {
    DAT_00dd9d94 = DAT_00dd9d94 + -1;
  }
  if (*param_1 == 2) {
    DAT_00dd9d94 = DAT_00dd9d94 + -1;
    _DAT_00dd9d90 = _DAT_00dd9d90 + -1;
  }
  *param_1 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = -0x3f70c000;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x3c68] = 0;
  param_1[0x3c69] = 0;
  param_1[0x3c6a] = 0;
  param_1[0x3c6b] = 0;
  param_1[0x3c6c] = 0;
  param_1[0x3c6d] = 0;
  param_1[0x3c6e] = 0;
  param_1[0x3c6f] = 0;
  param_1[0x3cc6] = 0;
  param_1[0x3cc7] = 0;
  param_1[0x3cc8] = 0;
  param_1[0x3cc9] = 0;
  param_1[0x3c70] = 0;
  param_1[0x3c71] = 0;
  *(undefined1 *)(param_1 + 0x3c8c) = 0;
  *(undefined1 *)((int)param_1 + 0xf231) = 0;
  if (param_1[0x3cb7] != param_1[0x3cb8]) {
    param_1[0x3cb8] = param_1[0x3cb7];
  }
  if (param_1[0x3cbb] != param_1[0x3cbc]) {
    param_1[0x3cbc] = param_1[0x3cbb];
  }
  iVar2 = param_1[0x3cbf];
  if (iVar2 != param_1[0x3cc0]) {
    FUN_00475410(iVar2,param_1[0x3cc0],param_1 + 0x3cbe,iVar2);
    param_1[0x3cc0] = iVar2;
  }
  if (param_1[0x3cc3] != param_1[0x3cc4]) {
    param_1[0x3cc4] = param_1[0x3cc3];
  }
  param_1[0x3cde] = 0;
  param_1[0x3cdf] = 0;
  *(undefined2 *)((int)param_1 + 0xf35e) = 0;
  param_1[0x3cdc] = 0;
  param_1[0x3cdd] = -0x3f70c000;
  param_1[0x3cd8] = 0;
  param_1[0x3cd9] = 0;
  *(undefined1 *)(param_1 + 0x3cda) = 0;
  param_1[0x3ce3] = 100000;
  param_1[0x3ce1] = 200;
  FUN_0048a780();
  param_1[0x3cee] = 0;
  param_1[0x3ced] = 0;
  param_1[0x3ceb] = 0;
  param_1[0x3cec] = 0;
  iVar2 = 200;
  piVar1 = param_1 + 0x3db7;
  while( true ) {
    piVar1[-200] = -0x40800000;
    iVar2 = iVar2 + -1;
    *piVar1 = 0;
    if (iVar2 == 0) break;
    piVar1 = piVar1 + 1;
  }
  FUN_0048b000();
  param_1[0x15] = 0;
  param_1[0x1e18] = 0;
  param_1[0x3c1a] = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  param_1[0x3ce9] = 0;
  param_1[0x3cea] = 0;
  param_1[16000] = 0;
  param_1[0x3e81] = 0;
  *(undefined1 *)(param_1 + 0x4083) = 0;
  param_1[0x4082] = 0;
  iVar2 = param_1[2];
  param_1[4] = (&DAT_008b84c8)[iVar2 * 2];
  param_1[5] = (&DAT_008b84cc)[iVar2 * 2];
  return iVar2;
}

