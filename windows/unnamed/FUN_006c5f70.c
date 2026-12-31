// FUN_006c5f70  Windows 0x6c5f70

int FUN_006c5f70(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  if (*(char *)(param_1 + 0xc4) == '\0') {
    return 0;
  }
  uVar3 = in_EAX[1] - 0x14;
  iVar2 = in_EAX[1] + -1;
  uVar3 = ((int)uVar3 < 0) - 1 & uVar3;
  if ((int)uVar3 <= iVar2) {
    piVar5 = (int *)(*in_EAX + iVar2 * 4);
    do {
      iVar1 = *piVar5;
      if (param_3 != iVar1) {
        iVar4 = *(int *)(iVar1 + 0x4c);
        if (*(int *)(iVar1 + 0x4c) <= *(int *)(iVar1 + 0x1c)) {
          iVar4 = *(int *)(iVar1 + 0x1c);
        }
        if (((*(byte *)(iVar1 + 0x26) & 0xc) != 0) && (iVar4 + param_2 < *(int *)(param_1 + 0xb0)))
        {
          *(byte *)(iVar1 + 0x25) = *(byte *)(iVar1 + 0x25) & 0xf7 | 4;
          return iVar1;
        }
      }
      iVar2 = iVar2 + -1;
      piVar5 = piVar5 + -1;
    } while ((int)uVar3 <= iVar2);
  }
  return 0;
}

