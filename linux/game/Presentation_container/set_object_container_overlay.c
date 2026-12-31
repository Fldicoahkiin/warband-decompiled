// Presentation_container::set_object_container_overlay(int const&, int const&)  Linux 0x1058500

/* Presentation_container::set_object_container_overlay(int const&, int const&) */

void __thiscall
Presentation_container::set_object_container_overlay
          (Presentation_container *this,int *param_1,int *param_2)

{
  long *__src;
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *__dest;
  long lVar6;
  long lVar7;
  long *plVar8;
  long in_FS_OFFSET;
  undefined1 local_31;
  long local_30;
  
  lVar6 = *(long *)this;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar5 = *(long *)(lVar6 + (long)*param_1 * 8);
  lVar7 = (long)*param_1 * 8;
  plVar2 = *(long **)(lVar5 + 0x2e8);
  local_31 = 0;
  if (*(code **)(*plVar2 + 0x1f8) == rglContainer_widget::remove_child) {
    plVar8 = (long *)plVar2[0x77];
    __dest = (long *)plVar2[0x76];
    lVar3 = (long)plVar8 - (long)__dest >> 3;
    if (lVar3 != 0) {
      if (lVar5 != *__dest) {
        lVar4 = 0;
        do {
          __dest = __dest + 1;
          if (lVar3 + -1 == lVar4) goto LAB_0105859d;
          lVar4 = lVar4 + 1;
        } while (lVar5 != *__dest);
      }
      __src = __dest + 1;
      if ((plVar8 != __src) && ((long)plVar8 - (long)__src >> 3 != 0)) {
        memmove(__dest,__src,(long)plVar8 - (long)__src);
        plVar8 = (long *)plVar2[0x77];
        lVar7 = (long)*param_1 << 3;
      }
      iVar1 = *param_2;
      plVar2[0x77] = (long)(plVar8 + -1);
      lVar6 = *(long *)this;
      lVar5 = *(long *)(lVar6 + lVar7);
      goto joined_r0x01058628;
    }
  }
  else {
    (**(code **)(*plVar2 + 0x1f8))(plVar2,lVar5,&local_31);
    lVar6 = *(long *)this;
    lVar5 = *(long *)(lVar6 + (long)*param_1 * 8);
  }
LAB_0105859d:
  iVar1 = *param_2;
joined_r0x01058628:
  if (iVar1 < 0) {
    (**(code **)(**(long **)(this + 0x38) + 0x1e8))(*(long **)(this + 0x38),lVar5);
  }
  else {
    (**(code **)(**(long **)(*(long *)(lVar6 + (long)iVar1 * 8) + 0x830) + 0x1e8))();
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

