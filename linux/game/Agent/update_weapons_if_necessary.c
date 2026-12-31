// Agent::update_weapons_if_necessary(int const*)  Linux 0x10ac450

/* Agent::update_weapons_if_necessary(int const*) */

void __thiscall Agent::update_weapons_if_necessary(Agent *this,int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long in_FS_OFFSET;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (basic_game._32304_4_ == 1) {
    if (*param_1 != *(int *)(this + 0xa00)) {
      switch(*param_1) {
      case 0:
        *(uint *)(this + 0x9490) = *(uint *)(this + 0x9490) | 0x20;
        break;
      case 1:
        *(uint *)(this + 0x9490) = *(uint *)(this + 0x9490) | 0x40;
        break;
      case 2:
        *(uint *)(this + 0x9490) = *(uint *)(this + 0x9490) | 0x80;
        break;
      case 3:
        *(uint *)(this + 0x9490) = *(uint *)(this + 0x9490) | 0x100;
        break;
      case -1:
        *(uint *)(this + 0x9490) = *(uint *)(this + 0x9490) | 0x200;
      }
    }
    if (param_1[1] != *(int *)(this + 0xa04)) {
      switch(param_1[1]) {
      case 0:
        *(uint *)(this + 0x9490) = *(uint *)(this + 0x9490) | 0x20;
        break;
      case 1:
        *(uint *)(this + 0x9490) = *(uint *)(this + 0x9490) | 0x40;
        break;
      case 2:
        *(uint *)(this + 0x9490) = *(uint *)(this + 0x9490) | 0x80;
        break;
      case 3:
        *(uint *)(this + 0x9490) = *(uint *)(this + 0x9490) | 0x100;
        break;
      case -1:
        *(uint *)(this + 0x9490) = *(uint *)(this + 0x9490) | 0x400;
      }
    }
  }
  else {
    iVar2 = *(int *)(this + 0xa00);
    if ((*param_1 != iVar2) || (param_1[1] != *(int *)(this + 0xa04))) {
      if ((rgl_HLSL_mode != 0) &&
         (((-1 < iVar2 && (lVar3 = *(long *)(this + (long)(iVar2 + 9) * 8 + 0x870), lVar3 != 0)) &&
          (0 < *(int *)(lVar3 + 0xc0))))) {
        puVar4 = (undefined8 *)(lVar3 + 0x48);
        puVar1 = (undefined8 *)(lVar3 + 0x60 + (ulong)(*(int *)(lVar3 + 0xc0) - 1) * 0x18);
        do {
          while( true ) {
            lVar3 = *(long *)*puVar4;
            *(undefined1 *)(lVar3 + 0x174) = 0;
            *(undefined4 *)(lVar3 + 0x164) = 0xffffffff;
            if ((*(uint *)(*(long *)(lVar3 + 0x150) + 0xb0) & 0x700) != 0x700) break;
            puVar4 = puVar4 + 3;
            *(undefined1 *)(lVar3 + 0x3c9) = 0;
            if (puVar4 == puVar1) goto LAB_010ac520;
          }
          puVar4 = puVar4 + 3;
        } while (puVar4 != puVar1);
      }
LAB_010ac520:
      local_24 = 0;
      set_wielded_item(this,&local_24,param_1);
      local_24 = 1;
      set_wielded_item(this,&local_24,param_1 + 1);
      update_weapons(this);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

