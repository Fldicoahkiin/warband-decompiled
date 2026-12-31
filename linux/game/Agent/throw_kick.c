// Agent::throw_kick()  Linux 0xe99b50

/* Agent::throw_kick() */

void __thiscall Agent::throw_kick(Agent *this)

{
  int iVar1;
  long in_FS_OFFSET;
  float fVar2;
  float __x;
  int local_18 [2];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  __x = *(float *)(this + 0x2f8) * *(float *)(this + 0x2f8) +
        *(float *)(this + 0x2f4) * *(float *)(this + 0x2f4);
  fVar2 = SQRT(__x);
  if (NAN(fVar2)) {
    fVar2 = sqrtf(__x);
  }
  if (0.3 < *(float *)(this + 0x2f8)) {
    fVar2 = fVar2 + *(float *)(this + 0x2f8) * 0.5;
  }
  iVar1 = *(int *)(this + 0x828);
  local_18[0] = 0x18;
  if (iVar1 < 0) {
switchD_00e99c1a_caseD_139:
    if (3.5 < fVar2) {
      local_18[0] = 0x15;
    }
    else if (2.3 < fVar2) {
      local_18[0] = 0x16;
    }
    else if (1.1 < fVar2) {
      local_18[0] = 0x17;
    }
  }
  else {
    switch(iVar1) {
    case 200:
    case 0xc9:
    case 0xcd:
    case 0xce:
    case 0xd2:
    case 0xd3:
    case 0xd7:
    case 0xd8:
    case 0xdc:
    case 0xdd:
    case 0xe1:
    case 0xe2:
    case 0xe6:
    case 0xe7:
    case 0xeb:
    case 0xec:
    case 0xf0:
    case 0xf1:
    case 0xf5:
    case 0xf6:
    case 0xfa:
    case 0xfb:
    case 0xff:
    case 0x100:
    case 0x104:
    case 0x105:
    case 0x109:
    case 0x10a:
    case 0x10e:
    case 0x10f:
    case 0x113:
    case 0x114:
    case 0x118:
    case 0x119:
    case 0x11d:
    case 0x11e:
    case 0x122:
    case 0x123:
    case 0x127:
    case 0x128:
    case 300:
    case 0x12d:
    case 0x131:
    case 0x132:
    case 0x1de:
    case 0x1df:
    case 0x1e4:
    case 0x1e5:
    case 0x1e9:
    case 0x1ea:
switchD_00e99bca_caseD_c8:
      local_18[0] = 0x14;
      break;
    default:
      switch(iVar1) {
      case 0x136:
      case 0x137:
      case 0x138:
      case 0x13f:
      case 0x140:
      case 0x141:
      case 0x144:
      case 0x145:
      case 0x146:
      case 0x149:
      case 0x14a:
      case 0x14b:
      case 0x14e:
      case 0x14f:
      case 0x150:
      case 0x153:
      case 0x154:
      case 0x155:
      case 0x158:
      case 0x159:
      case 0x15a:
      case 0x15d:
      case 0x15e:
      case 0x15f:
      case 0x162:
      case 0x163:
      case 0x164:
      case 0x167:
      case 0x168:
      case 0x169:
      case 0x16c:
      case 0x16d:
      case 0x16e:
      case 0x171:
      case 0x172:
      case 0x173:
      case 0x176:
      case 0x177:
      case 0x178:
      case 0x17b:
      case 0x17c:
      case 0x17d:
        goto switchD_00e99bca_caseD_c8;
      default:
        goto switchD_00e99c1a_caseD_139;
      }
    }
  }
  local_18[1] = 0;
  set_action_channel(this,local_18 + 1,local_18);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

