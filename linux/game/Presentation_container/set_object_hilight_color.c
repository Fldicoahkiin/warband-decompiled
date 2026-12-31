// Presentation_container::set_object_hilight_color(int, unsigned int)  Linux 0x1058e30

/* Presentation_container::set_object_hilight_color(int, unsigned int) */

void __thiscall
Presentation_container::set_object_hilight_color
          (Presentation_container *this,int param_1,uint param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long in_FS_OFFSET;
  uint local_24;
  long local_20;
  
  lVar3 = (long)param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
  if ((((iVar2 == 0) ||
       (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 1)) ||
      (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 10)) ||
     (((iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 5 ||
       (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 6)) ||
      (iVar2 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))(), iVar2 == 7)))) {
    plVar1 = *(long **)(*(long *)this + lVar3 * 8);
    local_24 = param_2 | *(uint *)(plVar1 + 0x5c) & 0xff000000;
    (**(code **)(*plVar1 + 0x188))(plVar1,&local_24);
    (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x178))();
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

