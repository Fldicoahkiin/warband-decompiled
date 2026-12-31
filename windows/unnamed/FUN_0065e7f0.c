// FUN_0065e7f0  Windows 0x65e7f0

void FUN_0065e7f0(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  int iStack_4;
  
  uVar1 = (**(code **)(*param_1 + 0x20))();
  iStack_10 = 0;
  iStack_c = 0;
  uStack_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_02dad240);
  iStack_4 = piVar2[8];
  uVar5 = in_EAX + 0x10 & 0xfffffff0;
  uVar4 = iStack_4 + uVar5;
  if ((uint)piVar2[0xb] < uVar4) {
    iStack_4 = (**(code **)(*piVar2 + 0x14))(uVar5);
  }
  else {
    piVar2[8] = uVar4;
  }
  iVar3 = iStack_c;
  uStack_8 = in_EAX | 0x80000000;
  iStack_10 = iStack_4;
  if (iStack_c < (int)in_EAX) {
    if ((int)(in_EAX & 0x3fffffff) < (int)in_EAX) {
      uVar4 = (in_EAX & 0x3fffffff) * 2;
      if ((int)uVar4 <= (int)in_EAX) {
        uVar4 = in_EAX;
      }
      FUN_00645390(&iStack_10,uVar4,1);
    }
    for (; iVar3 < (int)in_EAX; iVar3 = iVar3 + 1) {
      *(undefined1 *)(iVar3 + iStack_10) = 0;
    }
  }
  uVar1 = in_EAX - 1 & uVar1;
  if (uVar1 != 0) {
    (**(code **)(*param_1 + 0x10))(iStack_10,in_EAX - uVar1);
  }
  iVar3 = iStack_4;
  piVar2 = TlsGetValue(DAT_02dad240);
  piVar2[8] = iVar3;
  if (iVar3 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar3);
  }
  if (-1 < (int)uStack_8) {
    uVar4 = uStack_8 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_10,uVar4,0x18);
  }
  return;
}

