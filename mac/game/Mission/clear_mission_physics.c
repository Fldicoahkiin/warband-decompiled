// Mission::clear_mission_physics()  macOS 0x100a2d1a6

void FUN_100a2d1a6(long *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  
  iVar1 = (int)param_1[1];
  if (iVar1 < 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      if (*(int *)(*(long *)(param_1[5] + (ulong)(uVar5 >> 4) * 8) + 8 +
                  (ulong)(uVar5 & 0xf) * 0x94a0) != 0) break;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar1);
  }
  if ((int)uVar5 < iVar1) {
    lVar2 = param_1[5];
    do {
      *(undefined8 *)
       (*(long *)(lVar2 + (ulong)(uVar5 >> 4) * 8) + 0x7f0 + (ulong)(uVar5 & 0xf) * 0x94a0) = 0;
      do {
        uVar5 = uVar5 + 1;
        if (iVar1 <= (int)uVar5) break;
      } while (*(int *)(*(long *)(lVar2 + (ulong)(uVar5 >> 4) * 8) + 8 +
                       (ulong)(uVar5 & 0xf) * 0x94a0) == 0);
    } while ((int)uVar5 < iVar1);
  }
  lVar2 = *param_1;
  if (lVar2 != 0) {
    plVar3 = *(long **)(lVar2 + 0xe8);
    for (plVar4 = *(long **)(lVar2 + 0xe0); plVar4 < plVar3; plVar4 = plVar4 + 1) {
      lVar2 = *plVar4;
      if ((lVar2 != 0) && (*(long *)(lVar2 + 0x150) != 0)) {
        *(undefined8 *)(lVar2 + 0x150) = 0;
      }
    }
  }
  if (DAT_1037def88 != 0) {
    DAT_1037def88 = 0;
  }
  return;
}

