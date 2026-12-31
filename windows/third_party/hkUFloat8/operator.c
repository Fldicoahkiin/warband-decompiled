// hkUFloat8::operator=(float const&)  Windows 0x758990

void __thiscall FUN_00758990(undefined1 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *param_2;
  piVar4 = (int *)&DAT_0084a7a0;
  if (iVar1 < 0x3c23d70a) {
    *param_1 = 0;
    return;
  }
  piVar2 = (int *)&DAT_0084aba0;
  if (iVar1 < 0x4358ccce) {
    piVar2 = (int *)&DAT_0084a9a0;
  }
  else {
    piVar4 = (int *)&DAT_0084a9a0;
  }
  piVar3 = (int *)(((uint)piVar2 >> 1) + ((uint)piVar4 >> 1));
  if (*piVar3 < iVar1) {
    piVar4 = piVar3;
  }
  else {
    piVar2 = piVar3;
  }
  piVar3 = (int *)(((uint)piVar2 >> 1) + ((uint)piVar4 >> 1));
  if (*piVar3 < iVar1) {
    piVar4 = piVar3;
  }
  else {
    piVar2 = piVar3;
  }
  piVar3 = (int *)(((uint)piVar2 >> 1) + ((uint)piVar4 >> 1));
  if (*piVar3 < iVar1) {
    piVar4 = piVar3;
  }
  else {
    piVar2 = piVar3;
  }
  piVar3 = (int *)(((uint)piVar2 >> 1) + ((uint)piVar4 >> 1));
  if (*piVar3 < iVar1) {
    piVar4 = piVar3;
  }
  else {
    piVar2 = piVar3;
  }
  piVar3 = (int *)(((uint)piVar2 >> 1) + ((uint)piVar4 >> 1));
  if (*piVar3 < iVar1) {
    piVar4 = piVar3;
  }
  else {
    piVar2 = piVar3;
  }
  piVar3 = (int *)(((uint)piVar2 >> 1) + ((uint)piVar4 >> 1));
  if (*piVar3 < iVar1) {
    piVar4 = piVar3;
  }
  else {
    piVar2 = piVar3;
  }
  piVar4 = (int *)(((uint)piVar2 >> 1) + ((uint)piVar4 >> 1));
  if ((*piVar4 < iVar1) && (piVar4 < &DAT_0084ab9c)) {
    piVar4 = piVar4 + 1;
  }
  *param_1 = (char)((int)(piVar4 + -0x2129e8) >> 2);
  return;
}

