// Agent::get_weapon_mode_rating(int, float, bool, bool, bool&) const  Linux 0x10a1740

/* Agent::get_weapon_mode_rating(int, float, bool, bool, bool&) const */

void __thiscall
Agent::get_weapon_mode_rating
          (Agent *this,int param_1,float param_2,bool param_3,bool param_4,bool *param_5)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  Agent *pAVar8;
  long in_FS_OFFSET;
  bool bVar9;
  float fVar10;
  float fVar11;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 uStack_44;
  long local_40;
  
  pAVar8 = this + 0x9a4;
  lVar5 = 0;
  *param_5 = true;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  fVar11 = 0.0;
  do {
    while( true ) {
      iVar7 = (int)lVar5;
      if (*(int *)pAVar8 < 0) goto LAB_010a17d0;
      lVar4 = (long)*(int *)pAVar8 * 0xd28 + item_kinds;
      uVar1 = *(ulong *)(lVar4 + 0xcb0);
      uVar2 = (uint)uVar1;
      uVar6 = uVar2 & 0xff;
      if (param_1 == 1) break;
      if (param_1 == 2) {
        if ((((uVar6 - 0x10 < 2) || (uVar6 - 8 < 3)) &&
            (get_ammo_info(this,iVar7,&local_50,&local_4c,&local_48), 0 < local_50)) &&
           (((uVar6 != 9 || ((*(byte *)(lVar4 + 0xcb2) & 0x10) == 0)) ||
            (*(int *)(this + 0x120) == -1)))) goto LAB_010a1838;
      }
      else if ((uVar6 == 4) && (param_1 == 3)) {
LAB_010a1838:
        fVar10 = (float)get_weapon_quality((Item *)this,param_2,SUB81(pAVar8,0),param_3);
        bVar3 = false;
        goto LAB_010a186a;
      }
LAB_010a17d0:
      lVar5 = lVar5 + 1;
      pAVar8 = pAVar8 + 8;
      fVar10 = fVar11;
      if (lVar5 == 4) goto LAB_010a17de;
    }
    if ((uVar6 - 2 < 3) && ((uVar1 & 0x400000) != 0)) goto LAB_010a1838;
    if (((uVar2 & 0x20400000) != 0x20400000) ||
       ((uVar6 == 10 && (get_ammo_info(this,iVar7,&local_50,&local_4c,&local_48), local_50 < 1))))
    goto LAB_010a17d0;
    local_48 = (int)*(undefined8 *)pAVar8;
    _local_48 = CONCAT44((int)((ulong)*(undefined8 *)pAVar8 >> 0x20),local_48 + 1);
    fVar10 = (float)get_weapon_quality((Item *)this,param_2,SUB81(&local_48,0),param_3);
    bVar3 = true;
LAB_010a186a:
    if (fVar10 <= fVar11) goto LAB_010a17d0;
    bVar9 = false;
    if (*(int *)(this + 0xa00) == iVar7) {
      bVar9 = (*(int *)(this + lVar5 * 4 + 0xa14) != 0) == bVar3;
    }
    lVar5 = lVar5 + 1;
    pAVar8 = pAVar8 + 8;
    *param_5 = bVar9;
    fVar11 = fVar10;
  } while (lVar5 != 4);
LAB_010a17de:
  if (((*param_5 == false) && (*(int *)(this + 0xa00) == *(int *)(this + 0x9050))) &&
     (*(int *)(this + 0x9050) != -1)) {
    *param_5 = true;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar10);
  }
  return;
}

