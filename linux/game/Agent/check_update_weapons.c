// Agent::check_update_weapons()  Linux 0x10acab0

/* Agent::check_update_weapons() */

void __thiscall Agent::check_update_weapons(Agent *this)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  undefined8 *puVar6;
  uint uVar7;
  long in_FS_OFFSET;
  bool local_49;
  int local_48 [2];
  long local_40;
  
  bVar5 = false;
  uVar7 = *(uint *)(this + 0x9490);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (((uVar7 & 0x200) != 0) && (-1 < *(int *)(this + 0xa00))) {
    if ((rgl_HLSL_mode != 0) &&
       ((lVar3 = *(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870), lVar3 != 0 &&
        (0 < *(int *)(lVar3 + 0xc0))))) {
      puVar6 = (undefined8 *)(lVar3 + 0x48);
      puVar1 = (undefined8 *)(lVar3 + 0x60 + (ulong)(*(int *)(lVar3 + 0xc0) - 1) * 0x18);
      do {
        while( true ) {
          lVar3 = *(long *)*puVar6;
          *(undefined1 *)(lVar3 + 0x174) = 0;
          *(undefined4 *)(lVar3 + 0x164) = 0xffffffff;
          if ((*(uint *)(*(long *)(lVar3 + 0x150) + 0xb0) & 0x700) != 0x700) break;
          puVar6 = puVar6 + 3;
          *(undefined1 *)(lVar3 + 0x3c9) = 0;
          if (puVar1 == puVar6) goto LAB_010acb80;
        }
        puVar6 = puVar6 + 3;
      } while (puVar1 != puVar6);
    }
LAB_010acb80:
    local_48[1] = 0xffffffff;
    local_48[0] = 0;
    bVar5 = true;
    set_wielded_item(this,local_48,local_48 + 1);
    uVar7 = *(uint *)(this + 0x9490);
  }
  if (((uVar7 & 0x400) == 0) || (*(int *)(this + 0xa04) < 0)) {
    if ((uVar7 & 0x1e0) != 0) goto LAB_010acc04;
LAB_010acd54:
    if (!bVar5) goto LAB_010acd5d;
  }
  else {
    local_48[1] = 0xffffffff;
    local_48[0] = 1;
    set_wielded_item(this,local_48,local_48 + 1);
    uVar7 = *(uint *)(this + 0x9490);
    if ((uVar7 & 0x1e0) != 0) {
      bVar5 = true;
LAB_010acc04:
      if ((uVar7 & 0x20) != 0) {
        local_48[1] = 0;
        local_49 = (bool)((byte)~(byte)((uint)*(undefined4 *)(this + 0xa00) >> 0x18) >> 7);
        local_48[0] = get_weapon_wield_index(this,local_48 + 1,&local_49);
        if (-1 < local_48[0]) {
          local_48[1] = 0;
          bVar5 = true;
          set_wielded_item(this,local_48,local_48 + 1);
          uVar7 = *(uint *)(this + 0x9490);
        }
      }
      if ((uVar7 & 0x40) != 0) {
        iVar2 = *(int *)(this + 0xa00);
        local_48[1] = 1;
        local_49 = (bool)((byte)~(byte)((uint)iVar2 >> 0x18) >> 7);
        local_48[0] = get_weapon_wield_index(this,local_48 + 1,&local_49);
        if (-1 < local_48[0]) {
          if ((((rgl_HLSL_mode != 0) && (-1 < iVar2)) &&
              (lVar3 = *(long *)(this + (long)(iVar2 + 9) * 8 + 0x870), lVar3 != 0)) &&
             (iVar2 = *(int *)(lVar3 + 0xc0), 0 < iVar2)) {
            puVar6 = (undefined8 *)(lVar3 + 0x48);
            do {
              lVar4 = *(long *)*puVar6;
              *(undefined1 *)(lVar4 + 0x174) = 0;
              *(undefined4 *)(lVar4 + 0x164) = 0xffffffff;
              if ((*(uint *)(*(long *)(lVar4 + 0x150) + 0xb0) & 0x700) == 0x700) {
                *(undefined1 *)(lVar4 + 0x3c9) = 0;
              }
              puVar6 = puVar6 + 3;
            } while ((undefined8 *)(lVar3 + 0x60 + (ulong)(iVar2 - 1) * 0x18) != puVar6);
          }
          local_48[1] = 1;
          bVar5 = true;
          set_wielded_item(this,local_48,local_48 + 1);
          uVar7 = *(uint *)(this + 0x9490);
        }
      }
      if ((uVar7 & 0x80) != 0) {
        iVar2 = *(int *)(this + 0xa00);
        local_48[1] = 2;
        local_49 = (bool)((byte)~(byte)((uint)iVar2 >> 0x18) >> 7);
        local_48[0] = get_weapon_wield_index(this,local_48 + 1,&local_49);
        if (-1 < local_48[0]) {
          if (((rgl_HLSL_mode != 0) && (-1 < iVar2)) &&
             ((lVar3 = *(long *)(this + (long)(iVar2 + 9) * 8 + 0x870), lVar3 != 0 &&
              (iVar2 = *(int *)(lVar3 + 0xc0), 0 < iVar2)))) {
            puVar6 = (undefined8 *)(lVar3 + 0x48);
            do {
              lVar4 = *(long *)*puVar6;
              *(undefined1 *)(lVar4 + 0x174) = 0;
              *(undefined4 *)(lVar4 + 0x164) = 0xffffffff;
              if ((*(uint *)(*(long *)(lVar4 + 0x150) + 0xb0) & 0x700) == 0x700) {
                *(undefined1 *)(lVar4 + 0x3c9) = 0;
              }
              puVar6 = puVar6 + 3;
            } while (puVar6 != (undefined8 *)(lVar3 + 0x60 + (ulong)(iVar2 - 1) * 0x18));
          }
          local_48[1] = 2;
          bVar5 = true;
          set_wielded_item(this,local_48,local_48 + 1);
          uVar7 = *(uint *)(this + 0x9490);
        }
      }
      if ((uVar7 & 0x100) != 0) {
        iVar2 = *(int *)(this + 0xa00);
        local_48[1] = 3;
        local_49 = (bool)((byte)~(byte)((uint)iVar2 >> 0x18) >> 7);
        local_48[0] = get_weapon_wield_index(this,local_48 + 1,&local_49);
        if (-1 < local_48[0]) {
          if (((rgl_HLSL_mode != 0) && (-1 < iVar2)) &&
             ((lVar3 = *(long *)(this + (long)(iVar2 + 9) * 8 + 0x870), lVar3 != 0 &&
              (iVar2 = *(int *)(lVar3 + 0xc0), 0 < iVar2)))) {
            puVar6 = (undefined8 *)(lVar3 + 0x48);
            do {
              lVar4 = *(long *)*puVar6;
              *(undefined1 *)(lVar4 + 0x174) = 0;
              *(undefined4 *)(lVar4 + 0x164) = 0xffffffff;
              if ((*(uint *)(*(long *)(lVar4 + 0x150) + 0xb0) & 0x700) == 0x700) {
                *(undefined1 *)(lVar4 + 0x3c9) = 0;
              }
              puVar6 = puVar6 + 3;
            } while (puVar6 != (undefined8 *)(lVar3 + 0x60 + (ulong)(iVar2 - 1) * 0x18));
          }
          local_48[1] = 3;
          set_wielded_item(this,local_48,local_48 + 1);
          goto LAB_010acf90;
        }
      }
      goto LAB_010acd54;
    }
  }
LAB_010acf90:
  update_weapons(this);
LAB_010acd5d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

