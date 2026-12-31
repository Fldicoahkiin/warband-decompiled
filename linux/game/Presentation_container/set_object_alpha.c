// Presentation_container::set_object_alpha(int, unsigned int)  Linux 0x1058a90

/* Presentation_container::set_object_alpha(int, unsigned int) */

void __thiscall
Presentation_container::set_object_alpha(Presentation_container *this,int param_1,uint param_2)

{
  int iVar1;
  long *plVar2;
  code *pcVar3;
  undefined1 uVar4;
  long *plVar5;
  long lVar6;
  long in_FS_OFFSET;
  uint local_34;
  long local_30;
  
  lVar6 = (long)param_1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = (**(code **)(**(long **)(*(long *)this + lVar6 * 8) + 0x1d8))();
  if (iVar1 == 0) {
LAB_01058ac6:
    plVar5 = *(long **)(*(long *)this + lVar6 * 8);
    pcVar3 = *(code **)(*plVar5 + 0x180);
    local_34 = param_2 << 0x18 | *(uint *)(plVar5 + 0x5c) & 0xffffff;
  }
  else {
    iVar1 = (**(code **)(**(long **)(*(long *)this + lVar6 * 8) + 0x1d8))();
    if (iVar1 == 1) goto LAB_01058ac6;
    iVar1 = (**(code **)(**(long **)(*(long *)this + lVar6 * 8) + 0x1d8))();
    plVar5 = *(long **)(*(long *)this + lVar6 * 8);
    uVar4 = (undefined1)param_2;
    if (iVar1 == 4) {
      plVar2 = plVar5 + 0x39;
      do {
        if (*plVar2 != 0) {
          *(undefined1 *)(*plVar2 + 0x167) = uVar4;
        }
        plVar2 = plVar2 + 1;
      } while (plVar5 + 0x3f != plVar2);
      local_34 = param_2 << 0x18 | *(uint *)(plVar5 + 0x5c) & 0xffffff;
      (**(code **)(*plVar5 + 0x180))(plVar5,&local_34);
      goto LAB_01058b04;
    }
    iVar1 = (**(code **)(*plVar5 + 0x1d8))();
    if (iVar1 == 9) {
LAB_01058cb0:
      plVar5 = *(long **)(*(long *)this + lVar6 * 8);
      *(undefined1 *)(plVar5[0x3d] + 0x167) = uVar4;
      *(undefined1 *)(plVar5[0x3c] + 0x167) = uVar4;
LAB_01058cdc:
      local_34 = param_2 << 0x18 | *(uint *)(plVar5 + 0x5c) & 0xffffff;
      (**(code **)(*plVar5 + 0x180))(plVar5,&local_34);
      goto LAB_01058b04;
    }
    iVar1 = (**(code **)(**(long **)(*(long *)this + lVar6 * 8) + 0x1d8))();
    if (iVar1 == 10) goto LAB_01058cb0;
    iVar1 = (**(code **)(**(long **)(*(long *)this + lVar6 * 8) + 0x1d8))();
    if (iVar1 == 2) {
      plVar5 = *(long **)(*(long *)this + lVar6 * 8);
      *(undefined1 *)(plVar5[0x39] + 0x167) = uVar4;
      *(undefined1 *)(plVar5[0x3d] + 0x167) = uVar4;
      goto LAB_01058cdc;
    }
    iVar1 = (**(code **)(**(long **)(*(long *)this + lVar6 * 8) + 0x1d8))();
    plVar5 = *(long **)(*(long *)this + lVar6 * 8);
    if (iVar1 == 3) {
      *(undefined1 *)(plVar5[0x39] + 0x167) = uVar4;
      *(undefined1 *)(plVar5[0x3d] + 0x167) = uVar4;
      *(uint *)(plVar5 + 0x69) = param_2 << 0x18;
      *(undefined4 *)((long)plVar5 + 0x334) = 0xcb3c57cb;
      goto LAB_01058cdc;
    }
    iVar1 = (**(code **)(*plVar5 + 0x1d8))();
    if (iVar1 != 5) {
      iVar1 = (**(code **)(**(long **)(*(long *)this + lVar6 * 8) + 0x1d8))();
      if (iVar1 != 6) {
        iVar1 = (**(code **)(**(long **)(*(long *)this + lVar6 * 8) + 0x1d8))();
        if (iVar1 != 7) {
          iVar1 = (**(code **)(**(long **)(*(long *)this + lVar6 * 8) + 0x1d8))();
          if (iVar1 == 8) {
            rglScrollable_widget::presentation_set_alpha
                      (*(rglScrollable_widget **)(*(long *)this + lVar6 * 8),param_2);
          }
          else {
            iVar1 = (**(code **)(**(long **)(*(long *)this + lVar6 * 8) + 0x1d8))();
            if (iVar1 == 0xc) {
              *(undefined1 *)(*(long *)(*(long *)this + lVar6 * 8) + 0x463) = uVar4;
            }
          }
          goto LAB_01058b04;
        }
      }
    }
    plVar5 = *(long **)(*(long *)this + lVar6 * 8);
    *(undefined1 *)(plVar5[0x3d] + 0x167) = uVar4;
    *(undefined1 *)(plVar5[0x3c] + 0x167) = uVar4;
    iVar1 = (**(code **)(*plVar5 + 0x1d8))();
    plVar5 = *(long **)(*(long *)this + lVar6 * 8);
    if (iVar1 == 5) {
      *(undefined1 *)(plVar5[0x3e] + 0x167) = uVar4;
    }
    pcVar3 = *(code **)(*plVar5 + 0x180);
    local_34 = *(uint *)(plVar5 + 0x5c) & 0xffffff | param_2 << 0x18;
  }
  (*pcVar3)(plVar5,&local_34);
  (**(code **)(**(long **)(*(long *)this + lVar6 * 8) + 0x178))();
LAB_01058b04:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

