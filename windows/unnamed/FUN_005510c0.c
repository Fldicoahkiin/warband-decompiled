// FUN_005510c0  Windows 0x5510c0

undefined4 * __thiscall
FUN_005510c0(void *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 local_8 [2];
  
  if (*(int *)((int)param_1 + 8) == 0) {
    FUN_0054c6b0(param_1,param_2,'\x01',*(undefined4 **)((int)param_1 + 4),param_4);
    return param_2;
  }
  piVar1 = *(int **)((int)param_1 + 4);
  if (param_3 == (int *)*piVar1) {
    cVar2 = FUN_0054b400(param_4,param_3 + 3);
    if (cVar2 != '\0') {
      FUN_0054c6b0(param_1,param_2,'\x01',param_3,param_4);
      return param_2;
    }
  }
  else {
    if (param_3 == piVar1) {
      cVar2 = FUN_0054b400(piVar1[2] + 0xc,param_4);
      if (cVar2 != '\0') {
        FUN_0054c6b0(param_1,param_2,'\0',*(undefined4 **)(*(int *)((int)param_1 + 4) + 8),param_4);
        return param_2;
      }
      goto LAB_0055124a;
    }
    cVar2 = FUN_0054b400(param_4,param_3 + 3);
    if (cVar2 != '\0') {
      FUN_00541d90();
      cVar2 = FUN_0054b400(param_3 + 3,param_4);
      if (cVar2 != '\0') {
        if (*(char *)(param_3[2] + 0x2d) == '\0') {
          FUN_0054c6b0(param_1,param_2,'\x01',param_3,param_4);
          return param_2;
        }
        goto LAB_00551220;
      }
    }
    cVar2 = FUN_0054b400(param_3 + 3,param_4);
    if ((cVar2 != '\0') &&
       ((FUN_00406200(), param_3 == *(int **)((int)param_1 + 4) ||
        (cVar2 = FUN_0054b400(param_4,param_3 + 3), cVar2 != '\0')))) {
      if (*(char *)(param_3[2] + 0x2d) == '\0') {
        FUN_0054c6b0(param_1,param_2,'\x01',param_3,param_4);
        return param_2;
      }
LAB_00551220:
      FUN_0054c6b0(param_1,param_2,'\0',param_3,param_4);
      return param_2;
    }
  }
LAB_0055124a:
  puVar3 = (undefined4 *)FUN_0054e1d0(param_1,local_8,param_4);
  *param_2 = *puVar3;
  return param_2;
}

