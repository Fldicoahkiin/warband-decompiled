// FUN_00517880  Windows 0x517880

void __fastcall FUN_00517880(int *param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_004313c0(0);
  FUN_0040a700();
  FUN_00419850();
  if (((DAT_008b8270 == 0) && (DAT_00861910 != 0)) && (*param_1 == 0)) {
    iVar1 = FUN_00440ca0(param_1[3],param_1[4],0x1c,0);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      FUN_00453000("shadow_shader");
      FUN_00417a20();
      *(undefined4 *)(*param_1 + 0xa4) = 0x108;
      *(undefined4 *)(*(int *)(*param_1 + 0x150) + 0xac) = 0x300000;
    }
  }
  if (param_1[1] == 0) {
    iVar1 = FUN_00441960(param_1[3],param_1[4],0x50,0);
    param_1[1] = iVar1;
  }
  iVar1 = *param_1;
  param_1[0x7c] = param_1[0x7c] | 0x301;
  param_1[0x7d] = 0;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x150) != 0)) &&
     (iVar1 = *(int *)(iVar1 + 0x150), *(char *)(iVar1 + 0xa0) != '\0')) {
    param_1[0xf] = param_1[1];
    param_1[0xd] = iVar1;
    *(undefined1 *)(param_1 + 0x84) = 0;
    *(undefined1 *)((int)param_1 + 0x211) = 0;
    FUN_0044c2d0(param_1 + 5,0);
    uStack_4 = (int *)CONCAT13(1,(undefined3)uStack_4);
    FUN_0041cf70((int)&uStack_4 + 3);
    FUN_004313c0(param_1 + 5);
  }
  if (param_1[1] != 0) {
    FUN_0043b090(param_1[1]);
    param_1[1] = 0;
  }
  return;
}

