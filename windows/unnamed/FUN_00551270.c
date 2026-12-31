// FUN_00551270  Windows 0x551270

undefined4 * __thiscall
FUN_00551270(int param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined1 local_8 [8];
  
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0054c8a0(param_2,1,*(undefined4 *)(param_1 + 4),param_4);
    return param_2;
  }
  piVar1 = *(int **)(param_1 + 4);
  if (param_3 == (int *)*piVar1) {
    cVar2 = FUN_0054b400(param_4,param_3 + 3);
    if (cVar2 != '\0') {
      FUN_0054c8a0(param_2,1,param_3,param_4);
      return param_2;
    }
  }
  else {
    if (param_3 == piVar1) {
      cVar2 = FUN_0054b400(piVar1[2] + 0xc,param_4);
      if (cVar2 != '\0') {
        FUN_0054c8a0(param_2,0,*(undefined4 *)(*(int *)(param_1 + 4) + 8),param_4);
        return param_2;
      }
      goto LAB_005513fa;
    }
    cVar2 = FUN_0054b400(param_4,param_3 + 3);
    if (cVar2 != '\0') {
      FUN_00541d90();
      cVar2 = FUN_0054b400(param_3 + 3,param_4);
      if (cVar2 != '\0') {
        if (*(char *)(param_3[2] + 0x2d) == '\0') {
          FUN_0054c8a0(param_2,1,param_3,param_4);
          return param_2;
        }
        goto LAB_005513d0;
      }
    }
    cVar2 = FUN_0054b400(param_3 + 3,param_4);
    if ((cVar2 != '\0') &&
       ((FUN_00406200(), param_3 == *(int **)(param_1 + 4) ||
        (cVar2 = FUN_0054b400(param_4,param_3 + 3), cVar2 != '\0')))) {
      if (*(char *)(param_3[2] + 0x2d) == '\0') {
        FUN_0054c8a0(param_2,1,param_3,param_4);
        return param_2;
      }
LAB_005513d0:
      FUN_0054c8a0(param_2,0,param_3,param_4);
      return param_2;
    }
  }
LAB_005513fa:
  puVar3 = (undefined4 *)FUN_0054e310(local_8,param_4);
  *param_2 = *puVar3;
  return param_2;
}

