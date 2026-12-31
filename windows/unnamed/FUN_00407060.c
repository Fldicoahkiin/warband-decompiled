// FUN_00407060  Windows 0x407060

int __fastcall FUN_00407060(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  piVar1 = (int *)*param_1;
  uVar2 = (param_1[7] + param_1[6]) - 1;
  uVar3 = uVar2 >> 2;
  uVar2 = uVar2 & 3;
  if (piVar1 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar1;
  }
  if (*(uint *)(iVar4 + 0x14) <= uVar3) {
    if (piVar1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar1;
    }
    uVar3 = uVar3 - *(int *)(iVar4 + 0x14);
  }
  if (piVar1 == (int *)0x0) {
    return *(int *)(iRam00000010 + uVar3 * 4) + uVar2 * 4;
  }
  return *(int *)(*(int *)(*piVar1 + 0x10) + uVar3 * 4) + uVar2 * 4;
}

