// FUN_0071bdd0  Windows 0x71bdd0

undefined1 *
FUN_0071bdd0(undefined1 *param_1,int *param_2,int *param_3,undefined4 param_4,int *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_409;
  int local_408;
  int local_404;
  undefined1 local_400 [1024];
  
  local_409 = 1;
  local_404 = 0;
  if (0 < param_3[1]) {
    local_408 = 0;
    do {
      piVar5 = (int *)(*param_3 + local_408);
      if (*(char *)(*piVar5 + 0x1c) == '\x05') {
        uVar2 = FUN_007acb50(param_2[1],piVar5[1],param_2[3],0x100,local_400);
        iVar3 = FUN_0071b390(*(undefined4 *)(*param_2 + 8),piVar5,local_400,uVar2,param_4);
        if (-1 < iVar3) {
          if (param_5 == (int *)0x0) {
            *param_1 = 0;
            return param_1;
          }
          local_409 = 0;
          if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
            FUN_00645410(param_5,0xc);
          }
          iVar4 = param_5[1];
          param_5[1] = iVar4 + 1;
          piVar1 = (int *)(*param_5 + iVar4 * 0xc);
          *piVar1 = *piVar5;
          iVar4 = (**(code **)(**(int **)(*piVar5 + 0xc) + 0x20))();
          if (iVar4 == 0xb) {
            iVar4 = *(int *)(*piVar5 + 0xc);
            piVar1[1] = iVar3 * 0x20 + 0x30 + *(int *)(iVar4 + 0x28);
            iVar4 = *(int *)(iVar4 + 0x28);
            iVar3 = (uint)*(ushort *)(iVar4 + 6) * 0x20 + 0x30 +
                    (uint)*(byte *)(iVar4 + 10) * (int)(short)iVar3 + iVar4;
          }
          else {
            iVar3 = 0;
            piVar1[1] = 0;
          }
          piVar1[2] = iVar3;
        }
      }
      local_408 = local_408 + 0xc;
      local_404 = local_404 + 1;
    } while (local_404 < param_3[1]);
  }
  *param_1 = local_409;
  return param_1;
}

