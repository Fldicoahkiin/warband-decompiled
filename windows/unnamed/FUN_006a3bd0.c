// FUN_006a3bd0  Windows 0x6a3bd0

void __thiscall FUN_006a3bd0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0064d930(param_1,&DAT_02db0560,param_2);
  if ((*(ushort *)(param_1 + 0x206) & 0x8000) == 0) {
    (**(code **)(*param_2 + 0x14))
              (3,"CollisionListnr",*(undefined4 *)(param_1 + 0x200),
               (uint)*(ushort *)(param_1 + 0x204) * 4,*(ushort *)(param_1 + 0x206) * 4);
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    FUN_00655e50("ExtendedListenersStruct",*(int *)(param_1 + 0xdc),0x10,0);
    iVar1 = *(int *)(param_1 + 0xdc);
    if ((*(ushort *)(iVar1 + 0xe) & 0x8000) == 0) {
      (**(code **)(*param_2 + 0x14))
                (3,"EntityListeners",*(undefined4 *)(iVar1 + 8),(uint)*(ushort *)(iVar1 + 0xc) * 4,
                 *(ushort *)(iVar1 + 0xe) * 4);
    }
    puVar2 = *(undefined4 **)(param_1 + 0xdc);
    if ((*(ushort *)((int)puVar2 + 6) & 0x8000) == 0) {
      (**(code **)(*param_2 + 0x14))
                (3,"ActivatonListners",*puVar2,(uint)*(ushort *)(puVar2 + 1) * 4,
                 *(ushort *)((int)puVar2 + 6) * 4);
    }
  }
  (**(code **)(*param_2 + 0xc))("SavedMotion",*(undefined4 *)(param_1 + 0x1f8),0);
  FUN_006b4530(param_2,&DAT_02daf4f0);
  return;
}

