// Network_common::get_minimum_event_first_sent_packet_no(int const&)  macOS 0x1008da654

int FUN_1008da654(int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  ulong uVar6;
  
  lVar3 = (&DAT_101856338)[(long)param_1 * 0x2079] - (&DAT_101856330)[(long)param_1 * 0x2079];
  iVar5 = DAT_102822390;
  if (lVar3 != 0) {
    piVar4 = (int *)((&DAT_101856330)[(long)param_1 * 0x2079] + 0x210);
    uVar6 = 0;
    do {
      iVar1 = *piVar4;
      iVar2 = iVar1;
      if (iVar5 <= iVar1) {
        iVar2 = iVar5;
      }
      if (iVar1 == 0) {
        iVar2 = iVar5;
      }
      iVar5 = iVar2;
      uVar6 = uVar6 + 1;
      piVar4 = piVar4 + 0x8a;
    } while (uVar6 < (ulong)((lVar3 >> 3) * -0xed7303b5cc0ed73));
  }
  return iVar5;
}

