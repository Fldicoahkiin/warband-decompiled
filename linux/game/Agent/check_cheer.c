// Agent::check_cheer()  Linux 0x107f230

/* Agent::check_cheer() */

void __thiscall Agent::check_cheer(Agent *this)

{
  int *piVar1;
  int *piVar2;
  
  if (((*(byte *)((long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates + 0x130) & 2) !=
       0) && (*(char *)(cur_mission + 0xc864) != '\0')) {
    piVar2 = (int *)(cur_mission + 0xc64c + (long)*(int *)(this + 0x980) * 0x40);
    piVar1 = (int *)(cur_mission + 0xcc88);
    do {
      if ((*piVar2 == -1) && ((0 < piVar1[1] || (0 < *piVar1)))) {
        *(undefined4 *)(this + 0xacc) = 0xc;
        *(undefined4 *)(this + 0x8b70) = 0;
        return;
      }
      piVar1 = piVar1 + 6;
      piVar2 = piVar2 + 1;
    } while (piVar1 != (int *)(cur_mission + 0xcd48));
  }
  return;
}

