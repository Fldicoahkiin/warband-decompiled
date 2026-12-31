// Agent::reset_sword_motion_blur()  Linux 0xee1f80

/* Agent::reset_sword_motion_blur() */

void __thiscall Agent::reset_sword_motion_blur(Agent *this)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long in_FS_OFFSET;
  int local_24;
  long local_20;
  
  local_24 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = get_wielded_item(this,&local_24);
  if (rgl_HLSL_mode != 0) {
    local_24 = 0;
    iVar4 = get_wielded_item(this,&local_24);
    if (((-1 < iVar4) && (lVar1 = *(long *)(this + (long)(iVar3 + 9) * 8 + 0x870), lVar1 != 0)) &&
       (iVar3 = *(int *)(lVar1 + 0xc0), 0 < iVar3)) {
      puVar5 = (undefined8 *)(lVar1 + 0x48);
      do {
        lVar2 = *(long *)*puVar5;
        *(undefined1 *)(lVar2 + 0x174) = 0;
        *(undefined4 *)(lVar2 + 0x164) = 0xffffffff;
        if ((*(uint *)(*(long *)(lVar2 + 0x150) + 0xb0) & 0x700) == 0x700) {
          *(undefined1 *)(lVar2 + 0x3c9) = 0;
        }
        puVar5 = puVar5 + 3;
      } while (puVar5 != (undefined8 *)(lVar1 + 0x60 + (ulong)(iVar3 - 1) * 0x18));
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

