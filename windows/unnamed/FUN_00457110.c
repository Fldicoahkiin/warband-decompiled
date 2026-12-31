// FUN_00457110  Windows 0x457110

uint FUN_00457110(int param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      pcVar1 = (char *)FUN_00452f80(uVar3);
      uVar3 = uVar3 + 1;
      uVar2 = (uVar2 * 0x3b + (int)*pcVar1) % 0xdf3;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  return uVar2;
}

