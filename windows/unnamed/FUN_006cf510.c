// FUN_006cf510  Windows 0x6cf510

void FUN_006cf510(void)

{
  int *in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(in_EAX + 1);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if ((*(int *)(*in_EAX + uVar2 * 4) == 0) &&
       (*(short *)(in_EAX + 1) = (short)in_EAX[1] + -1, uVar1 = uVar2,
       (int)uVar2 < (int)(uint)*(ushort *)(in_EAX + 1))) {
      do {
        *(undefined4 *)(*in_EAX + uVar1 * 4) = *(undefined4 *)(*in_EAX + 4 + uVar1 * 4);
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < (int)(uint)*(ushort *)(in_EAX + 1));
    }
  }
  return;
}

