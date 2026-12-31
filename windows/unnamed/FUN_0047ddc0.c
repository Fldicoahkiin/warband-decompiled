// FUN_0047ddc0  Windows 0x47ddc0

void FUN_0047ddc0(void)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *unaff_EDI;
  uint uStack_7a4;
  int iStack_7a0;
  int iStack_79c;
  int iStack_798;
  undefined1 auStack_610 [56];
  undefined4 auStack_5d8 [367];
  int iStack_1c;
  
  *unaff_EDI = 0;
  iStack_7a0 = Ordinal_115();
  if (iStack_7a0 == 0) {
    uStack_7a4 = 0x11;
    iStack_79c = iStack_7a0;
    iStack_798 = iStack_7a0;
    iVar1 = WSASocketA(2,2);
    if (iVar1 != -1) {
      iVar2 = WSAIoctl(iVar1,0x4004747f,0,0,auStack_610,0x5f0,&uStack_7a4,0,0);
      if (iVar2 == -1) {
        Ordinal_3(iVar1);
        Ordinal_116();
        return;
      }
      Ordinal_3(iVar1);
      *unaff_EDI = uStack_7a4 / 0x4c;
      if (0x14 < uStack_7a4 / 0x4c) {
        *unaff_EDI = 0x14;
      }
      iVar1 = 0;
      if (0 < (int)*unaff_EDI) {
        puVar3 = auStack_5d8;
        iStack_1c = iStack_1c - (int)in_EAX;
        do {
          *(undefined4 *)(iStack_1c + (int)in_EAX) = puVar3[-0xc];
          *in_EAX = *puVar3;
          iVar1 = iVar1 + 1;
          puVar3 = puVar3 + 0x13;
          in_EAX = in_EAX + 1;
        } while (iVar1 < (int)*unaff_EDI);
      }
    }
    Ordinal_116();
  }
  return;
}

