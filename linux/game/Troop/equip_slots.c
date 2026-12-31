// Troop::equip_slots(int, int, bool, bool)  Linux 0xee0470

/* Troop::equip_slots(int, int, bool, bool) */

void __thiscall Troop::equip_slots(Troop *this,int param_1,int param_2,bool param_3,bool param_4)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  long lVar10;
  int iVar11;
  ulonglong uVar12;
  Troop *pTVar13;
  Troop *pTVar14;
  ulonglong uVar15;
  Troop *pTVar16;
  byte bVar17;
  bool bVar18;
  byte local_42;
  byte local_40;
  byte local_3f;
  byte local_3e;
  
  uVar1 = *(ulong *)(this + 0x268);
  if ((uVar1 & 0x20) == 0) {
    pTVar16 = this + 0x1008;
    pTVar13 = pTVar16;
LAB_00ee04b8:
    do {
      if (-1 < *(int *)pTVar13) {
        if ((uVar1 & 0x10) == 0) {
LAB_00ee0765:
          iVar11 = (-(uint)((uVar1 & 0x10) == 0) & 0xfffffffa) + 0x60;
        }
        else {
          uVar2 = *(ushort *)(this + 0x2a6) & 0xf;
          if ((int)skills._6220_4_ < (int)(*(ushort *)(this + 0x2a6) & 0xf)) {
            uVar2 = skills._6220_4_;
          }
          if (10 < uVar2) goto LAB_00ee0765;
          iVar11 = *(int *)(&DAT_0142d100 + (ulong)uVar2 * 4);
          if (*(int *)(&DAT_0142d100 + (ulong)uVar2 * 4) < 1) goto LAB_00ee051a;
        }
        lVar10 = 0;
        do {
          if (*(int *)(this + lVar10 * 8 + 0x2f0) == -1) {
            pTVar14 = pTVar13 + 8;
            *(undefined8 *)(this + (long)(int)lVar10 * 8 + 0x2f0) = *(undefined8 *)pTVar13;
            *(int *)pTVar13 = -1;
            pTVar13 = pTVar14;
            if (this + 0x1058 != pTVar14) goto LAB_00ee04b8;
            goto LAB_00ee0523;
          }
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < iVar11);
      }
LAB_00ee051a:
      pTVar13 = pTVar13 + 8;
    } while (this + 0x1058 != pTVar13);
LAB_00ee0523:
    bVar18 = (uVar1 & 0x10) == 0;
    if ((!param_3) || (uVar12 = 0x20000000, bVar18)) {
      uVar12 = 0;
    }
    if ((!param_4) || (uVar15 = 0x80000000, bVar18)) {
      uVar15 = 0;
    }
    bVar17 = 0;
    equip_slot(this,param_1,4,uVar12,uVar15,-1,-1,-1,(bool)((byte)(uVar1 >> 0x16) & 1));
    equip_slot(this,param_1,5,uVar12,uVar15,-1,-1,-1,
               (bool)((byte)(*(ulong *)(this + 0x268) >> 0x15) & 1));
    equip_slot(this,param_1,6,uVar12,uVar15,-1,-1,-1,
               (bool)((byte)(*(ulong *)(this + 0x268) >> 0x14) & 1));
    iVar11 = 0;
    equip_slot(this,param_1,7,uVar12,uVar15,-1,-1,-1,
               (bool)((byte)(*(ulong *)(this + 0x268) >> 0x17) & 1));
    equip_slot(this,param_1,8,0,uVar15,-1,-1,-1,
               (bool)((byte)((ulong)*(undefined8 *)(this + 0x268) >> 0x18) & 1));
    local_42 = 0;
    local_3e = 0;
    bVar4 = false;
    local_3f = 0;
    bVar5 = false;
    local_40 = 0;
    bVar3 = false;
    bVar18 = false;
    bVar6 = false;
    do {
      if ((iVar11 == 0) &&
         ((cVar9 = equip_slot(this,param_1,0,0,uVar15,0x10,0x11,-1,
                              (bool)((byte)(*(ulong *)(this + 0x268) >> 0x1a) & 1)), cVar9 != '\0'
          || (cVar9 = equip_slot(this,param_1,0,0,uVar15,8,9,10,
                                 (bool)((byte)(*(ulong *)(this + 0x268) >> 0x1a) & 1)),
             cVar9 != '\0')))) {
        bVar7 = *(byte *)((long)*(int *)(this + 0x1008) * 0xd28 + item_kinds + 0xcb0);
        if (bVar7 == 8) {
          bVar18 = true;
        }
        else if (bVar7 == 9) {
          local_3f = 1;
        }
        else {
          if (bVar7 != 10) {
            bVar8 = 1;
            if (bVar7 - 0x10 < 2) {
              local_40 = 1;
            }
            goto LAB_00ee06c5;
          }
          bVar17 = 1;
        }
        bVar8 = 1;
        goto LAB_00ee06d5;
      }
      if (((!bVar18) || (bVar3)) ||
         (bVar8 = equip_slot(this,param_1,iVar11,0,uVar15,5,-1,-1,true), bVar8 == 0)) {
        if (((local_3f == 0) || (bVar4)) ||
           (bVar8 = equip_slot(this,param_1,iVar11,0,uVar15,6,-1,-1,true), bVar8 == 0)) {
          bVar8 = 0;
          if (((local_40 == 0) || (bVar5)) ||
             (bVar8 = equip_slot(this,param_1,iVar11,0,uVar15,0x12,-1,-1,true), bVar8 == 0)) {
LAB_00ee06c5:
            if ((bVar8 < bVar17) && (!bVar6)) {
              cVar9 = equip_slot(this,param_1,iVar11,0,uVar15,7,-1,-1,
                                 (bool)((byte)(*(ulong *)(this + 0x268) >> 0x19) & 1));
              bVar8 = 0;
              if (cVar9 == '\0') goto LAB_00ee06d5;
              bVar6 = true;
              goto LAB_00ee0701;
            }
LAB_00ee06d5:
            if (((local_42 ^ 1) <= bVar8) ||
               (bVar8 = equip_slot(this,param_1,iVar11,0,uVar15,4,-1,-1,
                                   (bool)((byte)(*(ulong *)(this + 0x268) >> 0x1b) & 1)), bVar8 == 0
               )) goto LAB_00ee06e5;
            local_42 = 1;
            if ((*(byte *)((long)*(int *)pTVar16 * 0xd28 + item_kinds + 0xcb2) & 0x20) == 0) {
              bVar17 = 1;
            }
          }
          else {
            bVar5 = true;
          }
        }
        else {
          bVar4 = true;
        }
LAB_00ee06fd:
        if (bVar8 != 0) goto LAB_00ee0701;
LAB_00ee076d:
        cVar9 = equip_slot(this,param_1,iVar11,0,uVar15,10,-1,-1,false);
        if (cVar9 != '\0') {
          bVar17 = 1;
          goto LAB_00ee0701;
        }
        cVar9 = equip_slot(this,param_1,iVar11,0,uVar15,2,3,-1,false);
        if (cVar9 != '\0') {
          if ((*(byte *)((long)*(int *)pTVar16 * 0xd28 + item_kinds + 0xcb2) & 0x20) == 0) {
            bVar17 = 1;
          }
          goto LAB_00ee0701;
        }
        bVar7 = 0;
        if (bVar18) {
          bVar7 = equip_slot(this,param_1,iVar11,0,uVar15,5,-1,-1,false);
        }
        if (bVar7 < local_3f) {
          bVar7 = equip_slot(this,param_1,iVar11,0,uVar15,6,-1,-1,false);
        }
        if (bVar7 < local_40) {
          bVar7 = equip_slot(this,param_1,iVar11,0,uVar15,0x12,-1,-1,false);
        }
      }
      else {
        bVar3 = true;
LAB_00ee06e5:
        if ((local_3e ^ 1) <= bVar8) goto LAB_00ee06fd;
        cVar9 = equip_slot(this,param_1,iVar11,0,uVar15,2,3,-1,true);
        if (cVar9 == '\0') {
          if ((((local_3e ^ 1) != 0) && (local_42 == 0)) &&
             (cVar9 = equip_slot(this,param_1,iVar11,0,uVar15,4,-1,-1,true), cVar9 != '\0')) {
            local_42 = 1;
            if ((*(byte *)((long)*(int *)pTVar16 * 0xd28 + item_kinds + 0xcb2) & 0x20) == 0) {
              bVar17 = 1;
            }
            goto LAB_00ee0701;
          }
          goto LAB_00ee076d;
        }
        local_3e = 1;
        if ((*(byte *)((long)*(int *)pTVar16 * 0xd28 + item_kinds + 0xcb2) & 0x20) == 0) {
          bVar17 = 1;
        }
LAB_00ee0701:
        bVar7 = 1;
      }
      if (((((byte)this[0x268] & 0x10) != 0) && (bVar7 == 0)) &&
         ((cVar9 = equip_slot(this,param_1,iVar11,0,uVar15,10,-1,-1,true), cVar9 == '\0' &&
          ((cVar9 = equip_slot(this,param_1,iVar11,0,uVar15,2,3,4,true), cVar9 != '\0' &&
           ((*(byte *)((long)*(int *)pTVar16 * 0xd28 + item_kinds + 0xcb2) & 0x20) == 0)))))) {
        bVar17 = 1;
      }
      iVar11 = iVar11 + 1;
      pTVar16 = pTVar16 + 8;
    } while (iVar11 != 4);
  }
  return;
}

