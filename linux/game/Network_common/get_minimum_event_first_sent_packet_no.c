// Network_common::get_minimum_event_first_sent_packet_no(int const&)  Linux 0x1077450

/* Network_common::get_minimum_event_first_sent_packet_no(int const&) */

int Network_common::get_minimum_event_first_sent_packet_no(int *param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  
  lVar2 = *(long *)(&DAT_03127380 + (long)*param_1 * 0x103c8);
  iVar3 = DAT_040f33e0;
  if (((&DAT_03127388)[(long)*param_1 * 0x2079] - lVar2 >> 3) * -0xed7303b5cc0ed73 != 0) {
    piVar4 = (int *)(lVar2 + 0x210);
    do {
      iVar1 = *piVar4;
      if ((iVar1 != 0) && (iVar1 < iVar3)) {
        iVar3 = iVar1;
      }
      piVar4 = piVar4 + 0x8a;
    } while (piVar4 != (int *)(lVar2 + 0x210 + ((&DAT_03127388)[(long)*param_1 * 0x2079] - lVar2)));
  }
  return iVar3;
}

