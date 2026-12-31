// Agent::check_attack_dir_validity(int, int) const  Linux 0x1087100

/* Agent::check_attack_dir_validity(int, int) const */

ulong __thiscall Agent::check_attack_dir_validity(Agent *this,int param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  undefined8 extraout_RDX;
  undefined7 uVar7;
  ulong uVar6;
  bool bVar8;
  bool bVar9;
  
  iVar2 = get_weapon_item(this,param_1);
  if (iVar2 != -1) {
    iVar3 = get_weapon_item(this,1);
    uVar1 = *(ulong *)((long)iVar2 * 0xd28 + item_kinds + 0xcb8);
    if (*(int *)(this + 0x120) == -1) {
      uVar7 = (undefined7)((ulong)extraout_RDX >> 8);
      if (param_2 == 0) {
        bVar8 = iVar3 == -1;
        if (((uVar1 & 0x10) == 0) || (!bVar8)) {
          bVar9 = (uVar1 & 0x100) != 0;
          bVar4 = bVar8 && bVar9;
          if (!bVar8 || !bVar9) {
            if ((uVar1 & 1) == 0) {
              if (((uVar1 & 0x4000000) == 0) || (((uVar1 & 0x100) != 0 && (iVar3 == -1))))
              goto LAB_01087250;
            }
            else if ((iVar3 == -1) && ((uVar1 & 0x100) != 0)) {
LAB_01087250:
              uVar1 = uVar1 & 0x80000000000000;
              goto joined_r0x01087295;
            }
          }
        }
      }
      else if (param_2 == 1) {
        if ((((uVar1 & 0x40) == 0) || (iVar3 != -1)) &&
           (bVar5 = iVar3 == -1 & (byte)(uVar1 >> 10), uVar6 = CONCAT71(uVar7,bVar5), bVar5 == 0)) {
          uVar1 = uVar1 & 4;
joined_r0x01087295:
          if (uVar1 == 0) goto LAB_0108719d;
        }
      }
      else if (param_2 == 2) {
        if ((((uVar1 & 0x80) == 0) || (iVar3 != -1)) && ((iVar3 == -1 & (byte)(uVar1 >> 0xb)) == 0))
        {
          uVar1 = uVar1 & 8;
          bVar4 = false;
joined_r0x01087295:
          uVar6 = CONCAT71(uVar7,bVar4);
          goto joined_r0x01087295;
        }
      }
      else {
        uVar6 = 0;
        if (param_2 != 3) goto LAB_0108719d;
        bVar4 = iVar3 == -1;
        if ((((uVar1 & 0x20) == 0) || (!bVar4)) &&
           ((((uVar1 & 0x200) == 0 || (!bVar4)) &&
            (((uVar1 & 2) == 0 && ((bVar4 & (byte)(uVar1 >> 0x35)) == 0)))))) {
          uVar1 = uVar1 & 0x40000000000000;
          uVar6 = 0;
          goto joined_r0x01087295;
        }
      }
    }
    else {
      if (param_2 == 0) {
        uVar1 = uVar1 & 0x4000001;
      }
      else if (param_2 == 2) {
        uVar1 = uVar1 & 0x1000000;
      }
      else {
        if (param_2 != 1) {
          uVar6 = 0;
          if (param_2 != 3) goto LAB_0108719d;
          uVar1 = uVar1 & 2;
          goto joined_r0x01087295;
        }
        uVar1 = uVar1 & 0x800000;
      }
      if (uVar1 == 0) {
        return 0;
      }
    }
  }
  uVar6 = 1;
LAB_0108719d:
  return uVar6 & 0xffffffff;
}

