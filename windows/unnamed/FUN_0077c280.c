// FUN_0077c280  Windows 0x77c280

undefined4 * __thiscall FUN_0077c280(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_34;
  undefined1 auStack_30 [44];
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpCollidableMediator::vftable;
  param_1[2] = param_2;
  if ((param_3 != 0) && (iVar3 = 0, 0 < *(int *)(param_2 + 4))) {
    do {
      piVar1 = (int *)param_1[2];
      iVar2 = *(int *)(*piVar1 + iVar3 * 4);
      if (*(uint *)(iVar2 + 0x30) < *(uint *)(iVar2 + 0x20)) {
        if (*(char *)(iVar2 + 0x18) == '\x01') {
          local_34 = *(int *)(*piVar1 + iVar3 * 4);
          local_34 = *(char *)(local_34 + 0x10) + local_34;
          FUN_006c2f40(*(undefined4 *)(param_3 + 0x74),&local_34,1);
        }
        else {
          iVar2 = *(int *)(*piVar1 + iVar3 * 4);
          (**(code **)(*(int *)(*(char *)(iVar2 + 0x10) + iVar2) + 0x18))(auStack_30);
          FUN_006b39b0(auStack_30);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1[2] + 4));
  }
  return param_1;
}

