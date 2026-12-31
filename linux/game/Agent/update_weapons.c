// Agent::update_weapons()  Linux 0x10ac2c0

/* Agent::update_weapons() */

void __thiscall Agent::update_weapons(Agent *this)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  Agent *this_00;
  
  *(undefined4 *)(this + 0xa10) = 0;
  this_00 = this;
  iVar3 = get_weapon_item(this,0);
  iVar4 = get_weapon_item(this_00,1);
  if (((-1 < iVar3) && ((*(byte *)((long)iVar3 * 0xd28 + item_kinds + 0xcb2) & 0x20) != 0)) ||
     ((*(int *)(this + 0x120) != -1 &&
      ((-1 < iVar4 && ((*(byte *)((long)iVar4 * 0xd28 + item_kinds + 0xcb3) & 0x10) != 0)))))) {
    *(undefined4 *)(this + 0xa10) = 1;
  }
  update_weapon_meshes(this);
  update_haptic_mode(this);
  iVar3 = rgl_HLSL_mode;
  *(undefined4 *)(this + 0x220) = 0xcb989680;
  *(undefined4 *)(this + 0x260) = 0xcb989680;
  if ((((iVar3 != 0) && (-1 < *(int *)(this + 0xa00))) &&
      (lVar2 = *(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870), lVar2 != 0)) &&
     (0 < *(int *)(lVar2 + 0xc0))) {
    puVar5 = (undefined8 *)(lVar2 + 0x48);
    puVar1 = (undefined8 *)(lVar2 + 0x60 + (ulong)(*(int *)(lVar2 + 0xc0) - 1) * 0x18);
    do {
      while( true ) {
        lVar2 = *(long *)*puVar5;
        *(undefined1 *)(lVar2 + 0x174) = 0;
        *(undefined4 *)(lVar2 + 0x164) = 0xffffffff;
        if ((*(uint *)(*(long *)(lVar2 + 0x150) + 0xb0) & 0x700) != 0x700) break;
        puVar5 = puVar5 + 3;
        *(undefined1 *)(lVar2 + 0x3c9) = 0;
        if (puVar1 == puVar5) goto LAB_010ac3cb;
      }
      puVar5 = puVar5 + 3;
    } while (puVar1 != puVar5);
  }
LAB_010ac3cb:
  *(undefined4 *)(this + 0x909c) = 0;
  *(undefined4 *)(this + 0x90a0) = 0;
  *(undefined8 *)(this + 0x278) = (&rgl_cur_msec)[*(int *)(this + 0x270)];
  *(undefined8 *)(this + 0x288) = (&rgl_cur_msec)[*(int *)(this + 0x280)];
  return;
}

