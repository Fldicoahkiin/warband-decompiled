// hkpStaticCompoundShape::hkpStaticCompoundShape(hkFinishLoadedObjectFlag)  macOS 0x100757f30

void FUN_100757f30(undefined8 *param_1,int param_2)

{
  int iVar1;
  
  FUN_100886bf0();
  *param_1 = &PTR_thunk_FUN_100757f90_100db3120;
  param_1[4] = &PTR_FUN_100db3208;
  FUN_100788420(param_1 + 10,param_2);
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0x10;
    *(undefined1 *)(param_1 + 3) = 2;
    *(undefined1 *)((long)param_1 + 0x29) = 1;
    iVar1 = 0;
    if (-1 < (char)*(byte *)(param_1 + 5)) {
      iVar1 = (1 << (*(byte *)(param_1 + 5) & 0x1f)) + -1;
    }
    *(int *)((long)param_1 + 0x2c) = iVar1;
  }
  return;
}

