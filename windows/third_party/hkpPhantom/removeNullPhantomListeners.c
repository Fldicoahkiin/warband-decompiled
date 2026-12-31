// hkpPhantom::removeNullPhantomListeners()  Windows 0x6b3830

void FUN_006b3830(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int iVar4;
  
  iVar3 = in_EAX[1];
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    if ((*(int *)(*in_EAX + iVar3 * 4) == 0) &&
       (in_EAX[1] = in_EAX[1] + -1, iVar4 = iVar3, iVar3 < in_EAX[1])) {
      do {
        iVar2 = iVar4 * 4;
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(*in_EAX + iVar1) = *(undefined4 *)(*in_EAX + 4 + iVar2);
      } while (iVar4 < in_EAX[1]);
    }
  }
  return;
}

