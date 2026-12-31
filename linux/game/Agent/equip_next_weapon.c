// Agent::equip_next_weapon(int)  Linux 0x10ac760

/* Agent::equip_next_weapon(int) */

void __thiscall Agent::equip_next_weapon(Agent *this,int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  long in_FS_OFFSET;
  bool bVar11;
  float fVar12;
  float __x;
  float __x_00;
  int *local_90;
  bool local_49;
  int local_48 [2];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_48[1] = *(int *)(this + 0xa04);
  local_48[0] = *(int *)(this + 0xa00);
  if ((((param_1 == 0) || (*(int *)(this + 0xa00) < 0)) || (*(int *)(this + 0xa10) == 0)) ||
     (local_48[0] = -1, *(int *)(this + 0xa04) < 0)) {
    lVar7 = (long)param_1;
    iVar1 = *(int *)(this + lVar7 * 4 + 0xa00);
    iVar6 = local_48[lVar7];
    lVar3 = (long)iVar1;
    iVar10 = 0;
    do {
      iVar6 = (iVar6 + 1) % 4;
      local_48[lVar7] = iVar6;
      if (iVar1 < 0) {
LAB_010ac808:
        local_49 = (bool)((byte)~(byte)((uint)local_48[0] >> 0x18) >> 7);
        iVar2 = get_weapon_wield_index(this,local_48 + lVar7,&local_49);
        bVar11 = iVar2 == param_1;
      }
      else {
        iVar2 = *(int *)(this + lVar3 * 8 + 0x9a4);
        if (iVar2 < 0) goto LAB_010ac808;
        lVar9 = (long)iVar6;
        if (((iVar2 != *(int *)(this + lVar9 * 8 + 0x9a4)) ||
            ((*(char *)(item_kinds + 0xcb0 + lVar9 * 0xd28) == '\a' &&
             (*(short *)(this + lVar3 * 8 + 0x9a8) != *(short *)(this + lVar9 * 8 + 0x9a8))))) ||
           (this[lVar3 * 8 + 0x9ab] != this[lVar9 * 8 + 0x9ab])) goto LAB_010ac808;
        lVar5 = item_kinds + (long)iVar2 * 0xd28;
        bVar11 = false;
        if (*(char *)(lVar5 + 0xcb0) != '\n') {
          iVar2 = *(int *)(lVar5 + 0xcf4);
          lVar9 = lVar9 * 8;
          if (iVar2 == 0) {
            iVar2 = 0;
            iVar4 = -(uint)(byte)this[lVar9 + 0x9a8];
          }
          else if (this[lVar3 * 8 + 0x9ab] == (Agent)0x2a) {
            __x_00 = (float)iVar2 * 0.13;
            fVar12 = floorf(__x_00);
            __x = (float)iVar2 * 0.13;
            iVar4 = (int)fVar12;
            if (0.5 < __x_00 - fVar12) {
              iVar4 = (int)fVar12 + 1;
            }
            if (iVar4 < 1) {
              iVar4 = 1;
            }
            iVar4 = (iVar4 + iVar2) - (uint)(byte)this[lVar9 + 0x9a8];
            fVar12 = floorf(__x);
            iVar8 = (int)fVar12;
            if (0.5 < __x - fVar12) {
              iVar8 = (int)fVar12 + 1;
            }
            if (iVar8 < 1) {
              iVar8 = 1;
            }
            iVar2 = iVar2 + iVar8;
          }
          else {
            iVar4 = iVar2 - (uint)(byte)this[lVar9 + 0x9a8];
          }
          if (iVar2 - (uint)(byte)this[lVar3 * 8 + 0x9a8] != iVar4) goto LAB_010ac808;
          bVar11 = false;
        }
      }
      iVar10 = iVar10 + 1;
    } while ((iVar10 < 4) && (!bVar11));
    if ((param_1 == 0) || (iVar1 < iVar6)) {
      if (!bVar11) {
        local_48[lVar7] = iVar1;
      }
    }
    else {
      local_48[lVar7] = -1;
    }
  }
  local_90 = local_48;
  update_weapons_if_necessary(this,local_90);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

