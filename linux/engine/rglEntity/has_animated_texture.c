// rglEntity::has_animated_texture() const  Linux 0xe088f0

/* rglEntity::has_animated_texture() const */

undefined8 __thiscall rglEntity::has_animated_texture(rglEntity *this)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar4 = 0;
  lVar8 = *(long *)(this + 0x128) - *(long *)(this + 0x120) >> 3;
  if (lVar8 != 0) {
    do {
      lVar9 = *(long *)(*(long *)(*(long *)(this + 0x120) + lVar4 * 8) + 0x150);
      if (lVar9 != 0) {
        plVar3 = (long *)(lVar9 + 0x170);
        do {
          if ((*plVar3 != 0) && ((*(uint *)(*plVar3 + 0xb8) & 0xf000000) != 0)) {
            return 1;
          }
          plVar3 = plVar3 + 1;
        } while ((long *)(lVar9 + 0x198) != plVar3);
      }
      lVar4 = lVar4 + 1;
    } while (lVar8 != lVar4);
  }
  lVar8 = 0;
  lVar4 = *(long *)(this + 0x110) - *(long *)(this + 0x108) >> 3;
  if (lVar4 != 0) {
    do {
      lVar9 = *(long *)(*(long *)(this + 0x108) + lVar8 * 8);
      lVar9 = lVar9 + 0x40 + (long)*(int *)(lVar9 + 0xc4) * 0x18;
      lVar7 = *(long *)(lVar9 + 8);
      lVar9 = *(long *)(lVar9 + 0x10) - lVar7 >> 3;
      if (lVar9 != 0) {
        lVar5 = 0;
        do {
          lVar6 = *(long *)(*(long *)(lVar7 + lVar5 * 8) + 0x150);
          if (lVar6 != 0) {
            plVar3 = (long *)(lVar6 + 0x170);
            do {
              if ((*plVar3 != 0) && ((*(uint *)(*plVar3 + 0xb8) & 0xf000000) != 0)) {
                return 1;
              }
              plVar3 = plVar3 + 1;
            } while ((long *)(lVar6 + 0x198) != plVar3);
          }
          lVar5 = lVar5 + 1;
        } while (lVar9 != lVar5);
      }
      lVar8 = lVar8 + 1;
    } while (lVar4 != lVar8);
  }
  iVar2 = (**(code **)(*(long *)this + 0x10))();
  if ((iVar2 == 9) && (lVar4 = *(long *)(this + 0x338), lVar4 != 0)) {
    lVar8 = 0;
    lVar9 = *(long *)(lVar4 + 0x48) - *(long *)(lVar4 + 0x40) >> 3;
    if (lVar9 != 0) {
      do {
        lVar7 = *(long *)(*(long *)(*(long *)(lVar4 + 0x40) + lVar8 * 8) + 0x150);
        if (lVar7 != 0) {
          plVar3 = (long *)(lVar7 + 0x170);
          do {
            if ((*plVar3 != 0) && ((*(uint *)(*plVar3 + 0xb8) & 0xf000000) != 0)) {
              return 1;
            }
            plVar3 = plVar3 + 1;
          } while ((long *)(lVar7 + 0x198) != plVar3);
        }
        lVar8 = lVar8 + 1;
      } while (lVar9 != lVar8);
    }
    lVar9 = 0;
    lVar8 = *(long *)(lVar4 + 0x60) - *(long *)(lVar4 + 0x58) >> 3;
    if (lVar8 != 0) {
      do {
        lVar7 = *(long *)(*(long *)(lVar4 + 0x58) + lVar9 * 8);
        lVar7 = lVar7 + 0x40 + (long)*(int *)(lVar7 + 0xc4) * 0x18;
        lVar5 = *(long *)(lVar7 + 8);
        lVar7 = *(long *)(lVar7 + 0x10) - lVar5 >> 3;
        if (lVar7 != 0) {
          lVar6 = 0;
          do {
            lVar1 = *(long *)(*(long *)(lVar5 + lVar6 * 8) + 0x150);
            if (lVar1 != 0) {
              plVar3 = (long *)(lVar1 + 0x170);
              do {
                if ((*plVar3 != 0) && ((*(uint *)(*plVar3 + 0xb8) & 0xf000000) != 0)) {
                  return 1;
                }
                plVar3 = plVar3 + 1;
              } while ((long *)(lVar1 + 0x198) != plVar3);
            }
            lVar6 = lVar6 + 1;
          } while (lVar7 != lVar6);
        }
        lVar9 = lVar9 + 1;
      } while (lVar8 != lVar9);
    }
  }
  return 0;
}

