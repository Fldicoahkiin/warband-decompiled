// Terrain_generator::get_fauna_match(int const&, int const&, int const&)  Linux 0xeeec20

/* Terrain_generator::get_fauna_match(int const&, int const&, int const&) */

undefined8 __thiscall
Terrain_generator::get_fauna_match(Terrain_generator *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  iVar1 = *param_3;
  lVar3 = (long)*param_1 * 0xb8 + flora_kinds;
  if (iVar1 == 0) {
    if ((*(byte *)(lVar3 + 0x9a) & 0x40) == 0) {
      return 0;
    }
  }
  else if (iVar1 == 1) {
    if ((*(ulong *)(lVar3 + 0x98) & 0x480000) != 0) {
      return 0;
    }
  }
  else if (iVar1 == 2) {
    if ((*(byte *)(lVar3 + 0x9a) & 8) == 0) {
      return 0;
    }
  }
  else if (iVar1 == 3) {
    if ((*(byte *)(lVar3 + 0x9b) & 2) == 0) {
      return 0;
    }
    uVar2 = *param_2;
    goto joined_r0x00eeed0f;
  }
  uVar2 = *param_2;
joined_r0x00eeed0f:
  if (uVar2 == 2) {
    if ((*(byte *)(lVar3 + 0x98) & 8) == 0) {
      return 0;
    }
  }
  else if (uVar2 == 10) {
    if ((*(byte *)(lVar3 + 0x99) & 8) == 0) {
      return 0;
    }
  }
  else if (uVar2 == 4) {
    if ((*(byte *)(lVar3 + 0x98) & 0x10) == 0) {
      return 0;
    }
  }
  else if (uVar2 == 0xc) {
    if ((*(byte *)(lVar3 + 0x99) & 0x10) == 0) {
      return 0;
    }
  }
  else if (uVar2 == 5) {
    if ((*(byte *)(lVar3 + 0x98) & 0x20) == 0) {
      return 0;
    }
  }
  else {
    if (uVar2 != 0xd) {
      if (uVar2 == 3) {
        if ((*(byte *)(lVar3 + 0x98) & 4) != 0) {
          return 0x3f800000;
        }
      }
      else if (uVar2 == 0xb) {
        if ((*(byte *)(lVar3 + 0x99) & 4) != 0) {
          return 0x3f800000;
        }
      }
      else {
        if ((uVar2 & 7) != 7) {
          return 0x3f800000;
        }
        if ((*(byte *)(lVar3 + 0x98) & 4) != 0) {
          return 0x3f800000;
        }
      }
      return 0;
    }
    if ((*(byte *)(lVar3 + 0x99) & 0x20) == 0) {
      return 0;
    }
  }
  return 0x3f800000;
}

