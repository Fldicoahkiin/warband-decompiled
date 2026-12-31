// Network_player::find_packet_size_and_average_dt_to_send_packet()  Linux 0x1075d30

/* Network_player::find_packet_size_and_average_dt_to_send_packet() */

void __thiscall Network_player::find_packet_size_and_average_dt_to_send_packet(Network_player *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = (float)*(int *)(this + 0xf53c);
  fVar4 = (float)*(int *)(this + 0xf544);
  fVar5 = fVar3 * 0.125 + 300.0;
  fVar2 = fVar3 * 0.25;
  if (fVar3 * 0.25 <= fVar5) {
    fVar2 = fVar5;
  }
  fVar2 = 1.0 / (fVar4 / fVar2);
  if (fVar2 < 0.03333334) {
    fVar2 = 0.03333334;
  }
  else {
    fVar2 = (float)((uint)fVar2 & -(uint)(fVar2 <= 0.1) | ~-(uint)(fVar2 <= 0.1) & 0x3dcccccd);
  }
  iVar1 = (int)(fVar3 * 1.2 * 0.125);
  if (iVar1 < (int)(fVar2 * fVar4)) {
    iVar1 = (int)(fVar2 * fVar4);
  }
  if (iVar1 < 300) {
    fVar3 = 300.0;
    iVar1 = 300;
  }
  else {
    if (0x546 < iVar1) {
      iVar1 = 0x546;
    }
    fVar3 = (float)iVar1;
  }
  if (fVar4 < fVar3 / fVar2) {
    fVar2 = fVar3 / fVar4;
  }
  *(float *)(this + 0xf538) = fVar2;
  *(int *)(this + 0xf540) = iVar1;
  return;
}

