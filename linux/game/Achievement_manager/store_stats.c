// Achievement_manager::store_stats()  Linux 0xfdc250

/* Achievement_manager::store_stats() */

void __thiscall Achievement_manager::store_stats(Achievement_manager *this)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  rglString *this_00;
  long *plVar7;
  long lVar8;
  int iVar9;
  long in_FS_OFFSET;
  undefined1 auStack_b8 [136];
  long local_30;
  
  iVar9 = 0;
  this_00 = (rglString *)(this + 0x80);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    if (this_00[0x99] != (rglString)0x0) {
      lVar8 = 0;
      iVar5 = 0;
      if (0 < *(int *)(this_00 + 0x9c)) {
        do {
          uVar4 = rglString::char_p(this_00);
          iVar6 = iVar5 + 1;
          __sprintf_chk(auStack_b8,1,0x80,"%s_%d",uVar4,iVar5);
          puVar1 = (undefined4 *)(*(long *)(this_00 + 0xa0) + lVar8);
          lVar8 = lVar8 + 4;
          (**(code **)(**(long **)(this + 0x3d48) + 0x18))
                    (*(long **)(this + 0x3d48),auStack_b8,*puVar1);
          iVar5 = iVar6;
        } while (iVar6 < *(int *)(this_00 + 0x9c));
      }
      if ((iVar9 == 7) || (iVar9 == 0x1a)) {
LAB_00fdc358:
        uVar4 = rglString::char_p(this_00);
        __sprintf_chk(auStack_b8,1,0x80,"%s_SUM",uVar4);
        plVar7 = *(long **)(this + 0x3d48);
        uVar3 = get_sum_of_bool_array(this,iVar9);
        (**(code **)(*plVar7 + 0x18))(plVar7,auStack_b8,uVar3);
      }
      else {
        cVar2 = FUN_00fd58a0(iVar9);
        if (cVar2 != '\0') goto LAB_00fdc358;
      }
      this_00[0x99] = (rglString)0x0;
    }
    iVar9 = iVar9 + 1;
    this_00 = this_00 + 0xc0;
    if (iVar9 == 0x51) {
      (**(code **)(**(long **)(this + 0x3d48) + 0x50))();
      if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

