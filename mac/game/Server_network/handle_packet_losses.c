// Server_network::handle_packet_losses()  macOS 0x100a520f2

void FUN_100a520f2(void)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  double dVar7;
  
  dVar7 = (double)FUN_100906ccc(5);
  lVar6 = 1;
  do {
    lVar4 = lVar6 * 0x103c8;
    if ((&DAT_101846f28)[lVar6 * 0x40f2] != 0) {
      lVar2 = *(long *)(lVar4 + 0x101856380);
      lVar3 = *(long *)(lVar4 + 0x101856388);
      if ((int)((ulong)(lVar3 - lVar2) >> 3) != 0) {
        uVar5 = 0;
        do {
          pdVar1 = (double *)(*(long *)(lVar2 + uVar5 * 8) + 8);
          if (*pdVar1 <= dVar7 + -3.0 && dVar7 + -3.0 != *pdVar1) {
            FUN_100a4ef3e(&DAT_101856368 + lVar4,uVar5 & 0xffffffff);
            *(int *)(lVar4 + 0x101856494) = *(int *)(lVar4 + 0x101856494) + 1;
            lVar3 = *(long *)(lVar4 + 0x101856388);
            lVar2 = *(long *)(lVar4 + 0x101856380);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < ((ulong)(lVar3 - lVar2) >> 3 & 0xffffffff));
      }
    }
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0xfa);
  return;
}

