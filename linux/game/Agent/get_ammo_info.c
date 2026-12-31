// Agent::get_ammo_info(int, int&, int&, int&) const  Linux 0x1089fd0

/* Agent::get_ammo_info(int, int&, int&, int&) const */

undefined8 __thiscall
Agent::get_ammo_info(Agent *this,int param_1,int *param_2,int *param_3,int *param_4)

{
  Item_kind IVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  Agent *pAVar6;
  Item_kind *this_00;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint unaff_R14D;
  long in_FS_OFFSET;
  float fVar14;
  uint local_70;
  int local_48;
  uint local_44;
  long local_40;
  
  *param_4 = -1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == -1) {
    param_1 = *(int *)(this + 0xa00);
  }
  *param_2 = -1;
  *param_3 = -1;
  lVar3 = item_kinds;
  iVar4 = -1;
  if ((-1 < param_1) && (-1 < *(int *)(this + (long)param_1 * 8 + 0x9a4))) {
    this_00 = (Item_kind *)((long)*(int *)(this + (long)param_1 * 8 + 0x9a4) * 0xd28 + item_kinds);
    IVar1 = this_00[0xcb0];
    if (((byte)IVar1 - 8 < 3) || ((byte)IVar1 - 0x10 < 2)) {
      iVar5 = 0;
      pAVar6 = this + 0x9a4;
      *param_2 = 0;
      iVar4 = -1;
      *param_3 = 0;
      local_70 = unaff_R14D;
      do {
        while( true ) {
          iVar12 = *(int *)pAVar6;
          if (iVar12 < 0) goto LAB_0108a131;
          cVar2 = *(char *)(lVar3 + 0xcb0 + (long)*(int *)(this + (long)param_1 * 8 + 0x9a4) * 0xd28
                           );
          if (cVar2 != '\b') break;
          if (*(char *)(lVar3 + 0xcb0 + (long)iVar12 * 0xd28) == '\x05') goto LAB_0108a175;
joined_r0x0108a2fb:
          pAVar6 = pAVar6 + 8;
          iVar5 = iVar5 + 1;
          if (iVar5 == 4) goto LAB_0108a13f;
        }
        if (cVar2 == '\t') {
          if (*(char *)(lVar3 + 0xcb0 + (long)iVar12 * 0xd28) != '\x06') goto LAB_0108a131;
LAB_0108a175:
          if (*param_4 == -1) {
            uVar11 = *(uint *)(pAVar6 + 4);
            iVar4 = *(int *)pAVar6;
            *param_4 = iVar5;
            iVar10 = *param_2;
            iVar12 = *(int *)pAVar6;
            local_70 = uVar11;
            if (iVar10 == 0) {
              if (-1 < iVar12) goto LAB_0108a18f;
              local_70 = *(uint *)(pAVar6 + 4);
              if ((local_70 & 0xff) != 0) goto LAB_0108a44d;
              uVar13 = 0;
              iVar10 = 0;
              uVar7 = 0;
              local_70 = uVar11;
            }
            else {
LAB_0108a459:
              lVar9 = (long)iVar12;
              if (-1 < iVar12) goto LAB_0108a320;
              uVar13 = (uint)(byte)pAVar6[4];
              uVar7 = 0;
            }
          }
          else {
            iVar10 = *param_2;
            lVar9 = (long)iVar12;
            if (iVar10 == 0) {
LAB_0108a18f:
              lVar9 = (long)iVar12;
              uVar7 = *(uint *)(lVar3 + 0xcf4 + lVar9 * 0xd28);
              if (uVar7 != 0) {
                uVar11 = *(uint *)(pAVar6 + 4);
                if (uVar11 >> 0x18 == 0x2a) {
                  fVar14 = floorf((float)(int)uVar7 * 0.13);
                  iVar12 = (int)fVar14;
                  if (0.5 < (float)(int)uVar7 * 0.13 - fVar14) {
                    iVar12 = (int)fVar14 + 1;
                  }
                  if (iVar12 < 1) {
                    iVar12 = 1;
                  }
                  uVar8 = iVar12 + uVar7;
                  goto LAB_0108a22f;
                }
                if ((uVar11 & 0xff) == uVar7) {
                  iVar10 = 0;
                  goto LAB_0108a320;
                }
LAB_0108a448:
                local_70 = uVar11;
LAB_0108a44d:
                iVar4 = *(int *)pAVar6;
                *param_4 = iVar5;
                iVar10 = *param_2;
                iVar12 = *(int *)pAVar6;
                goto LAB_0108a459;
              }
              uVar8 = 0;
LAB_0108a22f:
              uVar11 = *(uint *)(pAVar6 + 4);
              uVar13 = uVar11 & 0xff;
              if (uVar8 != uVar13) goto LAB_0108a448;
              iVar10 = 0;
            }
            else {
LAB_0108a320:
              uVar13 = (uint)(byte)pAVar6[4];
              uVar7 = *(uint *)(lVar3 + 0xcf4 + lVar9 * 0xd28);
            }
            if ((uVar7 != 0) && (pAVar6[7] == (Agent)0x2a)) {
              fVar14 = floorf((float)(int)uVar7 * 0.13);
              iVar12 = (int)fVar14;
              if (0.5 < (float)(int)uVar7 * 0.13 - fVar14) {
                iVar12 = (int)fVar14 + 1;
              }
              if (iVar12 < 1) {
                iVar12 = 1;
              }
              uVar7 = uVar7 + iVar12;
            }
          }
          *param_2 = (uVar7 - uVar13) + iVar10;
          if (*(int *)pAVar6 < 0) {
            iVar12 = 0;
          }
          else {
            iVar10 = *(int *)(lVar3 + 0xcf4 + (long)*(int *)pAVar6 * 0xd28);
            iVar12 = 0;
            if (iVar10 != 0) {
              if (pAVar6[7] == (Agent)0x2a) {
                fVar14 = floorf((float)iVar10 * 0.13);
                iVar12 = (int)fVar14;
                if (0.5 < (float)iVar10 * 0.13 - fVar14) {
                  iVar12 = (int)fVar14 + 1;
                }
                if (iVar12 < 1) {
                  iVar12 = 1;
                }
                iVar12 = iVar12 + iVar10;
              }
              else {
                iVar12 = iVar10;
              }
            }
          }
          *param_3 = *param_3 + iVar12;
          goto joined_r0x0108a2fb;
        }
        if ((cVar2 == '\x10') || (cVar2 == '\x11')) {
          if (*(char *)(lVar3 + 0xcb0 + (long)iVar12 * 0xd28) != '\x12') goto LAB_0108a131;
          goto LAB_0108a175;
        }
        if ((iVar12 == *(int *)(this + (long)param_1 * 8 + 0x9a4)) && (cVar2 == '\n'))
        goto LAB_0108a175;
LAB_0108a131:
        iVar5 = iVar5 + 1;
        pAVar6 = pAVar6 + 8;
      } while (iVar5 != 4);
LAB_0108a13f:
      unaff_R14D = local_70;
      if (iVar4 != -1) goto LAB_0108a06e;
    }
    iVar4 = Item_kind::get_default_ammo_item_id(this_00);
    Item::assign_item_kind((Item *)&local_48,iVar4);
    iVar4 = local_48;
    unaff_R14D = local_44;
  }
LAB_0108a06e:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return CONCAT44(unaff_R14D,iVar4);
}

