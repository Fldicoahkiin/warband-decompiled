// Agent::register_parry(Blow const&, Attack_rec const&, int const&, float const&)  Linux 0x1099a00

/* Agent::register_parry(Blow const&, Attack_rec const&, int const&, float const&) */

void Agent::register_parry(Blow *param_1,Attack_rec *param_2,int *param_3,float *param_4)

{
  char cVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long in_FS_OFFSET;
  float fVar6;
  float fVar7;
  float local_2c;
  int local_28 [2];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  fVar6 = 1.0;
  if (*(int *)(param_2 + 0x4c) == 2) {
    fVar6 = 1.5;
  }
  fVar6 = fVar6 * (float)param_3[4];
  if (-1 < *(int *)(param_2 + 0x50)) {
    lVar4 = (long)*(int *)(param_2 + 0x50) * 0xd28 + item_kinds;
    uVar2 = *(ulong *)(lVar4 + 0xcb0);
    uVar5 = (uint)uVar2 & 0xff;
    if (uVar5 == 3) {
      iVar3 = *param_3;
      fVar6 = fVar6 * 1.4;
      if (iVar3 != 3) goto LAB_01099a88;
LAB_01099cdc:
      if ((uVar2 & 0x20000000000000) == 0) {
        fVar6 = fVar6 + fVar6;
      }
      else {
LAB_01099a8c:
        fVar6 = 0.0;
      }
    }
    else {
      if (uVar5 == 4) {
        fVar6 = fVar6 * 1.3;
      }
      iVar3 = *param_3;
      if (iVar3 == 3) goto LAB_01099cdc;
LAB_01099a88:
      if (iVar3 == 0) goto LAB_01099a8c;
    }
    fVar6 = fVar6 * (*(float *)(lVar4 + 0xcec) + 1.0) * 0.5;
  }
  fVar6 = fVar6 * (float)param_3[4];
  fVar7 = (float)param_3[5];
  if (0.5 <= fVar7) {
    if (0.6 <= fVar7) {
      if (fVar7 < 1.1) {
        fVar7 = (1.1 - fVar7) * 0.6 + 1.2;
        goto LAB_01099ad6;
      }
      fVar7 = 1.2;
    }
    else {
      fVar7 = 1.5;
    }
LAB_01099bdd:
    local_2c = fVar6 * fVar7;
  }
  else {
    fVar7 = fVar7 + 1.0;
LAB_01099ad6:
    local_2c = 0.0;
    if (1.0 <= fVar7) {
      if (fVar7 < 2.0) {
        if (1.2 <= fVar7) goto LAB_01099bdd;
      }
      else {
        local_2c = fVar6 + fVar6;
      }
    }
  }
  iVar3 = get_weapon_item((Agent *)param_1,1);
  if ((iVar3 < 0) && (iVar3 = get_weapon_item((Agent *)param_1,0), iVar3 < 0)) {
    fVar6 = 1.0;
  }
  else {
    lVar4 = (long)iVar3 * 0xd28 + item_kinds;
    cVar1 = *(char *)(lVar4 + 0xcb0);
    if (cVar1 == '\a') {
      fVar6 = (*(float *)(lVar4 + 0xcec) * 0.3 + 1.0 + (float)*(int *)(lVar4 + 0xcf0) * 0.01 * 0.7)
              * 1.8;
    }
    else {
      fVar6 = 100.0 / (float)*(int *)(lVar4 + 0xcd8);
      fVar6 = (*(float *)(lVar4 + 0xcec) + 1.0) * 0.5 * fVar6 * fVar6 * 1.5;
      if (cVar1 == '\x03') {
        fVar6 = fVar6 * 1.3;
      }
      else if (cVar1 == '\x04') {
        fVar6 = fVar6 * 1.5;
      }
    }
  }
  if (((param_3[7] == 0) || (*param_4 != 7.00649e-45)) || (local_2c / fVar6 <= 2.0)) {
    switch(*(undefined4 *)(param_1 + 0x90bc)) {
    case 0x136:
    case 0x137:
      fVar6 = *param_4;
      local_28[0] = 0x138;
      break;
    default:
      goto switchD_01099bbe_caseD_138;
    case 0x13f:
    case 0x140:
      fVar6 = *param_4;
      local_28[0] = 0x141;
      break;
    case 0x144:
    case 0x145:
      fVar6 = *param_4;
      local_28[0] = 0x146;
      break;
    case 0x149:
    case 0x14a:
      fVar6 = *param_4;
      local_28[0] = 0x14b;
      break;
    case 0x14e:
    case 0x14f:
      fVar6 = *param_4;
      local_28[0] = 0x150;
      break;
    case 0x153:
    case 0x154:
      fVar6 = *param_4;
      local_28[0] = 0x155;
      break;
    case 0x158:
    case 0x159:
      fVar6 = *param_4;
      local_28[0] = 0x15a;
      break;
    case 0x15d:
    case 0x15e:
      fVar6 = *param_4;
      local_28[0] = 0x15f;
      break;
    case 0x162:
    case 0x163:
      fVar6 = *param_4;
      local_28[0] = 0x164;
      break;
    case 0x167:
    case 0x168:
      fVar6 = *param_4;
      local_28[0] = 0x169;
      break;
    case 0x16c:
    case 0x16d:
      fVar6 = *param_4;
      local_28[0] = 0x16e;
      break;
    case 0x171:
    case 0x172:
      fVar6 = *param_4;
      local_28[0] = 0x173;
      break;
    case 0x176:
    case 0x177:
      fVar6 = *param_4;
      local_28[0] = 0x178;
      break;
    case 0x17b:
    case 0x17c:
      fVar6 = *param_4;
      local_28[0] = 0x17d;
    }
    if (1 < (int)fVar6 - 5U) goto switchD_01099bbe_caseD_138;
    iVar3 = 0;
  }
  else {
    switch(*(undefined4 *)(param_1 + 0x90bc)) {
    case 0x136:
    case 0x137:
      local_28[0] = 0x13a;
      break;
    default:
      goto switchD_01099bbe_caseD_138;
    case 0x13f:
    case 0x140:
      local_28[0] = 0x143;
      break;
    case 0x144:
    case 0x145:
      local_28[0] = 0x148;
      break;
    case 0x149:
    case 0x14a:
      local_28[0] = 0x14d;
      break;
    case 0x14e:
    case 0x14f:
      local_28[0] = 0x152;
      break;
    case 0x153:
    case 0x154:
      local_28[0] = 0x157;
      break;
    case 0x158:
    case 0x159:
      local_28[0] = 0x15c;
      break;
    case 0x15d:
    case 0x15e:
      local_28[0] = 0x161;
      break;
    case 0x162:
    case 0x163:
      local_28[0] = 0x166;
      break;
    case 0x167:
    case 0x168:
      local_28[0] = 0x16b;
      break;
    case 0x16c:
    case 0x16d:
      local_28[0] = 0x170;
      break;
    case 0x171:
    case 0x172:
      local_28[0] = 0x175;
      break;
    case 0x176:
    case 0x177:
      local_28[0] = 0x17a;
      break;
    case 0x17b:
    case 0x17c:
      local_28[0] = 0x17f;
    }
    iVar3 = 2;
  }
  local_28[1] = 1;
  set_action_channel((Agent *)param_1,local_28 + 1,local_28);
  add_stun((Agent *)param_1,(float)iVar3 * 0.25 + 0.02);
switchD_01099bbe_caseD_138:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

