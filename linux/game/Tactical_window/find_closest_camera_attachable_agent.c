// Tactical_window::find_closest_camera_attachable_agent()  Linux 0xefcce0

/* Tactical_window::find_closest_camera_attachable_agent() */

uint __thiscall Tactical_window::find_closest_camera_attachable_agent(Tactical_window *this)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_2c;
  
  uVar5 = 0xffffffff;
  uVar3 = *(uint *)(cur_mission + 8);
  if (0 < (int)uVar3) {
    uVar4 = 0;
    iVar1 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
    while (iVar1 == 0) {
      uVar4 = uVar4 + 1;
      if (uVar3 == uVar4) {
        return 0xffffffff;
      }
      iVar1 = *(int *)((ulong)(uVar4 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar4 >> 4]
                      + 8);
    }
    uVar5 = 0xffffffff;
    local_2c = 1e+10;
LAB_00efcd38:
    if ((int)uVar4 < (int)uVar3) {
      lVar6 = (ulong)(uVar4 & 0xf) * 0x94c0;
      cVar2 = Agent::camera_attachable
                        ((Agent *)(lVar6 + *(long *)(*(long *)(cur_mission + 0x28) +
                                                    (ulong)(uVar4 >> 4) * 8)));
      if ((cVar2 != '\0') &&
         (((lVar6 = lVar6 + *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar4 >> 4) * 8),
           network_manager < 2 ||
           (*(int *)(lVar6 + 0x980) == (&DAT_03127304)[(long)DAT_03117f10 * 0x40f2])) &&
          (fVar8 = *(float *)(this + 0x470) - *(float *)(lVar6 + 0x48),
          fVar9 = *(float *)(this + 0x46c) - *(float *)(lVar6 + 0x44),
          fVar7 = *(float *)(this + 0x474) - *(float *)(lVar6 + 0x4c),
          fVar7 = fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9, fVar7 < local_2c)))) {
        local_2c = fVar7;
        uVar5 = uVar4;
      }
      uVar3 = *(uint *)(cur_mission + 8);
      uVar4 = uVar4 + 1;
      if ((int)uVar4 < (int)uVar3) {
        do {
          if (*(int *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar4 >> 4) * 8) + 8) != 0)
          goto LAB_00efcd38;
          uVar4 = uVar4 + 1;
        } while (uVar3 != uVar4);
        uVar4 = uVar3;
      }
      goto LAB_00efcd38;
    }
  }
  return uVar5;
}

