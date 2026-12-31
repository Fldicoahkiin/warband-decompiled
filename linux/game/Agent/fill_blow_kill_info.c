// Agent::fill_blow_kill_info(Blow&) const  Linux 0x108d3f0

/* Agent::fill_blow_kill_info(Blow&) const */

void __thiscall Agent::fill_blow_kill_info(Agent *this,Blow *param_1)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  Agent *this_00;
  
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  if (*(int *)(param_1 + 0x50) < 0) {
    *(undefined4 *)(param_1 + 0x84) = 2;
    return;
  }
  lVar3 = (long)*(int *)(param_1 + 0x50) * 0xd28 + item_kinds;
  uVar4 = *(ulong *)(lVar3 + 0xcb0);
  uVar2 = (uint)uVar4 & 0xff;
  if ((uVar2 - 8 < 3) || (uVar2 - 0x10 < 2)) {
    if (*(int *)(this + 0x2c) == 1) {
      if (*(int *)(param_1 + 0x38) == 7) goto LAB_0108d5ca;
    }
    else if ((*(int *)(this + 0x2c) == 0) && (*(int *)(param_1 + 0x38) == 9)) goto LAB_0108d5ca;
    if (uVar2 == 8) {
      *(undefined4 *)(param_1 + 0x84) = 4;
    }
    else if (uVar2 == 9) {
      *(undefined4 *)(param_1 + 0x84) = 5;
    }
    else if (uVar2 == 0x11) {
      *(undefined4 *)(param_1 + 0x84) = 0xb;
    }
    else if (uVar2 == 0x10) {
      *(undefined4 *)(param_1 + 0x84) = 10;
    }
    else if (uVar2 == 10) {
      uVar2 = (uint)*(undefined8 *)(lVar3 + 0xcb8) & 0xff000;
      if (uVar2 == 0x30000) {
        *(undefined4 *)(param_1 + 0x84) = 6;
      }
      else if (uVar2 == 0x20000) {
        *(undefined4 *)(param_1 + 0x84) = 7;
      }
      else if (uVar2 == 0x40000) {
        *(undefined4 *)(param_1 + 0x84) = 8;
      }
      else if (uVar2 == 0x10000) {
        *(undefined4 *)(param_1 + 0x84) = 9;
      }
    }
  }
  else if (uVar2 == 2) {
    uVar2 = *(int *)(lVar3 + 0xcfc) >> 8 & 3;
    if (uVar2 - 1 < 2) {
      *(undefined4 *)(param_1 + 0x84) = 0x10;
    }
    else if ((uVar2 == 0) && ((uVar4 & 0x4000000) != 0)) {
      *(undefined4 *)(param_1 + 0x84) = 0xe;
    }
    else {
      *(undefined4 *)(param_1 + 0x84) = 0xc;
    }
  }
  else if (uVar2 == 3) {
    uVar2 = *(int *)(lVar3 + 0xcfc) >> 8 & 3;
    if (uVar2 == 2) {
      *(undefined4 *)(param_1 + 0x84) = 0x13;
    }
    else if (uVar2 == 1) {
      *(undefined4 *)(param_1 + 0x84) = 0x12;
    }
    else if ((uVar2 == 0) && ((uVar4 & 0x4000000) != 0)) {
      *(undefined4 *)(param_1 + 0x84) = 0xf;
    }
    else {
      *(undefined4 *)(param_1 + 0x84) = 0xd;
    }
  }
  else if (uVar2 == 4) {
    uVar2 = *(uint *)(param_1 + 4);
    if (-1 < (int)uVar2) {
      this_00 = (Agent *)((ulong)(uVar2 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar2 >> 4) * 8));
      cVar1 = is_charging(this_00);
      if ((cVar1 != '\0') && (-1 < *(int *)(this_00 + 0x120))) {
        *(undefined4 *)(param_1 + 0x84) = 1;
        goto LAB_0108d450;
      }
    }
    *(undefined4 *)(param_1 + 0x84) = 0x11;
  }
LAB_0108d450:
  if ((uVar4 & 0x700000000000000) != 0) {
    *(uint *)(param_1 + 0x84) = (byte)((uVar4 & 0x700000000000000) >> 0x38) + 0x13;
    return;
  }
  if (*(int *)(param_1 + 0x84) != -1) {
    return;
  }
LAB_0108d5ca:
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}

