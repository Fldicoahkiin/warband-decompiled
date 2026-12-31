// FUN_00718b00  Windows 0x718b00

void FUN_00718b00(void)

{
  undefined4 uVar1;
  int *in_EAX;
  uint uVar2;
  int iVar3;
  
  *in_EAX = *in_EAX + -0x80;
  if (*in_EAX == 0) {
    uVar1 = *(undefined4 *)(in_EAX[1] + -4 + in_EAX[2] * 4);
    in_EAX[2] = in_EAX[2] + -1;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uVar1,0x200,0x28);
    *in_EAX = 0x200;
  }
  if (-1 < in_EAX[3]) {
    uVar2 = in_EAX[2] + 3U | in_EAX[2] + 3U >> 0x10;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 2;
    iVar3 = (uVar2 >> 1 | uVar2) + 1;
    if (iVar3 < 1) {
      FUN_006454b0(in_EAX + 1,4,in_EAX + 4,1);
      return;
    }
    if (iVar3 < (int)(in_EAX[3] & 0x3fffffffU)) {
      FUN_006454b0(in_EAX + 1,4,0,iVar3);
    }
  }
  return;
}

