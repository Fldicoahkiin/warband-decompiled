// FUN_100938d82  macOS 0x100938d82

undefined4 FUN_100938d82(long param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  long *param0;
  undefined8 uStack_18;
  
  iVar2 = *param_2;
  uStack_18._4_4_ = 0;
  if ((-1 < (long)iVar2) && (iVar2 < *(int *)(param_1 + 0x130000))) {
    uStack_18 = 0;
    plVar1 = (long *)(param_1 + 0xa0 + (long)iVar2 * 0x130);
    param0 = (long *)*plVar1;
    if (param0 == (long *)0x0) {
      param0 = plVar1;
    }
    _sscanf((char *)param0,"%x",(uint *)((long)&uStack_18 + 4));
  }
  return uStack_18._4_4_;
}

