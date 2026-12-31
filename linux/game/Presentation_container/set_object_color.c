// Presentation_container::set_object_color(int, unsigned int)  Linux 0x1058830

/* Presentation_container::set_object_color(int, unsigned int) */

void __thiscall
Presentation_container::set_object_color(Presentation_container *this,int param_1,uint param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long in_FS_OFFSET;
  uint local_24;
  long local_20;
  
  lVar3 = (long)param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
    if (iVar1 != 1) {
      iVar1 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
      if (iVar1 != 10) {
        iVar1 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
        if (iVar1 != 5) {
          iVar1 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
          if (iVar1 != 6) {
            iVar1 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
            if (iVar1 != 7) {
              iVar1 = (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x1d8))();
              plVar4 = *(long **)(*(long *)this + lVar3 * 8);
              if (iVar1 == 4) {
                plVar2 = plVar4 + 0x39;
                do {
                  lVar3 = *plVar2;
                  if (lVar3 != 0) {
                    *(uint *)(lVar3 + 0x164) = *(uint *)(lVar3 + 0x164) & 0xff000000 | param_2;
                  }
                  plVar2 = plVar2 + 1;
                } while (plVar4 + 0x3f != plVar2);
              }
              else {
                iVar1 = (**(code **)(*plVar4 + 0x1d8))();
                plVar4 = *(long **)(*(long *)this + lVar3 * 8);
                if (iVar1 != 9) {
                  iVar1 = (**(code **)(*plVar4 + 0x1d8))();
                  if (iVar1 == 8) {
                    lVar3 = *(long *)(*(long *)this + lVar3 * 8);
                    plVar4 = (long *)**(long **)(*(long *)(lVar3 + 0x830) + 0x3b0);
                    local_24 = param_2 | *(uint *)(plVar4 + 0x5c) & 0xff000000;
                    (**(code **)(*plVar4 + 0x180))(plVar4,&local_24);
                    (**(code **)(*(long *)**(undefined8 **)(*(long *)(lVar3 + 0x830) + 0x3b0) +
                                0x178))();
                  }
                  goto LAB_0105889f;
                }
                *(uint *)(plVar4[0x3d] + 0x164) =
                     *(uint *)(plVar4[0x3d] + 0x164) & 0xff000000 | param_2;
                *(uint *)(plVar4[0x3c] + 0x164) =
                     *(uint *)(plVar4[0x3c] + 0x164) & 0xff000000 | param_2;
              }
              local_24 = param_2 | *(uint *)(plVar4 + 0x5c) & 0xff000000;
              (**(code **)(*plVar4 + 0x180))(plVar4,&local_24);
              goto LAB_0105889f;
            }
          }
        }
      }
    }
  }
  plVar4 = *(long **)(*(long *)this + lVar3 * 8);
  local_24 = param_2 | *(uint *)(plVar4 + 0x5c) & 0xff000000;
  (**(code **)(*plVar4 + 0x180))(plVar4,&local_24);
  (**(code **)(**(long **)(*(long *)this + lVar3 * 8) + 0x178))();
LAB_0105889f:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

