// Agent::update_cur_weapon_offset_for_lancer()  Linux 0x10a8490

/* Agent::update_cur_weapon_offset_for_lancer() */

void __thiscall Agent::update_cur_weapon_offset_for_lancer(Agent *this)

{
  ulong uVar1;
  rglMeta_mesh *prVar2;
  int *piVar3;
  long *plVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  Item_kind *this_00;
  Agent *pAVar9;
  long lVar10;
  long lVar11;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar14;
  rglMeta_mesh *local_88;
  rglMeta_mesh *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  float fStack_44;
  undefined8 local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  pAVar9 = this;
  iVar5 = get_weapon_item(this,0);
  fVar12 = *(float *)(pAVar9 + 0x2c4);
  if ((((iVar5 < 0) || (uVar6 = *(uint *)(pAVar9 + 0x120), (int)uVar6 < 0)) ||
      (*(int *)(cur_mission + 0xc) <= (int)uVar6)) ||
     (((*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8) == 0 ||
       (1 < *(int *)(pAVar9 + 0x828) - 0x84U)) ||
      (lVar10 = (long)iVar5 * 0xd28 + item_kinds, (*(byte *)(lVar10 + 0xcb3) & 0x40) == 0)))) {
    fVar14 = 0.0;
    *(undefined4 *)(this + 0x2c4) = 0;
  }
  else {
    fVar13 = *(float *)(*(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70) + 0xe0) / 0.1;
    if (1.0 <= fVar13) {
      fVar13 = 1.0;
    }
    fVar14 = (float)*(int *)(lVar10 + 0xcf0) * 0.01 * 0.18;
    if (0.5 <= fVar14) {
      fVar14 = 0.5;
    }
    fVar14 = fVar14 * fVar13;
    *(float *)(this + 0x2c4) = fVar14;
  }
  if (((fVar12 == fVar14) || (*(int *)(this + 0xa00) < 0)) ||
     (*(long *)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870) == 0)) goto LAB_010a8689;
  this_00 = (Item_kind *)((long)iVar5 * 0xd28 + item_kinds);
  uVar1 = *(ulong *)(this_00 + 0xcb0);
  uVar6 = (uint)uVar1 & 0xf00;
  if ((uVar1 & 0xf00) == 0) {
    uVar6 = (uint)uVar1 & 0xff;
    if (uVar6 < 0x12) {
      lVar10 = 0x1ff0;
      iVar5 = (-(uint)(((byte)(0x3061cL >> ((byte)uVar1 & 0x3f)) & 1) == 1) & 0x14) - 1;
      if (uVar6 == 8) goto LAB_010a856b;
    }
    else {
      iVar5 = -1;
    }
    lVar10 = 0x1b60;
    if (uVar6 != 7) {
      lVar10 = (long)iVar5 * 0x248;
    }
  }
  else {
    lVar10 = 0x1ff0;
    if (((uVar6 != 0x100) && (lVar10 = 0x2b58, uVar6 != 0x200)) && (lVar10 = 0x1b60, uVar6 != 0x300)
       ) {
      lVar10 = -0x248;
    }
  }
LAB_010a856b:
  Item_kind::get_weapon_frame(&local_78,this_00);
  fVar12 = fStack_44 + *(float *)(this + 0x2c4);
  prVar2 = *(rglMeta_mesh **)(this + (long)(*(int *)(this + 0xa00) + 9) * 8 + 0x870);
  piVar3 = *(int **)(*(long *)(this + 0xa38) + 0x338);
  local_80 = prVar2;
  if (prVar2 != (rglMeta_mesh *)0x0) {
    lVar7 = std::
            __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                      (*(undefined8 *)(piVar3 + 0x16),*(undefined8 *)(piVar3 + 0x18),&local_80);
    if (lVar7 == *(long *)(piVar3 + 0x18)) {
      if (0 < *piVar3) {
        lVar7 = *(long *)(piVar3 + 2);
        lVar11 = 0;
        iVar5 = 0;
        do {
          lVar8 = std::
                  __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                            (*(undefined8 *)(lVar7 + lVar11 + 0x208),
                             *(undefined8 *)(lVar7 + lVar11 + 0x210),&local_80);
          lVar7 = *(long *)(piVar3 + 2);
          if (lVar8 != *(long *)(lVar7 + lVar11 + 0x210)) {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                       (lVar7 + lVar11 + 0x208),lVar8);
            break;
          }
          iVar5 = iVar5 + 1;
          lVar11 = lVar11 + 0x248;
        } while (iVar5 < *piVar3);
      }
    }
    else {
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar3 + 0x16),lVar7);
    }
  }
  lVar7 = *(long *)(piVar3 + 2);
  *(undefined8 *)(prVar2 + 200) = local_78;
  lVar10 = lVar10 + lVar7;
  *(undefined8 *)(prVar2 + 0xd0) = local_70;
  *(undefined8 *)(prVar2 + 0xd8) = local_68;
  *(undefined8 *)(prVar2 + 0xe0) = local_60;
  *(undefined8 *)(prVar2 + 0xe8) = local_58;
  *(undefined8 *)(prVar2 + 0xf0) = local_50;
  *(ulong *)(prVar2 + 0xf8) = CONCAT44(fVar12,local_48);
  *(undefined8 *)(prVar2 + 0x100) = local_40;
  plVar4 = *(long **)(lVar10 + 0x210);
  local_88 = prVar2;
  fStack_44 = fVar12;
  if (plVar4 == *(long **)(lVar10 + 0x218)) {
    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
    _M_emplace_back_aux<rglMeta_mesh*const&>
              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar10 + 0x208),&local_88);
  }
  else {
    lVar7 = 0;
    if (plVar4 != (long *)0x0) {
      *plVar4 = (long)prVar2;
      lVar7 = *(long *)(lVar10 + 0x210);
    }
    *(long *)(lVar10 + 0x210) = lVar7 + 8;
  }
LAB_010a8689:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

