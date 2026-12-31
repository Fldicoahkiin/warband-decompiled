// FUN_10089fb40  macOS 0x10089fb40

void FUN_10089fb40(long *param_1,undefined8 param_2,undefined1 (*param_3) [16])

{
  int iVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  undefined1 local_258 [16];
  undefined1 local_248 [16];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined8 *)*param_3 = 0x7f7fffee7f7fffee;
  *(undefined8 *)(*param_3 + 8) = 0x7f7fffee7f7fffee;
  *(undefined8 *)param_3[1] = 0xff7fffeeff7fffee;
  *(undefined8 *)(param_3[1] + 8) = 0xff7fffeeff7fffee;
  iVar1 = (**(code **)(*param_1 + 0xb0))();
  if (iVar1 != -1) {
    do {
      plVar2 = (long *)(**(code **)(*param_1 + 0xc0))(param_1,iVar1,local_238);
      (**(code **)(*plVar2 + 0x30))(plVar2,param_2,local_258);
      auVar3 = minps(*param_3,local_258);
      *param_3 = auVar3;
      auVar3 = maxps(param_3[1],local_248);
      param_3[1] = auVar3;
      iVar1 = (**(code **)(*param_1 + 0xb8))(param_1,iVar1);
    } while (iVar1 != -1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

