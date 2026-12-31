// Mission::tick_entries()  Linux 0x1014ce0

/* Mission::tick_entries() */

void __thiscall Mission::tick_entries(Mission *this)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  Mission *pMVar10;
  long in_FS_OFFSET;
  int local_6c;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_6c = 0;
  lVar9 = (long)*(int *)(this + 0xc858) * 0x208 + mission_templates;
  iVar4 = *(int *)(lVar9 + 0x1d8);
  while (0 < iVar4) {
    pMVar10 = this + 0x59c78;
    lVar8 = 0;
    iVar5 = 0;
    bVar2 = true;
    do {
      piVar6 = (int *)(lVar8 + *(long *)(lVar9 + 0x1d0));
      if ((((*(byte *)(piVar6 + 1) & 0x10) != 0) &&
          (lVar1 = (long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 1000 +
                   (long)iVar5 * 0xf8,
          ((*(long *)(lVar1 + 0x48) - *(long *)(lVar1 + 0x28) >> 3) + -1) * 0x80 +
          (*(long *)(lVar1 + 0x30) - *(long *)(lVar1 + 0x38) >> 2) +
          (*(long *)(lVar1 + 0x20) - *(long *)(lVar1 + 0x10) >> 2) != 0)) ||
         ((0 < piVar6[6] && (*pMVar10 == (Mission)0x0)))) {
        get_entry_troop(this,iVar5,&local_5c,&local_58,&local_54,&local_50,&local_4c,&local_48);
        if (-1 < local_54) {
          piVar7 = (int *)(lVar8 + *(long *)((long)*(int *)(this + 0xc858) * 0x208 +
                                             mission_templates + 0x1d0));
          local_44 = (uint)*(undefined8 *)
                            ((long)local_54 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268) & 0xf;
          uVar3 = add_agent(this,(rglMatrix_frame *)(this + (long)*piVar7 * 0x138 + 0xb10),*piVar7,
                            local_54,local_5c,local_58,local_50,&local_4c,local_48,(int *)&local_44,
                            piVar7[2],piVar7[8],piVar7[9],piVar7 + 10,-1,-1);
          if (-1 < (int)uVar3) {
            *(int *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(this + 0x28) + (ulong)(uVar3 >> 4) * 8) + 0x9298) = iVar5;
          }
          piVar6[6] = piVar6[6] + -1;
          piVar6[7] = piVar6[7] + 1;
          refresh_site_point(this,*piVar6);
          bVar2 = false;
        }
        iVar4 = *(int *)(lVar9 + 0x1d8);
      }
      iVar5 = iVar5 + 1;
      lVar8 = lVar8 + 0x84;
      pMVar10 = pMVar10 + 1;
    } while (iVar5 < iVar4);
    local_6c = local_6c + 1;
    if ((99 < local_6c) || (bVar2)) break;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

