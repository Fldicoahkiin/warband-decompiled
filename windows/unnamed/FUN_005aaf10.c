// FUN_005aaf10  Windows 0x5aaf10

/* WARNING: Removing unreachable block (ram,0x005aafdf) */

void __fastcall FUN_005aaf10(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int local_4;
  
  *(undefined4 *)(param_1 + 0x180264) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x180268) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18026c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x180270) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18af98) = 2;
  *(undefined4 *)(param_1 + 0x180260) = 0;
  local_4 = param_1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18af2c));
  iVar1 = (DAT_008619d0 << 0x12) / 0x44;
  *(undefined4 *)(param_1 + 0x180088) = 2;
  *(undefined4 *)(param_1 + 0x18015c) = 2;
  *(undefined4 *)(param_1 + 0x18012c) = 0;
  *(int *)(param_1 + 0x180128) = iVar1 * 0x18;
  *(undefined4 *)(param_1 + 0x180200) = 1;
  *(int *)(param_1 + 0x1801fc) = (iVar1 / 2) * 8;
  if (*(int *)(param_1 + 0x18b968) != *(int *)(param_1 + 0x18b96c)) {
    *(int *)(param_1 + 0x18b96c) = *(int *)(param_1 + 0x18b968);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18af9c;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18b058;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18b114;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18b1d0;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18b28c;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18b348;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18b420;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18b4dc;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18b598;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18b654;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18b710;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18b7cc;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  iVar1 = *(int *)(param_1 + 0x18b968);
  local_4 = param_1 + 0x18b888;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x18b970) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18b96c);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar3) {
    *piVar2 = local_4;
    *(int **)(param_1 + 0x18b96c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  return;
}

