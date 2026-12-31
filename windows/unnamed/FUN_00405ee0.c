// FUN_00405ee0  Windows 0x405ee0

int __fastcall FUN_00405ee0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  piVar1 = (int *)*param_1;
  uVar3 = (uint)param_1[1] >> 2;
  uVar2 = param_1[1] & 3;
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

