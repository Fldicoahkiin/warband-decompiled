// Agent::get_weapon_quality(Item const&, float, bool, bool) const  Linux 0x10a1400

/* Agent::get_weapon_quality(Item const&, float, bool, bool) const */

float Agent::get_weapon_quality(Item *param_1,float param_2,bool param_3,bool param_4)

{
  int iVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char in_CL;
  long lVar6;
  uint uVar7;
  undefined7 in_register_00000031;
  Item *this;
  uint uVar8;
  float fVar9;
  float local_44;
  
  this = (Item *)CONCAT71(in_register_00000031,param_3);
  lVar6 = (long)*(int *)this * 0xd28 + item_kinds;
  iVar5 = *(int *)(lVar6 + 0xcfc);
  iVar1 = *(int *)(lVar6 + 0xcf8);
  iVar4 = Item::strike_damage(this,0);
  uVar8 = iVar5 >> 8 & 3;
  uVar7 = iVar1 >> 8 & 3;
  local_44 = (float)iVar4;
  iVar5 = Item::strike_damage(this,1);
  fVar9 = (float)iVar5;
  if (((uVar8 == 2) || (in_CL == '\0')) || (local_44 <= 1.0)) {
    if (uVar8 == 0) goto LAB_010a14a7;
    local_44 = local_44 * 1.3;
    if (uVar7 != 2) goto LAB_010a14b0;
LAB_010a15c8:
    if (uVar7 != 0) {
      fVar9 = fVar9 * 1.3;
    }
  }
  else {
    local_44 = 0.0;
LAB_010a14a7:
    if (uVar7 == 2) goto LAB_010a15c8;
LAB_010a14b0:
    if ((in_CL == '\0') || (fVar9 <= 1.0)) goto LAB_010a15c8;
    fVar9 = 0.0;
  }
  uVar2 = *(ulong *)(lVar6 + 0xcb0);
  uVar7 = (uint)uVar2 & 0xff;
  if (2 < uVar7 - 2) {
    if ((2 < uVar7 - 8) && (1 < uVar7 - 0x10)) {
      return 1.0;
    }
    if (local_44 <= fVar9) {
      local_44 = fVar9;
    }
    return local_44 * (float)*(int *)(lVar6 + 0xcd8);
  }
  if (local_44 <= fVar9) {
    local_44 = fVar9;
  }
  local_44 = local_44 * (float)*(int *)(lVar6 + 0xcd8);
  if (module_ini_options._640_4_ != 0) {
    local_44 = (float)(*(int *)(lVar6 + 0xcf0) + 0x50) * 0.005 * local_44;
  }
  if (param_4) {
    local_44 = ((float)*(int *)(lVar6 + 0xcf0) * 0.01 + 0.5) * 0.75 * local_44;
    if ((uVar2 & 0x200000) != 0) {
LAB_010a167b:
      if (40.0 < param_2) goto LAB_010a168e;
    }
  }
  else {
    if (*(int *)(param_1 + 0x120) < 0) {
      if ((uVar2 & 0x200000) == 0) {
        if ((uVar2 & 4) == 0) {
          return local_44;
        }
        goto LAB_010a1583;
      }
    }
    else {
      local_44 = ((float)*(int *)(lVar6 + 0xcf0) * 0.01 + 0.5) * 0.75 * local_44;
      if ((uVar2 & 0x200000) == 0) goto LAB_010a1570;
      if (-1 < *(int *)(param_1 + 0x120)) goto LAB_010a167b;
    }
    if (param_2 <= 20.0) goto LAB_010a167b;
LAB_010a168e:
    cVar3 = has_shield((Agent *)param_1);
    if (cVar3 != '\0') {
      local_44 = local_44 * 0.3;
    }
  }
LAB_010a1570:
  if ((uVar2 & 4) == 0) {
    return local_44;
  }
  if (param_4) {
    return local_44 * 3.0;
  }
LAB_010a1583:
  if (*(int *)(param_1 + 0x120) < 0) {
    local_44 = local_44 * 0.5;
  }
  return local_44;
}

