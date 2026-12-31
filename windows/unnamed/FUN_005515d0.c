// FUN_005515d0  Windows 0x5515d0

undefined4 * __thiscall
FUN_005515d0(void *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 local_8 [2];
  
  if (*(int *)((int)param_1 + 8) == 0) {
    FUN_0054cc80(param_1,param_2,'\x01',*(undefined4 **)((int)param_1 + 4),param_4);
    return param_2;
  }
  piVar1 = *(int **)((int)param_1 + 4);
  if (param_3 == (int *)*piVar1) {
    cVar2 = FUN_0054b400(param_4,param_3 + 3);
    if (cVar2 != '\0') {
      FUN_0054cc80(param_1,param_2,'\x01',param_3,param_4);
      return param_2;
    }
  }
  else {
    if (param_3 == piVar1) {
      cVar2 = FUN_0054b400(piVar1[2] + 0xc,param_4);
      if (cVar2 != '\0') {
        FUN_0054cc80(param_1,param_2,'\0',*(undefined4 **)(*(int *)((int)param_1 + 4) + 8),param_4);
        return param_2;
      }
      goto LAB_0055175a;
    }
    cVar2 = FUN_0054b400(param_4,param_3 + 3);
    if (cVar2 != '\0') {
      FUN_00541e50();
      cVar2 = FUN_0054b400(param_3 + 3,param_4);
      if (cVar2 != '\0') {
        if (*(char *)(param_3[2] + 0x69) == '\0') {
          FUN_0054cc80(param_1,param_2,'\x01',param_3,param_4);
          return param_2;
        }
        goto LAB_00551730;
      }
    }
    cVar2 = FUN_0054b400(param_3 + 3,param_4);
    if ((cVar2 != '\0') &&
       ((FUN_004062a0(), param_3 == *(int **)((int)param_1 + 4) ||
        (cVar2 = FUN_0054b400(param_4,param_3 + 3), cVar2 != '\0')))) {
      if (*(char *)(param_3[2] + 0x69) == '\0') {
        FUN_0054cc80(param_1,param_2,'\x01',param_3,param_4);
        return param_2;
      }
LAB_00551730:
      FUN_0054cc80(param_1,param_2,'\0',param_3,param_4);
      return param_2;
    }
  }
LAB_0055175a:
  puVar3 = (undefined4 *)FUN_0054e590(param_1,local_8,param_4);
  *param_2 = *puVar3;
  return param_2;
}

