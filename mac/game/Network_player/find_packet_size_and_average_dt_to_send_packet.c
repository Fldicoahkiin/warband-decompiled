// Network_player::find_packet_size_and_average_dt_to_send_packet()  macOS 0x100909eec

void FUN_100909eec(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = (float)*(int *)(param_1 + 0xf544);
  fVar6 = (float)*(int *)(param_1 + 0xf53c);
  fVar7 = fVar6 * 0.125 + 300.0;
  fVar5 = fVar6 * 0.25;
  if (fVar6 * 0.25 <= fVar7) {
    fVar5 = fVar7;
  }
  fVar7 = 1.0 / (fVar4 / fVar5);
  fVar5 = 0.03333334;
  if ((0.03333334 <= fVar7) && (fVar5 = fVar7, 0.1 < fVar7)) {
    fVar5 = 0.1;
  }
  iVar2 = (int)(fVar6 * 1.2 * 0.125);
  if (iVar2 <= (int)(fVar5 * fVar4)) {
    iVar2 = (int)(fVar5 * fVar4);
  }
  iVar1 = 0x546;
  if (iVar2 < 0x547) {
    iVar1 = iVar2;
  }
  iVar2 = 300;
  if (299 < iVar1) {
    iVar2 = iVar1;
  }
  uVar3 = -(uint)(fVar4 < (float)iVar2 / fVar5);
  *(uint *)(param_1 + 0xf538) = ~uVar3 & (uint)fVar5 | (uint)((float)iVar2 / fVar4) & uVar3;
  *(int *)(param_1 + 0xf540) = iVar2;
  return;
}

