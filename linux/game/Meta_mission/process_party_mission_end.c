// Meta_mission::process_party_mission_end(int)  Linux 0xf0e4e0

/* Meta_mission::process_party_mission_end(int) */

void __thiscall Meta_mission::process_party_mission_end(Meta_mission *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  
  lVar5 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_1);
  iVar6 = *(int *)(lVar5 + 0x278);
  if ((0 < iVar6) && (lVar5 = *(long *)(lVar5 + 0x260), (*(byte *)(lVar5 + 8) & 1) == 0)) {
    puVar7 = (uint *)(lVar5 + 0x28);
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      if (iVar4 == iVar6) goto LAB_00f0e534;
      uVar2 = *puVar7;
      puVar7 = puVar7 + 8;
    } while ((uVar2 & 1) == 0);
    iVar6 = iVar4;
LAB_00f0e534:
    piVar8 = (int *)(lVar5 + 4);
    lVar3 = *(long *)(cur_game + 0x141a8);
    piVar1 = (int *)(lVar5 + 0x24 + (ulong)(iVar6 - 1) * 0x20);
    do {
      while ((lVar5 = (long)*piVar8 * 0x1070 + lVar3, (*(byte *)(lVar5 + 0x268) & 0x10) != 0 &&
             (*(float *)(lVar5 + 0x2d8) <= 0.0 && *(float *)(lVar5 + 0x2d8) != 0.0))) {
        piVar8 = piVar8 + 8;
        *(undefined4 *)(lVar5 + 0x2d8) = 0;
        if (piVar8 == piVar1) {
          return;
        }
      }
      piVar8 = piVar8 + 8;
    } while (piVar8 != piVar1);
  }
  return;
}

