// FUN_100ae700e  macOS 0x100ae700e

int * FUN_100ae700e(int param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = (undefined4)((ulong)param_2 >> 0x20);
  iVar4 = (int)param_2;
  piVar3 = (int *)FUN_100935e04();
  piVar3[0x1c] = param_1;
  piVar3[0x1d] = (int)param_2;
  lVar2 = DAT_1018450c0;
  uVar1 = *(undefined8 *)(DAT_1018450c0 + 0x16440);
  *(undefined8 *)(piVar3 + 3) = *(undefined8 *)(DAT_1018450c0 + 0x16448);
  *(undefined8 *)(piVar3 + 1) = uVar1;
  *piVar3 = 0;
  uVar1 = FUN_1008e15d6(lVar2 + 0x164a0,lVar2 + 0x16450);
  *(undefined8 *)(piVar3 + 9) = uVar1;
  *(ulong *)(piVar3 + 0xb) = CONCAT44(uVar5,iVar4);
  *(undefined8 *)(piVar3 + 5) = *(undefined8 *)(piVar3 + 1);
  *(undefined8 *)(piVar3 + 7) = *(undefined8 *)(piVar3 + 3);
  if (*piVar3 == 0) {
    piVar3[0x15] = (int)(((float)piVar3[1] + (float)piVar3[2] + (float)piVar3[3]) * 10.0);
  }
  return piVar3;
}

