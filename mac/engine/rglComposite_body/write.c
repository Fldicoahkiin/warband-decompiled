// rglComposite_body::write(rglIO_Stream&) const  macOS 0x100aab128

/* WARNING: Removing unreachable block (ram,0x000100aab25a) */

void FUN_100aab128(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  undefined8 extraout_RDX;
  long *plVar4;
  long lVar5;
  undefined8 extraout_XMM0_Qa;
  undefined1 in_stack_ffffffffffffff28;
  
  lVar2 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar1 = (long *)(param_9 + 0x58);
  plVar4 = plVar1;
  (**(code **)(*param_10 + 0x30))(param_10);
  if (0 < *(int *)plVar1) {
    lVar5 = 0;
    do {
      iVar3 = (**(code **)(**(long **)(*(long *)(param_9 + 0x50) + lVar5 * 8) + 0x10))();
      if (iVar3 == 0) {
        (**(code **)(*param_10 + 0x20))(param_10,"sphere");
      }
      else {
        iVar3 = (**(code **)(**(long **)(*(long *)(param_9 + 0x50) + lVar5 * 8) + 0x10))();
        if (iVar3 == 1) {
          (**(code **)(*param_10 + 0x20))(param_10,"capsule");
        }
        else {
          iVar3 = (**(code **)(**(long **)(*(long *)(param_9 + 0x50) + lVar5 * 8) + 0x10))();
          if (iVar3 == 2) {
            (**(code **)(*param_10 + 0x20))(param_10,"face");
          }
          else {
            iVar3 = (**(code **)(**(long **)(*(long *)(param_9 + 0x50) + lVar5 * 8) + 0x10))();
            if (iVar3 != 4) {
                    /* WARNING: Subroutine does not return */
              FUN_100a66ea3(extraout_XMM0_Qa,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                            ,"unrecognized body \n",plVar4,extraout_RDX,param_12,param_13,param_14,
                            in_stack_ffffffffffffff28);
            }
            (**(code **)(*param_10 + 0x20))(param_10,"manifold");
          }
        }
      }
      plVar4 = param_10;
      (**(code **)(**(long **)(*(long *)(param_9 + 0x50) + lVar5 * 8) + 0x28))();
      lVar5 = lVar5 + 1;
    } while (lVar5 < *(int *)plVar1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

