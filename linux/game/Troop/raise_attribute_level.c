// Troop::raise_attribute_level(int, int)  Linux 0x1056ee0

/* Troop::raise_attribute_level(int, int) */

void __thiscall Troop::raise_attribute_level(Troop *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 < 0) {
    param_2 = -param_2;
    iVar4 = -1;
    if (3 < (uint)param_1) {
      return;
    }
  }
  else {
    if (3 < (uint)param_1) {
      return;
    }
    if (param_2 == 0) {
      return;
    }
    iVar4 = 1;
  }
  iVar3 = 0;
  do {
    iVar1 = *(int *)(this + (long)param_1 * 4 + 0x290);
    uVar2 = iVar1 + iVar4;
    if (uVar2 < 0x40) {
      if (param_1 == 2) {
        *(int *)(this + 0x2dc) = *(int *)(this + 0x2dc) + iVar4;
        fVar6 = *(float *)(this + 0x2d8);
LAB_01056f50:
        if (100 < (int)uVar2) {
          uVar2 = 100;
        }
        if ((int)uVar2 < 0) {
          uVar2 = 0;
        }
        *(uint *)(this + (long)param_1 * 4 + 0x290) = uVar2;
      }
      else {
        if (param_1 == 0) {
          if (iVar4 == 1) {
            fVar6 = *(float *)(this + 0x2d8) + 1.0;
            *(float *)(this + 0x2d8) = fVar6;
          }
          else {
            fVar6 = *(float *)(this + 0x2d8);
            if (iVar4 == -1) {
              fVar6 = fVar6 - 1.0;
              *(float *)(this + 0x2d8) = fVar6;
            }
          }
          goto LAB_01056f50;
        }
        if (100 < (int)uVar2) {
          uVar2 = 100;
        }
        if ((int)uVar2 < 0) {
          uVar2 = 0;
        }
        *(uint *)(this + (long)param_1 * 4 + 0x290) = uVar2;
        if ((iVar1 < (int)uVar2) && (param_1 == 1)) {
          fVar6 = *(float *)(this + 0x2d8) + 0.0;
          *(float *)(this + 0x2d8) = fVar6;
        }
        else {
          fVar6 = *(float *)(this + 0x2d8);
        }
      }
      uVar2 = *(ushort *)(this + 0x2b2) & 0xf;
      if ((int)skills._17740_4_ < (int)(*(ushort *)(this + 0x2b2) & 0xf)) {
        uVar2 = skills._17740_4_;
      }
      fVar5 = (float)(int)(*(int *)(this + 0x290) + 0x23 + uVar2 * 2);
      if (fVar5 < fVar6) {
        *(float *)(this + 0x2d8) = fVar5;
      }
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == param_2) {
      return;
    }
  } while( true );
}

