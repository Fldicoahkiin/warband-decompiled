// hkpWorld::removeEntity(hkpEntity*)  Windows 0x6a5390

undefined1 * __thiscall FUN_006a5390(void *this,undefined1 *param_1,int *param_2)

{
  int *piVar1;
  undefined1 *unaff_retaddr;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)((int)this + 0x90) != 0) {
    local_8[0] = 2;
    local_4 = param_2;
    FUN_006a4f30(local_8);
    *unaff_retaddr = 0;
    return unaff_retaddr;
  }
  *(undefined4 *)((int)this + 0x90) = 1;
  FUN_006c7e80(this,param_2);
  FUN_006cf770(this,param_2);
  FUN_006c9830(param_2);
  *(undefined1 *)((int)this + 0x99) = 0;
  FUN_006c72f0(this,param_2);
  if (param_2[0x15] != 0) {
    FUN_00779630();
  }
  if ((short)param_2[1] == 0) {
    (**(code **)(*param_2 + 0x14))();
  }
  FUN_00644830(param_2);
  piVar1 = (int *)((int)this + 0x90);
  *piVar1 = *piVar1 + -1;
  *(undefined1 *)((int)this + 0x99) = 1;
  if ((*piVar1 == 0) && (*(char *)((int)this + 0x98) == '\0')) {
    if (*(int *)((int)this + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)((int)this + 0xa0) == 1) && (*(int *)((int)this + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  *param_1 = 1;
  return param_1;
}

