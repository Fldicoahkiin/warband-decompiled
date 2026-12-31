// Network_manager::update_statistics()  Linux 0x1020530

/* Network_manager::update_statistics() */

void __thiscall Network_manager::update_statistics(Network_manager *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  Network_player *pNVar5;
  Network_player *pNVar6;
  int iVar7;
  double dVar8;
  
  dVar8 = (double)DXUtil_Timer(5);
  if (1.0 < dVar8 - *(double *)(this + 0x2f0)) {
    if (basic_game._32304_4_ != 1) {
      iVar7 = 0;
      pNVar6 = (Network_player *)&DAT_03128340;
      do {
        while (*(int *)pNVar6 == 2) {
          uVar1 = *(undefined4 *)(pNVar6 + 0xf564);
          *(undefined4 *)(pNVar6 + 0xf564) = 0;
          iVar3 = *(int *)(pNVar6 + 0xf56c);
          *(undefined4 *)(pNVar6 + 0xf56c) = 0;
          iVar4 = *(int *)(pNVar6 + 0xf568);
          *(undefined4 *)(pNVar6 + 0xf568) = uVar1;
          uVar2 = (uint)((double)*(uint *)(pNVar6 + 0xf55c) / (dVar8 - *(double *)(this + 0x2f0)));
          *(uint *)(pNVar6 + 0xf560) = uVar2;
          if ((float)iVar3 / (float)iVar4 <= 0.3) {
            if ((float)*(int *)(pNVar6 + 0xf544) * 0.8 < (float)uVar2) {
              *(int *)(pNVar6 + 0xf544) = *(int *)(pNVar6 + 0xf544) + 1000;
            }
          }
          else {
            iVar3 = (int)((float)*(int *)(pNVar6 + 0xf544) * 0.9);
            if (iVar3 < 3000) {
              iVar3 = 3000;
            }
            *(int *)(pNVar6 + 0xf544) = iVar3;
          }
          pNVar5 = pNVar6 + 0x103c8;
          Network_player::find_packet_size_and_average_dt_to_send_packet(pNVar6);
          iVar7 = iVar7 + *(int *)(pNVar6 + 0xf544);
          *(undefined4 *)(pNVar6 + 0xf55c) = 0;
          pNVar6 = pNVar5;
          if (pNVar5 == (Network_player *)&DAT_040f30c8) goto LAB_0102066c;
        }
        pNVar6 = pNVar6 + 0x103c8;
      } while (pNVar6 != (Network_player *)&DAT_040f30c8);
LAB_0102066c:
      iVar3 = *(int *)(this + 0xf0);
      if (iVar3 < iVar7) {
        pNVar6 = (Network_player *)&DAT_03128340;
        do {
          while (*(int *)pNVar6 == 2) {
            iVar4 = (int)((float)*(int *)(pNVar6 + 0xf544) * ((float)iVar3 / (float)iVar7));
            if (iVar4 < 3000) {
              iVar4 = 3000;
            }
            pNVar5 = pNVar6 + 0x103c8;
            *(int *)(pNVar6 + 0xf544) = iVar4;
            Network_player::find_packet_size_and_average_dt_to_send_packet(pNVar6);
            pNVar6 = pNVar5;
            if (pNVar5 == (Network_player *)&DAT_040f30c8) goto LAB_010206f8;
          }
          pNVar6 = pNVar6 + 0x103c8;
        } while (pNVar6 != (Network_player *)&DAT_040f30c8);
      }
    }
LAB_010206f8:
    rglCritical_section::enter((rglCritical_section *)(this + 0x60),true);
    uVar1 = *(undefined4 *)(this + 0x300);
    *(undefined4 *)(this + 0x300) = 0;
    *(undefined4 *)(this + 0x308) = uVar1;
    rglCritical_section::leave((rglCritical_section *)(this + 0x60),true);
    uVar1 = *(undefined4 *)(this + 0x2fc);
    *(undefined4 *)(this + 0x2fc) = 0;
    *(double *)(this + 0x2f0) = dVar8;
    *(undefined4 *)(this + 0x304) = uVar1;
  }
  return;
}

