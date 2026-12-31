// rglComposite_body::write(rglIO_Stream&) const  macOS 0x100aab128

/* WARNING: Removing unreachable block (ram,0x000100aab25a) */

void FUN_100aab128(long param_1,long *param_2)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  
  lVar2 = *(long *)PTR____stack_chk_guard_100c10798;
  piVar1 = (int *)(param_1 + 0x58);
  (**(code **)(*param_2 + 0x30))(param_2,piVar1);
  if (0 < *piVar1) {
    lVar5 = 0;
    do {
      iVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 0x50) + lVar5 * 8) + 0x10))();
      if (iVar4 == 0) {
        (**(code **)(*param_2 + 0x20))(param_2,"sphere");
      }
      else {
        iVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 0x50) + lVar5 * 8) + 0x10))();
        if (iVar4 == 1) {
          (**(code **)(*param_2 + 0x20))(param_2,"capsule");
        }
        else {
          iVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 0x50) + lVar5 * 8) + 0x10))();
          if (iVar4 == 2) {
            (**(code **)(*param_2 + 0x20))(param_2,"face");
          }
          else {
            iVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 0x50) + lVar5 * 8) + 0x10))();
            if (iVar4 != 4) {
                    /* WARNING: Subroutine does not return */
              FUN_100a66ea3("unrecognized body \n");
            }
            (**(code **)(*param_2 + 0x20))(param_2,"manifold");
          }
        }
      }
      plVar3 = *(long **)(*(long *)(param_1 + 0x50) + lVar5 * 8);
      (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
      lVar5 = lVar5 + 1;
    } while (lVar5 < *piVar1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

