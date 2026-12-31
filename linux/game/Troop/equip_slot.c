// Troop::equip_slot(int, int, unsigned long long, unsigned long long, int, int, int, bool)  Linux 0xedfb10

/* Troop::equip_slot(int, int, unsigned long long, unsigned long long, int, int, int, bool) */

uint __thiscall
Troop::equip_slot(Troop *this,int param_1,int param_2,ulonglong param_3,ulonglong param_4,
                 int param_5,int param_6,int param_7,bool param_8)

{
  Troop TVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  Item_kind *pIVar9;
  Troop *pTVar10;
  Troop *pTVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  long in_FS_OFFSET;
  float fVar16;
  float fVar17;
  float local_88;
  float local_60;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (((byte)this[0x268] & 0x10) == 0) {
    uVar3 = 0x5a;
  }
  else {
    uVar3 = *(ushort *)(this + 0x2a6) & 0xf;
    if ((int)skills._6220_4_ < (int)(*(ushort *)(this + 0x2a6) & 0xf)) {
      uVar3 = skills._6220_4_;
    }
    if (uVar3 < 0xb) {
      uVar3 = *(uint *)(&DAT_0142d100 + (ulong)uVar3 * 4);
      if ((int)uVar3 < 1) {
        uVar3 = 0;
        goto LAB_00edfb90;
      }
    }
    else {
      uVar3 = 0x60;
    }
  }
  pTVar11 = this + 0x2f0;
  iVar12 = 0;
  iVar14 = 0;
  pTVar10 = pTVar11;
LAB_00edfc31:
  do {
    if (-1 < *(int *)pTVar10) {
      pIVar9 = (Item_kind *)((long)*(int *)pTVar10 * 0xd28 + item_kinds);
      uVar15 = (uint)(byte)pIVar9[0xcb0];
      if (((byte)this[0x268] & 0x10) != 0) {
        Item_kind::get_relevant_char_property(pIVar9,&local_48,(int *)&local_44);
        if (local_48 < 0) {
          if ((int)local_44 < 0) {
            lVar13 = (long)*(int *)pTVar10;
            if (*(int *)pTVar10 < 0) goto LAB_00edfc5d;
            uVar6 = 0;
          }
          else {
            uVar6 = *(uint *)(this + (long)((int)local_44 >> 3) * 4 + 0x2a0) >>
                    (sbyte)((local_44 & 7) << 2) & 0xf;
            if ((int)*(uint *)(skills + (long)(int)local_44 * 0x1e0 + 0x1cc) < (int)uVar6) {
              uVar6 = *(uint *)(skills + (long)(int)local_44 * 0x1e0 + 0x1cc);
            }
            lVar13 = (long)*(int *)pTVar10;
            if (*(int *)pTVar10 < 0) goto LAB_00ee011f;
          }
LAB_00ee007b:
          lVar13 = lVar13 * 0xd28 + item_kinds;
          iVar2 = *(int *)(lVar13 + 0xcd4);
          iVar5 = 0;
          if (iVar2 != 0) {
            TVar1 = pTVar10[7];
            if (*(char *)(lVar13 + 0xcb0) == '\x01') {
              iVar5 = iVar2 + -1;
              if (TVar1 != (Troop)0x21) {
                if (TVar1 == (Troop)0x20) goto LAB_00ee01c8;
                iVar5 = iVar2;
                if (TVar1 == (Troop)0x24) {
                  iVar5 = iVar2 + 2;
                }
              }
            }
            else if (TVar1 == (Troop)0x12) {
LAB_00ee01c8:
              iVar5 = iVar2 + 1;
            }
            else {
              iVar5 = iVar2 + 2;
              if (TVar1 != (Troop)0x13) {
                iVar5 = iVar2;
                if (TVar1 == (Troop)0x11) {
                  iVar5 = iVar2 + 4;
                }
              }
            }
          }
        }
        else {
          uVar6 = *(uint *)(this + (long)local_48 * 4 + 0x290);
          lVar13 = (long)*(int *)pTVar10;
          if (-1 < *(int *)pTVar10) goto LAB_00ee007b;
LAB_00ee011f:
          iVar5 = 0;
        }
        if ((int)uVar6 < iVar5) goto LAB_00edfc20;
      }
LAB_00edfc5d:
      if ((uint)param_2 < 4) {
        uVar4 = *(ulong *)(pIVar9 + 0xcb0);
        if ((((uVar15 - 5 < 3) || (uVar15 == 0x12)) ||
            ((((uint)uVar4 & 0xff) < 0x12 && ((0x3071cUL >> (uVar4 & 0x3f) & 1) != 0)))) &&
           (param_3 == (param_3 & uVar4))) {
LAB_00edfcd0:
          if (((param_4 & uVar4) == 0) &&
             (((param_5 == -1 ||
               (uVar15 = (uint)uVar4 & 0xff, !(param_5 != uVar15 && param_6 != uVar15))) ||
              (param_7 == uVar15)))) {
            iVar14 = iVar14 + 1;
            iVar12 = iVar12 + 1;
            pTVar10 = pTVar10 + 8;
            if ((int)uVar3 <= iVar14) break;
            goto LAB_00edfc31;
          }
        }
      }
      else if (param_2 == 4) {
        if (uVar15 == 0xc) {
          uVar4 = *(ulong *)(pIVar9 + 0xcb0);
LAB_00edfcc0:
          if (param_3 == (param_3 & uVar4)) goto LAB_00edfcd0;
        }
      }
      else if (param_2 == 5) {
        if (uVar15 == 0xd) {
          uVar4 = *(ulong *)(pIVar9 + 0xcb0);
          goto LAB_00edfcc0;
        }
      }
      else if (param_2 == 6) {
        if (uVar15 == 0xe) {
          uVar4 = *(ulong *)(pIVar9 + 0xcb0);
          goto LAB_00edfcc0;
        }
      }
      else if (param_2 == 7) {
        if (uVar15 == 0xf) {
          uVar4 = *(ulong *)(pIVar9 + 0xcb0);
          goto LAB_00edfcc0;
        }
      }
      else if (param_2 == 8) {
LAB_00edfca5:
        if (uVar15 == 1) {
          uVar4 = *(ulong *)(pIVar9 + 0xcb0);
          goto LAB_00edfcc0;
        }
      }
      else if (param_2 == 9) {
        if (uVar15 != 0xb) goto LAB_00edfca5;
        if ((*(byte *)((long)*(int *)pTVar10 * 0xd28 + item_kinds + 0xcb2) & 8) != 0) {
          uVar4 = *(ulong *)(pIVar9 + 0xcb0);
          goto LAB_00edfcc0;
        }
      }
    }
LAB_00edfc20:
    iVar14 = iVar14 + 1;
    pTVar10 = pTVar10 + 8;
  } while (iVar14 < (int)uVar3);
  fVar16 = 0.0;
  if (iVar12 != 0) {
    if (!param_8) {
      iVar12 = iVar12 + 3;
    }
    fVar16 = (float)iVar12;
  }
  local_60 = 1e+09;
  local_88 = -1.0;
  local_4c = 0xffffffff;
  local_50 = 0xffffffff;
  uVar15 = 0;
LAB_00edfdf1:
  do {
    uVar6 = uVar15;
    if (-1 < *(int *)pTVar11) {
      pIVar9 = (Item_kind *)((long)*(int *)pTVar11 * 0xd28 + item_kinds);
      uVar15 = (uint)(byte)pIVar9[0xcb0];
      if (((byte)this[0x268] & 0x10) != 0) {
        Item_kind::get_relevant_char_property(pIVar9,&local_48,(int *)&local_44);
        if (local_48 < 0) {
          if ((int)local_44 < 0) {
            lVar13 = (long)*(int *)pTVar11;
            if (*(int *)pTVar11 < 0) goto LAB_00edfe1d;
            uVar7 = 0;
          }
          else {
            uVar7 = *(uint *)(this + (long)((int)local_44 >> 3) * 4 + 0x2a0) >>
                    (sbyte)((local_44 & 7) << 2) & 0xf;
            if ((int)*(uint *)(skills + (long)(int)local_44 * 0x1e0 + 0x1cc) < (int)uVar7) {
              uVar7 = *(uint *)(skills + (long)(int)local_44 * 0x1e0 + 0x1cc);
            }
            lVar13 = (long)*(int *)pTVar11;
            if (*(int *)pTVar11 < 0) goto LAB_00ee02cf;
          }
LAB_00ee022b:
          lVar13 = lVar13 * 0xd28 + item_kinds;
          iVar14 = *(int *)(lVar13 + 0xcd4);
          iVar12 = 0;
          if (iVar14 != 0) {
            TVar1 = pTVar11[7];
            if (*(char *)(lVar13 + 0xcb0) == '\x01') {
              iVar12 = iVar14 + -1;
              if (TVar1 != (Troop)0x21) {
                if (TVar1 == (Troop)0x20) goto LAB_00ee0378;
                iVar12 = iVar14;
                if (TVar1 == (Troop)0x24) {
                  iVar12 = iVar14 + 2;
                }
              }
            }
            else if (TVar1 == (Troop)0x12) {
LAB_00ee0378:
              iVar12 = iVar14 + 1;
            }
            else {
              iVar12 = iVar14 + 2;
              if (TVar1 != (Troop)0x13) {
                iVar12 = iVar14;
                if (TVar1 == (Troop)0x11) {
                  iVar12 = iVar14 + 4;
                }
              }
            }
          }
        }
        else {
          uVar7 = *(uint *)(this + (long)local_48 * 4 + 0x290);
          lVar13 = (long)*(int *)pTVar11;
          if (-1 < *(int *)pTVar11) goto LAB_00ee022b;
LAB_00ee02cf:
          iVar12 = 0;
        }
        if ((int)uVar7 < iVar12) goto LAB_00edfde0;
      }
LAB_00edfe1d:
      if ((uint)param_2 < 4) {
        uVar4 = *(ulong *)(pIVar9 + 0xcb0);
        if ((((uVar15 - 5 < 3) || (uVar15 == 0x12)) ||
            ((((uint)uVar4 & 0xff) < 0x12 && ((0x3071cUL >> (uVar4 & 0x3f) & 1) != 0)))) &&
           (param_3 == (param_3 & uVar4))) {
LAB_00edfe90:
          if (((param_4 & uVar4) == 0) &&
             (((param_5 == -1 ||
               (uVar15 = (uint)uVar4 & 0xff, !(param_6 != uVar15 && param_5 != uVar15))) ||
              (param_7 == uVar15)))) {
            fVar17 = (float)*(int *)((long)*(int *)pTVar11 * 0xd28 + item_kinds + 0xcc0);
            iVar12 = *(int *)pTVar11 * 3 + param_1 * 0x9d;
            _rgl_pseudo_random_seed = iVar12 + 7;
            if (((byte)this[0x268] & 0x10) == 0) {
              _rgl_pseudo_random_seed = (iVar12 + 0x8a76e) * 0x1ddcf5f + 0x2f784719;
              if ((float)(_rgl_pseudo_random_seed % 0x3dc9) / 15817.0 < 1.7 / fVar16)
              goto LAB_00edff46;
            }
            else {
LAB_00edff46:
              if (local_88 < fVar17) {
                local_50 = uVar6;
                local_88 = fVar17;
              }
            }
            if ((param_8) && (fVar17 < local_60)) {
              pTVar11 = pTVar11 + 8;
              uVar15 = uVar6 + 1;
              local_4c = uVar6;
              local_60 = fVar17;
              if (uVar6 + 1 == uVar3) break;
              goto LAB_00edfdf1;
            }
          }
        }
      }
      else if (param_2 == 4) {
        if (uVar15 == 0xc) {
          uVar4 = *(ulong *)(pIVar9 + 0xcb0);
LAB_00edfe80:
          if (param_3 == (param_3 & uVar4)) goto LAB_00edfe90;
        }
      }
      else if (param_2 == 5) {
        if (uVar15 == 0xd) {
          uVar4 = *(ulong *)(pIVar9 + 0xcb0);
          goto LAB_00edfe80;
        }
      }
      else if (param_2 == 6) {
        if (uVar15 == 0xe) {
          uVar4 = *(ulong *)(pIVar9 + 0xcb0);
          goto LAB_00edfe80;
        }
      }
      else if (param_2 == 7) {
        if (uVar15 == 0xf) {
          uVar4 = *(ulong *)(pIVar9 + 0xcb0);
          goto LAB_00edfe80;
        }
      }
      else if (param_2 == 8) {
LAB_00edfe65:
        if (uVar15 == 1) {
          uVar4 = *(ulong *)(pIVar9 + 0xcb0);
          goto LAB_00edfe80;
        }
      }
      else if (param_2 == 9) {
        if (uVar15 != 0xb) goto LAB_00edfe65;
        if ((*(byte *)((long)*(int *)pTVar11 * 0xd28 + item_kinds + 0xcb2) & 8) != 0) {
          uVar4 = *(ulong *)(pIVar9 + 0xcb0);
          goto LAB_00edfe80;
        }
      }
    }
LAB_00edfde0:
    pTVar11 = pTVar11 + 8;
    uVar15 = uVar6 + 1;
  } while (uVar6 + 1 != uVar3);
  if (local_50 == 0xffffffff) {
    local_50 = local_4c;
  }
  uVar3 = ~local_50 >> 0x1f;
  if ((int)local_50 < 0) goto LAB_00edfb90;
  lVar13 = (long)param_2;
  if (-1 < *(int *)(this + lVar13 * 8 + 0x1008)) {
    if (((byte)this[0x268] & 0x10) == 0) {
      iVar12 = 0x5a;
    }
    else {
      uVar15 = *(ushort *)(this + 0x2a6) & 0xf;
      if ((int)skills._6220_4_ < (int)(*(ushort *)(this + 0x2a6) & 0xf)) {
        uVar15 = skills._6220_4_;
      }
      if (uVar15 < 0xb) {
        iVar12 = *(int *)(&DAT_0142d100 + (ulong)uVar15 * 4);
        if (iVar12 < 1) goto LAB_00ee000a;
      }
      else {
        iVar12 = 0x60;
      }
    }
    lVar8 = 0;
    do {
      if (*(int *)(this + lVar8 * 8 + 0x2f0) == -1) {
        *(undefined8 *)(this + (long)(int)lVar8 * 8 + 0x2f0) =
             *(undefined8 *)(this + lVar13 * 8 + 0x1008);
        break;
      }
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < iVar12);
  }
LAB_00ee000a:
  *(undefined8 *)(this + lVar13 * 8 + 0x1008) =
       *(undefined8 *)(this + ((long)(int)local_50 + 0x5e) * 8);
  *(undefined4 *)(this + ((long)(int)local_50 + 0x5e) * 8) = 0xffffffff;
LAB_00edfb90:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

